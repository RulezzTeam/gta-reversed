# Function: `RpGeometryStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcfcc` |
| **Signature** | `RwUInt32 RpGeometryStreamGetSize(RpGeometry * geometry)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x3bcfcc` .. `0x3bd12f` |

## Function Metadata

**Comment:**

bageomet.cpp:2540
DWARF DIE: 1b157f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcfcc
 * Signature: RwUInt32 RpGeometryStreamGetSize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListStreamGetSize @ 0x325a40 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RwV3d * * | RwV3d
 * TYPE: long | long
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 */

/* bageomet.cpp:2540
   DWARF DIE: 1b157f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpGeometryStreamGetSize(RpGeometry *geometry)

{
  RwV3d **ppRVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  RwV3d *pRVar6;
  uint uVar7;
  int iVar8;
  RwUInt32 RVar9;
  RwInt32 RVar10;
  ulong uVar11;
  long lVar12;
  RwV3d **ppRVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
                    /* Begin: inline RwInt32 GeometryStreamGetSizeActual(RpGeometry * geometry)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???] */
  if ((geometry->flags >> 0x18 & 1) == 0) {
    uVar7 = geometry->numVertices;
    if (uVar7 == 0) {
      iVar17 = 0x10;
    }
    else {
      if ((geometry->flags >> 3 & 1) == 0) {
        iVar17 = 0x10;
      }
      else {
        iVar17 = (int)(((ulong)uVar7 << 0x22) + 0x1000000000 >> 0x20);
      }
      iVar17 = iVar17 + (geometry->numTriangles + geometry->numTexCoordSets * uVar7) * 8;
    }
    iVar15 = geometry->numMorphTargets;
    uVar11 = (ulong)iVar15;
    if (0 < iVar15) {
      iVar8 = uVar7 * 0xc;
      if (iVar15 == 1) {
        uVar14 = 0;
      }
      else {
        uVar14 = uVar11 & 0xfffffffffffffffe;
        if (uVar14 != 0) {
          iVar15 = 0;
          ppRVar13 = &geometry->morphTarget[1].verts;
          uVar16 = uVar14;
          do {
            uVar16 = uVar16 - 2;
            iVar5 = 0;
            if (ppRVar13[-5] != (RwV3d *)0x0) {
              iVar5 = iVar8;
            }
            iVar2 = 0;
            if (*ppRVar13 != (RwV3d *)0x0) {
              iVar2 = iVar8;
            }
            iVar3 = 0;
            if (ppRVar13[-4] != (RwV3d *)0x0) {
              iVar3 = iVar8;
            }
            iVar4 = 0;
            if (ppRVar13[1] != (RwV3d *)0x0) {
              iVar4 = iVar8;
            }
            iVar17 = iVar17 + iVar5 + iVar3 + 0x18;
            iVar15 = iVar15 + iVar2 + iVar4 + 0x18;
            ppRVar13 = ppRVar13 + 10;
          } while (uVar16 != 0);
          iVar17 = iVar15 + iVar17;
          if (uVar14 == uVar11) goto LAB_003bd0f8;
        }
      }
      lVar12 = uVar11 - uVar14;
      ppRVar13 = &geometry->morphTarget[uVar14].normals;
      do {
        ppRVar1 = ppRVar13 + -1;
        pRVar6 = *ppRVar13;
        lVar12 = lVar12 + -1;
        ppRVar13 = ppRVar13 + 5;
        iVar15 = 0;
        if (*ppRVar1 != (RwV3d *)0x0) {
          iVar15 = iVar8;
        }
        iVar5 = 0;
        if (pRVar6 != (RwV3d *)0x0) {
          iVar5 = iVar8;
        }
        iVar17 = iVar17 + iVar15 + iVar5 + 0x18;
      } while (lVar12 != 0);
    }
  }
  else {
    iVar17 = 0x28;
  }
LAB_003bd0f8:
  RVar9 = _rpMaterialListStreamGetSize(&geometry->matList);
  RVar10 = _rwPluginRegistryGetSize(&geometryTKList,geometry);
  return iVar17 + RVar9 + RVar10 + 0x24;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcfe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bcfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bcfe4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3bcfe4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3bcfe4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3bcfe4` | **CBRANCH** | `` | `(ram, 0x3bd000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bcfe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3bcfe8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3bcfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bcfec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3bcfec` | **CBRANCH** | `` | `(ram, 0x3bd008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bcff4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3bcff4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x3bcff4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3bcff4` | **CBRANCH** | `` | `(ram, 0x3bd010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3bcff8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x3bcffc` | **BRANCH** | `` | `(ram, 0x3bd01c, 1)` | Unconditional jump to target address |
| 17 | `0x3bd000` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 18 | `0x3bd004` | **BRANCH** | `` | `(ram, 0x3bd0f8, 1)` | Unconditional jump to target address |
| 19 | `0x3bd008` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 20 | `0x3bd00c` | **BRANCH** | `` | `(ram, 0x3bd02c, 1)` | Unconditional jump to target address |
| 21 | `0x3bd014` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x22, 4)` | Left bit shift |
| 22 | `0x3bd014` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x1000000000, 8)` | Integer addition |
| 23 | `0x3bd018` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x1000010e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3bd018` | **INT_RIGHT** | `(unique, 0x1000010e, 8)` | `(unique, 0x24100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3bd01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3bd01c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3bd01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bd020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3bd020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bd024` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 31 | `0x3bd024` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x48f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 32 | `0x3bd028` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 33 | `0x3bd028` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Integer addition |
| 34 | `0x3bd02c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3bd02c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3bd02c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3bd02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3bd034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 39 | `0x3bd034` | **CBRANCH** | `` | `(ram, 0x3bd0f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3bd038` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3bd038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3bd040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 43 | `0x3bd044` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 44 | `0x3bd048` | **CBRANCH** | `` | `(ram, 0x3bd054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3bd04c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3bd050` | **BRANCH** | `` | `(ram, 0x3bd0bc, 1)` | Unconditional jump to target address |
| 47 | `0x3bd054` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 48 | `0x3bd058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3bd058` | **CBRANCH** | `` | `(ram, 0x3bd0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3bd05c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x3bd060` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3bd060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3bd064` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x3bd064` | **COPY** | `(unique, 0x10000156, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 55 | `0x3bd068` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x3bd068` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x3bd068` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3bd068` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000156, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3bd068` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3bd068` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3bd068` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3bd068` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3bd06c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 64 | `0x3bd06c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x3bd06c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3bd06c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3bd070` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 68 | `0x3bd074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x3bd078` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3bd078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3bd078` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3bd078` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 73 | `0x3bd078` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 74 | `0x3bd07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3bd080` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3bd080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3bd080` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bd080` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 79 | `0x3bd080` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 80 | `0x3bd084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x3bd088` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | Integer addition |
| 82 | `0x3bd08c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3bd08c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3bd08c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3bd08c` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 86 | `0x3bd08c` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 87 | `0x3bd090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x3bd094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | Integer addition |
| 89 | `0x3bd098` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 90 | `0x3bd09c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3bd09c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3bd09c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3bd09c` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 94 | `0x3bd09c` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 95 | `0x3bd0a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 96 | `0x3bd0a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 97 | `0x3bd0a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x3bd0ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x3bd0ac` | **CBRANCH** | `` | `(ram, 0x3bd068, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3bd0ac` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 101 | `0x3bd0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 102 | `0x3bd0b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 103 | `0x3bd0b8` | **CBRANCH** | `` | `(ram, 0x3bd0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3bd0bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3bd0bc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3bd0c4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 107 | `0x3bd0c8` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3bd0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3bd0cc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x3bd0cc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 111 | `0x3bd0cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3bd0cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3bd0cc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3bd0cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3bd0d0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 116 | `0x3bd0d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3bd0d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x3bd0dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x3bd0dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3bd0dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3bd0dc` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 122 | `0x3bd0dc` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 123 | `0x3bd0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x3bd0e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | Integer addition |
| 125 | `0x3bd0e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x3bd0e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3bd0e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3bd0e8` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 129 | `0x3bd0e8` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 130 | `0x3bd0ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 131 | `0x3bd0f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 132 | `0x3bd0f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x3bd0f4` | **CBRANCH** | `` | `(ram, 0x3bd0cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3bd0f8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3bd0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3bd0fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325a40, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x3bd110` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000076, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x3bd110` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x95bec0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3bd114` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 140 | `0x3bd120` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 141 | `0x3bd124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x24, 4)` | Integer addition |
| 142 | `0x3bd12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 143 | `0x3bd12c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 176 | 745 | 569 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 359 | 743 | 384 |
| iVar17 | (unique, 0x23d00, 4) | ? | — | 59 | 740 | 681 |
| iVar17 | (unique, 0x23d00, 4) | ? | — | 384 | 742 | 358 |
| iVar17 | (register, 0x4050, 4) | ? | — | 59 | 752 | 693 |
| iVar17 | (register, 0x4050, 4) | ? | — | 750 | 752 | 2 |
| iVar17 | (register, 0x4050, 4) | ? | — | 751 | 752 | 1 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 157 | 745 | 588 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 311 | 743 | 432 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 742 | 745 | 3 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 206 | 741 | 535 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 740 | 743 | 3 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 740 | 749 | 9 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 741 | 748 | 7 |
| uVar16 | (unique, 0x10000156, 8) | ? | — | 687 | 842 | 155 |
| uVar16 | (register, 0x4070, 8) | ? | — | 267 | 687 | 420 |
| uVar16 | (register, 0x4070, 8) | ? | — | 267 | 687 | 420 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 366 | 758 | 392 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 157 | 500 | 343 |
| iVar15 | (unique, 0x4cd00, 4) | ? | — | 64 | 93 | 29 |
| iVar15 | (unique, 0x1000013e, 4) | ? | — | 500 | 838 | 338 |
| iVar15 | (unique, 0x10000142, 4) | ? | — | 500 | 839 | 339 |
| iVar15 | (register, 0x4068, 4) | ? | — | 333 | 758 | 425 |
| iVar15 | (register, 0x4068, 4) | ? | — | 757 | 758 | 1 |
| uVar14 | (register, 0x4058, 8) | ? | — | 107 | 822 | 715 |
| uVar14 | (register, 0x4058, 8) | ? | — | 102 | 653 | 551 |
| uVar14 | (register, 0x4058, 8) | ? | — | 241 | 842 | 601 |
| ppRVar13 | (unique, 0x23700, 8) | ? | — | 638 | 823 | 185 |
| ppRVar13 | (unique, 0x23700, 8) | ? | — | 638 | 825 | 187 |
| ppRVar13 | (unique, 0x10000146, 8) | ? | — | 664 | 840 | 176 |
| ppRVar13 | (unique, 0x1000014e, 8) | ? | — | 664 | 841 | 177 |
| ppRVar13 | (register, 0x4050, 8) | ? | — | 118 | 825 | 707 |
| ppRVar13 | (register, 0x4060, 8) | ? | — | 262 | 820 | 558 |
| lVar12 | (register, 0x4048, 8) | ? | — | 121 | 628 | 507 |
| lVar12 | (register, 0x4048, 8) | ? | — | 107 | 628 | 521 |
| lVar12 | (register, 0x4048, 8) | ? | — | 121 | 628 | 507 |
| geometry | (register, 0x4000, 8) | ? | — | 202 | 826 | 624 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 340 | 495 | 155 |
| iVar3 | (unique, 0x1000011e, 4) | ? | — | 495 | 830 | 335 |
| iVar3 | (unique, 0x10000122, 4) | ? | — | 495 | 831 | 336 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 333 | 496 | 163 |
| iVar2 | (unique, 0x10000126, 4) | ? | — | 496 | 832 | 336 |
| iVar2 | (unique, 0x1000012a, 4) | ? | — | 496 | 833 | 337 |
| ppRVar1 | (unique, 0xef00, 8) | ? | — | 116 | 824 | 708 |
| uVar11 | (register, 0x4048, 8) | ? | — | 65 | 376 | 311 |
| RVar10 | (register, 0x4000, 4) | ? | — | 202 | 225 | 23 |
| RVar9 | (register, 0x4000, 4) | ? | — | 190 | 206 | 16 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 98 | 839 | 741 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 32 | 98 | 66 |
| pRVar6 | (unique, 0x48700, 8) | ? | — | 118 | 149 | 31 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 311 | 499 | 188 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 169 | 497 | 328 |
| iVar5 | (unique, 0x1000012e, 4) | ? | — | 497 | 834 | 337 |
| iVar5 | (unique, 0x10000132, 4) | ? | — | 497 | 835 | 338 |
| iVar5 | (unique, 0x10000136, 4) | ? | — | 499 | 836 | 337 |
| iVar5 | (unique, 0x1000013a, 4) | ? | — | 499 | 837 | 338 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 352 | 491 | 139 |
| iVar4 | (unique, 0x10000116, 4) | ? | — | 491 | 828 | 337 |
| iVar4 | (unique, 0x1000011a, 4) | ? | — | 491 | 829 | 338 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar10 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar9 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x4050, 4) | 0x3bd01c | INT_ADD@0x3bd028 |
| iVar17 | (register, 0x40a8, 4) | 0x3bd0cc | INT_ADD@0x3bd0e4 |
| iVar17 | (register, 0x40a8, 4) | 0x3bd068 | INT_ADD@0x3bd088 |
| iVar17 | (register, 0x40a8, 4) | 0x3bd0bc | MULTIEQUAL@0x3bd0cc |
| iVar17 | (register, 0x40a8, 4) | 0x3bd0f8 | INT_ADD@0x3bd114 |
| iVar17 | (register, 0x40a8, 4) | 0x3bd02c | MULTIEQUAL@0x3bd068, MULTIEQUAL@0x3bd0bc, MULTIEQUAL@0x3bd0bc, MULTIEQUAL@0x3bd0f8 |
| uVar16 | (register, 0x4070, 8) | 0x3bd068 | INT_SUB@0x3bd070 |
| iVar15 | (unique, 0x3b200, 4) | 0x3bd0dc | INT_ADD@0x3bd0e4 |
| iVar15 | (register, 0x4068, 4) | 0x3bd068 | INT_ADD@0x3bd094 |
| uVar14 | (register, 0x4058, 8) | 0x3bd0bc | INT_SUB@0x3bd0c4, PTRADD@0x3bd0c8 |
| ppRVar13 | (register, 0x4050, 8) | 0x3bd0cc | PTRADD@0x3bd0cc, LOAD@0x3bd0cc, PTRADD@0x3bd0d4 |
| ppRVar13 | (register, 0x4060, 8) | 0x3bd068 | PTRADD@0x3bd068, PTRADD@0x3bd068, PTRADD@0x3bd06c, LOAD@0x3bd06c, PTRADD@0x3bd06c |
| lVar12 | (register, 0x4048, 8) | 0x3bd0cc | INT_ADD@0x3bd0d0 |
| iVar3 | (unique, 0x3b200, 4) | 0x3bd08c | INT_ADD@0x3bd098 |
| iVar2 | (unique, 0x3b200, 4) | 0x3bd080 | INT_ADD@0x3bd094 |
| iVar5 | (unique, 0x3b200, 4) | 0x3bd078 | INT_ADD@0x3bd088 |
| iVar5 | (unique, 0x3b200, 4) | 0x3bd0e8 | INT_ADD@0x3bd0ec |
| iVar4 | (unique, 0x3b200, 4) | 0x3bd09c | INT_ADD@0x3bd0a0 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 156

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcfcc | — |
| block_1 | BlockNode | B1 | 0x3bd000 | — |
| block_2 | BlockNode | B2 | 0x3bcfe8 | — |
| block_3 | BlockNode | B3 | 0x3bd008 | — |
| block_4 | BlockNode | B4 | 0x3bcff0 | — |
| block_5 | BlockNode | B5 | 0x3bd010 | — |
| block_6 | BlockNode | B6 | 0x3bcff8 | — |
| block_7 | BlockNode | B7 | 0x3bd01c | — |
| block_8 | BlockNode | B8 | 0x3bd02c | — |
| block_9 | BlockNode | B9 | 0x3bd038 | — |
| block_10 | BlockNode | B10 | 0x3bd054 | — |
| block_11 | BlockNode | B11 | 0x3bd05c | — |
| block_12 | BlockNode | B12 | 0x3bd068 | — |
| block_13 | BlockNode | B13 | 0x3bd078 | — |
| block_14 | BlockNode | B14 | 0x3bd078 | — |
| block_15 | BlockNode | B15 | 0x3bd080 | — |
| block_16 | BlockNode | B16 | 0x3bd080 | — |
| block_17 | BlockNode | B17 | 0x3bd08c | — |
| block_18 | BlockNode | B18 | 0x3bd08c | — |
| block_19 | BlockNode | B19 | 0x3bd09c | — |
| block_20 | BlockNode | B20 | 0x3bd09c | — |
| block_21 | BlockNode | B21 | 0x3bd0b0 | — |
| block_22 | BlockNode | B22 | 0x3bd04c | — |
| block_23 | BlockNode | B23 | 0x3bd0bc | — |
| block_24 | BlockNode | B24 | 0x3bd0cc | — |
| block_25 | BlockNode | B25 | 0x3bd0dc | — |
| block_26 | BlockNode | B26 | 0x3bd0dc | — |
| block_27 | BlockNode | B27 | 0x3bd0e8 | — |
| block_28 | BlockNode | B28 | 0x3bd0e8 | — |
| block_29 | BlockNode | B29 | 0x3bd0f8 | — |
| stmt_0 | StmtNode | load | 0x3bcfe0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bcfe0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bcfe4 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bcfe4 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bcfe4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bcfe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bd000, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3bcfe8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bcfe8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bcfe8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bcfec | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bcfec | 10 |
| expr_21 | ExprNode | None (ram, 0x3bd008, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bcff4 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bcff4 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bcff4 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3bcff4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3bd010, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bcff8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3bcffc | 16 |
| expr_33 | ExprNode | None (ram, 0x3bd01c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bd000 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3bd004 | 18 |
| expr_37 | ExprNode | None (ram, 0x3bd0f8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bd008 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bd00c | 20 |
| expr_41 | ExprNode | None (ram, 0x3bd02c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bd014 | 21 |
| expr_43 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x22, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bd014 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x1000000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bd018 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x1000010e, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bd018 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3bd01c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bd01c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bd01c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3bd020 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bd020 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bd024 | 30 |
| expr_61 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bd024 | 31 |
| expr_63 | ExprNode | (unique, 0x51400, 4) (unique, 0x48f00, 4), (unique, 0x51200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bd028 | 32 |
| expr_65 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bd028 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x7d00, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3bd02c | 34 |
| expr_69 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bd02c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bd02c | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (unique, 0x23d00, 4), (register, 0x40a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bd02c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bd034 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3bd034 | 39 |
| expr_79 | ExprNode | None (ram, 0x3bd0f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3bd038 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bd038 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bd040 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bd044 | 43 |
| expr_87 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3bd048 | 44 |
| expr_89 | ExprNode | None (ram, 0x3bd054, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bd04c | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3bd050 | 46 |
| expr_93 | ExprNode | None (ram, 0x3bd0bc, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bd054 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bd058 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3bd058 | 49 |
| expr_99 | ExprNode | None (ram, 0x3bd0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bd05c | 50 |
| expr_101 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bd060 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bd060 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bd064 | 53 |
| expr_107 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bd064 | 54 |
| expr_109 | ExprNode | (unique, 0x10000156, 8) (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3bd068 | 55 |
| expr_111 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3bd068 | 56 |
| expr_113 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bd068 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bd068 | 58 |
| expr_117 | ExprNode | (register, 0x4070, 8) (unique, 0x10000156, 8), (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bd068 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bd068 | 60 |
| expr_121 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bd068 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_124 | StmtNode | assignment | 0x3bd068 | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_126 | StmtNode | load | 0x3bd06c | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3bd06c | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bd06c | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bd06c | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bd070 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bd074 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bd078 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3bd078 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bd078 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bd078 | 72 |
| expr_145 | ExprNode | (unique, 0x10000136, 4) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bd078 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bd07c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bd080 | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3bd080 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bd080 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bd080 | 78 |
| expr_157 | ExprNode | (unique, 0x10000126, 4) (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bd080 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bd084 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bd088 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bd08c | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3bd08c | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bd08c | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bd08c | 85 |
| expr_171 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bd08c | 86 |
| expr_173 | ExprNode | (unique, 0x10000122, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bd090 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bd094 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bd098 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bd09c | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3bd09c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bd09c | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bd09c | 93 |
| expr_187 | ExprNode | (unique, 0x10000116, 4) (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bd09c | 94 |
| expr_189 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bd0a0 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bd0a4 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bd0a8 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bd0ac | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3bd0ac | 99 |
| expr_199 | ExprNode | None (ram, 0x3bd068, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bd0ac | 100 |
| expr_201 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4060, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bd0b0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bd0b4 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3bd0b8 | 103 |
| expr_207 | ExprNode | None (ram, 0x3bd0f8, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bd0bc | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x3bd0bc | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x3bd0c4 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bd0c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x3bd0c8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3bd0cc | 109 |
| expr_219 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3bd0cc | 110 |
| expr_221 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bd0cc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bd0cc | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bd0cc | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bd0cc | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_230 | StmtNode | assignment | 0x3bd0d0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bd0d4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bd0d8 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bd0dc | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3bd0dc | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bd0dc | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bd0dc | 121 |
| expr_243 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bd0dc | 122 |
| expr_245 | ExprNode | (unique, 0x10000142, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bd0e0 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bd0e4 | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bd0e8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3bd0e8 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bd0e8 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bd0e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bd0e8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000132, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bd0ec | 130 |
| expr_261 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bd0f0 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bd0f4 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3bd0f4 | 133 |
| expr_267 | ExprNode | None (ram, 0x3bd0cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bd0f8 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x3bd0f8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | call | 0x3bd0fc | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x325a40, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | call | 0x3bd110 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000076, 8), (register,... | — | — |
| stmt_276 | StmtNode | assignment | 0x3bd110 | 138 |
| expr_277 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x95bec0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bd114 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bd120 | 140 |
| expr_281 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bd124 | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x24, 4) | — | — |
| stmt_284 | StmtNode | return | 0x3bd12c | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bd12c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcfe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bcfe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3bcfe4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3bcfe4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3bcfe4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bcfe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd000, 1) |  | (ram, 0x3bd000, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3bcfe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3bcfe8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x3bcfe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x3bcfec | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3bcfec | if ((unique, 0x31500, 1)) goto (ram, 0x3bd008, 1) |  | (ram, 0x3bd008, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3bcff4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x3bcff4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3bcff4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3bcff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bd010, 1) |  | (ram, 0x3bd010, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3bcff8 | (register, 0x4050, 4) = copy((const, 0x10, 4)) | (register, 0x4050, 4) | (const, 0x10, 4) | inferred |
| 16 | 0x3bcffc | branch((ram, 0x3bd01c, 1)) |  | (ram, 0x3bd01c, 1) | inferred |
| 17 | 0x3bd000 | (register, 0x40a8, 4) = copy((const, 0x28, 4)) | (register, 0x40a8, 4) | (const, 0x28, 4) | inferred |
| 18 | 0x3bd004 | branch((ram, 0x3bd0f8, 1)) |  | (ram, 0x3bd0f8, 1) | inferred |
| 19 | 0x3bd008 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 20 | 0x3bd00c | branch((ram, 0x3bd02c, 1)) |  | (ram, 0x3bd02c, 1) | inferred |
| 21 | 0x3bd014 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x22, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x22, 4) | inferred |
| 22 | 0x3bd014 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x1000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x1000000000, 8) | exact |
| 23 | 0x3bd018 | (register, 0x4050, 4) = subpiece((unique, 0x1000010e, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x1000010e, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3bd018 | (unique, 0x1000010e, 8) = int_right((unique, 0x24100, 8), (const, 0x20, 4)) | (unique, 0x1000010e, 8) | (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 25 | 0x3bd01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3bd01c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 27 | 0x3bd01c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x3bd020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3bd020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3bd024 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x3bd024 | (unique, 0x51400, 4) = (unique, 0x48f00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x48f00, 4), (unique, 0x51200, 4) | exact |
| 32 | 0x3bd028 | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 33 | 0x3bd028 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | exact |
| 34 | 0x3bd02c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3bd02c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x3bd02c | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (register, 0x40a8, 4) | inferred |
| 37 | 0x3bd02c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3bd034 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 39 | 0x3bd034 | if ((unique, 0x2400, 1)) goto (ram, 0x3bd0f8, 1) |  | (ram, 0x3bd0f8, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x3bd038 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3bd038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x3bd040 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x3bd044 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 44 | 0x3bd048 | if ((register, 0x108, 1)) goto (ram, 0x3bd054, 1) |  | (ram, 0x3bd054, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3bd04c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3bd050 | branch((ram, 0x3bd0bc, 1)) |  | (ram, 0x3bd0bc, 1) | inferred |
| 47 | 0x3bd054 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 48 | 0x3bd058 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3bd058 | if ((unique, 0x31600, 1)) goto (ram, 0x3bd0bc, 1) |  | (ram, 0x3bd0bc, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3bd05c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x3bd060 | (unique, 0x100000ae, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000ae, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 52 | 0x3bd060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8), (const, 0x18, 8) | inferred |
| 53 | 0x3bd064 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x3bd064 | (unique, 0x10000156, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000156, 8) | (register, 0x4058, 8) | inferred |
| 55 | 0x3bd068 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x3bd068 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x3bd068 | (register, 0x4060, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (register, 0x4060, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 58 | 0x3bd068 | (register, 0x4070, 8) = phi((unique, 0x10000156, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000156, 8), (register, 0x4070, 8) | inferred |
| 59 | 0x3bd068 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x3bd068 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 61 | 0x3bd068 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3bd068 | (unique, 0x48500, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3bd06c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 64 | 0x3bd06c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x3bd06c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3bd06c | (unique, 0x48500, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3bd070 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 68 | 0x3bd074 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3bd078 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3bd078 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3bd078 | (unique, 0x3b200, 4) = phi((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 72 | 0x3bd078 | (unique, 0x10000136, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000136, 4) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x3bd078 | (unique, 0x1000013a, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000013a, 4) | (unique, 0x4fd00, 4) | inferred |
| 74 | 0x3bd07c | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3bd080 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x3bd080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x3bd080 | (unique, 0x3b200, 4) = phi((unique, 0x10000126, 4), (unique, 0x1000012a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | inferred |
| 78 | 0x3bd080 | (unique, 0x10000126, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000126, 4) | (unique, 0x3b200, 4) | inferred |
| 79 | 0x3bd080 | (unique, 0x1000012a, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x4fd00, 4) | inferred |
| 80 | 0x3bd084 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3bd088 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | exact |
| 82 | 0x3bd08c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3bd08c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3bd08c | (unique, 0x3b200, 4) = phi((unique, 0x1000011e, 4), (unique, 0x10000122, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | inferred |
| 85 | 0x3bd08c | (unique, 0x1000011e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000011e, 4) | (unique, 0x3b200, 4) | inferred |
| 86 | 0x3bd08c | (unique, 0x10000122, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000122, 4) | (unique, 0x4fd00, 4) | inferred |
| 87 | 0x3bd090 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3bd094 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x3b200, 4) | exact |
| 89 | 0x3bd098 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 90 | 0x3bd09c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3bd09c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3bd09c | (unique, 0x3b200, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | inferred |
| 93 | 0x3bd09c | (unique, 0x10000116, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000116, 4) | (unique, 0x3b200, 4) | inferred |
| 94 | 0x3bd09c | (unique, 0x1000011a, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000011a, 4) | (unique, 0x4fd00, 4) | inferred |
| 95 | 0x3bd0a0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 96 | 0x3bd0a4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 97 | 0x3bd0a8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 98 | 0x3bd0ac | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3bd0ac | if ((unique, 0x31400, 1)) goto (ram, 0x3bd068, 1) |  | (ram, 0x3bd068, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x3bd0ac | (unique, 0x1000014e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000014e, 8) | (register, 0x4060, 8) | inferred |
| 101 | 0x3bd0b0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 102 | 0x3bd0b4 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | exact |
| 103 | 0x3bd0b8 | if ((register, 0x108, 1)) goto (ram, 0x3bd0f8, 1) |  | (ram, 0x3bd0f8, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3bd0bc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 105 | 0x3bd0bc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 106 | 0x3bd0c4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 107 | 0x3bd0c8 | (unique, 0x100000e6, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000e6, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 108 | 0x3bd0c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x20, 8) | inferred |
| 109 | 0x3bd0cc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x3bd0cc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 111 | 0x3bd0cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x3bd0cc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x3bd0cc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 114 | 0x3bd0cc | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3bd0d0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 116 | 0x3bd0d4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3bd0d8 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3bd0dc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x3bd0dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x3bd0dc | (unique, 0x3b200, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 121 | 0x3bd0dc | (unique, 0x1000013e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000013e, 4) | (unique, 0x3b200, 4) | inferred |
| 122 | 0x3bd0dc | (unique, 0x10000142, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000142, 4) | (unique, 0x4fd00, 4) | inferred |
| 123 | 0x3bd0e0 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3bd0e4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | exact |
| 125 | 0x3bd0e8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x3bd0e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x3bd0e8 | (unique, 0x3b200, 4) = phi((unique, 0x1000012e, 4), (unique, 0x10000132, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | inferred |
| 128 | 0x3bd0e8 | (unique, 0x1000012e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000012e, 4) | (unique, 0x3b200, 4) | inferred |
| 129 | 0x3bd0e8 | (unique, 0x10000132, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000132, 4) | (unique, 0x4fd00, 4) | inferred |
| 130 | 0x3bd0ec | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 131 | 0x3bd0f0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 132 | 0x3bd0f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3bd0f4 | if ((unique, 0x31400, 1)) goto (ram, 0x3bd0cc, 1) |  | (ram, 0x3bd0cc, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x3bd0f8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4), ... | inferred |
| 135 | 0x3bd0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x3bd0fc | (register, 0x4000, 4) = (ram, 0x325a40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x325a40, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x3bd110 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000076, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000076, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x3bd110 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x95bec0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x95bec0, 8) | inferred |
| 139 | 0x3bd114 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 140 | 0x3bd120 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 141 | 0x3bd124 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x24, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x24, 4) | exact |
| 142 | 0x3bd12c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x3bd12c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcfcc\n0x3bcfe4"]
    BB1["Block 1\n0x3bd000\n0x3bd004"]
    BB2["Block 2\n0x3bcfe8\n0x3bcfec"]
    BB3["Block 3\n0x3bd008\n0x3bd00c"]
    BB4["Block 4\n0x3bcff0\n0x3bcff4"]
    BB5["Block 5\n0x3bd010\n0x3bd018"]
    BB6["Block 6\n0x3bcff8\n0x3bcffc"]
    BB7["Block 7\n0x3bd01c\n0x3bd028"]
    BB8["Block 8\n0x3bd02c\n0x3bd034"]
    BB9["Block 9\n0x3bd038\n0x3bd048"]
    BB10["Block 10\n0x3bd054\n0x3bd058"]
    BB11["Block 11\n0x3bd05c\n0x3bd064"]
    BB12["Block 12\n0x3bd068\n0x3bd078"]
    BB13["Block 13\n0x3bd078\n0x3bd078"]
    BB14["Block 14\n0x3bd078\n0x3bd080"]
    BB15["Block 15\n0x3bd080\n0x3bd080"]
    BB16["Block 16\n0x3bd080\n0x3bd08c"]
    BB17["Block 17\n0x3bd08c\n0x3bd08c"]
    BB18["Block 18\n0x3bd08c\n0x3bd09c"]
    BB19["Block 19\n0x3bd09c\n0x3bd09c"]
    BB20["Block 20\n0x3bd09c\n0x3bd0ac"]
    BB21["Block 21\n0x3bd0b0\n0x3bd0b8"]
    BB22["Block 22\n0x3bd04c\n0x3bd050"]
    BB23["Block 23\n0x3bd0bc\n0x3bd0c8"]
    BB24["Block 24\n0x3bd0cc\n0x3bd0dc"]
    BB25["Block 25\n0x3bd0dc\n0x3bd0dc"]
    BB26["Block 26\n0x3bd0dc\n0x3bd0e8"]
    BB27["Block 27\n0x3bd0e8\n0x3bd0e8"]
    BB28["Block 28\n0x3bd0e8\n0x3bd0f4"]
    BB29["Block 29\n0x3bd0f8\n0x3bd12c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB29
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB29
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcfcc | 0x3bcfe4 | 0 | 2 |
| 1 | 0x3bd000 | 0x3bd004 | 1 | 1 |
| 2 | 0x3bcfe8 | 0x3bcfec | 1 | 2 |
| 3 | 0x3bd008 | 0x3bd00c | 1 | 1 |
| 4 | 0x3bcff0 | 0x3bcff4 | 1 | 2 |
| 5 | 0x3bd010 | 0x3bd018 | 1 | 1 |
| 6 | 0x3bcff8 | 0x3bcffc | 1 | 1 |
| 7 | 0x3bd01c | 0x3bd028 | 2 | 1 |
| 8 | 0x3bd02c | 0x3bd034 | 2 | 2 |
| 9 | 0x3bd038 | 0x3bd048 | 1 | 2 |
| 10 | 0x3bd054 | 0x3bd058 | 1 | 2 |
| 11 | 0x3bd05c | 0x3bd064 | 1 | 1 |
| 12 | 0x3bd068 | 0x3bd078 | 2 | 2 |
| 13 | 0x3bd078 | 0x3bd078 | 1 | 1 |
| 14 | 0x3bd078 | 0x3bd080 | 2 | 2 |
| 15 | 0x3bd080 | 0x3bd080 | 1 | 1 |
| 16 | 0x3bd080 | 0x3bd08c | 2 | 2 |
| 17 | 0x3bd08c | 0x3bd08c | 1 | 1 |
| 18 | 0x3bd08c | 0x3bd09c | 2 | 2 |
| 19 | 0x3bd09c | 0x3bd09c | 1 | 1 |
| 20 | 0x3bd09c | 0x3bd0ac | 2 | 2 |
| 21 | 0x3bd0b0 | 0x3bd0b8 | 1 | 2 |
| 22 | 0x3bd04c | 0x3bd050 | 1 | 1 |
| 23 | 0x3bd0bc | 0x3bd0c8 | 3 | 1 |
| 24 | 0x3bd0cc | 0x3bd0dc | 2 | 2 |
| 25 | 0x3bd0dc | 0x3bd0dc | 1 | 1 |
| 26 | 0x3bd0dc | 0x3bd0e8 | 2 | 2 |
| 27 | 0x3bd0e8 | 0x3bd0e8 | 1 | 1 |
| 28 | 0x3bd0e8 | 0x3bd0f4 | 2 | 2 |
| 29 | 0x3bd0f8 | 0x3bd12c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcfcc\n0x3bcfe7"]
    BB1["Block 1\n0x3bcfe8\n0x3bcfef"]
    BB2["Block 2\n0x3bcff0\n0x3bcff7"]
    BB3["Block 3\n0x3bcff8\n0x3bcfff"]
    BB4["Block 4\n0x3bd000\n0x3bd007"]
    BB5["Block 5\n0x3bd008\n0x3bd00f"]
    BB6["Block 6\n0x3bd010\n0x3bd01b"]
    BB7["Block 7\n0x3bd01c\n0x3bd02b"]
    BB8["Block 8\n0x3bd02c\n0x3bd037"]
    BB9["Block 9\n0x3bd038\n0x3bd04b"]
    BB10["Block 10\n0x3bd04c\n0x3bd053"]
    BB11["Block 11\n0x3bd054\n0x3bd05b"]
    BB12["Block 12\n0x3bd05c\n0x3bd067"]
    BB13["Block 13\n0x3bd068\n0x3bd0af"]
    BB14["Block 14\n0x3bd0b0\n0x3bd0bb"]
    BB15["Block 15\n0x3bd0bc\n0x3bd0cb"]
    BB16["Block 16\n0x3bd0cc\n0x3bd0f7"]
    BB17["Block 17\n0x3bd0f8\n0x3bd12f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcfcc | 0x3bcfe7 | 7 |
| 1 | 0x3bcfe8 | 0x3bcfef | 2 |
| 2 | 0x3bcff0 | 0x3bcff7 | 2 |
| 3 | 0x3bcff8 | 0x3bcfff | 2 |
| 4 | 0x3bd000 | 0x3bd007 | 2 |
| 5 | 0x3bd008 | 0x3bd00f | 2 |
| 6 | 0x3bd010 | 0x3bd01b | 3 |
| 7 | 0x3bd01c | 0x3bd02b | 4 |
| 8 | 0x3bd02c | 0x3bd037 | 3 |
| 9 | 0x3bd038 | 0x3bd04b | 5 |
| 10 | 0x3bd04c | 0x3bd053 | 2 |
| 11 | 0x3bd054 | 0x3bd05b | 2 |
| 12 | 0x3bd05c | 0x3bd067 | 3 |
| 13 | 0x3bd068 | 0x3bd0af | 18 |
| 14 | 0x3bd0b0 | 0x3bd0bb | 3 |
| 15 | 0x3bd0bc | 0x3bd0cb | 4 |
| 16 | 0x3bd0cc | 0x3bd0f7 | 11 |
| 17 | 0x3bd0f8 | 0x3bd12f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 20 | 21 |
| 9 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325a40, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryStreamGetSize["RpGeometryStreamGetSize"]
    RpGeometryStreamGetSize_caller["RpGeometryStreamGetSize"]
    RpGeometryStreamGetSize_caller --> RpGeometryStreamGetSize
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RpGeometryStreamGetSize
    _rpMaterialListStreamGetSize_callee["_rpMaterialListStreamGetSize"]
    RpGeometryStreamGetSize -->|"call"| _rpMaterialListStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpGeometryStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamGetSize` | `—` | `0x32bd50` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListStreamGetSize` | `—` | `0x325a40` | `0x3bd0fc` | No | Yes | _rpMaterialListStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bd110` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f58` | — | — | DATA | No | Yes |
| `0x32bd5c` | RpGeometryStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86afa8` | — | — | INDIRECTION | No | Yes |
| `0x898930` | — | — | DATA | No | Yes |
| `0x3bd150` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpGeometryStreamGetSize | — | WRITE | Yes | Yes |
