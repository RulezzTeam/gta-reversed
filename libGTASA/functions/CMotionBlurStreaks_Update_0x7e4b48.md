# Function: `Update`

> **Qualified Name:** `CMotionBlurStreaks::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4b48` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMotionBlurStreaks` |
| **Class** | `CMotionBlurStreaks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x7e4b48` .. `0x7e4d2f` |

## Function Metadata

**Comment:**

specialfx.cpp:1647
DWARF DIE: 128f4d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4b48
 * Qualified namespace: CMotionBlurStreaks
 * Class / struct (namespace): CMotionBlurStreaks
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1 | undefined1
 */

/* specialfx.cpp:1647
   DWARF DIE: 128f4d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMotionBlurStreaks::Update(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  RwReal RVar4;
  undefined8 uVar5;
  RwReal RVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  RwReal RVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  RwReal RVar12;
  undefined8 uVar13;
  undefined1 uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  
  bVar20 = aStreaks[3].bThisOneUsed[1];
  bVar19 = aStreaks[3].bThisOneUsed[0];
  bVar18 = aStreaks[2].bThisOneUsed[1];
  bVar17 = aStreaks[2].bThisOneUsed[0];
  bVar16 = aStreaks[1].bThisOneUsed[0];
                    /* Unresolved local var: Int32 i@[???] */
  bVar15 = aStreaks[0].bThisOneUsed[0];
  uVar8 = aStreaks[0].FirstPoints[1].super_RwV3d._0_8_;
  RVar9 = aStreaks[0].FirstPoints[1].super_RwV3d.z;
  uVar10 = aStreaks[0].FirstPoints[2].super_RwV3d._0_8_;
  aStreaks[0].FirstPoints[2].super_RwV3d.z = aStreaks[0].FirstPoints[2].super_RwV3d.z;
  uVar11 = aStreaks[0].SecondPoints[1].super_RwV3d._0_8_;
  RVar12 = aStreaks[0].SecondPoints[1].super_RwV3d.z;
  uVar13 = aStreaks[0].SecondPoints[2].super_RwV3d._0_8_;
  aStreaks[0].SecondPoints[2].super_RwV3d.z = aStreaks[0].SecondPoints[2].super_RwV3d.z;
  uVar14 = aStreaks[0].bThisOneUsed[1];
  aStreaks[0].bThisOneUsed[2] = aStreaks[0].bThisOneUsed[2];
                    /* Begin: inline void Update(CRegisteredMotionBlurStreak * this) */
  if ((aStreaks[0].ID != 0) &&
     (aStreaks[0].bThisOneUsed[0] = false, uVar8 = aStreaks[0].FirstPoints[0].super_RwV3d._0_8_,
     RVar9 = aStreaks[0].FirstPoints[0].super_RwV3d.z,
     uVar10 = aStreaks[0].FirstPoints[1].super_RwV3d._0_8_,
     aStreaks[0].FirstPoints[2].super_RwV3d.z = aStreaks[0].FirstPoints[1].super_RwV3d.z,
     uVar11 = aStreaks[0].SecondPoints[0].super_RwV3d._0_8_,
     RVar12 = aStreaks[0].SecondPoints[0].super_RwV3d.z,
     uVar13 = aStreaks[0].SecondPoints[1].super_RwV3d._0_8_,
     aStreaks[0].SecondPoints[2].super_RwV3d.z = aStreaks[0].SecondPoints[1].super_RwV3d.z,
     uVar14 = bVar15, aStreaks[0].bThisOneUsed[2] = aStreaks[0].bThisOneUsed[1],
     !bVar15 && !aStreaks[0].bThisOneUsed[1])) {
    aStreaks[0].ID = 0;
  }
  uVar1 = aStreaks[1].SecondPoints[2].super_RwV3d._0_8_;
  uVar2 = aStreaks[1].FirstPoints[2].super_RwV3d._0_8_;
  aStreaks[1].FirstPoints[2].super_RwV3d.z = aStreaks[1].FirstPoints[2].super_RwV3d.z;
  uVar3 = aStreaks[1].FirstPoints[1].super_RwV3d._0_8_;
  aStreaks[1].SecondPoints[2].super_RwV3d.z = aStreaks[1].SecondPoints[2].super_RwV3d.z;
  RVar4 = aStreaks[1].FirstPoints[1].super_RwV3d.z;
  aStreaks[1].bThisOneUsed[2] = aStreaks[1].bThisOneUsed[2];
  uVar5 = aStreaks[1].SecondPoints[1].super_RwV3d._0_8_;
  RVar6 = aStreaks[1].SecondPoints[1].super_RwV3d.z;
  uVar7 = aStreaks[1].bThisOneUsed[1];
  if ((aStreaks[1].ID != 0) &&
     (aStreaks[1].bThisOneUsed[0] = false, uVar1 = aStreaks[1].SecondPoints[1].super_RwV3d._0_8_,
     uVar2 = aStreaks[1].FirstPoints[1].super_RwV3d._0_8_,
     aStreaks[1].FirstPoints[2].super_RwV3d.z = aStreaks[1].FirstPoints[1].super_RwV3d.z,
     uVar3 = aStreaks[1].FirstPoints[0].super_RwV3d._0_8_,
     aStreaks[1].SecondPoints[2].super_RwV3d.z = aStreaks[1].SecondPoints[1].super_RwV3d.z,
     RVar4 = aStreaks[1].FirstPoints[0].super_RwV3d.z,
     aStreaks[1].bThisOneUsed[2] = aStreaks[1].bThisOneUsed[1],
     uVar5 = aStreaks[1].SecondPoints[0].super_RwV3d._0_8_,
     RVar6 = aStreaks[1].SecondPoints[0].super_RwV3d.z, uVar7 = bVar16,
     !bVar16 && !aStreaks[1].bThisOneUsed[1])) {
    aStreaks[1].ID = 0;
  }
  if (aStreaks[2].ID != 0) {
    aStreaks[2].SecondPoints[2].super_RwV3d._0_8_ = aStreaks[2].SecondPoints[1].super_RwV3d._0_8_;
    aStreaks[2].FirstPoints[2].super_RwV3d._0_8_ = aStreaks[2].FirstPoints[1].super_RwV3d._0_8_;
    aStreaks[2].FirstPoints[2].super_RwV3d.z = aStreaks[2].FirstPoints[1].super_RwV3d.z;
    aStreaks[2].FirstPoints[1].super_RwV3d._0_8_ = aStreaks[2].FirstPoints[0].super_RwV3d._0_8_;
    aStreaks[2].SecondPoints[2].super_RwV3d.z = aStreaks[2].SecondPoints[1].super_RwV3d.z;
    aStreaks[2].FirstPoints[1].super_RwV3d.z = aStreaks[2].FirstPoints[0].super_RwV3d.z;
    aStreaks[2].bThisOneUsed[2] = aStreaks[2].bThisOneUsed[1];
    aStreaks[2].SecondPoints[1].super_RwV3d._0_8_ = aStreaks[2].SecondPoints[0].super_RwV3d._0_8_;
    aStreaks[2].SecondPoints[1].super_RwV3d.z = aStreaks[2].SecondPoints[0].super_RwV3d.z;
    aStreaks[2].bThisOneUsed[1] = aStreaks[2].bThisOneUsed[0];
    aStreaks[2].bThisOneUsed[0] = false;
    if (!bVar17 && !bVar18) {
      aStreaks[2].ID = 0;
    }
  }
  if (aStreaks[3].ID != 0) {
    aStreaks[3].FirstPoints[2].super_RwV3d.z = aStreaks[3].FirstPoints[1].super_RwV3d.z;
    aStreaks[3].FirstPoints[2].super_RwV3d._0_8_ = aStreaks[3].FirstPoints[1].super_RwV3d._0_8_;
    aStreaks[3].SecondPoints[2].super_RwV3d._0_8_ = aStreaks[3].SecondPoints[1].super_RwV3d._0_8_;
    aStreaks[3].SecondPoints[2].super_RwV3d.z = aStreaks[3].SecondPoints[1].super_RwV3d.z;
    aStreaks[3].bThisOneUsed[2] = aStreaks[3].bThisOneUsed[1];
    aStreaks[3].FirstPoints[1].super_RwV3d.z = aStreaks[3].FirstPoints[0].super_RwV3d.z;
    aStreaks[3].FirstPoints[1].super_RwV3d._0_8_ = aStreaks[3].FirstPoints[0].super_RwV3d._0_8_;
    aStreaks[3].SecondPoints[1].super_RwV3d._0_8_ = aStreaks[3].SecondPoints[0].super_RwV3d._0_8_;
    aStreaks[3].bThisOneUsed[0] = false;
    aStreaks[3].SecondPoints[1].super_RwV3d.z = aStreaks[3].SecondPoints[0].super_RwV3d.z;
    aStreaks[3].bThisOneUsed[1] = bVar19;
    if (!bVar19 && !bVar20) {
      aStreaks[3].ID = 0;
      aStreaks[0].FirstPoints[1].super_RwV3d.x = (RwReal)uVar8;
      aStreaks[0].FirstPoints[1].super_RwV3d.y = SUB84(uVar8,4);
      aStreaks[0].FirstPoints[1].super_RwV3d.z = RVar9;
      aStreaks[0].FirstPoints[2].super_RwV3d.x = (RwReal)uVar10;
      aStreaks[0].FirstPoints[2].super_RwV3d.y = SUB84(uVar10,4);
      aStreaks[0].SecondPoints[1].super_RwV3d.x = (RwReal)uVar11;
      aStreaks[0].SecondPoints[1].super_RwV3d.y = SUB84(uVar11,4);
      aStreaks[0].SecondPoints[1].super_RwV3d.z = RVar12;
      aStreaks[0].SecondPoints[2].super_RwV3d.x = (RwReal)uVar13;
      aStreaks[0].SecondPoints[2].super_RwV3d.y = SUB84(uVar13,4);
      aStreaks[0].bThisOneUsed[1] = (bool)uVar14;
      aStreaks[1].FirstPoints[1].super_RwV3d.x = (RwReal)uVar3;
      aStreaks[1].FirstPoints[1].super_RwV3d.y = SUB84(uVar3,4);
      aStreaks[1].FirstPoints[1].super_RwV3d.z = RVar4;
      aStreaks[1].FirstPoints[2].super_RwV3d.x = (RwReal)uVar2;
      aStreaks[1].FirstPoints[2].super_RwV3d.y = SUB84(uVar2,4);
      aStreaks[1].SecondPoints[1].super_RwV3d.x = (RwReal)uVar5;
      aStreaks[1].SecondPoints[1].super_RwV3d.y = SUB84(uVar5,4);
      aStreaks[1].SecondPoints[1].super_RwV3d.z = RVar6;
      aStreaks[1].SecondPoints[2].super_RwV3d.x = (RwReal)uVar1;
      aStreaks[1].SecondPoints[2].super_RwV3d.y = SUB84(uVar1,4);
      aStreaks[1].bThisOneUsed[1] = (bool)uVar7;
      return;
    }
  }
  aStreaks[0].FirstPoints[1].super_RwV3d.x = (RwReal)uVar8;
  aStreaks[0].FirstPoints[1].super_RwV3d.y = SUB84(uVar8,4);
  aStreaks[0].FirstPoints[1].super_RwV3d.z = RVar9;
  aStreaks[0].FirstPoints[2].super_RwV3d.x = (RwReal)uVar10;
  aStreaks[0].FirstPoints[2].super_RwV3d.y = SUB84(uVar10,4);
  aStreaks[0].SecondPoints[1].super_RwV3d.x = (RwReal)uVar11;
  aStreaks[0].SecondPoints[1].super_RwV3d.y = SUB84(uVar11,4);
  aStreaks[0].SecondPoints[1].super_RwV3d.z = RVar12;
  aStreaks[0].SecondPoints[2].super_RwV3d.x = (RwReal)uVar13;
  aStreaks[0].SecondPoints[2].super_RwV3d.y = SUB84(uVar13,4);
  aStreaks[0].bThisOneUsed[1] = (bool)uVar14;
  aStreaks[1].FirstPoints[1].super_RwV3d.x = (RwReal)uVar3;
  aStreaks[1].FirstPoints[1].super_RwV3d.y = SUB84(uVar3,4);
  aStreaks[1].FirstPoints[1].super_RwV3d.z = RVar4;
  aStreaks[1].FirstPoints[2].super_RwV3d.x = (RwReal)uVar2;
  aStreaks[1].FirstPoints[2].super_RwV3d.y = SUB84(uVar2,4);
  aStreaks[1].SecondPoints[1].super_RwV3d.x = (RwReal)uVar5;
  aStreaks[1].SecondPoints[1].super_RwV3d.y = SUB84(uVar5,4);
  aStreaks[1].SecondPoints[1].super_RwV3d.z = RVar6;
  aStreaks[1].SecondPoints[2].super_RwV3d.x = (RwReal)uVar1;
  aStreaks[1].SecondPoints[2].super_RwV3d.y = SUB84(uVar1,4);
  aStreaks[1].bThisOneUsed[1] = (bool)uVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4b48` | **COPY** | `(unique, 0x100000da, 1)` | `(ram, 0xdfa814, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e4b48` | **COPY** | `(unique, 0x100000db, 1)` | `(ram, 0xdfa86c, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e4b48` | **COPY** | `(unique, 0x100000dc, 1)` | `(ram, 0xdfa8c4, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e4b48` | **COPY** | `(unique, 0x100000dd, 1)` | `(ram, 0xdfa8c5, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e4b48` | **COPY** | `(unique, 0x100000de, 1)` | `(ram, 0xdfa91c, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e4b48` | **COPY** | `(unique, 0x100000df, 1)` | `(ram, 0xdfa91d, 1)` | Direct copy/assignment of a value |
| 6 | `0x7e4b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfa7c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7e4b54` | **CBRANCH** | `` | `(ram, 0x7e4bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e4b54` | **COPY** | `(unique, 0x100001a7, 8)` | `(ram, 0xdfa7d8, 8)` | Direct copy/assignment of a value |
| 9 | `0x7e4b54` | **COPY** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001a7, 8)` | Direct copy/assignment of a value |
| 10 | `0x7e4b54` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0xdfa7e0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7e4b54` | **COPY** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001c7, 4)` | Direct copy/assignment of a value |
| 12 | `0x7e4b54` | **COPY** | `(unique, 0x100001d7, 8)` | `(ram, 0xdfa7e4, 8)` | Direct copy/assignment of a value |
| 13 | `0x7e4b54` | **COPY** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001d7, 8)` | Direct copy/assignment of a value |
| 14 | `0x7e4b54` | **COPY** | `(unique, 0x100001f7, 4)` | `(ram, 0xdfa7ec, 4)` | Direct copy/assignment of a value |
| 15 | `0x7e4b54` | **COPY** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001f7, 4)` | Direct copy/assignment of a value |
| 16 | `0x7e4b54` | **COPY** | `(unique, 0x10000207, 8)` | `(ram, 0xdfa7fc, 8)` | Direct copy/assignment of a value |
| 17 | `0x7e4b54` | **COPY** | `(unique, 0x10000217, 8)` | `(unique, 0x10000207, 8)` | Direct copy/assignment of a value |
| 18 | `0x7e4b54` | **COPY** | `(unique, 0x10000227, 4)` | `(ram, 0xdfa804, 4)` | Direct copy/assignment of a value |
| 19 | `0x7e4b54` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| 20 | `0x7e4b54` | **COPY** | `(unique, 0x10000237, 8)` | `(ram, 0xdfa808, 8)` | Direct copy/assignment of a value |
| 21 | `0x7e4b54` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x10000237, 8)` | Direct copy/assignment of a value |
| 22 | `0x7e4b54` | **COPY** | `(unique, 0x10000257, 4)` | `(ram, 0xdfa810, 4)` | Direct copy/assignment of a value |
| 23 | `0x7e4b54` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x10000257, 4)` | Direct copy/assignment of a value |
| 24 | `0x7e4b54` | **COPY** | `(unique, 0x10000268, 1)` | `(ram, 0xdfa815, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e4b54` | **COPY** | `(unique, 0x1000026a, 1)` | `(ram, 0xdfa816, 1)` | Direct copy/assignment of a value |
| 26 | `0x7e4b54` | **COPY** | `(unique, 0x1000026c, 1)` | `(unique, 0x1000026a, 1)` | Direct copy/assignment of a value |
| 27 | `0x7e4bb0` | **COPY** | `(ram, 0xdfa814, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7e4bb4` | **CBRANCH** | `` | `(ram, 0x7e4c30, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7e4bb4` | **BOOL_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d8, 1), (unique, 0x100000d9, 1)` | Boolean AND |
| 30 | `0x7e4bb4` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000da, 1)` | Boolean NOT (logical negation) |
| 31 | `0x7e4bb4` | **BOOL_NEGATE** | `(unique, 0x100000d9, 1)` | `(ram, 0xdfa815, 1)` | Boolean NOT (logical negation) |
| 32 | `0x7e4bb4` | **COPY** | `(unique, 0x100001bf, 8)` | `(ram, 0xdfa7cc, 8)` | Direct copy/assignment of a value |
| 33 | `0x7e4bb4` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xdfa7d4, 4)` | Direct copy/assignment of a value |
| 34 | `0x7e4bb4` | **COPY** | `(unique, 0x100001ef, 8)` | `(ram, 0xdfa7d8, 8)` | Direct copy/assignment of a value |
| 35 | `0x7e4bb4` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0xdfa7e0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7e4bb4` | **COPY** | `(unique, 0x1000021f, 8)` | `(ram, 0xdfa7f0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7e4bb4` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0xdfa7f8, 4)` | Direct copy/assignment of a value |
| 38 | `0x7e4bb4` | **COPY** | `(unique, 0x1000024f, 8)` | `(ram, 0xdfa7fc, 8)` | Direct copy/assignment of a value |
| 39 | `0x7e4bb4` | **COPY** | `(unique, 0x10000263, 4)` | `(ram, 0xdfa804, 4)` | Direct copy/assignment of a value |
| 40 | `0x7e4bb4` | **COPY** | `(unique, 0x10000269, 1)` | `(unique, 0x100000da, 1)` | Direct copy/assignment of a value |
| 41 | `0x7e4bb4` | **COPY** | `(unique, 0x1000026d, 1)` | `(ram, 0xdfa815, 1)` | Direct copy/assignment of a value |
| 42 | `0x7e4bbc` | **INT_NOTEQUAL** | `(unique, 0x1000009a, 1)` | `(ram, 0xdfa818, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7e4bbc` | **CBRANCH** | `` | `(ram, 0x7e4c3c, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100001b7, 8), (unique, 0x100001bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000a3, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000a7, 8)` | `(unique, 0x100001ef, 8), (unique, 0x100001e7, 8), (unique, 0x100001ef...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(unique, 0x10000203, 4), (unique, 0x100001ff, 4), (unique, 0x10000203...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000217, 8), (unique, 0x1000021f...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000022f, 4), (unique, 0x10000233...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000024f, 8), (unique, 0x10000247, 8), (unique, 0x1000024f...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000263, 4), (unique, 0x1000025f, 4), (unique, 0x10000263...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(ram, 0xdfa814, 1), (ram, 0xdfa814, 1), (ram, 0xdfa814, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000cc, 1)` | `(unique, 0x10000269, 1), (unique, 0x10000268, 1), (unique, 0x10000269...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x1000026d, 1), (unique, 0x1000026c, 1), (unique, 0x1000026d...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7e4bbc` | **MULTIEQUAL** | `(unique, 0x100000ce, 8)` | `(ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7e4bbc` | **COPY** | `(unique, 0x100000e0, 8)` | `(ram, 0xdfa860, 8)` | Direct copy/assignment of a value |
| 57 | `0x7e4bbc` | **COPY** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e0, 8)` | Direct copy/assignment of a value |
| 58 | `0x7e4bbc` | **COPY** | `(unique, 0x10000100, 8)` | `(ram, 0xdfa83c, 8)` | Direct copy/assignment of a value |
| 59 | `0x7e4bbc` | **COPY** | `(unique, 0x10000110, 8)` | `(unique, 0x10000100, 8)` | Direct copy/assignment of a value |
| 60 | `0x7e4bbc` | **COPY** | `(unique, 0x10000120, 4)` | `(ram, 0xdfa844, 4)` | Direct copy/assignment of a value |
| 61 | `0x7e4bbc` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 62 | `0x7e4bbc` | **COPY** | `(unique, 0x10000130, 8)` | `(ram, 0xdfa830, 8)` | Direct copy/assignment of a value |
| 63 | `0x7e4bbc` | **COPY** | `(unique, 0x10000140, 8)` | `(unique, 0x10000130, 8)` | Direct copy/assignment of a value |
| 64 | `0x7e4bbc` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xdfa868, 4)` | Direct copy/assignment of a value |
| 65 | `0x7e4bbc` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 66 | `0x7e4bbc` | **COPY** | `(unique, 0x10000160, 4)` | `(ram, 0xdfa838, 4)` | Direct copy/assignment of a value |
| 67 | `0x7e4bbc` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x10000160, 4)` | Direct copy/assignment of a value |
| 68 | `0x7e4bbc` | **COPY** | `(unique, 0x10000170, 1)` | `(ram, 0xdfa86e, 1)` | Direct copy/assignment of a value |
| 69 | `0x7e4bbc` | **COPY** | `(unique, 0x10000172, 1)` | `(unique, 0x10000170, 1)` | Direct copy/assignment of a value |
| 70 | `0x7e4bbc` | **COPY** | `(unique, 0x10000174, 8)` | `(ram, 0xdfa854, 8)` | Direct copy/assignment of a value |
| 71 | `0x7e4bbc` | **COPY** | `(unique, 0x10000184, 8)` | `(unique, 0x10000174, 8)` | Direct copy/assignment of a value |
| 72 | `0x7e4bbc` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0xdfa85c, 4)` | Direct copy/assignment of a value |
| 73 | `0x7e4bbc` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| 74 | `0x7e4bbc` | **COPY** | `(unique, 0x100001a5, 1)` | `(ram, 0xdfa86d, 1)` | Direct copy/assignment of a value |
| 75 | `0x7e4c18` | **COPY** | `(ram, 0xdfa86c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x7e4c1c` | **CBRANCH** | `` | `(ram, 0x7e4c3c, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7e4c1c` | **BOOL_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000097, 1), (unique, 0x10000098, 1)` | Boolean AND |
| 78 | `0x7e4c1c` | **BOOL_NEGATE** | `(unique, 0x10000097, 1)` | `(unique, 0x100000db, 1)` | Boolean NOT (logical negation) |
| 79 | `0x7e4c1c` | **BOOL_NEGATE** | `(unique, 0x10000098, 1)` | `(ram, 0xdfa86d, 1)` | Boolean NOT (logical negation) |
| 80 | `0x7e4c1c` | **COPY** | `(unique, 0x100000f8, 8)` | `(ram, 0xdfa854, 8)` | Direct copy/assignment of a value |
| 81 | `0x7e4c1c` | **COPY** | `(unique, 0x10000118, 8)` | `(ram, 0xdfa830, 8)` | Direct copy/assignment of a value |
| 82 | `0x7e4c1c` | **COPY** | `(unique, 0x1000012c, 4)` | `(ram, 0xdfa838, 4)` | Direct copy/assignment of a value |
| 83 | `0x7e4c1c` | **COPY** | `(unique, 0x10000148, 8)` | `(ram, 0xdfa824, 8)` | Direct copy/assignment of a value |
| 84 | `0x7e4c1c` | **COPY** | `(unique, 0x1000015c, 4)` | `(ram, 0xdfa85c, 4)` | Direct copy/assignment of a value |
| 85 | `0x7e4c1c` | **COPY** | `(unique, 0x1000016c, 4)` | `(ram, 0xdfa82c, 4)` | Direct copy/assignment of a value |
| 86 | `0x7e4c1c` | **COPY** | `(unique, 0x10000173, 1)` | `(ram, 0xdfa86d, 1)` | Direct copy/assignment of a value |
| 87 | `0x7e4c1c` | **COPY** | `(unique, 0x1000018c, 8)` | `(ram, 0xdfa848, 8)` | Direct copy/assignment of a value |
| 88 | `0x7e4c1c` | **COPY** | `(unique, 0x100001a0, 4)` | `(ram, 0xdfa850, 4)` | Direct copy/assignment of a value |
| 89 | `0x7e4c1c` | **COPY** | `(unique, 0x100001a6, 1)` | `(unique, 0x100000db, 1)` | Direct copy/assignment of a value |
| 90 | `0x7e4c20` | **COPY** | `(ram, 0xdfa818, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x7e4c28` | **INT_NOTEQUAL** | `(unique, 0x1000001e, 1)` | `(ram, 0xdfa870, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7e4c28` | **CBRANCH** | `` | `(ram, 0x7e4c44, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x1000001f, 8)` | `(unique, 0x100000f8, 8), (unique, 0x100000f0, 8), (unique, 0x100000f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000027, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000110, 8), (unique, 0x10000118...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000128, 4), (unique, 0x1000012c...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000033, 8)` | `(unique, 0x10000148, 8), (unique, 0x10000140, 8), (unique, 0x10000148...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000158, 4), (unique, 0x1000015c...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000168, 4), (unique, 0x1000016c...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000172, 1), (unique, 0x10000173...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000044, 8)` | `(unique, 0x1000018c, 8), (unique, 0x10000184, 8), (unique, 0x1000018c...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x100001a0, 4), (unique, 0x1000019c, 4), (unique, 0x100001a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (unique, 0x100001a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000051, 1)` | `(ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7e4c28` | **MULTIEQUAL** | `(unique, 0x10000052, 8)` | `(ram, 0xdfa818, 8), (ram, 0xdfa818, 8), (ram, 0xdfa818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7e4c30` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x7e4c54` | **COPY** | `(ram, 0xdfa8b8, 8)` | `(ram, 0xdfa8ac, 8)` | Direct copy/assignment of a value |
| 107 | `0x7e4c5c` | **COPY** | `(ram, 0xdfa894, 8)` | `(ram, 0xdfa888, 8)` | Direct copy/assignment of a value |
| 108 | `0x7e4c64` | **COPY** | `(ram, 0xdfa89c, 4)` | `(ram, 0xdfa890, 4)` | Direct copy/assignment of a value |
| 109 | `0x7e4c6c` | **COPY** | `(ram, 0xdfa888, 8)` | `(ram, 0xdfa87c, 8)` | Direct copy/assignment of a value |
| 110 | `0x7e4c74` | **COPY** | `(ram, 0xdfa8c0, 4)` | `(ram, 0xdfa8b4, 4)` | Direct copy/assignment of a value |
| 111 | `0x7e4c7c` | **COPY** | `(ram, 0xdfa890, 4)` | `(ram, 0xdfa884, 4)` | Direct copy/assignment of a value |
| 112 | `0x7e4c84` | **COPY** | `(ram, 0xdfa8c6, 1)` | `(ram, 0xdfa8c5, 1)` | Direct copy/assignment of a value |
| 113 | `0x7e4c90` | **COPY** | `(ram, 0xdfa8ac, 8)` | `(ram, 0xdfa8a0, 8)` | Direct copy/assignment of a value |
| 114 | `0x7e4c94` | **COPY** | `(ram, 0xdfa8b4, 4)` | `(ram, 0xdfa8a8, 4)` | Direct copy/assignment of a value |
| 115 | `0x7e4c98` | **COPY** | `(ram, 0xdfa8c5, 1)` | `(ram, 0xdfa8c4, 1)` | Direct copy/assignment of a value |
| 116 | `0x7e4c9c` | **COPY** | `(ram, 0xdfa8c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x7e4ca0` | **CBRANCH** | `` | `(ram, 0x7e4d20, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7e4ca0` | **BOOL_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000019, 1), (unique, 0x1000001a, 1)` | Boolean AND |
| 119 | `0x7e4ca0` | **BOOL_NEGATE** | `(unique, 0x10000019, 1)` | `(unique, 0x100000dc, 1)` | Boolean NOT (logical negation) |
| 120 | `0x7e4ca0` | **BOOL_NEGATE** | `(unique, 0x1000001a, 1)` | `(unique, 0x100000dd, 1)` | Boolean NOT (logical negation) |
| 121 | `0x7e4cbc` | **COPY** | `(ram, 0xdfa8f4, 4)` | `(ram, 0xdfa8e8, 4)` | Direct copy/assignment of a value |
| 122 | `0x7e4cc0` | **COPY** | `(ram, 0xdfa8ec, 8)` | `(ram, 0xdfa8e0, 8)` | Direct copy/assignment of a value |
| 123 | `0x7e4cd0` | **COPY** | `(ram, 0xdfa910, 8)` | `(ram, 0xdfa904, 8)` | Direct copy/assignment of a value |
| 124 | `0x7e4cd8` | **COPY** | `(ram, 0xdfa918, 4)` | `(ram, 0xdfa90c, 4)` | Direct copy/assignment of a value |
| 125 | `0x7e4ce0` | **COPY** | `(ram, 0xdfa91e, 1)` | `(ram, 0xdfa91d, 1)` | Direct copy/assignment of a value |
| 126 | `0x7e4ce4` | **COPY** | `(ram, 0xdfa8e8, 4)` | `(ram, 0xdfa8dc, 4)` | Direct copy/assignment of a value |
| 127 | `0x7e4cf0` | **COPY** | `(ram, 0xdfa8e0, 8)` | `(ram, 0xdfa8d4, 8)` | Direct copy/assignment of a value |
| 128 | `0x7e4cf4` | **COPY** | `(ram, 0xdfa904, 8)` | `(ram, 0xdfa8f8, 8)` | Direct copy/assignment of a value |
| 129 | `0x7e4d00` | **COPY** | `(ram, 0xdfa91c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x7e4d04` | **COPY** | `(ram, 0xdfa90c, 4)` | `(ram, 0xdfa900, 4)` | Direct copy/assignment of a value |
| 131 | `0x7e4d10` | **COPY** | `(ram, 0xdfa91d, 1)` | `(unique, 0x100000de, 1)` | Direct copy/assignment of a value |
| 132 | `0x7e4d14` | **CBRANCH** | `` | `(ram, 0x7e4d2c, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7e4d14` | **BOOL_NEGATE** | `(unique, 0x1000000a, 1)` | `(unique, 0x100000de, 1)` | Boolean NOT (logical negation) |
| 134 | `0x7e4d14` | **BOOL_NEGATE** | `(unique, 0x1000000b, 1)` | `(unique, 0x100000df, 1)` | Boolean NOT (logical negation) |
| 135 | `0x7e4d14` | **BOOL_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 1), (unique, 0x1000000b, 1)` | Boolean AND |
| 136 | `0x7e4d18` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x7e4d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(unique, 0x100000ce, 8)` | Direct copy/assignment of a value |
| 139 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7cc, 8)` | `(ram, 0xdfa7cc, 8)` | Direct copy/assignment of a value |
| 140 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7d4, 4)` | `(ram, 0xdfa7d4, 4)` | Direct copy/assignment of a value |
| 141 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7e0, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| 142 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7ec, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| 143 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7f0, 8)` | `(ram, 0xdfa7f0, 8)` | Direct copy/assignment of a value |
| 144 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7f8, 4)` | `(ram, 0xdfa7f8, 4)` | Direct copy/assignment of a value |
| 145 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa804, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| 146 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa810, 4)` | `(unique, 0x100000c7, 4)` | Direct copy/assignment of a value |
| 147 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa814, 1)` | `(unique, 0x100000cb, 1)` | Direct copy/assignment of a value |
| 148 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa815, 1)` | `(unique, 0x1000026e, 1)` | Direct copy/assignment of a value |
| 149 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa816, 1)` | `(unique, 0x100000cd, 1)` | Direct copy/assignment of a value |
| 150 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa818, 8)` | `(unique, 0x10000052, 8)` | Direct copy/assignment of a value |
| 151 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa824, 8)` | `(ram, 0xdfa824, 8)` | Direct copy/assignment of a value |
| 152 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa82c, 4)` | `(ram, 0xdfa82c, 4)` | Direct copy/assignment of a value |
| 153 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa838, 4)` | `(unique, 0x1000003f, 4)` | Direct copy/assignment of a value |
| 154 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa844, 4)` | `(unique, 0x1000002f, 4)` | Direct copy/assignment of a value |
| 155 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa848, 8)` | `(ram, 0xdfa848, 8)` | Direct copy/assignment of a value |
| 156 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa850, 4)` | `(ram, 0xdfa850, 4)` | Direct copy/assignment of a value |
| 157 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa85c, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| 158 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa868, 4)` | `(unique, 0x1000003b, 4)` | Direct copy/assignment of a value |
| 159 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa86c, 1)` | `(unique, 0x10000051, 1)` | Direct copy/assignment of a value |
| 160 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa86d, 1)` | `(unique, 0x1000026f, 1)` | Direct copy/assignment of a value |
| 161 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa86e, 1)` | `(unique, 0x10000043, 1)` | Direct copy/assignment of a value |
| 162 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 163 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa87c, 8)` | `(ram, 0xdfa87c, 8)` | Direct copy/assignment of a value |
| 164 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa884, 4)` | `(ram, 0xdfa884, 4)` | Direct copy/assignment of a value |
| 165 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa888, 8)` | `(ram, 0xdfa888, 8)` | Direct copy/assignment of a value |
| 166 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa890, 4)` | `(ram, 0xdfa890, 4)` | Direct copy/assignment of a value |
| 167 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa894, 8)` | `(ram, 0xdfa894, 8)` | Direct copy/assignment of a value |
| 168 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa89c, 4)` | `(ram, 0xdfa89c, 4)` | Direct copy/assignment of a value |
| 169 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8a0, 8)` | `(ram, 0xdfa8a0, 8)` | Direct copy/assignment of a value |
| 170 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8a8, 4)` | `(ram, 0xdfa8a8, 4)` | Direct copy/assignment of a value |
| 171 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8ac, 8)` | `(ram, 0xdfa8ac, 8)` | Direct copy/assignment of a value |
| 172 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8b4, 4)` | `(ram, 0xdfa8b4, 4)` | Direct copy/assignment of a value |
| 173 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8b8, 8)` | `(ram, 0xdfa8b8, 8)` | Direct copy/assignment of a value |
| 174 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8c0, 4)` | `(ram, 0xdfa8c0, 4)` | Direct copy/assignment of a value |
| 175 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8c4, 1)` | `(ram, 0xdfa8c4, 1)` | Direct copy/assignment of a value |
| 176 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8c5, 1)` | `(ram, 0xdfa8c5, 1)` | Direct copy/assignment of a value |
| 177 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8c6, 1)` | `(ram, 0xdfa8c6, 1)` | Direct copy/assignment of a value |
| 178 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 179 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8d4, 8)` | `(ram, 0xdfa8d4, 8)` | Direct copy/assignment of a value |
| 180 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8dc, 4)` | `(ram, 0xdfa8dc, 4)` | Direct copy/assignment of a value |
| 181 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8e0, 8)` | `(ram, 0xdfa8e0, 8)` | Direct copy/assignment of a value |
| 182 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8e8, 4)` | `(ram, 0xdfa8e8, 4)` | Direct copy/assignment of a value |
| 183 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8ec, 8)` | `(ram, 0xdfa8ec, 8)` | Direct copy/assignment of a value |
| 184 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8f4, 4)` | `(ram, 0xdfa8f4, 4)` | Direct copy/assignment of a value |
| 185 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa8f8, 8)` | `(ram, 0xdfa8f8, 8)` | Direct copy/assignment of a value |
| 186 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa900, 4)` | `(ram, 0xdfa900, 4)` | Direct copy/assignment of a value |
| 187 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa904, 8)` | `(ram, 0xdfa904, 8)` | Direct copy/assignment of a value |
| 188 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa90c, 4)` | `(ram, 0xdfa90c, 4)` | Direct copy/assignment of a value |
| 189 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa910, 8)` | `(ram, 0xdfa910, 8)` | Direct copy/assignment of a value |
| 190 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa918, 4)` | `(ram, 0xdfa918, 4)` | Direct copy/assignment of a value |
| 191 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa91c, 1)` | `(ram, 0xdfa91c, 1)` | Direct copy/assignment of a value |
| 192 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa91d, 1)` | `(ram, 0xdfa91d, 1)` | Direct copy/assignment of a value |
| 193 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa91e, 1)` | `(ram, 0xdfa91e, 1)` | Direct copy/assignment of a value |
| 194 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7d8, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| 197 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7dc, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 198 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7e4, 4)` | `(unique, 0x100000a7, 4)` | Direct copy/assignment of a value |
| 201 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7e8, 4)` | `(unique, 0x100000ab, 4)` | Direct copy/assignment of a value |
| 202 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa7fc, 4)` | `(unique, 0x100000b3, 4)` | Direct copy/assignment of a value |
| 205 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa800, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| 206 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa808, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| 209 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa80c, 4)` | `(unique, 0x100000c3, 4)` | Direct copy/assignment of a value |
| 210 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000033, 4)` | `(unique, 0x10000033, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa830, 4)` | `(unique, 0x10000033, 4)` | Direct copy/assignment of a value |
| 213 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa834, 4)` | `(unique, 0x10000037, 4)` | Direct copy/assignment of a value |
| 214 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000027, 4)` | `(unique, 0x10000027, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa83c, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 217 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa840, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| 218 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000044, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa854, 4)` | `(unique, 0x10000044, 4)` | Direct copy/assignment of a value |
| 221 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa858, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| 222 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000001f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7e4d1c` | **SUBPIECE** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001f, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa860, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 225 | `0x7e4d1c` | **COPY** | `(ram, 0xdfa864, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| 226 | `0x7e4d1c` | **CAST** | `(unique, 0x1000026e, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 227 | `0x7e4d1c` | **CAST** | `(unique, 0x1000026f, 1)` | `(unique, 0x10000050, 1)` | Type cast without changing bit representation |
| 228 | `0x7e4d20` | **COPY** | `(ram, 0xdfa870, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x7e4d28` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0xdfa8c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x7e4d28` | **CBRANCH** | `` | `(ram, 0x7e4cac, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8), (ram, 0xdfa870, 8), (ram, 0xdfa870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa888, 8)` | `(ram, 0xdfa888, 8), (ram, 0xdfa888, 8), (ram, 0xdfa888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa890, 4)` | `(ram, 0xdfa890, 4), (ram, 0xdfa890, 4), (ram, 0xdfa890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa894, 8)` | `(ram, 0xdfa894, 8), (ram, 0xdfa894, 8), (ram, 0xdfa894, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa89c, 4)` | `(ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8ac, 8)` | `(ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8b4, 4)` | `(ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8b8, 8)` | `(ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8c0, 4)` | `(ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8c4, 1)` | `(ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8c5, 1)` | `(ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7e4d28` | **MULTIEQUAL** | `(ram, 0xdfa8c6, 1)` | `(ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7e4d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7c0, 8)` | `(unique, 0x100000ce, 8)` | Direct copy/assignment of a value |
| 245 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7cc, 8)` | `(ram, 0xdfa7cc, 8)` | Direct copy/assignment of a value |
| 246 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7d4, 4)` | `(ram, 0xdfa7d4, 4)` | Direct copy/assignment of a value |
| 247 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7e0, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| 248 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7ec, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| 249 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7f0, 8)` | `(ram, 0xdfa7f0, 8)` | Direct copy/assignment of a value |
| 250 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7f8, 4)` | `(ram, 0xdfa7f8, 4)` | Direct copy/assignment of a value |
| 251 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa804, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| 252 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa810, 4)` | `(unique, 0x100000c7, 4)` | Direct copy/assignment of a value |
| 253 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa814, 1)` | `(unique, 0x100000cb, 1)` | Direct copy/assignment of a value |
| 254 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa815, 1)` | `(unique, 0x10000270, 1)` | Direct copy/assignment of a value |
| 255 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa816, 1)` | `(unique, 0x100000cd, 1)` | Direct copy/assignment of a value |
| 256 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa818, 8)` | `(unique, 0x10000052, 8)` | Direct copy/assignment of a value |
| 257 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa824, 8)` | `(ram, 0xdfa824, 8)` | Direct copy/assignment of a value |
| 258 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa82c, 4)` | `(ram, 0xdfa82c, 4)` | Direct copy/assignment of a value |
| 259 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa838, 4)` | `(unique, 0x1000003f, 4)` | Direct copy/assignment of a value |
| 260 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa844, 4)` | `(unique, 0x1000002f, 4)` | Direct copy/assignment of a value |
| 261 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa848, 8)` | `(ram, 0xdfa848, 8)` | Direct copy/assignment of a value |
| 262 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa850, 4)` | `(ram, 0xdfa850, 4)` | Direct copy/assignment of a value |
| 263 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa85c, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| 264 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa868, 4)` | `(unique, 0x1000003b, 4)` | Direct copy/assignment of a value |
| 265 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa86c, 1)` | `(unique, 0x10000051, 1)` | Direct copy/assignment of a value |
| 266 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa86d, 1)` | `(unique, 0x10000271, 1)` | Direct copy/assignment of a value |
| 267 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa86e, 1)` | `(unique, 0x10000043, 1)` | Direct copy/assignment of a value |
| 268 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa870, 8)` | `(ram, 0xdfa870, 8)` | Direct copy/assignment of a value |
| 269 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa87c, 8)` | `(ram, 0xdfa87c, 8)` | Direct copy/assignment of a value |
| 270 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa884, 4)` | `(ram, 0xdfa884, 4)` | Direct copy/assignment of a value |
| 271 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa888, 8)` | `(ram, 0xdfa888, 8)` | Direct copy/assignment of a value |
| 272 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa890, 4)` | `(ram, 0xdfa890, 4)` | Direct copy/assignment of a value |
| 273 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa894, 8)` | `(ram, 0xdfa894, 8)` | Direct copy/assignment of a value |
| 274 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa89c, 4)` | `(ram, 0xdfa89c, 4)` | Direct copy/assignment of a value |
| 275 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8a0, 8)` | `(ram, 0xdfa8a0, 8)` | Direct copy/assignment of a value |
| 276 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8a8, 4)` | `(ram, 0xdfa8a8, 4)` | Direct copy/assignment of a value |
| 277 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8ac, 8)` | `(ram, 0xdfa8ac, 8)` | Direct copy/assignment of a value |
| 278 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8b4, 4)` | `(ram, 0xdfa8b4, 4)` | Direct copy/assignment of a value |
| 279 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8b8, 8)` | `(ram, 0xdfa8b8, 8)` | Direct copy/assignment of a value |
| 280 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8c0, 4)` | `(ram, 0xdfa8c0, 4)` | Direct copy/assignment of a value |
| 281 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8c4, 1)` | `(ram, 0xdfa8c4, 1)` | Direct copy/assignment of a value |
| 282 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8c5, 1)` | `(ram, 0xdfa8c5, 1)` | Direct copy/assignment of a value |
| 283 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8c6, 1)` | `(ram, 0xdfa8c6, 1)` | Direct copy/assignment of a value |
| 284 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8c8, 8)` | `(ram, 0xdfa8c8, 8)` | Direct copy/assignment of a value |
| 285 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8d4, 8)` | `(ram, 0xdfa8d4, 8)` | Direct copy/assignment of a value |
| 286 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8dc, 4)` | `(ram, 0xdfa8dc, 4)` | Direct copy/assignment of a value |
| 287 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8e0, 8)` | `(ram, 0xdfa8e0, 8)` | Direct copy/assignment of a value |
| 288 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa8e0, 8)` | `(ram, 0xdfa8e0, 8), (ram, 0xdfa8e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8e8, 4)` | `(ram, 0xdfa8e8, 4)` | Direct copy/assignment of a value |
| 290 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa8e8, 4)` | `(ram, 0xdfa8e8, 4), (ram, 0xdfa8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8ec, 8)` | `(ram, 0xdfa8ec, 8)` | Direct copy/assignment of a value |
| 292 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa8ec, 8)` | `(ram, 0xdfa8ec, 8), (ram, 0xdfa8ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8f4, 4)` | `(ram, 0xdfa8f4, 4)` | Direct copy/assignment of a value |
| 294 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa8f4, 4)` | `(ram, 0xdfa8f4, 4), (ram, 0xdfa8f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa8f8, 8)` | `(ram, 0xdfa8f8, 8)` | Direct copy/assignment of a value |
| 296 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa900, 4)` | `(ram, 0xdfa900, 4)` | Direct copy/assignment of a value |
| 297 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa904, 8)` | `(ram, 0xdfa904, 8)` | Direct copy/assignment of a value |
| 298 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa904, 8)` | `(ram, 0xdfa904, 8), (ram, 0xdfa904, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa90c, 4)` | `(ram, 0xdfa90c, 4)` | Direct copy/assignment of a value |
| 300 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa90c, 4)` | `(ram, 0xdfa90c, 4), (ram, 0xdfa90c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa910, 8)` | `(ram, 0xdfa910, 8)` | Direct copy/assignment of a value |
| 302 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa910, 8)` | `(ram, 0xdfa910, 8), (ram, 0xdfa910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa918, 4)` | `(ram, 0xdfa918, 4)` | Direct copy/assignment of a value |
| 304 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa918, 4)` | `(ram, 0xdfa918, 4), (ram, 0xdfa918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa91c, 1)` | `(ram, 0xdfa91c, 1)` | Direct copy/assignment of a value |
| 306 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa91c, 1)` | `(ram, 0xdfa91c, 1), (ram, 0xdfa91c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa91d, 1)` | `(ram, 0xdfa91d, 1)` | Direct copy/assignment of a value |
| 308 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa91d, 1)` | `(ram, 0xdfa91d, 1), (ram, 0xdfa91d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa91e, 1)` | `(ram, 0xdfa91e, 1)` | Direct copy/assignment of a value |
| 310 | `0x7e4d2c` | **MULTIEQUAL** | `(ram, 0xdfa91e, 1)` | `(ram, 0xdfa91e, 1), (ram, 0xdfa91e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7d8, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| 314 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7dc, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 315 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7e4, 4)` | `(unique, 0x100000a7, 4)` | Direct copy/assignment of a value |
| 318 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7e8, 4)` | `(unique, 0x100000ab, 4)` | Direct copy/assignment of a value |
| 319 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa7fc, 4)` | `(unique, 0x100000b3, 4)` | Direct copy/assignment of a value |
| 322 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa800, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| 323 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa808, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| 326 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa80c, 4)` | `(unique, 0x100000c3, 4)` | Direct copy/assignment of a value |
| 327 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000033, 4)` | `(unique, 0x10000033, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa830, 4)` | `(unique, 0x10000033, 4)` | Direct copy/assignment of a value |
| 330 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa834, 4)` | `(unique, 0x10000037, 4)` | Direct copy/assignment of a value |
| 331 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000027, 4)` | `(unique, 0x10000027, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa83c, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 334 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa840, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| 335 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000044, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa854, 4)` | `(unique, 0x10000044, 4)` | Direct copy/assignment of a value |
| 338 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa858, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| 339 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000001f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x7e4d2c` | **SUBPIECE** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001f, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa860, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 342 | `0x7e4d2c` | **COPY** | `(ram, 0xdfa864, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| 343 | `0x7e4d2c` | **CAST** | `(unique, 0x10000270, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 344 | `0x7e4d2c` | **CAST** | `(unique, 0x10000271, 1)` | `(unique, 0x10000050, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar18 | (unique, 0x100000dd, 1) | ? | — | 876 | 994 | 118 |
| bVar17 | (unique, 0x100000dc, 1) | ? | — | 875 | 993 | 118 |
| bVar20 | (unique, 0x100000df, 1) | ? | — | 581 | 996 | 415 |
| bVar19 | (unique, 0x100000de, 1) | ? | — | 219 | 995 | 776 |
| uVar10 | (unique, 0x100000a7, 8) | ? | — | 913 | 964 | 51 |
| uVar10 | (unique, 0x100001e7, 8) | ? | — | 913 | 1046 | 133 |
| uVar10 | (unique, 0x100001ef, 8) | ? | — | 913 | 1047 | 134 |
| RVar9 | (unique, 0x100000a3, 4) | ? | — | 612 | 912 | 300 |
| RVar9 | (unique, 0x100001cf, 4) | ? | — | 912 | 1042 | 130 |
| RVar9 | (unique, 0x100001d3, 4) | ? | — | 912 | 1043 | 131 |
| RVar12 | (unique, 0x100000bb, 4) | ? | — | 648 | 916 | 268 |
| RVar12 | (unique, 0x1000022f, 4) | ? | — | 916 | 1058 | 142 |
| RVar12 | (unique, 0x10000233, 4) | ? | — | 916 | 1059 | 143 |
| uVar11 | (unique, 0x100000b3, 8) | ? | — | 915 | 968 | 53 |
| uVar11 | (unique, 0x10000217, 8) | ? | — | 915 | 1054 | 139 |
| uVar11 | (unique, 0x1000021f, 8) | ? | — | 915 | 1055 | 140 |
| uVar14 | (unique, 0x100000cc, 1) | ? | — | 920 | 1077 | 157 |
| uVar14 | (unique, 0x10000268, 1) | ? | — | 920 | 1069 | 149 |
| uVar14 | (unique, 0x10000269, 1) | ? | — | 920 | 1070 | 150 |
| uVar13 | (unique, 0x100000bf, 8) | ? | — | 917 | 972 | 55 |
| uVar13 | (unique, 0x10000247, 8) | ? | — | 917 | 1062 | 145 |
| uVar13 | (unique, 0x1000024f, 8) | ? | — | 917 | 1063 | 146 |
| bVar16 | (unique, 0x100000db, 1) | ? | — | 907 | 1035 | 128 |
| bVar15 | (unique, 0x100000da, 1) | ? | — | 925 | 1070 | 145 |
| uVar2 | (unique, 0x10000027, 8) | ? | — | 882 | 980 | 98 |
| uVar2 | (unique, 0x10000110, 8) | ? | — | 882 | 1003 | 121 |
| uVar2 | (unique, 0x10000118, 8) | ? | — | 882 | 1004 | 122 |
| uVar1 | (unique, 0x1000001f, 8) | ? | — | 881 | 988 | 107 |
| uVar1 | (unique, 0x100000f0, 8) | ? | — | 881 | 999 | 118 |
| uVar1 | (unique, 0x100000f8, 8) | ? | — | 881 | 1000 | 119 |
| RVar4 | (unique, 0x1000003f, 4) | ? | — | 711 | 886 | 175 |
| RVar4 | (unique, 0x10000168, 4) | ? | — | 886 | 1019 | 133 |
| RVar4 | (unique, 0x1000016c, 4) | ? | — | 886 | 1020 | 134 |
| uVar3 | (unique, 0x10000033, 8) | ? | — | 884 | 976 | 92 |
| uVar3 | (unique, 0x10000140, 8) | ? | — | 884 | 1011 | 127 |
| uVar3 | (unique, 0x10000148, 8) | ? | — | 884 | 1012 | 128 |
| RVar6 | (unique, 0x1000004c, 4) | ? | — | 739 | 889 | 150 |
| RVar6 | (unique, 0x1000019c, 4) | ? | — | 889 | 1031 | 142 |
| RVar6 | (unique, 0x100001a0, 4) | ? | — | 889 | 1032 | 143 |
| uVar5 | (unique, 0x10000044, 8) | ? | — | 888 | 984 | 96 |
| uVar5 | (unique, 0x10000184, 8) | ? | — | 888 | 1027 | 139 |
| uVar5 | (unique, 0x1000018c, 8) | ? | — | 888 | 1028 | 140 |
| uVar8 | (unique, 0x1000009b, 8) | ? | — | 911 | 960 | 49 |
| uVar8 | (unique, 0x100001b7, 8) | ? | — | 911 | 1038 | 127 |
| uVar8 | (unique, 0x100001bf, 8) | ? | — | 911 | 1039 | 128 |
| uVar7 | (unique, 0x10000050, 1) | ? | — | 890 | 1078 | 188 |
| uVar7 | (unique, 0x100001a5, 1) | ? | — | 890 | 1034 | 144 |
| uVar7 | (unique, 0x100001a6, 1) | ? | — | 890 | 1035 | 145 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (unique, 0x100000a7, 8) | 0x7e4bbc | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| RVar9 | (unique, 0x100000a3, 4) | 0x7e4bbc | COPY@0x7e4d1c, COPY@0x7e4d2c |
| RVar12 | (unique, 0x100000bb, 4) | 0x7e4bbc | COPY@0x7e4d1c, COPY@0x7e4d2c |
| uVar11 | (unique, 0x100000b3, 8) | 0x7e4bbc | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| uVar14 | (unique, 0x100000cc, 1) | 0x7e4bbc | CAST@0x7e4d1c, CAST@0x7e4d2c |
| uVar13 | (unique, 0x100000bf, 8) | 0x7e4bbc | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| uVar2 | (unique, 0x10000027, 8) | 0x7e4c28 | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| uVar1 | (unique, 0x1000001f, 8) | 0x7e4c28 | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| RVar4 | (unique, 0x1000003f, 4) | 0x7e4c28 | COPY@0x7e4d1c, COPY@0x7e4d2c |
| uVar3 | (unique, 0x10000033, 8) | 0x7e4c28 | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| RVar6 | (unique, 0x1000004c, 4) | 0x7e4c28 | COPY@0x7e4d1c, COPY@0x7e4d2c |
| uVar5 | (unique, 0x10000044, 8) | 0x7e4c28 | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| uVar8 | (unique, 0x1000009b, 8) | 0x7e4bbc | SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d1c, SUBPIECE@0x7e4d2c, SUBPIECE@0x7e4d2c |
| uVar7 | (unique, 0x10000050, 1) | 0x7e4c28 | CAST@0x7e4d1c, CAST@0x7e4d2c |

### SSA Def-Use Graph

Nodes: 48 | Edges: 143

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4b48 | — |
| block_1 | BlockNode | B1 | 0x7e4b58 | — |
| block_2 | BlockNode | B2 | 0x7e4c30 | — |
| block_3 | BlockNode | B3 | 0x7e4bbc | — |
| block_4 | BlockNode | B4 | 0x7e4bc0 | — |
| block_5 | BlockNode | B5 | 0x7e4c20 | — |
| block_6 | BlockNode | B6 | 0x7e4c28 | — |
| block_7 | BlockNode | B7 | 0x7e4c44 | — |
| block_8 | BlockNode | B8 | 0x7e4d20 | — |
| block_9 | BlockNode | B9 | 0x7e4d28 | — |
| block_10 | BlockNode | B10 | 0x7e4cac | — |
| block_11 | BlockNode | B11 | 0x7e4d18 | — |
| block_12 | BlockNode | B12 | 0x7e4d2c | — |
| stmt_0 | StmtNode | assignment | 0x7e4b48 | 0 |
| expr_1 | ExprNode | (unique, 0x100000da, 1) (ram, 0xdfa814, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4b48 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 1) (ram, 0xdfa86c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4b48 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dc, 1) (ram, 0xdfa8c4, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4b48 | 3 |
| expr_7 | ExprNode | (unique, 0x100000dd, 1) (ram, 0xdfa8c5, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4b48 | 4 |
| expr_9 | ExprNode | (unique, 0x100000de, 1) (ram, 0xdfa91c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4b48 | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 1) (ram, 0xdfa91d, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4b54 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfa7c0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7e4b54 | 7 |
| expr_15 | ExprNode | None (ram, 0x7e4bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4b54 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a7, 8) (ram, 0xdfa7d8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4b54 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e4b54 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c7, 4) (ram, 0xdfa7e0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e4b54 | 11 |
| expr_23 | ExprNode | (unique, 0x100001cf, 4) (unique, 0x100001c7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e4b54 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d7, 8) (ram, 0xdfa7e4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4b54 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e4b54 | 14 |
| expr_29 | ExprNode | (unique, 0x100001f7, 4) (ram, 0xdfa7ec, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e4b54 | 15 |
| expr_31 | ExprNode | (unique, 0x100001ff, 4) (unique, 0x100001f7, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e4b54 | 16 |
| expr_33 | ExprNode | (unique, 0x10000207, 8) (ram, 0xdfa7fc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e4b54 | 17 |
| expr_35 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000207, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4b54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000227, 4) (ram, 0xdfa804, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4b54 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022f, 4) (unique, 0x10000227, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4b54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000237, 8) (ram, 0xdfa808, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4b54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000237, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4b54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000257, 4) (ram, 0xdfa810, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e4b54 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025f, 4) (unique, 0x10000257, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e4b54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000268, 1) (ram, 0xdfa815, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e4b54 | 25 |
| expr_51 | ExprNode | (unique, 0x1000026a, 1) (ram, 0xdfa816, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4b54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000026c, 1) (unique, 0x1000026a, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4bb0 | 27 |
| expr_55 | ExprNode | (ram, 0xdfa814, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7e4bb4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7e4c30, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4bb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d8, 1), (unique, 0x100000d9, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4bb4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100000da, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4bb4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 1) (ram, 0xdfa815, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4bb4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001bf, 8) (ram, 0xdfa7cc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e4bb4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d3, 4) (ram, 0xdfa7d4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4bb4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ef, 8) (ram, 0xdfa7d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4bb4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000203, 4) (ram, 0xdfa7e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4bb4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021f, 8) (ram, 0xdfa7f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4bb4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000233, 4) (ram, 0xdfa7f8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4bb4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024f, 8) (ram, 0xdfa7fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4bb4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000263, 4) (ram, 0xdfa804, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4bb4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000269, 1) (unique, 0x100000da, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000026d, 1) (ram, 0xdfa815, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4bbc | 42 |
| expr_85 | ExprNode | (unique, 0x1000009a, 1) (ram, 0xdfa818, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7e4bbc | 43 |
| expr_87 | ExprNode | None (ram, 0x7e4c3c, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e4bbc | 44 |
| expr_89 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x100001bf, 8), (unique, 0x100001b7, 8), (un... | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4bbc | 45 |
| expr_91 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x100001d3, 4), (unique, 0x100001cf, 4), (un... | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4bbc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x100001ef, 8), (unique, 0x100001e7, 8), (un... | — | — |
| stmt_94 | StmtNode | assignment | 0x7e4bbc | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 4) (unique, 0x10000203, 4), (unique, 0x100001ff, 4), (un... | — | — |
| stmt_96 | StmtNode | assignment | 0x7e4bbc | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000021f, 8), (unique, 0x10000217, 8), (un... | — | — |
| stmt_98 | StmtNode | assignment | 0x7e4bbc | 49 |
| expr_99 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x10000233, 4), (unique, 0x1000022f, 4), (un... | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4bbc | 50 |
| expr_101 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000024f, 8), (unique, 0x10000247, 8), (un... | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4bbc | 51 |
| expr_103 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x10000263, 4), (unique, 0x1000025f, 4), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4bbc | 52 |
| expr_105 | ExprNode | (unique, 0x100000cb, 1) (ram, 0xdfa814, 1), (ram, 0xdfa814, 1), (ram, 0xdfa81... | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4bbc | 53 |
| expr_107 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x10000269, 1), (unique, 0x10000268, 1), (un... | — | — |
| stmt_108 | StmtNode | assignment | 0x7e4bbc | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x1000026d, 1), (unique, 0x1000026c, 1), (un... | — | — |
| stmt_110 | StmtNode | assignment | 0x7e4bbc | 55 |
| expr_111 | ExprNode | (unique, 0x100000ce, 8) (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8), (ram, 0xdfa7c... | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4bbc | 56 |
| expr_113 | ExprNode | (unique, 0x100000e0, 8) (ram, 0xdfa860, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e4bbc | 57 |
| expr_115 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4bbc | 58 |
| expr_117 | ExprNode | (unique, 0x10000100, 8) (ram, 0xdfa83c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4bbc | 59 |
| expr_119 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4bbc | 60 |
| expr_121 | ExprNode | (unique, 0x10000120, 4) (ram, 0xdfa844, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4bbc | 61 |
| expr_123 | ExprNode | (unique, 0x10000128, 4) (unique, 0x10000120, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e4bbc | 62 |
| expr_125 | ExprNode | (unique, 0x10000130, 8) (ram, 0xdfa830, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4bbc | 63 |
| expr_127 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000130, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4bbc | 64 |
| expr_129 | ExprNode | (unique, 0x10000150, 4) (ram, 0xdfa868, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e4bbc | 65 |
| expr_131 | ExprNode | (unique, 0x10000158, 4) (unique, 0x10000150, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e4bbc | 66 |
| expr_133 | ExprNode | (unique, 0x10000160, 4) (ram, 0xdfa838, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e4bbc | 67 |
| expr_135 | ExprNode | (unique, 0x10000168, 4) (unique, 0x10000160, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e4bbc | 68 |
| expr_137 | ExprNode | (unique, 0x10000170, 1) (ram, 0xdfa86e, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e4bbc | 69 |
| expr_139 | ExprNode | (unique, 0x10000172, 1) (unique, 0x10000170, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e4bbc | 70 |
| expr_141 | ExprNode | (unique, 0x10000174, 8) (ram, 0xdfa854, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e4bbc | 71 |
| expr_143 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000174, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e4bbc | 72 |
| expr_145 | ExprNode | (unique, 0x10000194, 4) (ram, 0xdfa85c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e4bbc | 73 |
| expr_147 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x10000194, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e4bbc | 74 |
| expr_149 | ExprNode | (unique, 0x100001a5, 1) (ram, 0xdfa86d, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e4c18 | 75 |
| expr_151 | ExprNode | (ram, 0xdfa86c, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x7e4c1c | 76 |
| expr_153 | ExprNode | None (ram, 0x7e4c3c, 1), (unique, 0x10000096, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e4c1c | 77 |
| expr_155 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000097, 1), (unique, 0x10000098, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e4c1c | 78 |
| expr_157 | ExprNode | (unique, 0x10000097, 1) (unique, 0x100000db, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e4c1c | 79 |
| expr_159 | ExprNode | (unique, 0x10000098, 1) (ram, 0xdfa86d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e4c1c | 80 |
| expr_161 | ExprNode | (unique, 0x100000f8, 8) (ram, 0xdfa854, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e4c1c | 81 |
| expr_163 | ExprNode | (unique, 0x10000118, 8) (ram, 0xdfa830, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e4c1c | 82 |
| expr_165 | ExprNode | (unique, 0x1000012c, 4) (ram, 0xdfa838, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e4c1c | 83 |
| expr_167 | ExprNode | (unique, 0x10000148, 8) (ram, 0xdfa824, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e4c1c | 84 |
| expr_169 | ExprNode | (unique, 0x1000015c, 4) (ram, 0xdfa85c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e4c1c | 85 |
| expr_171 | ExprNode | (unique, 0x1000016c, 4) (ram, 0xdfa82c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e4c1c | 86 |
| expr_173 | ExprNode | (unique, 0x10000173, 1) (ram, 0xdfa86d, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e4c1c | 87 |
| expr_175 | ExprNode | (unique, 0x1000018c, 8) (ram, 0xdfa848, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e4c1c | 88 |
| expr_177 | ExprNode | (unique, 0x100001a0, 4) (ram, 0xdfa850, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e4c1c | 89 |
| expr_179 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x100000db, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e4c20 | 90 |
| expr_181 | ExprNode | (ram, 0xdfa818, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e4c28 | 91 |
| expr_183 | ExprNode | (unique, 0x1000001e, 1) (ram, 0xdfa870, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7e4c28 | 92 |
| expr_185 | ExprNode | None (ram, 0x7e4c44, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e4c28 | 93 |
| expr_187 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x100000f8, 8), (unique, 0x100000f0, 8), (un... | — | — |
| stmt_188 | StmtNode | assignment | 0x7e4c28 | 94 |
| expr_189 | ExprNode | (unique, 0x10000027, 8) (unique, 0x10000118, 8), (unique, 0x10000110, 8), (un... | — | — |
| stmt_190 | StmtNode | assignment | 0x7e4c28 | 95 |
| expr_191 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x1000012c, 4), (unique, 0x10000128, 4), (un... | — | — |
| stmt_192 | StmtNode | assignment | 0x7e4c28 | 96 |
| expr_193 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000148, 8), (unique, 0x10000140, 8), (un... | — | — |
| stmt_194 | StmtNode | assignment | 0x7e4c28 | 97 |
| expr_195 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x1000015c, 4), (unique, 0x10000158, 4), (un... | — | — |
| stmt_196 | StmtNode | assignment | 0x7e4c28 | 98 |
| expr_197 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x1000016c, 4), (unique, 0x10000168, 4), (un... | — | — |
| stmt_198 | StmtNode | assignment | 0x7e4c28 | 99 |
| expr_199 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000173, 1), (unique, 0x10000172, 1), (un... | — | — |
| stmt_200 | StmtNode | assignment | 0x7e4c28 | 100 |
| expr_201 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000018c, 8), (unique, 0x10000184, 8), (un... | — | — |
| stmt_202 | StmtNode | assignment | 0x7e4c28 | 101 |
| expr_203 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x100001a0, 4), (unique, 0x1000019c, 4), (un... | — | — |
| stmt_204 | StmtNode | assignment | 0x7e4c28 | 102 |
| expr_205 | ExprNode | (unique, 0x10000050, 1) (unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (un... | — | — |
| stmt_206 | StmtNode | assignment | 0x7e4c28 | 103 |
| expr_207 | ExprNode | (unique, 0x10000051, 1) (ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1), (ram, 0xdfa86... | — | — |
| stmt_208 | StmtNode | assignment | 0x7e4c28 | 104 |
| expr_209 | ExprNode | (unique, 0x10000052, 8) (ram, 0xdfa818, 8), (ram, 0xdfa818, 8), (ram, 0xdfa81... | — | — |
| stmt_210 | StmtNode | assignment | 0x7e4c30 | 105 |
| expr_211 | ExprNode | (ram, 0xdfa7c0, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e4c54 | 106 |
| expr_213 | ExprNode | (ram, 0xdfa8b8, 8) (ram, 0xdfa8ac, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e4c5c | 107 |
| expr_215 | ExprNode | (ram, 0xdfa894, 8) (ram, 0xdfa888, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e4c64 | 108 |
| expr_217 | ExprNode | (ram, 0xdfa89c, 4) (ram, 0xdfa890, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e4c6c | 109 |
| expr_219 | ExprNode | (ram, 0xdfa888, 8) (ram, 0xdfa87c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e4c74 | 110 |
| expr_221 | ExprNode | (ram, 0xdfa8c0, 4) (ram, 0xdfa8b4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e4c7c | 111 |
| expr_223 | ExprNode | (ram, 0xdfa890, 4) (ram, 0xdfa884, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e4c84 | 112 |
| expr_225 | ExprNode | (ram, 0xdfa8c6, 1) (ram, 0xdfa8c5, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e4c90 | 113 |
| expr_227 | ExprNode | (ram, 0xdfa8ac, 8) (ram, 0xdfa8a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e4c94 | 114 |
| expr_229 | ExprNode | (ram, 0xdfa8b4, 4) (ram, 0xdfa8a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e4c98 | 115 |
| expr_231 | ExprNode | (ram, 0xdfa8c5, 1) (ram, 0xdfa8c4, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e4c9c | 116 |
| expr_233 | ExprNode | (ram, 0xdfa8c4, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x7e4ca0 | 117 |
| expr_235 | ExprNode | None (ram, 0x7e4d20, 1), (unique, 0x10000018, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e4ca0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e4ca0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000019, 1) (unique, 0x100000dc, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e4ca0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x100000dd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e4cbc | 121 |
| expr_243 | ExprNode | (ram, 0xdfa8f4, 4) (ram, 0xdfa8e8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e4cc0 | 122 |
| expr_245 | ExprNode | (ram, 0xdfa8ec, 8) (ram, 0xdfa8e0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e4cd0 | 123 |
| expr_247 | ExprNode | (ram, 0xdfa910, 8) (ram, 0xdfa904, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e4cd8 | 124 |
| expr_249 | ExprNode | (ram, 0xdfa918, 4) (ram, 0xdfa90c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e4ce0 | 125 |
| expr_251 | ExprNode | (ram, 0xdfa91e, 1) (ram, 0xdfa91d, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e4ce4 | 126 |
| expr_253 | ExprNode | (ram, 0xdfa8e8, 4) (ram, 0xdfa8dc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e4cf0 | 127 |
| expr_255 | ExprNode | (ram, 0xdfa8e0, 8) (ram, 0xdfa8d4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e4cf4 | 128 |
| expr_257 | ExprNode | (ram, 0xdfa904, 8) (ram, 0xdfa8f8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e4d00 | 129 |
| expr_259 | ExprNode | (ram, 0xdfa91c, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e4d04 | 130 |
| expr_261 | ExprNode | (ram, 0xdfa90c, 4) (ram, 0xdfa900, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e4d10 | 131 |
| expr_263 | ExprNode | (ram, 0xdfa91d, 1) (unique, 0x100000de, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x7e4d14 | 132 |
| expr_265 | ExprNode | None (ram, 0x7e4d2c, 1), (unique, 0x10000012, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e4d14 | 133 |
| expr_267 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x100000de, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e4d14 | 134 |
| expr_269 | ExprNode | (unique, 0x1000000b, 1) (unique, 0x100000df, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e4d14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e4d18 | 136 |
| expr_273 | ExprNode | (ram, 0xdfa8c8, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | return | 0x7e4d1c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e4d1c | 138 |
| expr_277 | ExprNode | (ram, 0xdfa7c0, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e4d1c | 139 |
| expr_279 | ExprNode | (ram, 0xdfa7cc, 8) (ram, 0xdfa7cc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e4d1c | 140 |
| expr_281 | ExprNode | (ram, 0xdfa7d4, 4) (ram, 0xdfa7d4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e4d1c | 141 |
| expr_283 | ExprNode | (ram, 0xdfa7e0, 4) (unique, 0x100000a3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e4d1c | 142 |
| expr_285 | ExprNode | (ram, 0xdfa7ec, 4) (unique, 0x100000af, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e4d1c | 143 |
| expr_287 | ExprNode | (ram, 0xdfa7f0, 8) (ram, 0xdfa7f0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e4d1c | 144 |
| expr_289 | ExprNode | (ram, 0xdfa7f8, 4) (ram, 0xdfa7f8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e4d1c | 145 |
| expr_291 | ExprNode | (ram, 0xdfa804, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e4d1c | 146 |
| expr_293 | ExprNode | (ram, 0xdfa810, 4) (unique, 0x100000c7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e4d1c | 147 |
| expr_295 | ExprNode | (ram, 0xdfa814, 1) (unique, 0x100000cb, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e4d1c | 148 |
| expr_297 | ExprNode | (ram, 0xdfa815, 1) (unique, 0x1000026e, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e4d1c | 149 |
| expr_299 | ExprNode | (ram, 0xdfa816, 1) (unique, 0x100000cd, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e4d1c | 150 |
| expr_301 | ExprNode | (ram, 0xdfa818, 8) (unique, 0x10000052, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e4d1c | 151 |
| expr_303 | ExprNode | (ram, 0xdfa824, 8) (ram, 0xdfa824, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e4d1c | 152 |
| expr_305 | ExprNode | (ram, 0xdfa82c, 4) (ram, 0xdfa82c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e4d1c | 153 |
| expr_307 | ExprNode | (ram, 0xdfa838, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e4d1c | 154 |
| expr_309 | ExprNode | (ram, 0xdfa844, 4) (unique, 0x1000002f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e4d1c | 155 |
| expr_311 | ExprNode | (ram, 0xdfa848, 8) (ram, 0xdfa848, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e4d1c | 156 |
| expr_313 | ExprNode | (ram, 0xdfa850, 4) (ram, 0xdfa850, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e4d1c | 157 |
| expr_315 | ExprNode | (ram, 0xdfa85c, 4) (unique, 0x1000004c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e4d1c | 158 |
| expr_317 | ExprNode | (ram, 0xdfa868, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e4d1c | 159 |
| expr_319 | ExprNode | (ram, 0xdfa86c, 1) (unique, 0x10000051, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e4d1c | 160 |
| expr_321 | ExprNode | (ram, 0xdfa86d, 1) (unique, 0x1000026f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e4d1c | 161 |
| expr_323 | ExprNode | (ram, 0xdfa86e, 1) (unique, 0x10000043, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e4d1c | 162 |
| expr_325 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e4d1c | 163 |
| expr_327 | ExprNode | (ram, 0xdfa87c, 8) (ram, 0xdfa87c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e4d1c | 164 |
| expr_329 | ExprNode | (ram, 0xdfa884, 4) (ram, 0xdfa884, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e4d1c | 165 |
| expr_331 | ExprNode | (ram, 0xdfa888, 8) (ram, 0xdfa888, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e4d1c | 166 |
| expr_333 | ExprNode | (ram, 0xdfa890, 4) (ram, 0xdfa890, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e4d1c | 167 |
| expr_335 | ExprNode | (ram, 0xdfa894, 8) (ram, 0xdfa894, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e4d1c | 168 |
| expr_337 | ExprNode | (ram, 0xdfa89c, 4) (ram, 0xdfa89c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e4d1c | 169 |
| expr_339 | ExprNode | (ram, 0xdfa8a0, 8) (ram, 0xdfa8a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e4d1c | 170 |
| expr_341 | ExprNode | (ram, 0xdfa8a8, 4) (ram, 0xdfa8a8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e4d1c | 171 |
| expr_343 | ExprNode | (ram, 0xdfa8ac, 8) (ram, 0xdfa8ac, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e4d1c | 172 |
| expr_345 | ExprNode | (ram, 0xdfa8b4, 4) (ram, 0xdfa8b4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e4d1c | 173 |
| expr_347 | ExprNode | (ram, 0xdfa8b8, 8) (ram, 0xdfa8b8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e4d1c | 174 |
| expr_349 | ExprNode | (ram, 0xdfa8c0, 4) (ram, 0xdfa8c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e4d1c | 175 |
| expr_351 | ExprNode | (ram, 0xdfa8c4, 1) (ram, 0xdfa8c4, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e4d1c | 176 |
| expr_353 | ExprNode | (ram, 0xdfa8c5, 1) (ram, 0xdfa8c5, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e4d1c | 177 |
| expr_355 | ExprNode | (ram, 0xdfa8c6, 1) (ram, 0xdfa8c6, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e4d1c | 178 |
| expr_357 | ExprNode | (ram, 0xdfa8c8, 8) (ram, 0xdfa8c8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e4d1c | 179 |
| expr_359 | ExprNode | (ram, 0xdfa8d4, 8) (ram, 0xdfa8d4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e4d1c | 180 |
| expr_361 | ExprNode | (ram, 0xdfa8dc, 4) (ram, 0xdfa8dc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e4d1c | 181 |
| expr_363 | ExprNode | (ram, 0xdfa8e0, 8) (ram, 0xdfa8e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4d1c | 182 |
| expr_365 | ExprNode | (ram, 0xdfa8e8, 4) (ram, 0xdfa8e8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4d1c | 183 |
| expr_367 | ExprNode | (ram, 0xdfa8ec, 8) (ram, 0xdfa8ec, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e4d1c | 184 |
| expr_369 | ExprNode | (ram, 0xdfa8f4, 4) (ram, 0xdfa8f4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4d1c | 185 |
| expr_371 | ExprNode | (ram, 0xdfa8f8, 8) (ram, 0xdfa8f8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4d1c | 186 |
| expr_373 | ExprNode | (ram, 0xdfa900, 4) (ram, 0xdfa900, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e4d1c | 187 |
| expr_375 | ExprNode | (ram, 0xdfa904, 8) (ram, 0xdfa904, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e4d1c | 188 |
| expr_377 | ExprNode | (ram, 0xdfa90c, 4) (ram, 0xdfa90c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e4d1c | 189 |
| expr_379 | ExprNode | (ram, 0xdfa910, 8) (ram, 0xdfa910, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e4d1c | 190 |
| expr_381 | ExprNode | (ram, 0xdfa918, 4) (ram, 0xdfa918, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4d1c | 191 |
| expr_383 | ExprNode | (ram, 0xdfa91c, 1) (ram, 0xdfa91c, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e4d1c | 192 |
| expr_385 | ExprNode | (ram, 0xdfa91d, 1) (ram, 0xdfa91d, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4d1c | 193 |
| expr_387 | ExprNode | (ram, 0xdfa91e, 1) (ram, 0xdfa91e, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4d1c | 194 |
| expr_389 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e4d1c | 195 |
| expr_391 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000009b, 8), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e4d1c | 196 |
| expr_393 | ExprNode | (ram, 0xdfa7d8, 4) (unique, 0x1000009b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4d1c | 197 |
| expr_395 | ExprNode | (ram, 0xdfa7dc, 4) (unique, 0x1000009f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4d1c | 198 |
| expr_397 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x100000a7, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e4d1c | 199 |
| expr_399 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x100000a7, 8), (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e4d1c | 200 |
| expr_401 | ExprNode | (ram, 0xdfa7e4, 4) (unique, 0x100000a7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4d1c | 201 |
| expr_403 | ExprNode | (ram, 0xdfa7e8, 4) (unique, 0x100000ab, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4d1c | 202 |
| expr_405 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e4d1c | 203 |
| expr_407 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x100000b3, 8), (const, 0x4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4d1c | 204 |
| expr_409 | ExprNode | (ram, 0xdfa7fc, 4) (unique, 0x100000b3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e4d1c | 205 |
| expr_411 | ExprNode | (ram, 0xdfa800, 4) (unique, 0x100000b7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e4d1c | 206 |
| expr_413 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x100000bf, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e4d1c | 207 |
| expr_415 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x100000bf, 8), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e4d1c | 208 |
| expr_417 | ExprNode | (ram, 0xdfa808, 4) (unique, 0x100000bf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e4d1c | 209 |
| expr_419 | ExprNode | (ram, 0xdfa80c, 4) (unique, 0x100000c3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e4d1c | 210 |
| expr_421 | ExprNode | (unique, 0x10000033, 4) (unique, 0x10000033, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e4d1c | 211 |
| expr_423 | ExprNode | (unique, 0x10000037, 4) (unique, 0x10000033, 8), (const, 0x4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e4d1c | 212 |
| expr_425 | ExprNode | (ram, 0xdfa830, 4) (unique, 0x10000033, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e4d1c | 213 |
| expr_427 | ExprNode | (ram, 0xdfa834, 4) (unique, 0x10000037, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e4d1c | 214 |
| expr_429 | ExprNode | (unique, 0x10000027, 4) (unique, 0x10000027, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e4d1c | 215 |
| expr_431 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x10000027, 8), (const, 0x4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e4d1c | 216 |
| expr_433 | ExprNode | (ram, 0xdfa83c, 4) (unique, 0x10000027, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e4d1c | 217 |
| expr_435 | ExprNode | (ram, 0xdfa840, 4) (unique, 0x1000002b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e4d1c | 218 |
| expr_437 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000044, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e4d1c | 219 |
| expr_439 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000044, 8), (const, 0x4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e4d1c | 220 |
| expr_441 | ExprNode | (ram, 0xdfa854, 4) (unique, 0x10000044, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e4d1c | 221 |
| expr_443 | ExprNode | (ram, 0xdfa858, 4) (unique, 0x10000048, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e4d1c | 222 |
| expr_445 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x1000001f, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e4d1c | 223 |
| expr_447 | ExprNode | (unique, 0x10000023, 4) (unique, 0x1000001f, 8), (const, 0x4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e4d1c | 224 |
| expr_449 | ExprNode | (ram, 0xdfa860, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e4d1c | 225 |
| expr_451 | ExprNode | (ram, 0xdfa864, 4) (unique, 0x10000023, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e4d1c | 226 |
| expr_453 | ExprNode | (unique, 0x1000026e, 1) (unique, 0x100000cc, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e4d1c | 227 |
| expr_455 | ExprNode | (unique, 0x1000026f, 1) (unique, 0x10000050, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e4d20 | 228 |
| expr_457 | ExprNode | (ram, 0xdfa870, 8) (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e4d28 | 229 |
| expr_459 | ExprNode | (unique, 0x10000016, 1) (ram, 0xdfa8c8, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x7e4d28 | 230 |
| expr_461 | ExprNode | None (ram, 0x7e4cac, 1), (unique, 0x10000016, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e4d28 | 231 |
| expr_463 | ExprNode | (ram, 0xdfa870, 8) (ram, 0xdfa870, 8), (ram, 0xdfa870, 8), (ram, 0xdfa870, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e4d28 | 232 |
| expr_465 | ExprNode | (ram, 0xdfa888, 8) (ram, 0xdfa888, 8), (ram, 0xdfa888, 8), (ram, 0xdfa888, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e4d28 | 233 |
| expr_467 | ExprNode | (ram, 0xdfa890, 4) (ram, 0xdfa890, 4), (ram, 0xdfa890, 4), (ram, 0xdfa890, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e4d28 | 234 |
| expr_469 | ExprNode | (ram, 0xdfa894, 8) (ram, 0xdfa894, 8), (ram, 0xdfa894, 8), (ram, 0xdfa894, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e4d28 | 235 |
| expr_471 | ExprNode | (ram, 0xdfa89c, 4) (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e4d28 | 236 |
| expr_473 | ExprNode | (ram, 0xdfa8ac, 8) (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e4d28 | 237 |
| expr_475 | ExprNode | (ram, 0xdfa8b4, 4) (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e4d28 | 238 |
| expr_477 | ExprNode | (ram, 0xdfa8b8, 8) (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e4d28 | 239 |
| expr_479 | ExprNode | (ram, 0xdfa8c0, 4) (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e4d28 | 240 |
| expr_481 | ExprNode | (ram, 0xdfa8c4, 1) (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e4d28 | 241 |
| expr_483 | ExprNode | (ram, 0xdfa8c5, 1) (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e4d28 | 242 |
| expr_485 | ExprNode | (ram, 0xdfa8c6, 1) (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4b48 | (unique, 0x100000da, 1) = copy((ram, 0xdfa814, 1)) | (unique, 0x100000da, 1) | (ram, 0xdfa814, 1) | inferred |
| 1 | 0x7e4b48 | (unique, 0x100000db, 1) = copy((ram, 0xdfa86c, 1)) | (unique, 0x100000db, 1) | (ram, 0xdfa86c, 1) | inferred |
| 2 | 0x7e4b48 | (unique, 0x100000dc, 1) = copy((ram, 0xdfa8c4, 1)) | (unique, 0x100000dc, 1) | (ram, 0xdfa8c4, 1) | inferred |
| 3 | 0x7e4b48 | (unique, 0x100000dd, 1) = copy((ram, 0xdfa8c5, 1)) | (unique, 0x100000dd, 1) | (ram, 0xdfa8c5, 1) | inferred |
| 4 | 0x7e4b48 | (unique, 0x100000de, 1) = copy((ram, 0xdfa91c, 1)) | (unique, 0x100000de, 1) | (ram, 0xdfa91c, 1) | inferred |
| 5 | 0x7e4b48 | (unique, 0x100000df, 1) = copy((ram, 0xdfa91d, 1)) | (unique, 0x100000df, 1) | (ram, 0xdfa91d, 1) | inferred |
| 6 | 0x7e4b54 | (unique, 0x31600, 1) = int_notequal((ram, 0xdfa7c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfa7c0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7e4b54 | if ((unique, 0x31600, 1)) goto (ram, 0x7e4bb8, 1) |  | (ram, 0x7e4bb8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7e4b54 | (unique, 0x100001a7, 8) = copy((ram, 0xdfa7d8, 8)) | (unique, 0x100001a7, 8) | (ram, 0xdfa7d8, 8) | inferred |
| 9 | 0x7e4b54 | (unique, 0x100001b7, 8) = copy((unique, 0x100001a7, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001a7, 8) | inferred |
| 10 | 0x7e4b54 | (unique, 0x100001c7, 4) = copy((ram, 0xdfa7e0, 4)) | (unique, 0x100001c7, 4) | (ram, 0xdfa7e0, 4) | inferred |
| 11 | 0x7e4b54 | (unique, 0x100001cf, 4) = copy((unique, 0x100001c7, 4)) | (unique, 0x100001cf, 4) | (unique, 0x100001c7, 4) | inferred |
| 12 | 0x7e4b54 | (unique, 0x100001d7, 8) = copy((ram, 0xdfa7e4, 8)) | (unique, 0x100001d7, 8) | (ram, 0xdfa7e4, 8) | inferred |
| 13 | 0x7e4b54 | (unique, 0x100001e7, 8) = copy((unique, 0x100001d7, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001d7, 8) | inferred |
| 14 | 0x7e4b54 | (unique, 0x100001f7, 4) = copy((ram, 0xdfa7ec, 4)) | (unique, 0x100001f7, 4) | (ram, 0xdfa7ec, 4) | inferred |
| 15 | 0x7e4b54 | (unique, 0x100001ff, 4) = copy((unique, 0x100001f7, 4)) | (unique, 0x100001ff, 4) | (unique, 0x100001f7, 4) | inferred |
| 16 | 0x7e4b54 | (unique, 0x10000207, 8) = copy((ram, 0xdfa7fc, 8)) | (unique, 0x10000207, 8) | (ram, 0xdfa7fc, 8) | inferred |
| 17 | 0x7e4b54 | (unique, 0x10000217, 8) = copy((unique, 0x10000207, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000207, 8) | inferred |
| 18 | 0x7e4b54 | (unique, 0x10000227, 4) = copy((ram, 0xdfa804, 4)) | (unique, 0x10000227, 4) | (ram, 0xdfa804, 4) | inferred |
| 19 | 0x7e4b54 | (unique, 0x1000022f, 4) = copy((unique, 0x10000227, 4)) | (unique, 0x1000022f, 4) | (unique, 0x10000227, 4) | inferred |
| 20 | 0x7e4b54 | (unique, 0x10000237, 8) = copy((ram, 0xdfa808, 8)) | (unique, 0x10000237, 8) | (ram, 0xdfa808, 8) | inferred |
| 21 | 0x7e4b54 | (unique, 0x10000247, 8) = copy((unique, 0x10000237, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000237, 8) | inferred |
| 22 | 0x7e4b54 | (unique, 0x10000257, 4) = copy((ram, 0xdfa810, 4)) | (unique, 0x10000257, 4) | (ram, 0xdfa810, 4) | inferred |
| 23 | 0x7e4b54 | (unique, 0x1000025f, 4) = copy((unique, 0x10000257, 4)) | (unique, 0x1000025f, 4) | (unique, 0x10000257, 4) | inferred |
| 24 | 0x7e4b54 | (unique, 0x10000268, 1) = copy((ram, 0xdfa815, 1)) | (unique, 0x10000268, 1) | (ram, 0xdfa815, 1) | inferred |
| 25 | 0x7e4b54 | (unique, 0x1000026a, 1) = copy((ram, 0xdfa816, 1)) | (unique, 0x1000026a, 1) | (ram, 0xdfa816, 1) | inferred |
| 26 | 0x7e4b54 | (unique, 0x1000026c, 1) = copy((unique, 0x1000026a, 1)) | (unique, 0x1000026c, 1) | (unique, 0x1000026a, 1) | inferred |
| 27 | 0x7e4bb0 | (ram, 0xdfa814, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa814, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7e4bb4 | if ((unique, 0x100000d7, 1)) goto (ram, 0x7e4c30, 1) |  | (ram, 0x7e4c30, 1), (unique, 0x100000d7, 1) | inferred |
| 29 | 0x7e4bb4 | (unique, 0x100000d7, 1) = bool_and((unique, 0x100000d8, 1), (unique, 0x100000d9, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000d8, 1), (unique, 0x100000d9, 1) | inferred |
| 30 | 0x7e4bb4 | (unique, 0x100000d8, 1) = bool_negate((unique, 0x100000da, 1)) | (unique, 0x100000d8, 1) | (unique, 0x100000da, 1) | inferred |
| 31 | 0x7e4bb4 | (unique, 0x100000d9, 1) = bool_negate((ram, 0xdfa815, 1)) | (unique, 0x100000d9, 1) | (ram, 0xdfa815, 1) | inferred |
| 32 | 0x7e4bb4 | (unique, 0x100001bf, 8) = copy((ram, 0xdfa7cc, 8)) | (unique, 0x100001bf, 8) | (ram, 0xdfa7cc, 8) | inferred |
| 33 | 0x7e4bb4 | (unique, 0x100001d3, 4) = copy((ram, 0xdfa7d4, 4)) | (unique, 0x100001d3, 4) | (ram, 0xdfa7d4, 4) | inferred |
| 34 | 0x7e4bb4 | (unique, 0x100001ef, 8) = copy((ram, 0xdfa7d8, 8)) | (unique, 0x100001ef, 8) | (ram, 0xdfa7d8, 8) | inferred |
| 35 | 0x7e4bb4 | (unique, 0x10000203, 4) = copy((ram, 0xdfa7e0, 4)) | (unique, 0x10000203, 4) | (ram, 0xdfa7e0, 4) | inferred |
| 36 | 0x7e4bb4 | (unique, 0x1000021f, 8) = copy((ram, 0xdfa7f0, 8)) | (unique, 0x1000021f, 8) | (ram, 0xdfa7f0, 8) | inferred |
| 37 | 0x7e4bb4 | (unique, 0x10000233, 4) = copy((ram, 0xdfa7f8, 4)) | (unique, 0x10000233, 4) | (ram, 0xdfa7f8, 4) | inferred |
| 38 | 0x7e4bb4 | (unique, 0x1000024f, 8) = copy((ram, 0xdfa7fc, 8)) | (unique, 0x1000024f, 8) | (ram, 0xdfa7fc, 8) | inferred |
| 39 | 0x7e4bb4 | (unique, 0x10000263, 4) = copy((ram, 0xdfa804, 4)) | (unique, 0x10000263, 4) | (ram, 0xdfa804, 4) | inferred |
| 40 | 0x7e4bb4 | (unique, 0x10000269, 1) = copy((unique, 0x100000da, 1)) | (unique, 0x10000269, 1) | (unique, 0x100000da, 1) | inferred |
| 41 | 0x7e4bb4 | (unique, 0x1000026d, 1) = copy((ram, 0xdfa815, 1)) | (unique, 0x1000026d, 1) | (ram, 0xdfa815, 1) | inferred |
| 42 | 0x7e4bbc | (unique, 0x1000009a, 1) = int_notequal((ram, 0xdfa818, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 1) | (ram, 0xdfa818, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e4bbc | if ((unique, 0x1000009a, 1)) goto (ram, 0x7e4c3c, 1) |  | (ram, 0x7e4c3c, 1), (unique, 0x1000009a, 1) | inferred |
| 44 | 0x7e4bbc | (unique, 0x1000009b, 8) = phi((unique, 0x100001bf, 8), (unique, 0x100001b7, 8), (unique, 0x100001bf, 8)) | (unique, 0x1000009b, 8) | (unique, 0x100001bf, 8), (unique, 0x100001b7, 8), (unique, 0x100001... | inferred |
| 45 | 0x7e4bbc | (unique, 0x100000a3, 4) = phi((unique, 0x100001d3, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3, 4)) | (unique, 0x100000a3, 4) | (unique, 0x100001d3, 4), (unique, 0x100001cf, 4), (unique, 0x100001... | inferred |
| 46 | 0x7e4bbc | (unique, 0x100000a7, 8) = phi((unique, 0x100001ef, 8), (unique, 0x100001e7, 8), (unique, 0x100001ef, 8)) | (unique, 0x100000a7, 8) | (unique, 0x100001ef, 8), (unique, 0x100001e7, 8), (unique, 0x100001... | inferred |
| 47 | 0x7e4bbc | (unique, 0x100000af, 4) = phi((unique, 0x10000203, 4), (unique, 0x100001ff, 4), (unique, 0x10000203, 4)) | (unique, 0x100000af, 4) | (unique, 0x10000203, 4), (unique, 0x100001ff, 4), (unique, 0x100002... | inferred |
| 48 | 0x7e4bbc | (unique, 0x100000b3, 8) = phi((unique, 0x1000021f, 8), (unique, 0x10000217, 8), (unique, 0x1000021f, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000021f, 8), (unique, 0x10000217, 8), (unique, 0x100002... | inferred |
| 49 | 0x7e4bbc | (unique, 0x100000bb, 4) = phi((unique, 0x10000233, 4), (unique, 0x1000022f, 4), (unique, 0x10000233, 4)) | (unique, 0x100000bb, 4) | (unique, 0x10000233, 4), (unique, 0x1000022f, 4), (unique, 0x100002... | inferred |
| 50 | 0x7e4bbc | (unique, 0x100000bf, 8) = phi((unique, 0x1000024f, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000024f, 8), (unique, 0x10000247, 8), (unique, 0x100002... | inferred |
| 51 | 0x7e4bbc | (unique, 0x100000c7, 4) = phi((unique, 0x10000263, 4), (unique, 0x1000025f, 4), (unique, 0x10000263, 4)) | (unique, 0x100000c7, 4) | (unique, 0x10000263, 4), (unique, 0x1000025f, 4), (unique, 0x100002... | inferred |
| 52 | 0x7e4bbc | (unique, 0x100000cb, 1) = phi((ram, 0xdfa814, 1), (ram, 0xdfa814, 1), (ram, 0xdfa814, 1)) | (unique, 0x100000cb, 1) | (ram, 0xdfa814, 1), (ram, 0xdfa814, 1), (ram, 0xdfa814, 1) | inferred |
| 53 | 0x7e4bbc | (unique, 0x100000cc, 1) = phi((unique, 0x10000269, 1), (unique, 0x10000268, 1), (unique, 0x10000269, 1)) | (unique, 0x100000cc, 1) | (unique, 0x10000269, 1), (unique, 0x10000268, 1), (unique, 0x100002... | inferred |
| 54 | 0x7e4bbc | (unique, 0x100000cd, 1) = phi((unique, 0x1000026d, 1), (unique, 0x1000026c, 1), (unique, 0x1000026d, 1)) | (unique, 0x100000cd, 1) | (unique, 0x1000026d, 1), (unique, 0x1000026c, 1), (unique, 0x100002... | inferred |
| 55 | 0x7e4bbc | (unique, 0x100000ce, 8) = phi((ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8)) | (unique, 0x100000ce, 8) | (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8), (ram, 0xdfa7c0, 8) | inferred |
| 56 | 0x7e4bbc | (unique, 0x100000e0, 8) = copy((ram, 0xdfa860, 8)) | (unique, 0x100000e0, 8) | (ram, 0xdfa860, 8) | inferred |
| 57 | 0x7e4bbc | (unique, 0x100000f0, 8) = copy((unique, 0x100000e0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e0, 8) | inferred |
| 58 | 0x7e4bbc | (unique, 0x10000100, 8) = copy((ram, 0xdfa83c, 8)) | (unique, 0x10000100, 8) | (ram, 0xdfa83c, 8) | inferred |
| 59 | 0x7e4bbc | (unique, 0x10000110, 8) = copy((unique, 0x10000100, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000100, 8) | inferred |
| 60 | 0x7e4bbc | (unique, 0x10000120, 4) = copy((ram, 0xdfa844, 4)) | (unique, 0x10000120, 4) | (ram, 0xdfa844, 4) | inferred |
| 61 | 0x7e4bbc | (unique, 0x10000128, 4) = copy((unique, 0x10000120, 4)) | (unique, 0x10000128, 4) | (unique, 0x10000120, 4) | inferred |
| 62 | 0x7e4bbc | (unique, 0x10000130, 8) = copy((ram, 0xdfa830, 8)) | (unique, 0x10000130, 8) | (ram, 0xdfa830, 8) | inferred |
| 63 | 0x7e4bbc | (unique, 0x10000140, 8) = copy((unique, 0x10000130, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000130, 8) | inferred |
| 64 | 0x7e4bbc | (unique, 0x10000150, 4) = copy((ram, 0xdfa868, 4)) | (unique, 0x10000150, 4) | (ram, 0xdfa868, 4) | inferred |
| 65 | 0x7e4bbc | (unique, 0x10000158, 4) = copy((unique, 0x10000150, 4)) | (unique, 0x10000158, 4) | (unique, 0x10000150, 4) | inferred |
| 66 | 0x7e4bbc | (unique, 0x10000160, 4) = copy((ram, 0xdfa838, 4)) | (unique, 0x10000160, 4) | (ram, 0xdfa838, 4) | inferred |
| 67 | 0x7e4bbc | (unique, 0x10000168, 4) = copy((unique, 0x10000160, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000160, 4) | inferred |
| 68 | 0x7e4bbc | (unique, 0x10000170, 1) = copy((ram, 0xdfa86e, 1)) | (unique, 0x10000170, 1) | (ram, 0xdfa86e, 1) | inferred |
| 69 | 0x7e4bbc | (unique, 0x10000172, 1) = copy((unique, 0x10000170, 1)) | (unique, 0x10000172, 1) | (unique, 0x10000170, 1) | inferred |
| 70 | 0x7e4bbc | (unique, 0x10000174, 8) = copy((ram, 0xdfa854, 8)) | (unique, 0x10000174, 8) | (ram, 0xdfa854, 8) | inferred |
| 71 | 0x7e4bbc | (unique, 0x10000184, 8) = copy((unique, 0x10000174, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000174, 8) | inferred |
| 72 | 0x7e4bbc | (unique, 0x10000194, 4) = copy((ram, 0xdfa85c, 4)) | (unique, 0x10000194, 4) | (ram, 0xdfa85c, 4) | inferred |
| 73 | 0x7e4bbc | (unique, 0x1000019c, 4) = copy((unique, 0x10000194, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000194, 4) | inferred |
| 74 | 0x7e4bbc | (unique, 0x100001a5, 1) = copy((ram, 0xdfa86d, 1)) | (unique, 0x100001a5, 1) | (ram, 0xdfa86d, 1) | inferred |
| 75 | 0x7e4c18 | (ram, 0xdfa86c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa86c, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x7e4c1c | if ((unique, 0x10000096, 1)) goto (ram, 0x7e4c3c, 1) |  | (ram, 0x7e4c3c, 1), (unique, 0x10000096, 1) | inferred |
| 77 | 0x7e4c1c | (unique, 0x10000096, 1) = bool_and((unique, 0x10000097, 1), (unique, 0x10000098, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000097, 1), (unique, 0x10000098, 1) | inferred |
| 78 | 0x7e4c1c | (unique, 0x10000097, 1) = bool_negate((unique, 0x100000db, 1)) | (unique, 0x10000097, 1) | (unique, 0x100000db, 1) | inferred |
| 79 | 0x7e4c1c | (unique, 0x10000098, 1) = bool_negate((ram, 0xdfa86d, 1)) | (unique, 0x10000098, 1) | (ram, 0xdfa86d, 1) | inferred |
| 80 | 0x7e4c1c | (unique, 0x100000f8, 8) = copy((ram, 0xdfa854, 8)) | (unique, 0x100000f8, 8) | (ram, 0xdfa854, 8) | inferred |
| 81 | 0x7e4c1c | (unique, 0x10000118, 8) = copy((ram, 0xdfa830, 8)) | (unique, 0x10000118, 8) | (ram, 0xdfa830, 8) | inferred |
| 82 | 0x7e4c1c | (unique, 0x1000012c, 4) = copy((ram, 0xdfa838, 4)) | (unique, 0x1000012c, 4) | (ram, 0xdfa838, 4) | inferred |
| 83 | 0x7e4c1c | (unique, 0x10000148, 8) = copy((ram, 0xdfa824, 8)) | (unique, 0x10000148, 8) | (ram, 0xdfa824, 8) | inferred |
| 84 | 0x7e4c1c | (unique, 0x1000015c, 4) = copy((ram, 0xdfa85c, 4)) | (unique, 0x1000015c, 4) | (ram, 0xdfa85c, 4) | inferred |
| 85 | 0x7e4c1c | (unique, 0x1000016c, 4) = copy((ram, 0xdfa82c, 4)) | (unique, 0x1000016c, 4) | (ram, 0xdfa82c, 4) | inferred |
| 86 | 0x7e4c1c | (unique, 0x10000173, 1) = copy((ram, 0xdfa86d, 1)) | (unique, 0x10000173, 1) | (ram, 0xdfa86d, 1) | inferred |
| 87 | 0x7e4c1c | (unique, 0x1000018c, 8) = copy((ram, 0xdfa848, 8)) | (unique, 0x1000018c, 8) | (ram, 0xdfa848, 8) | inferred |
| 88 | 0x7e4c1c | (unique, 0x100001a0, 4) = copy((ram, 0xdfa850, 4)) | (unique, 0x100001a0, 4) | (ram, 0xdfa850, 4) | inferred |
| 89 | 0x7e4c1c | (unique, 0x100001a6, 1) = copy((unique, 0x100000db, 1)) | (unique, 0x100001a6, 1) | (unique, 0x100000db, 1) | inferred |
| 90 | 0x7e4c20 | (ram, 0xdfa818, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa818, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x7e4c28 | (unique, 0x1000001e, 1) = int_notequal((ram, 0xdfa870, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 1) | (ram, 0xdfa870, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7e4c28 | if ((unique, 0x1000001e, 1)) goto (ram, 0x7e4c44, 1) |  | (ram, 0x7e4c44, 1), (unique, 0x1000001e, 1) | inferred |
| 93 | 0x7e4c28 | (unique, 0x1000001f, 8) = phi((unique, 0x100000f8, 8), (unique, 0x100000f0, 8), (unique, 0x100000f8, 8)) | (unique, 0x1000001f, 8) | (unique, 0x100000f8, 8), (unique, 0x100000f0, 8), (unique, 0x100000... | inferred |
| 94 | 0x7e4c28 | (unique, 0x10000027, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000110, 8), (unique, 0x10000118, 8)) | (unique, 0x10000027, 8) | (unique, 0x10000118, 8), (unique, 0x10000110, 8), (unique, 0x100001... | inferred |
| 95 | 0x7e4c28 | (unique, 0x1000002f, 4) = phi((unique, 0x1000012c, 4), (unique, 0x10000128, 4), (unique, 0x1000012c, 4)) | (unique, 0x1000002f, 4) | (unique, 0x1000012c, 4), (unique, 0x10000128, 4), (unique, 0x100001... | inferred |
| 96 | 0x7e4c28 | (unique, 0x10000033, 8) = phi((unique, 0x10000148, 8), (unique, 0x10000140, 8), (unique, 0x10000148, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000148, 8), (unique, 0x10000140, 8), (unique, 0x100001... | inferred |
| 97 | 0x7e4c28 | (unique, 0x1000003b, 4) = phi((unique, 0x1000015c, 4), (unique, 0x10000158, 4), (unique, 0x1000015c, 4)) | (unique, 0x1000003b, 4) | (unique, 0x1000015c, 4), (unique, 0x10000158, 4), (unique, 0x100001... | inferred |
| 98 | 0x7e4c28 | (unique, 0x1000003f, 4) = phi((unique, 0x1000016c, 4), (unique, 0x10000168, 4), (unique, 0x1000016c, 4)) | (unique, 0x1000003f, 4) | (unique, 0x1000016c, 4), (unique, 0x10000168, 4), (unique, 0x100001... | inferred |
| 99 | 0x7e4c28 | (unique, 0x10000043, 1) = phi((unique, 0x10000173, 1), (unique, 0x10000172, 1), (unique, 0x10000173, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000173, 1), (unique, 0x10000172, 1), (unique, 0x100001... | inferred |
| 100 | 0x7e4c28 | (unique, 0x10000044, 8) = phi((unique, 0x1000018c, 8), (unique, 0x10000184, 8), (unique, 0x1000018c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000018c, 8), (unique, 0x10000184, 8), (unique, 0x100001... | inferred |
| 101 | 0x7e4c28 | (unique, 0x1000004c, 4) = phi((unique, 0x100001a0, 4), (unique, 0x1000019c, 4), (unique, 0x100001a0, 4)) | (unique, 0x1000004c, 4) | (unique, 0x100001a0, 4), (unique, 0x1000019c, 4), (unique, 0x100001... | inferred |
| 102 | 0x7e4c28 | (unique, 0x10000050, 1) = phi((unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (unique, 0x100001a6, 1)) | (unique, 0x10000050, 1) | (unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (unique, 0x100001... | inferred |
| 103 | 0x7e4c28 | (unique, 0x10000051, 1) = phi((ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1)) | (unique, 0x10000051, 1) | (ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1), (ram, 0xdfa86c, 1) | inferred |
| 104 | 0x7e4c28 | (unique, 0x10000052, 8) = phi((ram, 0xdfa818, 8), (ram, 0xdfa818, 8), (ram, 0xdfa818, 8)) | (unique, 0x10000052, 8) | (ram, 0xdfa818, 8), (ram, 0xdfa818, 8), (ram, 0xdfa818, 8) | inferred |
| 105 | 0x7e4c30 | (ram, 0xdfa7c0, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa7c0, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x7e4c54 | (ram, 0xdfa8b8, 8) = copy((ram, 0xdfa8ac, 8)) | (ram, 0xdfa8b8, 8) | (ram, 0xdfa8ac, 8) | inferred |
| 107 | 0x7e4c5c | (ram, 0xdfa894, 8) = copy((ram, 0xdfa888, 8)) | (ram, 0xdfa894, 8) | (ram, 0xdfa888, 8) | inferred |
| 108 | 0x7e4c64 | (ram, 0xdfa89c, 4) = copy((ram, 0xdfa890, 4)) | (ram, 0xdfa89c, 4) | (ram, 0xdfa890, 4) | inferred |
| 109 | 0x7e4c6c | (ram, 0xdfa888, 8) = copy((ram, 0xdfa87c, 8)) | (ram, 0xdfa888, 8) | (ram, 0xdfa87c, 8) | inferred |
| 110 | 0x7e4c74 | (ram, 0xdfa8c0, 4) = copy((ram, 0xdfa8b4, 4)) | (ram, 0xdfa8c0, 4) | (ram, 0xdfa8b4, 4) | inferred |
| 111 | 0x7e4c7c | (ram, 0xdfa890, 4) = copy((ram, 0xdfa884, 4)) | (ram, 0xdfa890, 4) | (ram, 0xdfa884, 4) | inferred |
| 112 | 0x7e4c84 | (ram, 0xdfa8c6, 1) = copy((ram, 0xdfa8c5, 1)) | (ram, 0xdfa8c6, 1) | (ram, 0xdfa8c5, 1) | inferred |
| 113 | 0x7e4c90 | (ram, 0xdfa8ac, 8) = copy((ram, 0xdfa8a0, 8)) | (ram, 0xdfa8ac, 8) | (ram, 0xdfa8a0, 8) | inferred |
| 114 | 0x7e4c94 | (ram, 0xdfa8b4, 4) = copy((ram, 0xdfa8a8, 4)) | (ram, 0xdfa8b4, 4) | (ram, 0xdfa8a8, 4) | inferred |
| 115 | 0x7e4c98 | (ram, 0xdfa8c5, 1) = copy((ram, 0xdfa8c4, 1)) | (ram, 0xdfa8c5, 1) | (ram, 0xdfa8c4, 1) | inferred |
| 116 | 0x7e4c9c | (ram, 0xdfa8c4, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa8c4, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x7e4ca0 | if ((unique, 0x10000018, 1)) goto (ram, 0x7e4d20, 1) |  | (ram, 0x7e4d20, 1), (unique, 0x10000018, 1) | inferred |
| 118 | 0x7e4ca0 | (unique, 0x10000018, 1) = bool_and((unique, 0x10000019, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | inferred |
| 119 | 0x7e4ca0 | (unique, 0x10000019, 1) = bool_negate((unique, 0x100000dc, 1)) | (unique, 0x10000019, 1) | (unique, 0x100000dc, 1) | inferred |
| 120 | 0x7e4ca0 | (unique, 0x1000001a, 1) = bool_negate((unique, 0x100000dd, 1)) | (unique, 0x1000001a, 1) | (unique, 0x100000dd, 1) | inferred |
| 121 | 0x7e4cbc | (ram, 0xdfa8f4, 4) = copy((ram, 0xdfa8e8, 4)) | (ram, 0xdfa8f4, 4) | (ram, 0xdfa8e8, 4) | inferred |
| 122 | 0x7e4cc0 | (ram, 0xdfa8ec, 8) = copy((ram, 0xdfa8e0, 8)) | (ram, 0xdfa8ec, 8) | (ram, 0xdfa8e0, 8) | inferred |
| 123 | 0x7e4cd0 | (ram, 0xdfa910, 8) = copy((ram, 0xdfa904, 8)) | (ram, 0xdfa910, 8) | (ram, 0xdfa904, 8) | inferred |
| 124 | 0x7e4cd8 | (ram, 0xdfa918, 4) = copy((ram, 0xdfa90c, 4)) | (ram, 0xdfa918, 4) | (ram, 0xdfa90c, 4) | inferred |
| 125 | 0x7e4ce0 | (ram, 0xdfa91e, 1) = copy((ram, 0xdfa91d, 1)) | (ram, 0xdfa91e, 1) | (ram, 0xdfa91d, 1) | inferred |
| 126 | 0x7e4ce4 | (ram, 0xdfa8e8, 4) = copy((ram, 0xdfa8dc, 4)) | (ram, 0xdfa8e8, 4) | (ram, 0xdfa8dc, 4) | inferred |
| 127 | 0x7e4cf0 | (ram, 0xdfa8e0, 8) = copy((ram, 0xdfa8d4, 8)) | (ram, 0xdfa8e0, 8) | (ram, 0xdfa8d4, 8) | inferred |
| 128 | 0x7e4cf4 | (ram, 0xdfa904, 8) = copy((ram, 0xdfa8f8, 8)) | (ram, 0xdfa904, 8) | (ram, 0xdfa8f8, 8) | inferred |
| 129 | 0x7e4d00 | (ram, 0xdfa91c, 1) = copy((const, 0x0, 1)) | (ram, 0xdfa91c, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x7e4d04 | (ram, 0xdfa90c, 4) = copy((ram, 0xdfa900, 4)) | (ram, 0xdfa90c, 4) | (ram, 0xdfa900, 4) | inferred |
| 131 | 0x7e4d10 | (ram, 0xdfa91d, 1) = copy((unique, 0x100000de, 1)) | (ram, 0xdfa91d, 1) | (unique, 0x100000de, 1) | inferred |
| 132 | 0x7e4d14 | if ((unique, 0x10000012, 1)) goto (ram, 0x7e4d2c, 1) |  | (ram, 0x7e4d2c, 1), (unique, 0x10000012, 1) | inferred |
| 133 | 0x7e4d14 | (unique, 0x1000000a, 1) = bool_negate((unique, 0x100000de, 1)) | (unique, 0x1000000a, 1) | (unique, 0x100000de, 1) | inferred |
| 134 | 0x7e4d14 | (unique, 0x1000000b, 1) = bool_negate((unique, 0x100000df, 1)) | (unique, 0x1000000b, 1) | (unique, 0x100000df, 1) | inferred |
| 135 | 0x7e4d14 | (unique, 0x10000012, 1) = bool_and((unique, 0x1000000a, 1), (unique, 0x1000000b, 1)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | inferred |
| 136 | 0x7e4d18 | (ram, 0xdfa8c8, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa8c8, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x7e4d1c | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x7e4d1c | (ram, 0xdfa7c0, 8) = copy((unique, 0x100000ce, 8)) | (ram, 0xdfa7c0, 8) | (unique, 0x100000ce, 8) | inferred |
| 139 | 0x7e4d1c | (ram, 0xdfa7cc, 8) = copy((ram, 0xdfa7cc, 8)) | (ram, 0xdfa7cc, 8) | (ram, 0xdfa7cc, 8) | inferred |
| 140 | 0x7e4d1c | (ram, 0xdfa7d4, 4) = copy((ram, 0xdfa7d4, 4)) | (ram, 0xdfa7d4, 4) | (ram, 0xdfa7d4, 4) | inferred |
| 141 | 0x7e4d1c | (ram, 0xdfa7e0, 4) = copy((unique, 0x100000a3, 4)) | (ram, 0xdfa7e0, 4) | (unique, 0x100000a3, 4) | inferred |
| 142 | 0x7e4d1c | (ram, 0xdfa7ec, 4) = copy((unique, 0x100000af, 4)) | (ram, 0xdfa7ec, 4) | (unique, 0x100000af, 4) | inferred |
| 143 | 0x7e4d1c | (ram, 0xdfa7f0, 8) = copy((ram, 0xdfa7f0, 8)) | (ram, 0xdfa7f0, 8) | (ram, 0xdfa7f0, 8) | inferred |
| 144 | 0x7e4d1c | (ram, 0xdfa7f8, 4) = copy((ram, 0xdfa7f8, 4)) | (ram, 0xdfa7f8, 4) | (ram, 0xdfa7f8, 4) | inferred |
| 145 | 0x7e4d1c | (ram, 0xdfa804, 4) = copy((unique, 0x100000bb, 4)) | (ram, 0xdfa804, 4) | (unique, 0x100000bb, 4) | inferred |
| 146 | 0x7e4d1c | (ram, 0xdfa810, 4) = copy((unique, 0x100000c7, 4)) | (ram, 0xdfa810, 4) | (unique, 0x100000c7, 4) | inferred |
| 147 | 0x7e4d1c | (ram, 0xdfa814, 1) = copy((unique, 0x100000cb, 1)) | (ram, 0xdfa814, 1) | (unique, 0x100000cb, 1) | inferred |
| 148 | 0x7e4d1c | (ram, 0xdfa815, 1) = copy((unique, 0x1000026e, 1)) | (ram, 0xdfa815, 1) | (unique, 0x1000026e, 1) | inferred |
| 149 | 0x7e4d1c | (ram, 0xdfa816, 1) = copy((unique, 0x100000cd, 1)) | (ram, 0xdfa816, 1) | (unique, 0x100000cd, 1) | inferred |
| 150 | 0x7e4d1c | (ram, 0xdfa818, 8) = copy((unique, 0x10000052, 8)) | (ram, 0xdfa818, 8) | (unique, 0x10000052, 8) | inferred |
| 151 | 0x7e4d1c | (ram, 0xdfa824, 8) = copy((ram, 0xdfa824, 8)) | (ram, 0xdfa824, 8) | (ram, 0xdfa824, 8) | inferred |
| 152 | 0x7e4d1c | (ram, 0xdfa82c, 4) = copy((ram, 0xdfa82c, 4)) | (ram, 0xdfa82c, 4) | (ram, 0xdfa82c, 4) | inferred |
| 153 | 0x7e4d1c | (ram, 0xdfa838, 4) = copy((unique, 0x1000003f, 4)) | (ram, 0xdfa838, 4) | (unique, 0x1000003f, 4) | inferred |
| 154 | 0x7e4d1c | (ram, 0xdfa844, 4) = copy((unique, 0x1000002f, 4)) | (ram, 0xdfa844, 4) | (unique, 0x1000002f, 4) | inferred |
| 155 | 0x7e4d1c | (ram, 0xdfa848, 8) = copy((ram, 0xdfa848, 8)) | (ram, 0xdfa848, 8) | (ram, 0xdfa848, 8) | inferred |
| 156 | 0x7e4d1c | (ram, 0xdfa850, 4) = copy((ram, 0xdfa850, 4)) | (ram, 0xdfa850, 4) | (ram, 0xdfa850, 4) | inferred |
| 157 | 0x7e4d1c | (ram, 0xdfa85c, 4) = copy((unique, 0x1000004c, 4)) | (ram, 0xdfa85c, 4) | (unique, 0x1000004c, 4) | inferred |
| 158 | 0x7e4d1c | (ram, 0xdfa868, 4) = copy((unique, 0x1000003b, 4)) | (ram, 0xdfa868, 4) | (unique, 0x1000003b, 4) | inferred |
| 159 | 0x7e4d1c | (ram, 0xdfa86c, 1) = copy((unique, 0x10000051, 1)) | (ram, 0xdfa86c, 1) | (unique, 0x10000051, 1) | inferred |
| 160 | 0x7e4d1c | (ram, 0xdfa86d, 1) = copy((unique, 0x1000026f, 1)) | (ram, 0xdfa86d, 1) | (unique, 0x1000026f, 1) | inferred |
| 161 | 0x7e4d1c | (ram, 0xdfa86e, 1) = copy((unique, 0x10000043, 1)) | (ram, 0xdfa86e, 1) | (unique, 0x10000043, 1) | inferred |
| 162 | 0x7e4d1c | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 163 | 0x7e4d1c | (ram, 0xdfa87c, 8) = copy((ram, 0xdfa87c, 8)) | (ram, 0xdfa87c, 8) | (ram, 0xdfa87c, 8) | inferred |
| 164 | 0x7e4d1c | (ram, 0xdfa884, 4) = copy((ram, 0xdfa884, 4)) | (ram, 0xdfa884, 4) | (ram, 0xdfa884, 4) | inferred |
| 165 | 0x7e4d1c | (ram, 0xdfa888, 8) = copy((ram, 0xdfa888, 8)) | (ram, 0xdfa888, 8) | (ram, 0xdfa888, 8) | inferred |
| 166 | 0x7e4d1c | (ram, 0xdfa890, 4) = copy((ram, 0xdfa890, 4)) | (ram, 0xdfa890, 4) | (ram, 0xdfa890, 4) | inferred |
| 167 | 0x7e4d1c | (ram, 0xdfa894, 8) = copy((ram, 0xdfa894, 8)) | (ram, 0xdfa894, 8) | (ram, 0xdfa894, 8) | inferred |
| 168 | 0x7e4d1c | (ram, 0xdfa89c, 4) = copy((ram, 0xdfa89c, 4)) | (ram, 0xdfa89c, 4) | (ram, 0xdfa89c, 4) | inferred |
| 169 | 0x7e4d1c | (ram, 0xdfa8a0, 8) = copy((ram, 0xdfa8a0, 8)) | (ram, 0xdfa8a0, 8) | (ram, 0xdfa8a0, 8) | inferred |
| 170 | 0x7e4d1c | (ram, 0xdfa8a8, 4) = copy((ram, 0xdfa8a8, 4)) | (ram, 0xdfa8a8, 4) | (ram, 0xdfa8a8, 4) | inferred |
| 171 | 0x7e4d1c | (ram, 0xdfa8ac, 8) = copy((ram, 0xdfa8ac, 8)) | (ram, 0xdfa8ac, 8) | (ram, 0xdfa8ac, 8) | inferred |
| 172 | 0x7e4d1c | (ram, 0xdfa8b4, 4) = copy((ram, 0xdfa8b4, 4)) | (ram, 0xdfa8b4, 4) | (ram, 0xdfa8b4, 4) | inferred |
| 173 | 0x7e4d1c | (ram, 0xdfa8b8, 8) = copy((ram, 0xdfa8b8, 8)) | (ram, 0xdfa8b8, 8) | (ram, 0xdfa8b8, 8) | inferred |
| 174 | 0x7e4d1c | (ram, 0xdfa8c0, 4) = copy((ram, 0xdfa8c0, 4)) | (ram, 0xdfa8c0, 4) | (ram, 0xdfa8c0, 4) | inferred |
| 175 | 0x7e4d1c | (ram, 0xdfa8c4, 1) = copy((ram, 0xdfa8c4, 1)) | (ram, 0xdfa8c4, 1) | (ram, 0xdfa8c4, 1) | inferred |
| 176 | 0x7e4d1c | (ram, 0xdfa8c5, 1) = copy((ram, 0xdfa8c5, 1)) | (ram, 0xdfa8c5, 1) | (ram, 0xdfa8c5, 1) | inferred |
| 177 | 0x7e4d1c | (ram, 0xdfa8c6, 1) = copy((ram, 0xdfa8c6, 1)) | (ram, 0xdfa8c6, 1) | (ram, 0xdfa8c6, 1) | inferred |
| 178 | 0x7e4d1c | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 179 | 0x7e4d1c | (ram, 0xdfa8d4, 8) = copy((ram, 0xdfa8d4, 8)) | (ram, 0xdfa8d4, 8) | (ram, 0xdfa8d4, 8) | inferred |
| 180 | 0x7e4d1c | (ram, 0xdfa8dc, 4) = copy((ram, 0xdfa8dc, 4)) | (ram, 0xdfa8dc, 4) | (ram, 0xdfa8dc, 4) | inferred |
| 181 | 0x7e4d1c | (ram, 0xdfa8e0, 8) = copy((ram, 0xdfa8e0, 8)) | (ram, 0xdfa8e0, 8) | (ram, 0xdfa8e0, 8) | inferred |
| 182 | 0x7e4d1c | (ram, 0xdfa8e8, 4) = copy((ram, 0xdfa8e8, 4)) | (ram, 0xdfa8e8, 4) | (ram, 0xdfa8e8, 4) | inferred |
| 183 | 0x7e4d1c | (ram, 0xdfa8ec, 8) = copy((ram, 0xdfa8ec, 8)) | (ram, 0xdfa8ec, 8) | (ram, 0xdfa8ec, 8) | inferred |
| 184 | 0x7e4d1c | (ram, 0xdfa8f4, 4) = copy((ram, 0xdfa8f4, 4)) | (ram, 0xdfa8f4, 4) | (ram, 0xdfa8f4, 4) | inferred |
| 185 | 0x7e4d1c | (ram, 0xdfa8f8, 8) = copy((ram, 0xdfa8f8, 8)) | (ram, 0xdfa8f8, 8) | (ram, 0xdfa8f8, 8) | inferred |
| 186 | 0x7e4d1c | (ram, 0xdfa900, 4) = copy((ram, 0xdfa900, 4)) | (ram, 0xdfa900, 4) | (ram, 0xdfa900, 4) | inferred |
| 187 | 0x7e4d1c | (ram, 0xdfa904, 8) = copy((ram, 0xdfa904, 8)) | (ram, 0xdfa904, 8) | (ram, 0xdfa904, 8) | inferred |
| 188 | 0x7e4d1c | (ram, 0xdfa90c, 4) = copy((ram, 0xdfa90c, 4)) | (ram, 0xdfa90c, 4) | (ram, 0xdfa90c, 4) | inferred |
| 189 | 0x7e4d1c | (ram, 0xdfa910, 8) = copy((ram, 0xdfa910, 8)) | (ram, 0xdfa910, 8) | (ram, 0xdfa910, 8) | inferred |
| 190 | 0x7e4d1c | (ram, 0xdfa918, 4) = copy((ram, 0xdfa918, 4)) | (ram, 0xdfa918, 4) | (ram, 0xdfa918, 4) | inferred |
| 191 | 0x7e4d1c | (ram, 0xdfa91c, 1) = copy((ram, 0xdfa91c, 1)) | (ram, 0xdfa91c, 1) | (ram, 0xdfa91c, 1) | inferred |
| 192 | 0x7e4d1c | (ram, 0xdfa91d, 1) = copy((ram, 0xdfa91d, 1)) | (ram, 0xdfa91d, 1) | (ram, 0xdfa91d, 1) | inferred |
| 193 | 0x7e4d1c | (ram, 0xdfa91e, 1) = copy((ram, 0xdfa91e, 1)) | (ram, 0xdfa91e, 1) | (ram, 0xdfa91e, 1) | inferred |
| 194 | 0x7e4d1c | (unique, 0x1000009b, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000009b, 8), (const, 0x0, 4) | inferred |
| 195 | 0x7e4d1c | (unique, 0x1000009f, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x4, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000009b, 8), (const, 0x4, 4) | inferred |
| 196 | 0x7e4d1c | (ram, 0xdfa7d8, 4) = copy((unique, 0x1000009b, 4)) | (ram, 0xdfa7d8, 4) | (unique, 0x1000009b, 4) | inferred |
| 197 | 0x7e4d1c | (ram, 0xdfa7dc, 4) = copy((unique, 0x1000009f, 4)) | (ram, 0xdfa7dc, 4) | (unique, 0x1000009f, 4) | inferred |
| 198 | 0x7e4d1c | (unique, 0x100000a7, 4) = subpiece((unique, 0x100000a7, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 4) | (unique, 0x100000a7, 8), (const, 0x0, 4) | inferred |
| 199 | 0x7e4d1c | (unique, 0x100000ab, 4) = subpiece((unique, 0x100000a7, 8), (const, 0x4, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000a7, 8), (const, 0x4, 4) | inferred |
| 200 | 0x7e4d1c | (ram, 0xdfa7e4, 4) = copy((unique, 0x100000a7, 4)) | (ram, 0xdfa7e4, 4) | (unique, 0x100000a7, 4) | inferred |
| 201 | 0x7e4d1c | (ram, 0xdfa7e8, 4) = copy((unique, 0x100000ab, 4)) | (ram, 0xdfa7e8, 4) | (unique, 0x100000ab, 4) | inferred |
| 202 | 0x7e4d1c | (unique, 0x100000b3, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x0, 4)) | (unique, 0x100000b3, 4) | (unique, 0x100000b3, 8), (const, 0x0, 4) | inferred |
| 203 | 0x7e4d1c | (unique, 0x100000b7, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x4, 4)) | (unique, 0x100000b7, 4) | (unique, 0x100000b3, 8), (const, 0x4, 4) | inferred |
| 204 | 0x7e4d1c | (ram, 0xdfa7fc, 4) = copy((unique, 0x100000b3, 4)) | (ram, 0xdfa7fc, 4) | (unique, 0x100000b3, 4) | inferred |
| 205 | 0x7e4d1c | (ram, 0xdfa800, 4) = copy((unique, 0x100000b7, 4)) | (ram, 0xdfa800, 4) | (unique, 0x100000b7, 4) | inferred |
| 206 | 0x7e4d1c | (unique, 0x100000bf, 4) = subpiece((unique, 0x100000bf, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 4) | (unique, 0x100000bf, 8), (const, 0x0, 4) | inferred |
| 207 | 0x7e4d1c | (unique, 0x100000c3, 4) = subpiece((unique, 0x100000bf, 8), (const, 0x4, 4)) | (unique, 0x100000c3, 4) | (unique, 0x100000bf, 8), (const, 0x4, 4) | inferred |
| 208 | 0x7e4d1c | (ram, 0xdfa808, 4) = copy((unique, 0x100000bf, 4)) | (ram, 0xdfa808, 4) | (unique, 0x100000bf, 4) | inferred |
| 209 | 0x7e4d1c | (ram, 0xdfa80c, 4) = copy((unique, 0x100000c3, 4)) | (ram, 0xdfa80c, 4) | (unique, 0x100000c3, 4) | inferred |
| 210 | 0x7e4d1c | (unique, 0x10000033, 4) = subpiece((unique, 0x10000033, 8), (const, 0x0, 4)) | (unique, 0x10000033, 4) | (unique, 0x10000033, 8), (const, 0x0, 4) | inferred |
| 211 | 0x7e4d1c | (unique, 0x10000037, 4) = subpiece((unique, 0x10000033, 8), (const, 0x4, 4)) | (unique, 0x10000037, 4) | (unique, 0x10000033, 8), (const, 0x4, 4) | inferred |
| 212 | 0x7e4d1c | (ram, 0xdfa830, 4) = copy((unique, 0x10000033, 4)) | (ram, 0xdfa830, 4) | (unique, 0x10000033, 4) | inferred |
| 213 | 0x7e4d1c | (ram, 0xdfa834, 4) = copy((unique, 0x10000037, 4)) | (ram, 0xdfa834, 4) | (unique, 0x10000037, 4) | inferred |
| 214 | 0x7e4d1c | (unique, 0x10000027, 4) = subpiece((unique, 0x10000027, 8), (const, 0x0, 4)) | (unique, 0x10000027, 4) | (unique, 0x10000027, 8), (const, 0x0, 4) | inferred |
| 215 | 0x7e4d1c | (unique, 0x1000002b, 4) = subpiece((unique, 0x10000027, 8), (const, 0x4, 4)) | (unique, 0x1000002b, 4) | (unique, 0x10000027, 8), (const, 0x4, 4) | inferred |
| 216 | 0x7e4d1c | (ram, 0xdfa83c, 4) = copy((unique, 0x10000027, 4)) | (ram, 0xdfa83c, 4) | (unique, 0x10000027, 4) | inferred |
| 217 | 0x7e4d1c | (ram, 0xdfa840, 4) = copy((unique, 0x1000002b, 4)) | (ram, 0xdfa840, 4) | (unique, 0x1000002b, 4) | inferred |
| 218 | 0x7e4d1c | (unique, 0x10000044, 4) = subpiece((unique, 0x10000044, 8), (const, 0x0, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000044, 8), (const, 0x0, 4) | inferred |
| 219 | 0x7e4d1c | (unique, 0x10000048, 4) = subpiece((unique, 0x10000044, 8), (const, 0x4, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 8), (const, 0x4, 4) | inferred |
| 220 | 0x7e4d1c | (ram, 0xdfa854, 4) = copy((unique, 0x10000044, 4)) | (ram, 0xdfa854, 4) | (unique, 0x10000044, 4) | inferred |
| 221 | 0x7e4d1c | (ram, 0xdfa858, 4) = copy((unique, 0x10000048, 4)) | (ram, 0xdfa858, 4) | (unique, 0x10000048, 4) | inferred |
| 222 | 0x7e4d1c | (unique, 0x1000001f, 4) = subpiece((unique, 0x1000001f, 8), (const, 0x0, 4)) | (unique, 0x1000001f, 4) | (unique, 0x1000001f, 8), (const, 0x0, 4) | inferred |
| 223 | 0x7e4d1c | (unique, 0x10000023, 4) = subpiece((unique, 0x1000001f, 8), (const, 0x4, 4)) | (unique, 0x10000023, 4) | (unique, 0x1000001f, 8), (const, 0x4, 4) | inferred |
| 224 | 0x7e4d1c | (ram, 0xdfa860, 4) = copy((unique, 0x1000001f, 4)) | (ram, 0xdfa860, 4) | (unique, 0x1000001f, 4) | inferred |
| 225 | 0x7e4d1c | (ram, 0xdfa864, 4) = copy((unique, 0x10000023, 4)) | (ram, 0xdfa864, 4) | (unique, 0x10000023, 4) | inferred |
| 226 | 0x7e4d1c | (unique, 0x1000026e, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x1000026e, 1) | (unique, 0x100000cc, 1) | inferred |
| 227 | 0x7e4d1c | (unique, 0x1000026f, 1) = cast((unique, 0x10000050, 1)) | (unique, 0x1000026f, 1) | (unique, 0x10000050, 1) | inferred |
| 228 | 0x7e4d20 | (ram, 0xdfa870, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa870, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x7e4d28 | (unique, 0x10000016, 1) = int_notequal((ram, 0xdfa8c8, 8), (const, 0x0, 8)) | (unique, 0x10000016, 1) | (ram, 0xdfa8c8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7e4d28 | if ((unique, 0x10000016, 1)) goto (ram, 0x7e4cac, 1) |  | (ram, 0x7e4cac, 1), (unique, 0x10000016, 1) | inferred |
| 231 | 0x7e4d28 | (ram, 0xdfa870, 8) = phi((ram, 0xdfa870, 8), (ram, 0xdfa870, 8), (ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8), (ram, 0xdfa870, 8), (ram, 0xdfa870, 8) | inferred |
| 232 | 0x7e4d28 | (ram, 0xdfa888, 8) = phi((ram, 0xdfa888, 8), (ram, 0xdfa888, 8), (ram, 0xdfa888, 8)) | (ram, 0xdfa888, 8) | (ram, 0xdfa888, 8), (ram, 0xdfa888, 8), (ram, 0xdfa888, 8) | inferred |
| 233 | 0x7e4d28 | (ram, 0xdfa890, 4) = phi((ram, 0xdfa890, 4), (ram, 0xdfa890, 4), (ram, 0xdfa890, 4)) | (ram, 0xdfa890, 4) | (ram, 0xdfa890, 4), (ram, 0xdfa890, 4), (ram, 0xdfa890, 4) | inferred |
| 234 | 0x7e4d28 | (ram, 0xdfa894, 8) = phi((ram, 0xdfa894, 8), (ram, 0xdfa894, 8), (ram, 0xdfa894, 8)) | (ram, 0xdfa894, 8) | (ram, 0xdfa894, 8), (ram, 0xdfa894, 8), (ram, 0xdfa894, 8) | inferred |
| 235 | 0x7e4d28 | (ram, 0xdfa89c, 4) = phi((ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4)) | (ram, 0xdfa89c, 4) | (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4), (ram, 0xdfa89c, 4) | inferred |
| 236 | 0x7e4d28 | (ram, 0xdfa8ac, 8) = phi((ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8)) | (ram, 0xdfa8ac, 8) | (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8), (ram, 0xdfa8ac, 8) | inferred |
| 237 | 0x7e4d28 | (ram, 0xdfa8b4, 4) = phi((ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4)) | (ram, 0xdfa8b4, 4) | (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4), (ram, 0xdfa8b4, 4) | inferred |
| 238 | 0x7e4d28 | (ram, 0xdfa8b8, 8) = phi((ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8)) | (ram, 0xdfa8b8, 8) | (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8), (ram, 0xdfa8b8, 8) | inferred |
| 239 | 0x7e4d28 | (ram, 0xdfa8c0, 4) = phi((ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4)) | (ram, 0xdfa8c0, 4) | (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4), (ram, 0xdfa8c0, 4) | inferred |
| 240 | 0x7e4d28 | (ram, 0xdfa8c4, 1) = phi((ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1)) | (ram, 0xdfa8c4, 1) | (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1), (ram, 0xdfa8c4, 1) | inferred |
| 241 | 0x7e4d28 | (ram, 0xdfa8c5, 1) = phi((ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1)) | (ram, 0xdfa8c5, 1) | (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1), (ram, 0xdfa8c5, 1) | inferred |
| 242 | 0x7e4d28 | (ram, 0xdfa8c6, 1) = phi((ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1)) | (ram, 0xdfa8c6, 1) | (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1), (ram, 0xdfa8c6, 1) | inferred |
| 243 | 0x7e4d2c | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x7e4d2c | (ram, 0xdfa7c0, 8) = copy((unique, 0x100000ce, 8)) | (ram, 0xdfa7c0, 8) | (unique, 0x100000ce, 8) | inferred |
| 245 | 0x7e4d2c | (ram, 0xdfa7cc, 8) = copy((ram, 0xdfa7cc, 8)) | (ram, 0xdfa7cc, 8) | (ram, 0xdfa7cc, 8) | inferred |
| 246 | 0x7e4d2c | (ram, 0xdfa7d4, 4) = copy((ram, 0xdfa7d4, 4)) | (ram, 0xdfa7d4, 4) | (ram, 0xdfa7d4, 4) | inferred |
| 247 | 0x7e4d2c | (ram, 0xdfa7e0, 4) = copy((unique, 0x100000a3, 4)) | (ram, 0xdfa7e0, 4) | (unique, 0x100000a3, 4) | inferred |
| 248 | 0x7e4d2c | (ram, 0xdfa7ec, 4) = copy((unique, 0x100000af, 4)) | (ram, 0xdfa7ec, 4) | (unique, 0x100000af, 4) | inferred |
| 249 | 0x7e4d2c | (ram, 0xdfa7f0, 8) = copy((ram, 0xdfa7f0, 8)) | (ram, 0xdfa7f0, 8) | (ram, 0xdfa7f0, 8) | inferred |
| 250 | 0x7e4d2c | (ram, 0xdfa7f8, 4) = copy((ram, 0xdfa7f8, 4)) | (ram, 0xdfa7f8, 4) | (ram, 0xdfa7f8, 4) | inferred |
| 251 | 0x7e4d2c | (ram, 0xdfa804, 4) = copy((unique, 0x100000bb, 4)) | (ram, 0xdfa804, 4) | (unique, 0x100000bb, 4) | inferred |
| 252 | 0x7e4d2c | (ram, 0xdfa810, 4) = copy((unique, 0x100000c7, 4)) | (ram, 0xdfa810, 4) | (unique, 0x100000c7, 4) | inferred |
| 253 | 0x7e4d2c | (ram, 0xdfa814, 1) = copy((unique, 0x100000cb, 1)) | (ram, 0xdfa814, 1) | (unique, 0x100000cb, 1) | inferred |
| 254 | 0x7e4d2c | (ram, 0xdfa815, 1) = copy((unique, 0x10000270, 1)) | (ram, 0xdfa815, 1) | (unique, 0x10000270, 1) | inferred |
| 255 | 0x7e4d2c | (ram, 0xdfa816, 1) = copy((unique, 0x100000cd, 1)) | (ram, 0xdfa816, 1) | (unique, 0x100000cd, 1) | inferred |
| 256 | 0x7e4d2c | (ram, 0xdfa818, 8) = copy((unique, 0x10000052, 8)) | (ram, 0xdfa818, 8) | (unique, 0x10000052, 8) | inferred |
| 257 | 0x7e4d2c | (ram, 0xdfa824, 8) = copy((ram, 0xdfa824, 8)) | (ram, 0xdfa824, 8) | (ram, 0xdfa824, 8) | inferred |
| 258 | 0x7e4d2c | (ram, 0xdfa82c, 4) = copy((ram, 0xdfa82c, 4)) | (ram, 0xdfa82c, 4) | (ram, 0xdfa82c, 4) | inferred |
| 259 | 0x7e4d2c | (ram, 0xdfa838, 4) = copy((unique, 0x1000003f, 4)) | (ram, 0xdfa838, 4) | (unique, 0x1000003f, 4) | inferred |
| 260 | 0x7e4d2c | (ram, 0xdfa844, 4) = copy((unique, 0x1000002f, 4)) | (ram, 0xdfa844, 4) | (unique, 0x1000002f, 4) | inferred |
| 261 | 0x7e4d2c | (ram, 0xdfa848, 8) = copy((ram, 0xdfa848, 8)) | (ram, 0xdfa848, 8) | (ram, 0xdfa848, 8) | inferred |
| 262 | 0x7e4d2c | (ram, 0xdfa850, 4) = copy((ram, 0xdfa850, 4)) | (ram, 0xdfa850, 4) | (ram, 0xdfa850, 4) | inferred |
| 263 | 0x7e4d2c | (ram, 0xdfa85c, 4) = copy((unique, 0x1000004c, 4)) | (ram, 0xdfa85c, 4) | (unique, 0x1000004c, 4) | inferred |
| 264 | 0x7e4d2c | (ram, 0xdfa868, 4) = copy((unique, 0x1000003b, 4)) | (ram, 0xdfa868, 4) | (unique, 0x1000003b, 4) | inferred |
| 265 | 0x7e4d2c | (ram, 0xdfa86c, 1) = copy((unique, 0x10000051, 1)) | (ram, 0xdfa86c, 1) | (unique, 0x10000051, 1) | inferred |
| 266 | 0x7e4d2c | (ram, 0xdfa86d, 1) = copy((unique, 0x10000271, 1)) | (ram, 0xdfa86d, 1) | (unique, 0x10000271, 1) | inferred |
| 267 | 0x7e4d2c | (ram, 0xdfa86e, 1) = copy((unique, 0x10000043, 1)) | (ram, 0xdfa86e, 1) | (unique, 0x10000043, 1) | inferred |
| 268 | 0x7e4d2c | (ram, 0xdfa870, 8) = copy((ram, 0xdfa870, 8)) | (ram, 0xdfa870, 8) | (ram, 0xdfa870, 8) | inferred |
| 269 | 0x7e4d2c | (ram, 0xdfa87c, 8) = copy((ram, 0xdfa87c, 8)) | (ram, 0xdfa87c, 8) | (ram, 0xdfa87c, 8) | inferred |
| 270 | 0x7e4d2c | (ram, 0xdfa884, 4) = copy((ram, 0xdfa884, 4)) | (ram, 0xdfa884, 4) | (ram, 0xdfa884, 4) | inferred |
| 271 | 0x7e4d2c | (ram, 0xdfa888, 8) = copy((ram, 0xdfa888, 8)) | (ram, 0xdfa888, 8) | (ram, 0xdfa888, 8) | inferred |
| 272 | 0x7e4d2c | (ram, 0xdfa890, 4) = copy((ram, 0xdfa890, 4)) | (ram, 0xdfa890, 4) | (ram, 0xdfa890, 4) | inferred |
| 273 | 0x7e4d2c | (ram, 0xdfa894, 8) = copy((ram, 0xdfa894, 8)) | (ram, 0xdfa894, 8) | (ram, 0xdfa894, 8) | inferred |
| 274 | 0x7e4d2c | (ram, 0xdfa89c, 4) = copy((ram, 0xdfa89c, 4)) | (ram, 0xdfa89c, 4) | (ram, 0xdfa89c, 4) | inferred |
| 275 | 0x7e4d2c | (ram, 0xdfa8a0, 8) = copy((ram, 0xdfa8a0, 8)) | (ram, 0xdfa8a0, 8) | (ram, 0xdfa8a0, 8) | inferred |
| 276 | 0x7e4d2c | (ram, 0xdfa8a8, 4) = copy((ram, 0xdfa8a8, 4)) | (ram, 0xdfa8a8, 4) | (ram, 0xdfa8a8, 4) | inferred |
| 277 | 0x7e4d2c | (ram, 0xdfa8ac, 8) = copy((ram, 0xdfa8ac, 8)) | (ram, 0xdfa8ac, 8) | (ram, 0xdfa8ac, 8) | inferred |
| 278 | 0x7e4d2c | (ram, 0xdfa8b4, 4) = copy((ram, 0xdfa8b4, 4)) | (ram, 0xdfa8b4, 4) | (ram, 0xdfa8b4, 4) | inferred |
| 279 | 0x7e4d2c | (ram, 0xdfa8b8, 8) = copy((ram, 0xdfa8b8, 8)) | (ram, 0xdfa8b8, 8) | (ram, 0xdfa8b8, 8) | inferred |
| 280 | 0x7e4d2c | (ram, 0xdfa8c0, 4) = copy((ram, 0xdfa8c0, 4)) | (ram, 0xdfa8c0, 4) | (ram, 0xdfa8c0, 4) | inferred |
| 281 | 0x7e4d2c | (ram, 0xdfa8c4, 1) = copy((ram, 0xdfa8c4, 1)) | (ram, 0xdfa8c4, 1) | (ram, 0xdfa8c4, 1) | inferred |
| 282 | 0x7e4d2c | (ram, 0xdfa8c5, 1) = copy((ram, 0xdfa8c5, 1)) | (ram, 0xdfa8c5, 1) | (ram, 0xdfa8c5, 1) | inferred |
| 283 | 0x7e4d2c | (ram, 0xdfa8c6, 1) = copy((ram, 0xdfa8c6, 1)) | (ram, 0xdfa8c6, 1) | (ram, 0xdfa8c6, 1) | inferred |
| 284 | 0x7e4d2c | (ram, 0xdfa8c8, 8) = copy((ram, 0xdfa8c8, 8)) | (ram, 0xdfa8c8, 8) | (ram, 0xdfa8c8, 8) | inferred |
| 285 | 0x7e4d2c | (ram, 0xdfa8d4, 8) = copy((ram, 0xdfa8d4, 8)) | (ram, 0xdfa8d4, 8) | (ram, 0xdfa8d4, 8) | inferred |
| 286 | 0x7e4d2c | (ram, 0xdfa8dc, 4) = copy((ram, 0xdfa8dc, 4)) | (ram, 0xdfa8dc, 4) | (ram, 0xdfa8dc, 4) | inferred |
| 287 | 0x7e4d2c | (ram, 0xdfa8e0, 8) = copy((ram, 0xdfa8e0, 8)) | (ram, 0xdfa8e0, 8) | (ram, 0xdfa8e0, 8) | inferred |
| 288 | 0x7e4d2c | (ram, 0xdfa8e0, 8) = phi((ram, 0xdfa8e0, 8), (ram, 0xdfa8e0, 8)) | (ram, 0xdfa8e0, 8) | (ram, 0xdfa8e0, 8), (ram, 0xdfa8e0, 8) | inferred |
| 289 | 0x7e4d2c | (ram, 0xdfa8e8, 4) = copy((ram, 0xdfa8e8, 4)) | (ram, 0xdfa8e8, 4) | (ram, 0xdfa8e8, 4) | inferred |
| 290 | 0x7e4d2c | (ram, 0xdfa8e8, 4) = phi((ram, 0xdfa8e8, 4), (ram, 0xdfa8e8, 4)) | (ram, 0xdfa8e8, 4) | (ram, 0xdfa8e8, 4), (ram, 0xdfa8e8, 4) | inferred |
| 291 | 0x7e4d2c | (ram, 0xdfa8ec, 8) = copy((ram, 0xdfa8ec, 8)) | (ram, 0xdfa8ec, 8) | (ram, 0xdfa8ec, 8) | inferred |
| 292 | 0x7e4d2c | (ram, 0xdfa8ec, 8) = phi((ram, 0xdfa8ec, 8), (ram, 0xdfa8ec, 8)) | (ram, 0xdfa8ec, 8) | (ram, 0xdfa8ec, 8), (ram, 0xdfa8ec, 8) | inferred |
| 293 | 0x7e4d2c | (ram, 0xdfa8f4, 4) = copy((ram, 0xdfa8f4, 4)) | (ram, 0xdfa8f4, 4) | (ram, 0xdfa8f4, 4) | inferred |
| 294 | 0x7e4d2c | (ram, 0xdfa8f4, 4) = phi((ram, 0xdfa8f4, 4), (ram, 0xdfa8f4, 4)) | (ram, 0xdfa8f4, 4) | (ram, 0xdfa8f4, 4), (ram, 0xdfa8f4, 4) | inferred |
| 295 | 0x7e4d2c | (ram, 0xdfa8f8, 8) = copy((ram, 0xdfa8f8, 8)) | (ram, 0xdfa8f8, 8) | (ram, 0xdfa8f8, 8) | inferred |
| 296 | 0x7e4d2c | (ram, 0xdfa900, 4) = copy((ram, 0xdfa900, 4)) | (ram, 0xdfa900, 4) | (ram, 0xdfa900, 4) | inferred |
| 297 | 0x7e4d2c | (ram, 0xdfa904, 8) = copy((ram, 0xdfa904, 8)) | (ram, 0xdfa904, 8) | (ram, 0xdfa904, 8) | inferred |
| 298 | 0x7e4d2c | (ram, 0xdfa904, 8) = phi((ram, 0xdfa904, 8), (ram, 0xdfa904, 8)) | (ram, 0xdfa904, 8) | (ram, 0xdfa904, 8), (ram, 0xdfa904, 8) | inferred |
| 299 | 0x7e4d2c | (ram, 0xdfa90c, 4) = copy((ram, 0xdfa90c, 4)) | (ram, 0xdfa90c, 4) | (ram, 0xdfa90c, 4) | inferred |
| 300 | 0x7e4d2c | (ram, 0xdfa90c, 4) = phi((ram, 0xdfa90c, 4), (ram, 0xdfa90c, 4)) | (ram, 0xdfa90c, 4) | (ram, 0xdfa90c, 4), (ram, 0xdfa90c, 4) | inferred |
| 301 | 0x7e4d2c | (ram, 0xdfa910, 8) = copy((ram, 0xdfa910, 8)) | (ram, 0xdfa910, 8) | (ram, 0xdfa910, 8) | inferred |
| 302 | 0x7e4d2c | (ram, 0xdfa910, 8) = phi((ram, 0xdfa910, 8), (ram, 0xdfa910, 8)) | (ram, 0xdfa910, 8) | (ram, 0xdfa910, 8), (ram, 0xdfa910, 8) | inferred |
| 303 | 0x7e4d2c | (ram, 0xdfa918, 4) = copy((ram, 0xdfa918, 4)) | (ram, 0xdfa918, 4) | (ram, 0xdfa918, 4) | inferred |
| 304 | 0x7e4d2c | (ram, 0xdfa918, 4) = phi((ram, 0xdfa918, 4), (ram, 0xdfa918, 4)) | (ram, 0xdfa918, 4) | (ram, 0xdfa918, 4), (ram, 0xdfa918, 4) | inferred |
| 305 | 0x7e4d2c | (ram, 0xdfa91c, 1) = copy((ram, 0xdfa91c, 1)) | (ram, 0xdfa91c, 1) | (ram, 0xdfa91c, 1) | inferred |
| 306 | 0x7e4d2c | (ram, 0xdfa91c, 1) = phi((ram, 0xdfa91c, 1), (ram, 0xdfa91c, 1)) | (ram, 0xdfa91c, 1) | (ram, 0xdfa91c, 1), (ram, 0xdfa91c, 1) | inferred |
| 307 | 0x7e4d2c | (ram, 0xdfa91d, 1) = copy((ram, 0xdfa91d, 1)) | (ram, 0xdfa91d, 1) | (ram, 0xdfa91d, 1) | inferred |
| 308 | 0x7e4d2c | (ram, 0xdfa91d, 1) = phi((ram, 0xdfa91d, 1), (ram, 0xdfa91d, 1)) | (ram, 0xdfa91d, 1) | (ram, 0xdfa91d, 1), (ram, 0xdfa91d, 1) | inferred |
| 309 | 0x7e4d2c | (ram, 0xdfa91e, 1) = copy((ram, 0xdfa91e, 1)) | (ram, 0xdfa91e, 1) | (ram, 0xdfa91e, 1) | inferred |
| 310 | 0x7e4d2c | (ram, 0xdfa91e, 1) = phi((ram, 0xdfa91e, 1), (ram, 0xdfa91e, 1)) | (ram, 0xdfa91e, 1) | (ram, 0xdfa91e, 1), (ram, 0xdfa91e, 1) | inferred |
| 311 | 0x7e4d2c | (unique, 0x1000009b, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000009b, 8), (const, 0x0, 4) | inferred |
| 312 | 0x7e4d2c | (unique, 0x1000009f, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x4, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000009b, 8), (const, 0x4, 4) | inferred |
| 313 | 0x7e4d2c | (ram, 0xdfa7d8, 4) = copy((unique, 0x1000009b, 4)) | (ram, 0xdfa7d8, 4) | (unique, 0x1000009b, 4) | inferred |
| 314 | 0x7e4d2c | (ram, 0xdfa7dc, 4) = copy((unique, 0x1000009f, 4)) | (ram, 0xdfa7dc, 4) | (unique, 0x1000009f, 4) | inferred |
| 315 | 0x7e4d2c | (unique, 0x100000a7, 4) = subpiece((unique, 0x100000a7, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 4) | (unique, 0x100000a7, 8), (const, 0x0, 4) | inferred |
| 316 | 0x7e4d2c | (unique, 0x100000ab, 4) = subpiece((unique, 0x100000a7, 8), (const, 0x4, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000a7, 8), (const, 0x4, 4) | inferred |
| 317 | 0x7e4d2c | (ram, 0xdfa7e4, 4) = copy((unique, 0x100000a7, 4)) | (ram, 0xdfa7e4, 4) | (unique, 0x100000a7, 4) | inferred |
| 318 | 0x7e4d2c | (ram, 0xdfa7e8, 4) = copy((unique, 0x100000ab, 4)) | (ram, 0xdfa7e8, 4) | (unique, 0x100000ab, 4) | inferred |
| 319 | 0x7e4d2c | (unique, 0x100000b3, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x0, 4)) | (unique, 0x100000b3, 4) | (unique, 0x100000b3, 8), (const, 0x0, 4) | inferred |
| 320 | 0x7e4d2c | (unique, 0x100000b7, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x4, 4)) | (unique, 0x100000b7, 4) | (unique, 0x100000b3, 8), (const, 0x4, 4) | inferred |
| 321 | 0x7e4d2c | (ram, 0xdfa7fc, 4) = copy((unique, 0x100000b3, 4)) | (ram, 0xdfa7fc, 4) | (unique, 0x100000b3, 4) | inferred |
| 322 | 0x7e4d2c | (ram, 0xdfa800, 4) = copy((unique, 0x100000b7, 4)) | (ram, 0xdfa800, 4) | (unique, 0x100000b7, 4) | inferred |
| 323 | 0x7e4d2c | (unique, 0x100000bf, 4) = subpiece((unique, 0x100000bf, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 4) | (unique, 0x100000bf, 8), (const, 0x0, 4) | inferred |
| 324 | 0x7e4d2c | (unique, 0x100000c3, 4) = subpiece((unique, 0x100000bf, 8), (const, 0x4, 4)) | (unique, 0x100000c3, 4) | (unique, 0x100000bf, 8), (const, 0x4, 4) | inferred |
| 325 | 0x7e4d2c | (ram, 0xdfa808, 4) = copy((unique, 0x100000bf, 4)) | (ram, 0xdfa808, 4) | (unique, 0x100000bf, 4) | inferred |
| 326 | 0x7e4d2c | (ram, 0xdfa80c, 4) = copy((unique, 0x100000c3, 4)) | (ram, 0xdfa80c, 4) | (unique, 0x100000c3, 4) | inferred |
| 327 | 0x7e4d2c | (unique, 0x10000033, 4) = subpiece((unique, 0x10000033, 8), (const, 0x0, 4)) | (unique, 0x10000033, 4) | (unique, 0x10000033, 8), (const, 0x0, 4) | inferred |
| 328 | 0x7e4d2c | (unique, 0x10000037, 4) = subpiece((unique, 0x10000033, 8), (const, 0x4, 4)) | (unique, 0x10000037, 4) | (unique, 0x10000033, 8), (const, 0x4, 4) | inferred |
| 329 | 0x7e4d2c | (ram, 0xdfa830, 4) = copy((unique, 0x10000033, 4)) | (ram, 0xdfa830, 4) | (unique, 0x10000033, 4) | inferred |
| 330 | 0x7e4d2c | (ram, 0xdfa834, 4) = copy((unique, 0x10000037, 4)) | (ram, 0xdfa834, 4) | (unique, 0x10000037, 4) | inferred |
| 331 | 0x7e4d2c | (unique, 0x10000027, 4) = subpiece((unique, 0x10000027, 8), (const, 0x0, 4)) | (unique, 0x10000027, 4) | (unique, 0x10000027, 8), (const, 0x0, 4) | inferred |
| 332 | 0x7e4d2c | (unique, 0x1000002b, 4) = subpiece((unique, 0x10000027, 8), (const, 0x4, 4)) | (unique, 0x1000002b, 4) | (unique, 0x10000027, 8), (const, 0x4, 4) | inferred |
| 333 | 0x7e4d2c | (ram, 0xdfa83c, 4) = copy((unique, 0x10000027, 4)) | (ram, 0xdfa83c, 4) | (unique, 0x10000027, 4) | inferred |
| 334 | 0x7e4d2c | (ram, 0xdfa840, 4) = copy((unique, 0x1000002b, 4)) | (ram, 0xdfa840, 4) | (unique, 0x1000002b, 4) | inferred |
| 335 | 0x7e4d2c | (unique, 0x10000044, 4) = subpiece((unique, 0x10000044, 8), (const, 0x0, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000044, 8), (const, 0x0, 4) | inferred |
| 336 | 0x7e4d2c | (unique, 0x10000048, 4) = subpiece((unique, 0x10000044, 8), (const, 0x4, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 8), (const, 0x4, 4) | inferred |
| 337 | 0x7e4d2c | (ram, 0xdfa854, 4) = copy((unique, 0x10000044, 4)) | (ram, 0xdfa854, 4) | (unique, 0x10000044, 4) | inferred |
| 338 | 0x7e4d2c | (ram, 0xdfa858, 4) = copy((unique, 0x10000048, 4)) | (ram, 0xdfa858, 4) | (unique, 0x10000048, 4) | inferred |
| 339 | 0x7e4d2c | (unique, 0x1000001f, 4) = subpiece((unique, 0x1000001f, 8), (const, 0x0, 4)) | (unique, 0x1000001f, 4) | (unique, 0x1000001f, 8), (const, 0x0, 4) | inferred |
| 340 | 0x7e4d2c | (unique, 0x10000023, 4) = subpiece((unique, 0x1000001f, 8), (const, 0x4, 4)) | (unique, 0x10000023, 4) | (unique, 0x1000001f, 8), (const, 0x4, 4) | inferred |
| 341 | 0x7e4d2c | (ram, 0xdfa860, 4) = copy((unique, 0x1000001f, 4)) | (ram, 0xdfa860, 4) | (unique, 0x1000001f, 4) | inferred |
| 342 | 0x7e4d2c | (ram, 0xdfa864, 4) = copy((unique, 0x10000023, 4)) | (ram, 0xdfa864, 4) | (unique, 0x10000023, 4) | inferred |
| 343 | 0x7e4d2c | (unique, 0x10000270, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x10000270, 1) | (unique, 0x100000cc, 1) | inferred |
| 344 | 0x7e4d2c | (unique, 0x10000271, 1) = cast((unique, 0x10000050, 1)) | (unique, 0x10000271, 1) | (unique, 0x10000050, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4b48\n0x7e4b54"]
    BB1["Block 1\n0x7e4b58\n0x7e4bb4"]
    BB2["Block 2\n0x7e4c30\n0x7e4c38"]
    BB3["Block 3\n0x7e4bbc\n0x7e4bbc"]
    BB4["Block 4\n0x7e4bc0\n0x7e4c1c"]
    BB5["Block 5\n0x7e4c20\n0x7e4c28"]
    BB6["Block 6\n0x7e4c28\n0x7e4c28"]
    BB7["Block 7\n0x7e4c44\n0x7e4ca0"]
    BB8["Block 8\n0x7e4d20\n0x7e4d28"]
    BB9["Block 9\n0x7e4d28\n0x7e4d28"]
    BB10["Block 10\n0x7e4cac\n0x7e4d14"]
    BB11["Block 11\n0x7e4d18\n0x7e4d1c"]
    BB12["Block 12\n0x7e4d2c\n0x7e4d2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4b48 | 0x7e4b54 | 0 | 2 |
| 1 | 0x7e4b58 | 0x7e4bb4 | 1 | 2 |
| 2 | 0x7e4c30 | 0x7e4c38 | 1 | 1 |
| 3 | 0x7e4bbc | 0x7e4bbc | 3 | 2 |
| 4 | 0x7e4bc0 | 0x7e4c1c | 1 | 2 |
| 5 | 0x7e4c20 | 0x7e4c28 | 1 | 1 |
| 6 | 0x7e4c28 | 0x7e4c28 | 3 | 2 |
| 7 | 0x7e4c44 | 0x7e4ca0 | 1 | 2 |
| 8 | 0x7e4d20 | 0x7e4d28 | 1 | 1 |
| 9 | 0x7e4d28 | 0x7e4d28 | 3 | 2 |
| 10 | 0x7e4cac | 0x7e4d14 | 1 | 2 |
| 11 | 0x7e4d18 | 0x7e4d1c | 1 | 0 |
| 12 | 0x7e4d2c | 0x7e4d2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4b48\n0x7e4b57"]
    BB1["Block 1\n0x7e4b58\n0x7e4bb7"]
    BB2["Block 2\n0x7e4bb8\n0x7e4bbf"]
    BB3["Block 3\n0x7e4bc0\n0x7e4c1f"]
    BB4["Block 4\n0x7e4c20\n0x7e4c2b"]
    BB5["Block 5\n0x7e4c2c\n0x7e4c2f"]
    BB6["Block 6\n0x7e4c30\n0x7e4c3b"]
    BB7["Block 7\n0x7e4c3c\n0x7e4c43"]
    BB8["Block 8\n0x7e4c44\n0x7e4ca3"]
    BB9["Block 9\n0x7e4ca4\n0x7e4cab"]
    BB10["Block 10\n0x7e4cac\n0x7e4d17"]
    BB11["Block 11\n0x7e4d18\n0x7e4d1f"]
    BB12["Block 12\n0x7e4d20\n0x7e4d2b"]
    BB13["Block 13\n0x7e4d2c\n0x7e4d2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4b48 | 0x7e4b57 | 4 |
| 1 | 0x7e4b58 | 0x7e4bb7 | 24 |
| 2 | 0x7e4bb8 | 0x7e4bbf | 2 |
| 3 | 0x7e4bc0 | 0x7e4c1f | 24 |
| 4 | 0x7e4c20 | 0x7e4c2b | 3 |
| 5 | 0x7e4c2c | 0x7e4c2f | 1 |
| 6 | 0x7e4c30 | 0x7e4c3b | 3 |
| 7 | 0x7e4c3c | 0x7e4c43 | 2 |
| 8 | 0x7e4c44 | 0x7e4ca3 | 24 |
| 9 | 0x7e4ca4 | 0x7e4cab | 2 |
| 10 | 0x7e4cac | 0x7e4d17 | 27 |
| 11 | 0x7e4d18 | 0x7e4d1f | 2 |
| 12 | 0x7e4d20 | 0x7e4d2b | 3 |
| 13 | 0x7e4d2c | 0x7e4d2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSpecialFX` | `0x7e4a7c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886bd8` | — | — | INDIRECTION | No | Yes |
| `0x90c2e0` | — | — | DATA | No | Yes |
| `0x7e4a8c` | CSpecialFX::Update | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CMotionBlurStreaks::Update | CMotionBlurStreaks | DATA | Yes | Yes |

## Class Context: `CMotionBlurStreaks`

```mermaid
classDiagram
    class CMotionBlurStreaks {
        undefined ?
        RegisterStreak()
        Init()
        RegisterStreak()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

