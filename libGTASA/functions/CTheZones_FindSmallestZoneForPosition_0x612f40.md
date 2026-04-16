# Function: `FindSmallestZoneForPosition`

> **Qualified Name:** `CTheZones::FindSmallestZoneForPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612f40` |
| **Signature** | `CZone * FindSmallestZoneForPosition(CVector * pPoint, Bool8 bCheckForNavigationZonesOnly)` |
| **Return Type** | `CZone *` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x612f40` .. `0x613033` |

## Function Metadata

**Comment:**

zones.cpp:1170
DWARF DIE: ae2076
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612f40
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: CZone * FindSmallestZoneForPosition(CVector * pPoint, Bool8 bCheckForNavigationZonesOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CZone * | CZone
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 */

/* zones.cpp:1170
   DWARF DIE: ae2076
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CZone * CTheZones::FindSmallestZoneForPosition(CVector *pPoint,Bool8 bCheckForNavigationZonesOnly)

{
  uint uVar1;
  CZone *pCVar2;
  CZone *pCVar3;
  CZone *pCVar4;
  ulong uVar5;
  uint uVar6;
  float fVar7;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CZone * pSmallestZone@[DW_OP_reg8(x8)]
                       Unresolved local var: UInt32 SmallestZoneSize@[???]
                       Unresolved local var: UInt32 SizeOfCurrentZone@[???] */
  pCVar3 = NavigationZoneArray;
  if (1 < (ulong)TotalNumberOfNavigationZones) {
    uVar5 = 1;
    uVar6 = (((int)NavigationZoneArray[0].x2 - (int)NavigationZoneArray[0].x1) +
            (int)NavigationZoneArray[0].y2) - (int)NavigationZoneArray[0].y1;
    pCVar4 = pCVar3;
    pCVar2 = pCVar3;
    do {
      pCVar3 = pCVar4;
      uVar1 = uVar6;
      if ((bCheckForNavigationZonesOnly == '\0') || (pCVar2[1].ZoneType == '\0')) {
                    /* Begin: inline Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone) */
        fVar7 = (pPoint->super_RwV3d).x;
        if (((float)(int)pCVar2[1].x1 <= fVar7) && (fVar7 <= (float)(int)pCVar2[1].x2)) {
          fVar7 = (pPoint->super_RwV3d).y;
          if (((((float)(int)pCVar2[1].y1 <= fVar7) && (fVar7 <= (float)(int)pCVar2[1].y2)) &&
              (fVar7 = (pPoint->super_RwV3d).z, (float)(int)pCVar2[1].z1 <= fVar7)) &&
             ((fVar7 <= (float)(int)pCVar2[1].z2 &&
              (uVar1 = ((int)pCVar2[1].y2 - (int)pCVar2[1].y1) +
                       ((int)pCVar2[1].x2 - (int)pCVar2[1].x1), pCVar3 = pCVar2 + 1, uVar6 <= uVar1)
              ))) {
            pCVar3 = pCVar4;
            uVar1 = uVar6;
          }
        }
      }
      uVar6 = uVar1;
      uVar5 = uVar5 + 1;
      pCVar4 = pCVar3;
      pCVar2 = pCVar2 + 1;
    } while (uVar5 < TotalNumberOfNavigationZones);
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612f48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x612f50` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x612f54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 3 | `0x612f58` | **CBRANCH** | `` | `(ram, 0x61302c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x612f6c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x612f70` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer subtraction |
| 6 | `0x612f70` | **INT_SEXT** | `(register, 0x4060, 4)` | `(ram, 0xd19026, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x612f70` | **INT_SEXT** | `(register, 0x4068, 4)` | `(ram, 0xd19020, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x612f74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | Integer addition |
| 9 | `0x612f74` | **INT_SEXT** | `(register, 0x4070, 4)` | `(ram, 0xd19028, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x612f78` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 11 | `0x612f7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer subtraction |
| 12 | `0x612f7c` | **INT_SEXT** | `(register, 0x4078, 4)` | `(ram, 0xd19022, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x612f80` | **COPY** | `(unique, 0x100001ff, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x612f80` | **COPY** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x612f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x612f84` | **CBRANCH** | `` | `(ram, 0x612f90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x612f84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001ff, 8), (unique, 0x10000207, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x612f84` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x612f84` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x79a00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x612f84` | **MULTIEQUAL** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x612f84` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x612f84` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 23 | `0x612f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x612f88` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x612f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x612f8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x612f8c` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x612f90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x612f90` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x612f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000117, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x612f94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 32 | `0x612f94` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x612f94` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x612f98` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 35 | `0x612f98` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x612f9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 37 | `0x612fa0` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x612fa4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x612fa4` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x612fa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012f, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x612fa8` | **INT2FLOAT** | `(unique, 0x10000084, 4)` | `(register, 0x4078, 4)` | P-code operation |
| 42 | `0x612fa8` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x612fb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x10000084, 4)` | Floating-point less-than-or-equal |
| 44 | `0x612fb0` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x612fb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x612fb4` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x612fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x612fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x612fb8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x612fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x612fbc` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x4080, 4)` | P-code operation |
| 52 | `0x612fbc` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x612fc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000088, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x612fc4` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x612fc8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x612fc8` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x612fc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x612fcc` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(register, 0x4088, 4)` | P-code operation |
| 59 | `0x612fcc` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x612fd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000008c, 4)` | Floating-point less-than-or-equal |
| 61 | `0x612fd4` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x612fd8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x612fd8` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x612fd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x612fdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x612fdc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x612fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x612fe4` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000040, 4)` | P-code operation |
| 69 | `0x612fe4` | **INT_SEXT** | `(unique, 0x10000040, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x612fe8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000094, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x612fec` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x612ff0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x612ff0` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x612ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018f, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x612ff8` | **INT2FLOAT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 76 | `0x612ff8` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x613000` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000009c, 4)` | Floating-point less-than-or-equal |
| 78 | `0x613000` | **CBRANCH** | `` | `(ram, 0x61301c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x613004` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4070, 4)` | Integer subtraction |
| 80 | `0x613008` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4088, 4), (register, 0x4080, 4)` | Integer subtraction |
| 81 | `0x61300c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 82 | `0x613010` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 83 | `0x613014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x613014` | **COPY** | `(unique, 0x100001ef, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 85 | `0x613014` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 86 | `0x613018` | **COPY** | `(unique, 0x100001f7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 87 | `0x613018` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 88 | `0x61301c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 89 | `0x61301c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x61301c` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x61301c` | **COPY** | `(register, 0x4060, 4)` | `(unique, 0x10000233, 4)` | Direct copy/assignment of a value |
| 92 | `0x613020` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 93 | `0x613028` | **CBRANCH** | `` | `(ram, 0x612f84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x613028` | **COPY** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 95 | `0x613028` | **COPY** | `(unique, 0x1000023f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 96 | `0x61302c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 97 | `0x61302c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x613030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x613030` | **COPY** | `(ram, 0xd19020, 2)` | `(ram, 0xd19020, 2)` | Direct copy/assignment of a value |
| 100 | `0x613030` | **COPY** | `(ram, 0xd19022, 2)` | `(ram, 0xd19022, 2)` | Direct copy/assignment of a value |
| 101 | `0x613030` | **COPY** | `(ram, 0xd19026, 2)` | `(ram, 0xd19026, 2)` | Direct copy/assignment of a value |
| 102 | `0x613030` | **COPY** | `(ram, 0xd19028, 2)` | `(ram, 0xd19028, 2)` | Direct copy/assignment of a value |
| 103 | `0x613030` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 244 | 721 | 477 |
| uVar1 | (unique, 0x1000022b, 4) | ? | — | 587 | 721 | 134 |
| uVar1 | (unique, 0x1000022f, 4) | ? | — | 587 | 722 | 135 |
| uVar1 | (unique, 0x10000233, 4) | ? | — | 587 | 723 | 136 |
| uVar1 | (unique, 0x1000024f, 4) | ? | — | 587 | 727 | 140 |
| pCVar2 | (unique, 0x100000d7, 8) | ? | — | 645 | 698 | 53 |
| pCVar2 | (unique, 0x10000237, 8) | ? | — | 645 | 724 | 79 |
| pCVar2 | (unique, 0x1000023f, 8) | ? | — | 645 | 725 | 80 |
| pCVar3 | (unique, 0x100001ef, 8) | ? | — | 425 | 710 | 285 |
| pCVar3 | (unique, 0x100001f7, 8) | ? | — | 425 | 711 | 286 |
| pCVar3 | (unique, 0x10000247, 8) | ? | — | 425 | 726 | 301 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 292 | 426 | 134 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 8 | 724 | 716 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 425 | 713 | 288 |
| pPoint | (register, 0x4000, 8) | ? | — | 685 | 696 | 11 |
| pCVar4 | (unique, 0x100001ff, 8) | ? | — | 427 | 712 | 285 |
| pCVar4 | (unique, 0x10000207, 8) | ? | — | 427 | 713 | 286 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 427 | 726 | 299 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 270 | 431 | 161 |
| uVar5 | (register, 0x4058, 8) | ? | — | 270 | 431 | 161 |
| uVar5 | (register, 0x4058, 8) | ? | — | 49 | 431 | 382 |
| bCheckForNavigationZonesOnly | (register, 0x4008, 1) | ? | — | 54 | 54 | 0 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 50 | 586 | 536 |
| uVar6 | (register, 0x4060, 4) | ? | — | 248 | 727 | 479 |
| uVar6 | (register, 0x4060, 4) | ? | — | 586 | 723 | 137 |
| fVar7 | (register, 0x5000, 4) | ? | — | 65 | 591 | 526 |
| fVar7 | (register, 0x5000, 4) | ? | — | 117 | 606 | 489 |
| fVar7 | (register, 0x5000, 4) | ? | — | 172 | 624 | 452 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| bCheckForNavigationZonesOnly | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPoint | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000233, 4) | 0x61301c | COPY@0x61301c |
| pCVar2 | (unique, 0x100000d7, 8) | 0x612f84 | PTRADD@0x612f6c, PTRADD@0x612f88, PTRADD@0x612f90, PTRADD@0x612fa4, PTRADD@0x612fb4, PT... |
| pCVar3 | (register, 0x4040, 8) | 0x61302c | COPY@0x61302c |
| pCVar3 | (register, 0x4040, 8) | 0x61301c | COPY@0x613028, MULTIEQUAL@0x61302c |
| pCVar4 | (register, 0x4040, 8) | 0x612f84 | COPY@0x612f84, COPY@0x613018 |
| uVar5 | (register, 0x4058, 8) | 0x612f84 | INT_ADD@0x61301c |
| uVar6 | (register, 0x4060, 4) | 0x612f84 | COPY@0x612f84, INT_LESSEQUAL@0x613010, COPY@0x613018 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 86

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612f40 | — |
| block_1 | BlockNode | B1 | 0x612f5c | — |
| block_2 | BlockNode | B2 | 0x612f84 | — |
| block_3 | BlockNode | B3 | 0x612f88 | — |
| block_4 | BlockNode | B4 | 0x612f90 | — |
| block_5 | BlockNode | B5 | 0x612fa4 | — |
| block_6 | BlockNode | B6 | 0x612fb4 | — |
| block_7 | BlockNode | B7 | 0x612fc8 | — |
| block_8 | BlockNode | B8 | 0x612fd8 | — |
| block_9 | BlockNode | B9 | 0x612ff0 | — |
| block_10 | BlockNode | B10 | 0x613004 | — |
| block_11 | BlockNode | B11 | 0x613014 | — |
| block_12 | BlockNode | B12 | 0x61301c | — |
| block_13 | BlockNode | B13 | 0x61302c | — |
| stmt_0 | StmtNode | assignment | 0x612f48 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x612f50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x612f54 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x612f58 | 3 |
| expr_7 | ExprNode | None (ram, 0x61302c, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x612f6c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x612f70 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x612f70 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 4) (ram, 0xd19026, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x612f70 | 7 |
| expr_15 | ExprNode | (register, 0x4068, 4) (ram, 0xd19020, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x612f74 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4070, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x612f74 | 9 |
| expr_19 | ExprNode | (register, 0x4070, 4) (ram, 0xd19028, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x612f78 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x612f7c | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x612f7c | 12 |
| expr_25 | ExprNode | (register, 0x4078, 4) (ram, 0xd19022, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x612f80 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x612f80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000237, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x612f84 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x612f84 | 16 |
| expr_33 | ExprNode | None (ram, 0x612f90, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x612f84 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ff, 8), (unique, 0x10000207, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x612f84 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612f84 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (unique, 0x79a00, 4), (register, 0x4060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x612f84 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x612f84 | 21 |
| expr_43 | ExprNode | (unique, 0x10000247, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x612f84 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024f, 4) (register, 0x4060, 4) | — | — |
| stmt_46 | StmtNode | load | 0x612f88 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x612f88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x612f88 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x1e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x612f8c | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x612f8c | 27 |
| expr_55 | ExprNode | None (ram, 0x61301c, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x612f90 | 28 |
| expr_57 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x612f90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_60 | StmtNode | assignment | 0x612f90 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000117, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x612f94 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x612f94 | 32 |
| expr_65 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x612f94 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x612f98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000080, 4) (register, 0x4070, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x612f98 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x612f9c | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (unique, 0x10000080, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x612fa0 | 37 |
| expr_75 | ExprNode | None (ram, 0x61301c, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x612fa4 | 38 |
| expr_77 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x612fa4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x612fa4 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012f, 8), (const, 0x16, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x612fa8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000084, 4) (register, 0x4078, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x612fa8 | 42 |
| expr_85 | ExprNode | (register, 0x4078, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x612fb0 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x10000084, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x612fb0 | 44 |
| expr_89 | ExprNode | None (ram, 0x61301c, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | load | 0x612fb4 | 45 |
| expr_91 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x612fb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x612fb4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013f, 8), (const, 0x12, 8) | — | — |
| stmt_96 | StmtNode | load | 0x612fb8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x612fb8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x612fb8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x612fbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000088, 4) (register, 0x4080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x612fbc | 52 |
| expr_105 | ExprNode | (register, 0x4080, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x612fc0 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (unique, 0x10000088, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x612fc4 | 54 |
| expr_109 | ExprNode | None (ram, 0x61301c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x612fc8 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x612fc8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | assignment | 0x612fc8 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015f, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x612fcc | 58 |
| expr_117 | ExprNode | (unique, 0x1000008c, 4) (register, 0x4088, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x612fcc | 59 |
| expr_119 | ExprNode | (register, 0x4088, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x612fd4 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x612fd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x61301c, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | load | 0x612fd8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x612fd8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x612fd8 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016f, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | load | 0x612fdc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x612fdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x612fdc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x612fe4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x612fe4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000040, 4) (register, 0x5020, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x612fe8 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (unique, 0x10000094, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x612fec | 71 |
| expr_143 | ExprNode | None (ram, 0x61301c, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x612ff0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x612ff0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_148 | StmtNode | assignment | 0x612ff0 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018f, 8), (const, 0x1a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x612ff8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x10000054, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x612ff8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000054, 4) (register, 0x5020, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x613000 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x613000 | 78 |
| expr_157 | ExprNode | None (ram, 0x61301c, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x613004 | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4070, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x613008 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (register, 0x4088, 4), (register, 0x4080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61300c | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x613010 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x613014 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x613014 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x613014 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x613018 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x613018 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022f, 4) (register, 0x4060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61301c | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61301c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x10000247, 8), (unique, 0x10000247, 8), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x61301c | 90 |
| expr_181 | ExprNode | (unique, 0x10000233, 4) (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (un... | — | — |
| stmt_182 | StmtNode | assignment | 0x61301c | 91 |
| expr_183 | ExprNode | (register, 0x4060, 4) (unique, 0x10000233, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x613020 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x613028 | 93 |
| expr_187 | ExprNode | None (ram, 0x612f84, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x613028 | 94 |
| expr_189 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x613028 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61302c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61302c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | return | 0x613030 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x613030 | 99 |
| expr_199 | ExprNode | (ram, 0xd19020, 2) (ram, 0xd19020, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x613030 | 100 |
| expr_201 | ExprNode | (ram, 0xd19022, 2) (ram, 0xd19022, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x613030 | 101 |
| expr_203 | ExprNode | (ram, 0xd19026, 2) (ram, 0xd19026, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x613030 | 102 |
| expr_205 | ExprNode | (ram, 0xd19028, 2) (ram, 0xd19028, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x613030 | 103 |
| expr_207 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612f48 | (register, 0x4048, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4048, 8) | (ram, 0xd1bf90, 2) | inferred |
| 1 | 0x612f50 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 2 | 0x612f54 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4048, 8) | inferred |
| 3 | 0x612f58 | if ((register, 0x105, 1)) goto (ram, 0x61302c, 1) |  | (ram, 0x61302c, 1), (register, 0x105, 1) | inferred |
| 4 | 0x612f6c | (register, 0x4050, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 5 | 0x612f70 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4068, 4) | exact |
| 6 | 0x612f70 | (register, 0x4060, 4) = int_sext((ram, 0xd19026, 2)) | (register, 0x4060, 4) | (ram, 0xd19026, 2) | inferred |
| 7 | 0x612f70 | (register, 0x4068, 4) = int_sext((ram, 0xd19020, 2)) | (register, 0x4068, 4) | (ram, 0xd19020, 2) | inferred |
| 8 | 0x612f74 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4070, 4) | exact |
| 9 | 0x612f74 | (register, 0x4070, 4) = int_sext((ram, 0xd19028, 2)) | (register, 0x4070, 4) | (ram, 0xd19028, 2) | inferred |
| 10 | 0x612f78 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 11 | 0x612f7c | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 12 | 0x612f7c | (register, 0x4078, 4) = int_sext((ram, 0xd19022, 2)) | (register, 0x4078, 4) | (ram, 0xd19022, 2) | inferred |
| 13 | 0x612f80 | (unique, 0x100001ff, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001ff, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x612f80 | (unique, 0x10000237, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000237, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x612f84 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 16 | 0x612f84 | if ((unique, 0x31500, 1)) goto (ram, 0x612f90, 1) |  | (ram, 0x612f90, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x612f84 | (register, 0x4040, 8) = phi((unique, 0x100001ff, 8), (unique, 0x10000207, 8)) | (register, 0x4040, 8) | (unique, 0x100001ff, 8), (unique, 0x10000207, 8) | inferred |
| 18 | 0x612f84 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x612f84 | (register, 0x4060, 4) = phi((unique, 0x79a00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x79a00, 4), (register, 0x4060, 4) | inferred |
| 20 | 0x612f84 | (unique, 0x100000d7, 8) = phi((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 21 | 0x612f84 | (unique, 0x10000247, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000247, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x612f84 | (unique, 0x1000024f, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000024f, 4) | (register, 0x4060, 4) | inferred |
| 23 | 0x612f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x612f88 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 25 | 0x612f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x1e, 8) | inferred |
| 26 | 0x612f8c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x612f8c | if ((unique, 0x31300, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x612f90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x612f90 | (unique, 0x10000117, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 30 | 0x612f90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000117, 8), (const, 0x10, 8) | inferred |
| 31 | 0x612f94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 32 | 0x612f94 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x612f94 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 34 | 0x612f98 | (unique, 0x10000080, 4) = int2float((register, 0x4070, 4)) | (unique, 0x10000080, 4) | (register, 0x4070, 4) | inferred |
| 35 | 0x612f98 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x612f9c | (register, 0x100, 1) = float_lessequal((unique, 0x10000080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000080, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x612fa0 | if ((register, 0x100, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (register, 0x100, 1) | inferred |
| 38 | 0x612fa4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x612fa4 | (unique, 0x1000012f, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 40 | 0x612fa4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012f, 8), (const, 0x16, 8) | inferred |
| 41 | 0x612fa8 | (unique, 0x10000084, 4) = int2float((register, 0x4078, 4)) | (unique, 0x10000084, 4) | (register, 0x4078, 4) | inferred |
| 42 | 0x612fa8 | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x612fb0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000084, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x10000084, 4) | inferred |
| 44 | 0x612fb0 | if ((unique, 0x2800, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x612fb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x612fb4 | (unique, 0x1000013f, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 47 | 0x612fb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013f, 8), (const, 0x12, 8) | inferred |
| 48 | 0x612fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x612fb8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x612fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 51 | 0x612fbc | (unique, 0x10000088, 4) = int2float((register, 0x4080, 4)) | (unique, 0x10000088, 4) | (register, 0x4080, 4) | inferred |
| 52 | 0x612fbc | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 53 | 0x612fc0 | (register, 0x100, 1) = float_lessequal((unique, 0x10000088, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000088, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x612fc4 | if ((register, 0x100, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x612fc8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x612fc8 | (unique, 0x1000015f, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 57 | 0x612fc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 58 | 0x612fcc | (unique, 0x1000008c, 4) = int2float((register, 0x4088, 4)) | (unique, 0x1000008c, 4) | (register, 0x4088, 4) | inferred |
| 59 | 0x612fcc | (register, 0x4088, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4088, 4) | (unique, 0x4bb00, 2) | inferred |
| 60 | 0x612fd4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000008c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000008c, 4) | inferred |
| 61 | 0x612fd4 | if ((unique, 0x2800, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x612fd8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x612fd8 | (unique, 0x1000016f, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 64 | 0x612fd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016f, 8), (const, 0x14, 8) | inferred |
| 65 | 0x612fdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x612fdc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x612fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x612fe4 | (unique, 0x10000094, 4) = int2float((unique, 0x10000040, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000040, 4) | inferred |
| 69 | 0x612fe4 | (unique, 0x10000040, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000040, 4) | (register, 0x5020, 2) | inferred |
| 70 | 0x612fe8 | (register, 0x100, 1) = float_lessequal((unique, 0x10000094, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000094, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x612fec | if ((register, 0x100, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (register, 0x100, 1) | inferred |
| 72 | 0x612ff0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x612ff0 | (unique, 0x1000018f, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 74 | 0x612ff0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018f, 8), (const, 0x1a, 8) | inferred |
| 75 | 0x612ff8 | (unique, 0x1000009c, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x1000009c, 4) | (unique, 0x10000054, 4) | inferred |
| 76 | 0x612ff8 | (unique, 0x10000054, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000054, 4) | (register, 0x5020, 2) | inferred |
| 77 | 0x613000 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000009c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000009c, 4) | inferred |
| 78 | 0x613000 | if ((unique, 0x2800, 1)) goto (ram, 0x61301c, 1) |  | (ram, 0x61301c, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x613004 | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4070, 4) | exact |
| 80 | 0x613008 | (unique, 0x79a00, 4) = (register, 0x4088, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (register, 0x4088, 4), (register, 0x4080, 4) | exact |
| 81 | 0x61300c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | exact |
| 82 | 0x613010 | (register, 0x105, 1) = int_lessequal((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 83 | 0x613014 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 84 | 0x613014 | (unique, 0x100001ef, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001ef, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x613014 | (unique, 0x1000022b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000022b, 4) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x613018 | (unique, 0x100001f7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001f7, 8) | (register, 0x4040, 8) | inferred |
| 87 | 0x613018 | (unique, 0x1000022f, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000022f, 4) | (register, 0x4060, 4) | inferred |
| 88 | 0x61301c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 89 | 0x61301c | (register, 0x4040, 8) = phi((unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8)) | (register, 0x4040, 8) | (unique, 0x10000247, 8), (unique, 0x10000247, 8), (unique, 0x100002... | inferred |
| 90 | 0x61301c | (unique, 0x10000233, 4) = phi((unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x1000022b, 4), (unique, 0x1000022f, 4)) | (unique, 0x10000233, 4) | (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x100002... | inferred |
| 91 | 0x61301c | (register, 0x4060, 4) = copy((unique, 0x10000233, 4)) | (register, 0x4060, 4) | (unique, 0x10000233, 4) | inferred |
| 92 | 0x613020 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 93 | 0x613028 | if ((register, 0x105, 1)) goto (ram, 0x612f84, 1) |  | (ram, 0x612f84, 1), (register, 0x105, 1) | inferred |
| 94 | 0x613028 | (unique, 0x10000207, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x613028 | (unique, 0x1000023f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000023f, 8) | (register, 0x4050, 8) | inferred |
| 96 | 0x61302c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 97 | 0x61302c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 98 | 0x613030 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x613030 | (ram, 0xd19020, 2) = copy((ram, 0xd19020, 2)) | (ram, 0xd19020, 2) | (ram, 0xd19020, 2) | inferred |
| 100 | 0x613030 | (ram, 0xd19022, 2) = copy((ram, 0xd19022, 2)) | (ram, 0xd19022, 2) | (ram, 0xd19022, 2) | inferred |
| 101 | 0x613030 | (ram, 0xd19026, 2) = copy((ram, 0xd19026, 2)) | (ram, 0xd19026, 2) | (ram, 0xd19026, 2) | inferred |
| 102 | 0x613030 | (ram, 0xd19028, 2) = copy((ram, 0xd19028, 2)) | (ram, 0xd19028, 2) | (ram, 0xd19028, 2) | inferred |
| 103 | 0x613030 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x612f40\n0x612f58"]
    BB1["Block 1\n0x612f5c\n0x612f80"]
    BB2["Block 2\n0x612f84\n0x612f84"]
    BB3["Block 3\n0x612f88\n0x612f8c"]
    BB4["Block 4\n0x612f90\n0x612fa0"]
    BB5["Block 5\n0x612fa4\n0x612fb0"]
    BB6["Block 6\n0x612fb4\n0x612fc4"]
    BB7["Block 7\n0x612fc8\n0x612fd4"]
    BB8["Block 8\n0x612fd8\n0x612fec"]
    BB9["Block 9\n0x612ff0\n0x613000"]
    BB10["Block 10\n0x613004\n0x613014"]
    BB11["Block 11\n0x613014\n0x613018"]
    BB12["Block 12\n0x61301c\n0x613028"]
    BB13["Block 13\n0x61302c\n0x613030"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612f40 | 0x612f58 | 0 | 2 |
| 1 | 0x612f5c | 0x612f80 | 1 | 1 |
| 2 | 0x612f84 | 0x612f84 | 2 | 2 |
| 3 | 0x612f88 | 0x612f8c | 1 | 2 |
| 4 | 0x612f90 | 0x612fa0 | 2 | 2 |
| 5 | 0x612fa4 | 0x612fb0 | 1 | 2 |
| 6 | 0x612fb4 | 0x612fc4 | 1 | 2 |
| 7 | 0x612fc8 | 0x612fd4 | 1 | 2 |
| 8 | 0x612fd8 | 0x612fec | 1 | 2 |
| 9 | 0x612ff0 | 0x613000 | 1 | 2 |
| 10 | 0x613004 | 0x613014 | 1 | 2 |
| 11 | 0x613014 | 0x613018 | 1 | 1 |
| 12 | 0x61301c | 0x613028 | 9 | 2 |
| 13 | 0x61302c | 0x613030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x612f40\n0x612f5b"]
    BB1["Block 1\n0x612f5c\n0x612f83"]
    BB2["Block 2\n0x612f84\n0x612f87"]
    BB3["Block 3\n0x612f88\n0x612f8f"]
    BB4["Block 4\n0x612f90\n0x612fa3"]
    BB5["Block 5\n0x612fa4\n0x612fb3"]
    BB6["Block 6\n0x612fb4\n0x612fc7"]
    BB7["Block 7\n0x612fc8\n0x612fd7"]
    BB8["Block 8\n0x612fd8\n0x612fef"]
    BB9["Block 9\n0x612ff0\n0x613003"]
    BB10["Block 10\n0x613004\n0x61301b"]
    BB11["Block 11\n0x61301c\n0x61302b"]
    BB12["Block 12\n0x61302c\n0x613033"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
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
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612f40 | 0x612f5b | 7 |
| 1 | 0x612f5c | 0x612f83 | 10 |
| 2 | 0x612f84 | 0x612f87 | 1 |
| 3 | 0x612f88 | 0x612f8f | 2 |
| 4 | 0x612f90 | 0x612fa3 | 5 |
| 5 | 0x612fa4 | 0x612fb3 | 4 |
| 6 | 0x612fb4 | 0x612fc7 | 5 |
| 7 | 0x612fc8 | 0x612fd7 | 4 |
| 8 | 0x612fd8 | 0x612fef | 6 |
| 9 | 0x612ff0 | 0x613003 | 5 |
| 10 | 0x613004 | 0x61301b | 6 |
| 11 | 0x61301c | 0x61302b | 4 |
| 12 | 0x61302c | 0x613033 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | bCheckForNavigationZonesOnly | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSmallestZoneForPosition["FindSmallestZoneForPosition"]
    FindSmallestZoneForPosition_caller["FindSmallestZoneForPosition"]
    FindSmallestZoneForPosition_caller --> FindSmallestZoneForPosition
    GetZoneInfo_caller["GetZoneInfo"]
    GetZoneInfo_caller --> FindSmallestZoneForPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x32d590` |
| `GetZoneInfo` | `CTheZones` | `0x613034` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b78` | — | — | DATA | No | Yes |
| `0x32d59c` | CTheZones::FindSmallestZoneForPosition | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879ec8` | — | — | INDIRECTION | No | Yes |
| `0x8d6038` | — | — | DATA | No | Yes |
| `0x613048` | CTheZones::GetZoneInfo | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTheZones::FindSmallestZoneForPosition | CTheZones | DATA | Yes | Yes |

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

