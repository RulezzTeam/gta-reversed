# Function: `ClipRadarPoly`

> **Qualified Name:** `CRadar::ClipRadarPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6286d0` |
| **Signature** | `int32 ClipRadarPoly(CVector2D * pClipVerts, CVector2D * pVerts)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 221 |
| **Body Range** | `0x6286d0` .. `0x628a43` |

## Function Metadata

**Comment:**

Radar.cpp:3406
DWARF DIE: b2cb42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6286d0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 ClipRadarPoly(CVector2D * pClipVerts, CVector2D * pVerts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LineRadarBoxCollision @ 0x628514 | (global)
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CVector2D * | CVector2D
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: bool[4] | bool[4
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* Radar.cpp:3406
   DWARF DIE: b2cb42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CRadar::ClipRadarPoly(CVector2D *pClipVerts,CVector2D *pVerts)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  CVector2D *pCVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector2D local_98;
  undefined1[16] local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  bool local_64 [4];
  
                    /* Unresolved local var: bool[4] bInsideRadar@[DW_OP_fbreg: -84]
                       Unresolved local var: CVector2D[4] radarCorners@[DW_OP_breg31(sp): +80]
                       Unresolved local var: int32 prevClip@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 beforeClip@[???]
                       Unresolved local var: int32 afterClip@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 before@[???]
                       Unresolved local var: int32 after@[???] */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  uStack_88 = 0x3f8000003f800000;
  local_90 = 0xbf8000003f800000;
  uStack_78 = 0xbf800000bf800000;
  uStack_80 = 0x3f800000bf800000;
                    /* Begin: inline bool IsPointInsideRadar(CVector2D * pt) */
  local_64[0] = false;
  if ((-1.0 <= pVerts->x) && (pVerts->x <= 1.0)) {
    local_64[0] = pVerts->y <= 1.0 && -1.0 <= pVerts->y;
  }
  local_64[1] = false;
  if ((-1.0 <= pVerts[1].x) && (pVerts[1].x <= 1.0)) {
    local_64[1] = pVerts[1].y <= 1.0 && -1.0 <= pVerts[1].y;
  }
  local_64[2] = false;
  if ((-1.0 <= pVerts[2].x) && (pVerts[2].x <= 1.0)) {
    local_64[2] = pVerts[2].y <= 1.0 && -1.0 <= pVerts[2].y;
  }
  local_64[3] = false;
  if ((-1.0 <= pVerts[3].x) && (pVerts[3].x <= 1.0)) {
    local_64[3] = pVerts[3].y <= 1.0 && -1.0 <= pVerts[3].y;
  }
  uVar11 = 0;
  iVar10 = 0;
  uVar5 = 0xffffffff;
  uVar12 = uVar11;
  if (local_64[0]) goto LAB_0062898c;
  while( true ) {
    uVar11 = uVar12 + 1;
    uVar3 = LineRadarBoxCollision
                      (pClipVerts + iVar10,pVerts + uVar12,pVerts + ((ulong)((int)uVar12 + 3) & 3));
    iVar8 = iVar10;
    if (uVar3 != 0xffffffff) {
      iVar8 = iVar10 + 1;
    }
    uVar1 = uVar5;
    if (uVar3 != 0xffffffff) {
      uVar1 = uVar3;
    }
    uVar4 = LineRadarBoxCollision(pClipVerts + iVar8,pVerts + uVar12,pVerts + (uVar11 & 3));
    if (uVar4 == 0xffffffff) break;
    if (uVar3 == 0xffffffff) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector2D temp@[???] */
      if (uVar1 == 0xffffffff) {
        lVar6 = 3;
        pCVar9 = pVerts + 3;
        do {
          if (lVar6 < (long)uVar12) {
            uVar5 = 0xffffffff;
            break;
          }
          lVar2 = 3;
          if ((int)lVar6 != 0) {
            lVar2 = lVar6 + -1;
          }
          uVar5 = LineRadarBoxCollision(&local_98,pCVar9,pVerts + lVar2);
          pCVar9 = pCVar9 + -1;
          lVar6 = lVar6 + -1;
        } while (uVar5 == 0xffffffff);
      }
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      local_98.x = pClipVerts[iVar8].x;
      local_98.y = pClipVerts[iVar8].y;
      if (uVar5 != uVar4) {
        pfVar7 = &pClipVerts[iVar8].y;
        uVar3 = uVar5;
        do {
          lVar6 = (long)(int)uVar3;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
          uVar3 = uVar3 + 1 & 3;
          ((CVector2D *)(pfVar7 + -1))->x = *(float *)(&local_90 + lVar6);
          iVar8 = iVar8 + 1;
          *pfVar7 = *(float *)((long)&local_90 + lVar6 * 8 + 4);
          pfVar7 = pfVar7 + 2;
        } while (uVar3 != uVar4);
      }
      pClipVerts[iVar8].x = local_98.x;
      pClipVerts[iVar8].y = local_98.y;
    }
    else {
      iVar8 = iVar10 + 1;
      uVar5 = uVar3;
    }
    while( true ) {
      iVar8 = iVar8 + 1;
      iVar10 = iVar8;
      if (uVar11 == 4) goto LAB_006289b4;
LAB_00628978:
      uVar12 = uVar11;
      if (local_64[uVar11] == false) break;
LAB_0062898c:
      pCVar9 = pVerts + uVar11;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      uVar11 = uVar11 + 1;
      pClipVerts[iVar10].x = pCVar9->x;
      pClipVerts[iVar10].y = pCVar9->y;
      iVar8 = iVar10;
    }
  }
  iVar10 = iVar8;
  uVar5 = uVar1;
  if (uVar11 != 4) goto LAB_00628978;
LAB_006289b4:
  if (iVar8 == 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float a1@[???]
                       Unresolved local var: float a2@[???] */
    fVar13 = pVerts->x;
    fVar14 = pVerts->y;
    fVar15 = (fVar14 - pVerts[1].y) / (fVar13 - pVerts[1].x);
    if ((0.0 <= (fVar13 * fVar15 - fVar14) * (fVar15 * pVerts[3].x - pVerts[3].y)) ||
       (fVar15 = (fVar14 - pVerts[3].y) / (fVar13 - pVerts[3].x),
       0.0 <= (fVar13 * fVar15 - fVar14) * (pVerts[1].x * fVar15 - pVerts[1].y))) {
      iVar8 = 0;
    }
    else {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      iVar8 = 4;
      pClipVerts[1].x = 1.0;
      pClipVerts[1].y = 1.0;
      pClipVerts->x = 1.0;
      pClipVerts->y = -1.0;
      pClipVerts[3].x = -1.0;
      pClipVerts[3].y = -1.0;
      pClipVerts[2].x = -1.0;
      pClipVerts[2].y = 1.0;
    }
  }
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62870c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 1 | `0x62870c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0xbf8000003f800000, 8)` | Direct copy/assignment of a value |
| 2 | `0x62870c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0xbf800000bf800000, 8)` | Direct copy/assignment of a value |
| 3 | `0x62870c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x3f800000bf800000, 8)` | Direct copy/assignment of a value |
| 4 | `0x628710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 5 | `0x628710` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x628718` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x628720` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 8 | `0x628724` | **CBRANCH** | `` | `(ram, 0x62874c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x628730` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x628730` | **CBRANCH** | `` | `(ram, 0x62874c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x628734` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x628734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x628738` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 14 | `0x628744` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x628748` | **BOOL_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 16 | `0x62874c` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x100000c5, 1)` | Direct copy/assignment of a value |
| 17 | `0x62874c` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000cd, 1), (unique, 0x100000cd, 1), (unique, 0x100000c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x628750` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 19 | `0x628750` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x628750` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x628754` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x628758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 23 | `0x62875c` | **CBRANCH** | `` | `(ram, 0x628784, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x628768` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x628768` | **CBRANCH** | `` | `(ram, 0x628784, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x62876c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x62876c` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x62876c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x628770` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 30 | `0x62877c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x628780` | **BOOL_AND** | `(unique, 0x10000141, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 32 | `0x628784` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 33 | `0x628784` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000141, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x628788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 35 | `0x628788` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x628788` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x62878c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x628790` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 39 | `0x628794` | **CBRANCH** | `` | `(ram, 0x6287bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6287a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x6287a0` | **CBRANCH** | `` | `(ram, 0x6287bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6287a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x6287a4` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6287a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6287a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 46 | `0x6287b4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x6287b8` | **BOOL_AND** | `(unique, 0x10000142, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 48 | `0x6287bc` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 49 | `0x6287bc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000142, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6287c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 51 | `0x6287c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6287c0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6287c4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x6287c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 55 | `0x6287cc` | **CBRANCH** | `` | `(ram, 0x6287f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6287d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 57 | `0x6287d8` | **CBRANCH** | `` | `(ram, 0x6287f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6287dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6287dc` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6287dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6287e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 62 | `0x6287ec` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x6287f0` | **BOOL_AND** | `(unique, 0x10000143, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 64 | `0x6287f4` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 65 | `0x6287f4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000143, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6287f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6287fc` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x628800` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x62880c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 70 | `0x62881c` | **CBRANCH** | `` | `(ram, 0x62898c, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 71 | `0x62881c` | **COPY** | `(unique, 0x10000495, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 72 | `0x628820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer addition |
| 73 | `0x628820` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x628820` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x628820` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x628820` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x628820` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x628820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x628824` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 89 | `0x628828` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x62882c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x628830` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x628830` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x628834` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x62883c` | **INT_AND** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Bitwise AND |
| 95 | `0x628840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 96 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x628840` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x628848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 107 | `0x62884c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x62884c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x62884c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000451, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x62884c` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 111 | `0x628850` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x34700, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x628850` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x628854` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x628864` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x628864` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x628864` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 117 | `0x628864` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 118 | `0x628868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 119 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x628868` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x628870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 130 | `0x628874` | **CBRANCH** | `` | `(ram, 0x628894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x628878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 132 | `0x62887c` | **CBRANCH** | `` | `(ram, 0x6288a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x628884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x628890` | **BRANCH** | `` | `(ram, 0x62896c, 1)` | Unconditional jump to target address |
| 135 | `0x628890` | **COPY** | `(unique, 0x100004bd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 136 | `0x62889c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6288a0` | **CBRANCH** | `` | `(ram, 0x628978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6288a0` | **COPY** | `(unique, 0x100004a9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 139 | `0x6288a0` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 140 | `0x6288a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 141 | `0x6288b0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x34700, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x6288b0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x34700, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x6288b4` | **CBRANCH** | `` | `(ram, 0x628904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6288bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 145 | `0x6288bc` | **COPY** | `(unique, 0x1000046d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x6288bc` | **COPY** | `(unique, 0x1000048d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x6288c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000046d, 8), (unique, 0x10000475, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6288c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000048d, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6288c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6288c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x100004c5, 8)` | Signed integer less-than (<) |
| 160 | `0x6288c4` | **CBRANCH** | `` | `(ram, 0x628900, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6288c4` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 162 | `0x6288c8` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 163 | `0x6288cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x6288cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x6288d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 166 | `0x6288d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6288d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000045d, 8), (unique, 0x10000465, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6288d4` | **COPY** | `(unique, 0x1000045d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 169 | `0x6288d4` | **COPY** | `(unique, 0x10000465, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 170 | `0x6288d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6288dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6288e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x628514, 8), (unique, 0x23700, 8), (register, 0x40c8, 8), (uni...` | Direct function call |
| 173 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6288e4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6288ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 184 | `0x6288f0` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6288f8` | **CBRANCH** | `` | `(ram, 0x6288c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6288f8` | **COPY** | `(unique, 0x10000475, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 187 | `0x628900` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 188 | `0x628904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 189 | `0x628904` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x628904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x628904` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x62890c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 200 | `0x628914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x628914` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x628914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x62891c` | **CBRANCH** | `` | `(ram, 0x628928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x628938` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x628938` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x628938` | **COPY** | `(unique, 0x1000047d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 207 | `0x628938` | **COPY** | `(unique, 0x100004b5, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 208 | `0x62893c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004cd, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x62893c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 210 | `0x62893c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000047d, 8), (unique, 0x10000485, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x62893c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x34700, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x62893c` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x100004b5, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x62893c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x62893c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002bf, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x62893c` | **CAST** | `(unique, 0x100004cd, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| 216 | `0x628940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 217 | `0x628940` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 218 | `0x628944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000144, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x628948` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 220 | `0x62894c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 221 | `0x628950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 222 | `0x628950` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x628950` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x628950` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 225 | `0x628954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x628954` | **INT_ADD** | `(unique, 0x100003a7, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x628954` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x628954` | **INT_ADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (unique, 0x100003a7, 8)` | Integer addition |
| 229 | `0x628954` | **CAST** | `(unique, 0x100004e1, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 230 | `0x628954` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 231 | `0x628958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x62895c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x62895c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x628960` | **CBRANCH** | `` | `(ram, 0x62893c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x628960` | **COPY** | `(unique, 0x10000485, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 236 | `0x628964` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x628964` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x628964` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x628968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 240 | `0x628968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 241 | `0x628968` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x628968` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x62896c` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x100001b9, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x628970` | **INT_EQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 245 | `0x628974` | **CBRANCH** | `` | `(ram, 0x6289b4, 1), (unique, 0x10000184, 1)` | Conditional branch based on boolean condition |
| 246 | `0x628974` | **MULTIEQUAL** | `(unique, 0x10000178, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x628974` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(unique, 0x100004b9, 4), (unique, 0x100004bd, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x628974` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x628974` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x628974` | **MULTIEQUAL** | `(unique, 0x10000195, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x628974` | **MULTIEQUAL** | `(unique, 0x1000019d, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001a5, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001ad, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001b5, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001b6, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001b7, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001b8, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x628974` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(unique, 0x100004c1, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x628974` | **COPY** | `(unique, 0x100004a5, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| 260 | `0x628974` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000189, 4)` | Direct copy/assignment of a value |
| 261 | `0x628978` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 262 | `0x628978` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000178, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x628978` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100004a5, 4), (unique, 0x100004a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x628978` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100004b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000018d, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000191, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000195, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000019d, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100001a5, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100001ad, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x100001b5, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(unique, 0x100001b6, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(unique, 0x100001b7, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x628978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(unique, 0x100001b8, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x628978` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x628978` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c7, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x628988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x628988` | **CBRANCH** | `` | `(ram, 0x628820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x628988` | **COPY** | `(unique, 0x1000049d, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 280 | `0x62898c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x62898c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x62898c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x62898c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x62898c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x628990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 295 | `0x628990` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x628994` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 297 | `0x628994` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x62899c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 299 | `0x6289a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000327, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x6289a0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6289a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x6289a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6289a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 304 | `0x6289a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6289b0` | **COPY** | `(unique, 0x100004b9, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 306 | `0x6289b0` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 307 | `0x6289b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x6289b4` | **CBRANCH** | `` | `(ram, 0x628a20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6289b4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000180, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6289b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 311 | `0x6289b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 312 | `0x6289b8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6289b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6289bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 315 | `0x6289bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x6289bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6289bc` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6289bc` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6289bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6289c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 321 | `0x6289c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x6289c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6289c0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6289c0` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6289c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6289c4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 327 | `0x6289c8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 328 | `0x6289cc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 329 | `0x6289d0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 330 | `0x6289d0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 331 | `0x6289d4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 332 | `0x6289d4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 333 | `0x6289d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 334 | `0x6289dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 335 | `0x6289e0` | **CBRANCH** | `` | `(ram, 0x628a1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6289e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 337 | `0x6289e8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 338 | `0x6289ec` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 339 | `0x6289f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 340 | `0x6289f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 341 | `0x6289f4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 342 | `0x6289f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 343 | `0x6289f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 344 | `0x6289fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 345 | `0x628a00` | **CBRANCH** | `` | `(ram, 0x628a1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x628a08` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 347 | `0x628a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 348 | `0x628a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 349 | `0x628a0c` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x628a0c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x628a0c` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x628a0c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x628a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 354 | `0x628a0c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x628a0c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x628a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 357 | `0x628a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 358 | `0x628a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 359 | `0x628a14` | **PTRADD** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x628a14` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x628a14` | **PTRADD** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x628a14` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x628a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 364 | `0x628a14` | **PTRADD** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x628a14` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x628a14` | **PTRADD** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x628a14` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x628a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 369 | `0x628a18` | **BRANCH** | `` | `(ram, 0x628a20, 1)` | Unconditional jump to target address |
| 370 | `0x628a1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 371 | `0x628a20` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x628a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 373 | `0x628a40` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x10000189, 4) | ? | — | 3181 | 3299 | 118 |
| uVar5 | (unique, 0x100004ad, 4) | ? | — | 2678 | 3299 | 621 |
| uVar5 | (unique, 0x100004b1, 4) | ? | — | 2678 | 3300 | 622 |
| uVar5 | (unique, 0x100004b9, 4) | ? | — | 3181 | 3302 | 121 |
| uVar5 | (unique, 0x100004bd, 4) | ? | — | 3181 | 3303 | 122 |
| uVar5 | (register, 0x4000, 4) | ? | — | 902 | 2682 | 1780 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 927 | 3301 | 2374 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2680 | 3302 | 622 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2677 | 3286 | 609 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2677 | 2687 | 10 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2677 | 2680 | 3 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2682 | 2683 | 1 |
| lVar6 | (unique, 0xb700, 8) | ? | — | 988 | 3262 | 2274 |
| lVar6 | (unique, 0x1000046d, 8) | ? | — | 1714 | 3290 | 1576 |
| lVar6 | (unique, 0x10000475, 8) | ? | — | 1714 | 3291 | 1577 |
| lVar6 | (register, 0x4040, 8) | ? | — | 865 | 1714 | 849 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 1008 | 2736 | 1728 |
| uVar3 | (unique, 0x10000144, 4) | ? | — | 1004 | 3306 | 2302 |
| uVar3 | (unique, 0x100004b5, 4) | ? | — | 2736 | 3301 | 565 |
| uVar3 | (register, 0x4000, 4) | ? | — | 476 | 3303 | 2827 |
| uVar4 | (register, 0x4000, 4) | ? | — | 521 | 1014 | 493 |
| pCVar9 | (unique, 0x24100, 8) | ? | — | 3237 | 3241 | 4 |
| pCVar9 | (unique, 0x1000048d, 8) | ? | — | 1904 | 3294 | 1390 |
| pCVar9 | (register, 0x40c8, 8) | ? | — | 902 | 3218 | 2316 |
| pCVar9 | (register, 0x40c8, 8) | ? | — | 1904 | 3218 | 1314 |
| iVar10 | (unique, 0x100004a5, 4) | ? | — | 2665 | 3297 | 632 |
| iVar10 | (unique, 0x100004a9, 4) | ? | — | 2665 | 3298 | 633 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 2647 | 2665 | 18 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 598 | 3304 | 2706 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 455 | 3285 | 2830 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 2646 | 2648 | 2 |
| pClipVerts | (register, 0x4000, 8) | ? | — | 3212 | 3282 | 70 |
| pfVar7 | (unique, 0x1000047d, 8) | ? | — | 1755 | 3292 | 1537 |
| pfVar7 | (unique, 0x10000485, 8) | ? | — | 1755 | 3293 | 1538 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 1035 | 3232 | 2197 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 550 | 3192 | 2642 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1028 | 2668 | 1640 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 494 | 3298 | 2804 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 492 | 1328 | 836 |
| iVar8 | (unique, 0x10000180, 4) | ? | — | 560 | 3297 | 2737 |
| iVar8 | (unique, 0x100001b9, 4) | ? | — | 560 | 3192 | 2632 |
| iVar8 | (unique, 0x10000451, 4) | ? | — | 1328 | 3285 | 1957 |
| iVar8 | (unique, 0x100004c1, 4) | ? | — | 3192 | 3304 | 112 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 1659 | 2672 | 1013 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 953 | 3192 | 2239 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 1028 | 2667 | 1639 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 641 | 2672 | 2031 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 2672 | 2674 | 2 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 2672 | 2673 | 1 |
| fVar13 | (register, 0x5020, 4) | ? | — | 644 | 741 | 97 |
| fVar14 | (register, 0x5060, 4) | ? | — | 650 | 742 | 92 |
| pVerts | (register, 0x4008, 8) | ? | — | 3195 | 3251 | 56 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 451 | 3177 | 2726 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 618 | 3177 | 2559 |
| uVar11 | (unique, 0x10000178, 8) | ? | — | 569 | 3177 | 2608 |
| uVar11 | (register, 0x40d8, 8) | ? | — | 1926 | 3296 | 1370 |
| uVar11 | (register, 0x40e0, 8) | ? | — | 618 | 3237 | 2619 |
| uVar11 | (register, 0x40e0, 8) | ? | — | 408 | 3295 | 2887 |
| uVar12 | (unique, 0x10000495, 8) | ? | — | 1933 | 3295 | 1362 |
| uVar12 | (unique, 0x1000049d, 8) | ? | — | 1933 | 3296 | 1363 |
| uVar12 | (register, 0x40e0, 8) | ? | — | 451 | 3305 | 2854 |
| fVar15 | (register, 0x5080, 4) | ? | — | 736 | 747 | 11 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 689 | 700 | 11 |
| local_90 | (unique, 0x10000195, 8) | ? | — | 2881 | 3184 | 303 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1077 | 2884 | 1807 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2872 | 2883 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2872 | 2873 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2873 | 3184 | 311 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2874 | 2879 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2874 | 2879 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2879 | 3184 | 305 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2881 | 2884 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2884 | 3184 | 300 |
| uStack_88 | (unique, 0x1000019d, 8) | ? | — | 2894 | 3185 | 291 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1076 | 2897 | 1821 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2885 | 2896 | 11 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2885 | 2886 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2886 | 3185 | 299 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2887 | 2892 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2887 | 2892 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2892 | 3185 | 293 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2894 | 2897 | 3 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2897 | 3185 | 288 |
| local_64 | (unique, 0x100000c5, 1) | ? | — | 151 | 2653 | 2502 |
| local_64 | (unique, 0x100000c8, 1) | ? | — | 2653 | 2656 | 3 |
| local_64 | (unique, 0x100000cd, 1) | ? | — | 2653 | 2661 | 8 |
| local_64 | (unique, 0x100001b5, 1) | ? | — | 2933 | 3188 | 255 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 151 | 2936 | 2785 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2924 | 2935 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2924 | 2925 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2925 | 3188 | 263 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2926 | 2931 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2926 | 2931 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2931 | 3188 | 257 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2933 | 2936 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2936 | 3188 | 252 |
| uStack_80 | (unique, 0x100001a5, 8) | ? | — | 2907 | 3186 | 279 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1089 | 2910 | 1821 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2898 | 2909 | 11 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2898 | 2899 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2899 | 3186 | 287 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2900 | 2905 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2900 | 2905 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2905 | 3186 | 281 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2907 | 2910 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2910 | 3186 | 276 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 919 | 3182 | 2263 |
| local_98 | (unique, 0x1000018d, 4) | ? | — | 2855 | 3182 | 327 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2857 | 2858 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2846 | 2857 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2846 | 2847 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2847 | 3182 | 335 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2848 | 2852 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2848 | 2852 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2855 | 2858 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2858 | 3182 | 324 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 840 | 3300 | 2460 |
| uVar1 | (unique, 0x10000455, 4) | ? | — | 1387 | 3286 | 1899 |
| uVar1 | (unique, 0x10000459, 4) | ? | — | 1387 | 3287 | 1900 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 1392 | 3216 | 1824 |
| lVar2 | (unique, 0x1000045d, 8) | ? | — | 1392 | 3288 | 1896 |
| lVar2 | (unique, 0x10000465, 8) | ? | — | 1392 | 3289 | 1897 |
| uStack_78 | (unique, 0x100001ad, 8) | ? | — | 2920 | 3187 | 267 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1088 | 2923 | 1835 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2911 | 2922 | 11 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2911 | 2912 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2912 | 3187 | 275 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2913 | 2918 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2913 | 2918 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2918 | 3187 | 269 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2920 | 2923 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2923 | 3187 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClipVerts | CVector2D * | 1 |
| pVerts | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x10000189, 4) | 0x628974 | COPY@0x628974 |
| uVar5 | (register, 0x40a8, 4) | 0x628904 | INT_NOTEQUAL@0x62890c, COPY@0x628938, MULTIEQUAL@0x628974 |
| uVar5 | (register, 0x40a8, 4) | 0x62898c | COPY@0x6289b0 |
| uVar5 | (register, 0x40a8, 4) | 0x628820 | COPY@0x628864, MULTIEQUAL@0x628904 |
| uVar5 | (register, 0x40a8, 4) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| lVar6 | (register, 0x4040, 8) | 0x6288c0 | INT_SLESS@0x6288c4, INT_ADD@0x6288c8, SUBPIECE@0x6288cc |
| uVar3 | (unique, 0x10000144, 4) | 0x62893c | CAST@0x62893c, INT_ADD@0x628944 |
| pCVar9 | (register, 0x40c8, 8) | 0x6288c0 | CALL@0x6288e4, PTRADD@0x6288f0 |
| iVar10 | (register, 0x40b0, 4) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| iVar10 | (register, 0x40d0, 4) | 0x62898c | INT_SEXT@0x628994, COPY@0x6289b0 |
| iVar10 | (register, 0x40d0, 4) | 0x628820 | INT_SEXT@0x628830, COPY@0x62884c, INT_ADD@0x62884c, INT_ADD@0x628884 |
| pfVar7 | (register, 0x4050, 8) | 0x62893c | PTRADD@0x628950, PTRADD@0x62895c, STORE@0x62895c |
| iVar8 | (unique, 0x34700, 4) | 0x62884c | INT_SEXT@0x628850, COPY@0x6288a0, INT_SEXT@0x6288b0, INT_SEXT@0x6288b0, MULTIEQUAL@0x62... |
| iVar8 | (unique, 0x100001b9, 4) | 0x628974 | INT_ADD@0x62896c |
| iVar8 | (register, 0x40b0, 4) | 0x628a20 | COPY@0x628a40 |
| iVar8 | (register, 0x40b0, 4) | 0x628964 | INT_SEXT@0x628964, MULTIEQUAL@0x628974 |
| iVar8 | (register, 0x40b0, 4) | 0x62893c | INT_ADD@0x628958 |
| iVar8 | (register, 0x40b0, 4) | 0x6289b4 | INT_EQUAL@0x6289b4, MULTIEQUAL@0x628a20 |
| uVar11 | (unique, 0x10000178, 8) | 0x628974 | INT_EQUAL@0x628970, MULTIEQUAL@0x628978 |
| uVar11 | (register, 0x40d8, 8) | 0x628978 | PTRADD@0x628978, COPY@0x628988, MULTIEQUAL@0x62898c |
| uVar11 | (register, 0x40e0, 8) | 0x62898c | PTRADD@0x62898c, INT_ADD@0x62899c |
| uVar12 | (register, 0x40e0, 8) | 0x628820 | SUBPIECE@0x628820, PTRADD@0x628828, INT_ADD@0x62882c, CAST@0x6288c4 |
| local_90 | (unique, 0x10000195, 8) | 0x628974 | MULTIEQUAL@0x628978 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x628820 | INDIRECT@0x628840 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6288c0 | INDIRECT@0x6288e4, MULTIEQUAL@0x628904 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x628904 | MULTIEQUAL@0x628974 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x62898c | MULTIEQUAL@0x628974 |
| uStack_88 | (unique, 0x1000019d, 8) | 0x628974 | MULTIEQUAL@0x628978 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x628820 | INDIRECT@0x628840 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6288c0 | INDIRECT@0x6288e4, MULTIEQUAL@0x628904 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x628904 | MULTIEQUAL@0x628974 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x62898c | MULTIEQUAL@0x628974 |
| local_64 | (unique, 0x100000c5, 1) | 0x62874c | COPY@0x62874c, CBRANCH@0x62881c |
| local_64 | (unique, 0x100001b5, 1) | 0x628974 | MULTIEQUAL@0x628978 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x628820 | INDIRECT@0x628840 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6288c0 | INDIRECT@0x6288e4, MULTIEQUAL@0x628904 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x628904 | MULTIEQUAL@0x628974 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x62898c | MULTIEQUAL@0x628974 |
| uStack_80 | (unique, 0x100001a5, 8) | 0x628974 | MULTIEQUAL@0x628978 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x628820 | INDIRECT@0x628840 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x6288c0 | INDIRECT@0x6288e4, MULTIEQUAL@0x628904 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x628904 | MULTIEQUAL@0x628974 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x62898c | MULTIEQUAL@0x628974 |
| local_98 | (unique, 0x1000018d, 4) | 0x628974 | MULTIEQUAL@0x628978 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x628820 | INDIRECT@0x628840 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6288c0 | INDIRECT@0x6288e4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x62898c | MULTIEQUAL@0x628974 |
| uVar1 | (unique, 0x3b200, 4) | 0x628864 | COPY@0x6288a0, INT_EQUAL@0x6288a8 |
| lVar2 | (unique, 0x3b500, 8) | 0x6288d4 | PTRADD@0x6288d8 |
| uStack_78 | (unique, 0x100001ad, 8) | 0x628974 | MULTIEQUAL@0x628978 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x628820 | INDIRECT@0x628840 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x6288c0 | INDIRECT@0x6288e4, MULTIEQUAL@0x628904 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x628904 | MULTIEQUAL@0x628974 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x628978 | MULTIEQUAL@0x628820, MULTIEQUAL@0x62898c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x62898c | MULTIEQUAL@0x628974 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 392

## Decompiler AST

Nodes: 790 | Edges: 789

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6286d0 | — |
| block_1 | BlockNode | B1 | 0x628728 | — |
| block_2 | BlockNode | B2 | 0x628734 | — |
| block_3 | BlockNode | B3 | 0x62874c | — |
| block_4 | BlockNode | B4 | 0x628760 | — |
| block_5 | BlockNode | B5 | 0x62876c | — |
| block_6 | BlockNode | B6 | 0x628784 | — |
| block_7 | BlockNode | B7 | 0x628798 | — |
| block_8 | BlockNode | B8 | 0x6287a4 | — |
| block_9 | BlockNode | B9 | 0x6287bc | — |
| block_10 | BlockNode | B10 | 0x6287d0 | — |
| block_11 | BlockNode | B11 | 0x6287dc | — |
| block_12 | BlockNode | B12 | 0x6287f4 | — |
| block_13 | BlockNode | B13 | 0x628820 | — |
| block_14 | BlockNode | B14 | 0x62884c | — |
| block_15 | BlockNode | B15 | 0x62884c | — |
| block_16 | BlockNode | B16 | 0x628864 | — |
| block_17 | BlockNode | B17 | 0x628864 | — |
| block_18 | BlockNode | B18 | 0x628894 | — |
| block_19 | BlockNode | B19 | 0x628878 | — |
| block_20 | BlockNode | B20 | 0x6288a8 | — |
| block_21 | BlockNode | B21 | 0x6288b8 | — |
| block_22 | BlockNode | B22 | 0x6288c0 | — |
| block_23 | BlockNode | B23 | 0x628900 | — |
| block_24 | BlockNode | B24 | 0x6288c8 | — |
| block_25 | BlockNode | B25 | 0x6288d4 | — |
| block_26 | BlockNode | B26 | 0x6288d4 | — |
| block_27 | BlockNode | B27 | 0x628904 | — |
| block_28 | BlockNode | B28 | 0x628928 | — |
| block_29 | BlockNode | B29 | 0x62893c | — |
| block_30 | BlockNode | B30 | 0x628964 | — |
| block_31 | BlockNode | B31 | 0x628880 | — |
| block_32 | BlockNode | B32 | 0x628974 | — |
| block_33 | BlockNode | B33 | 0x6289b4 | — |
| block_34 | BlockNode | B34 | 0x6289b8 | — |
| block_35 | BlockNode | B35 | 0x6289e4 | — |
| block_36 | BlockNode | B36 | 0x628a04 | — |
| block_37 | BlockNode | B37 | 0x628a1c | — |
| block_38 | BlockNode | B38 | 0x628a20 | — |
| block_39 | BlockNode | B39 | 0x628978 | — |
| block_40 | BlockNode | B40 | 0x62898c | — |
| stmt_0 | StmtNode | assignment | 0x62870c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x3f8000003f800000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62870c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0xbf8000003f800000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62870c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0xbf800000bf800000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62870c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x3f800000bf800000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x628710 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x628710 | 5 |
| expr_11 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x628718 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cd, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x628720 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x628724 | 8 |
| expr_17 | ExprNode | None (ram, 0x62874c, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x628730 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x628730 | 10 |
| expr_21 | ExprNode | None (ram, 0x62874c, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x628734 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x628734 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x628738 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x628744 | 14 |
| expr_29 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x628748 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62874c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9c, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62874c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000cd, 1), (unique, 0x100000cd, 1), (un... | — | — |
| stmt_36 | StmtNode | load | 0x628750 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x628750 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x628750 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x628754 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x628758 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x62875c | 23 |
| expr_47 | ExprNode | None (ram, 0x628784, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x628768 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x628768 | 25 |
| expr_51 | ExprNode | None (ram, 0x628784, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | load | 0x62876c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62876c | 27 |
| expr_55 | ExprNode | (unique, 0x100001df, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62876c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x628770 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62877c | 30 |
| expr_61 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x628780 | 31 |
| expr_63 | ExprNode | (unique, 0x10000141, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x628784 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9d, 1) (register, 0x4048, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x628784 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_68 | StmtNode | load | 0x628788 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x628788 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x628788 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62878c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x628790 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x628794 | 39 |
| expr_79 | ExprNode | None (ram, 0x6287bc, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6287a0 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6287a0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6287bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6287a4 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6287a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6287a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6287a8 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6287b4 | 46 |
| expr_93 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6287b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000142, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6287bc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9e, 1) (register, 0x4048, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6287bc | 49 |
| expr_99 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_100 | StmtNode | load | 0x6287c0 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6287c0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6287c0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000217, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6287c4 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6287c8 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6287cc | 55 |
| expr_111 | ExprNode | None (ram, 0x6287f4, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6287d8 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6287d8 | 57 |
| expr_115 | ExprNode | None (ram, 0x6287f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6287dc | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6287dc | 59 |
| expr_119 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6287dc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6287e0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6287ec | 62 |
| expr_125 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6287f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000143, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6287f4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9f, 1) (register, 0x4048, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6287f4 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x6287f8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6287fc | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x628800 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62880c | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x62881c | 70 |
| expr_141 | ExprNode | None (ram, 0x62898c, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x62881c | 71 |
| expr_143 | ExprNode | (unique, 0x10000495, 8) (register, 0x40e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x628820 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x628820 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x628820 | 74 |
| expr_149 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x628820 | 75 |
| expr_151 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x628820 | 76 |
| expr_153 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40b0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x628820 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x628820 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x628820 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x628820 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x628820 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x628820 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x628820 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x628820 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x628820 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x628820 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x628820 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x628824 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x628828 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x62882c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x628830 | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x628830 | 92 |
| expr_185 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x628834 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x62883c | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | call | 0x628840 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24... | — | — |
| stmt_192 | StmtNode | assignment | 0x628840 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1dc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x628840 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1dc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x628840 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1dc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x628840 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x628840 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x628840 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x628840 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x1dc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x628840 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x1dc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x628840 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x1dc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x628840 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x1dc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x628848 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x62884c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62884c | 108 |
| expr_217 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62884c | 109 |
| expr_219 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000451, 4), (unique, 0x34700, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62884c | 110 |
| expr_221 | ExprNode | (unique, 0x10000451, 4) (register, 0x40d0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x628850 | 111 |
| expr_223 | ExprNode | (unique, 0xb700, 8) (unique, 0x34700, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x628850 | 112 |
| expr_225 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x628854 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | branch | 0x628864 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x628864 | 115 |
| expr_231 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000455, 4), (unique, 0x10000459, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x628864 | 116 |
| expr_233 | ExprNode | (unique, 0x10000455, 4) (register, 0x40a8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x628864 | 117 |
| expr_235 | ExprNode | (unique, 0x10000459, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x628868 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24... | — | — |
| stmt_238 | StmtNode | assignment | 0x628868 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x209, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x628868 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x209, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x628868 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x209, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x628868 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x209, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x628868 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x209, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x628868 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x209, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x628868 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x209, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x628868 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x209, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x628868 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x209, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x628868 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x209, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x628870 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x628874 | 130 |
| expr_261 | ExprNode | None (ram, 0x628894, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x628878 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x62887c | 132 |
| expr_265 | ExprNode | None (ram, 0x6288a8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x628884 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x628890 | 134 |
| expr_269 | ExprNode | None (ram, 0x62896c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x628890 | 135 |
| expr_271 | ExprNode | (unique, 0x100004bd, 4) (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62889c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6288a0 | 137 |
| expr_275 | ExprNode | None (ram, 0x628978, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6288a0 | 138 |
| expr_277 | ExprNode | (unique, 0x100004a9, 4) (unique, 0x34700, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6288a0 | 139 |
| expr_279 | ExprNode | (unique, 0x100004b1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6288a8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6288b0 | 141 |
| expr_283 | ExprNode | (register, 0x40d0, 8) (unique, 0x34700, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6288b0 | 142 |
| expr_285 | ExprNode | (register, 0x40d0, 8) (unique, 0x34700, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x6288b4 | 143 |
| expr_287 | ExprNode | None (ram, 0x628904, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6288bc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6288bc | 145 |
| expr_291 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6288bc | 146 |
| expr_293 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6288c0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x1000046d, 8), (unique, 0x10000475, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6288c0 | 148 |
| expr_297 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000048d, 8), (register, 0x40c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6288c0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6288c0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6288c0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6288c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6288c0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6288c0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6288c0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6288c0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6288c0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6288c0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6288c4 | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x100004c5, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6288c4 | 160 |
| expr_321 | ExprNode | None (ram, 0x628900, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6288c4 | 161 |
| expr_323 | ExprNode | (unique, 0x100004c5, 8) (register, 0x40e0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6288c8 | 162 |
| expr_325 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6288cc | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6288cc | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6288d0 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6288d4 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6288d4 | 167 |
| expr_335 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6288d4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6288d4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000465, 8) (register, 0x4098, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6288d8 | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x8... | — | — |
| stmt_342 | StmtNode | assignment | 0x6288dc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_344 | StmtNode | call | 0x6288e4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x628514, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x6288e4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x386, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6288e4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x386, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6288e4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x386, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6288e4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x386, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6288e4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x386, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6288e4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x386, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6288e4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x386, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6288e4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x386, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6288e4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x386, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6288e4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x386, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6288ec | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6288f0 | 184 |
| expr_369 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_370 | StmtNode | branch | 0x6288f8 | 185 |
| expr_371 | ExprNode | None (ram, 0x6288c0, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6288f8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000475, 8) (register, 0x4098, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x628900 | 187 |
| expr_375 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | load | 0x628904 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x628904 | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x628904 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x628904 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x628904 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x628904 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x628904 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x628904 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x628904 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x628904 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x628904 | 198 |
| expr_397 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x62890c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | load | 0x628914 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x628914 | 201 |
| expr_403 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x628914 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028f, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x62891c | 203 |
| expr_407 | ExprNode | None (ram, 0x628928, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x628938 | 204 |
| expr_409 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x628938 | 205 |
| expr_411 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a7, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x628938 | 206 |
| expr_413 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x24100, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x628938 | 207 |
| expr_415 | ExprNode | (unique, 0x100004b5, 4) (register, 0x40a8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x62893c | 208 |
| expr_417 | ExprNode | (unique, 0xb700, 8) (unique, 0x100004cd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x62893c | 209 |
| expr_419 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x62893c | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (unique, 0x1000047d, 8), (unique, 0x10000485, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x62893c | 211 |
| expr_423 | ExprNode | (register, 0x40b0, 4) (unique, 0x34700, 4), (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x62893c | 212 |
| expr_425 | ExprNode | (unique, 0x10000144, 4) (unique, 0x100004b5, 4), (unique, 0x24300, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62893c | 213 |
| expr_427 | ExprNode | (unique, 0x100002bf, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x62893c | 214 |
| expr_429 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002bf, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x62893c | 215 |
| expr_431 | ExprNode | (unique, 0x100004cd, 4) (unique, 0x10000144, 4) | — | — |
| stmt_432 | StmtNode | load | 0x628940 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004d1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x628940 | 217 |
| expr_435 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x22800, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x628944 | 218 |
| expr_437 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000144, 4), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x628948 | 219 |
| expr_439 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x62894c | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | store | 0x628950 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x628950 | 222 |
| expr_445 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x628950 | 223 |
| expr_447 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x628950 | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004d9, 8) | — | — |
| stmt_450 | StmtNode | load | 0x628954 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x628954 | 226 |
| expr_453 | ExprNode | (unique, 0x100003a7, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x628954 | 227 |
| expr_455 | ExprNode | (unique, 0x100003af, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x628954 | 228 |
| expr_457 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (unique, 0x100003a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62870c | (stack, 0xffffffffffffff78, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 1 | 0x62870c | (stack, 0xffffffffffffff70, 8) = copy((const, 0xbf8000003f800000, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0xbf8000003f800000, 8) | inferred |
| 2 | 0x62870c | (stack, 0xffffffffffffff88, 8) = copy((const, 0xbf800000bf800000, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0xbf800000bf800000, 8) | inferred |
| 3 | 0x62870c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x3f800000bf800000, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x3f800000bf800000, 8) | inferred |
| 4 | 0x628710 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 5 | 0x628710 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x628718 | (unique, 0x100000cd, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cd, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x628720 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x628724 | if ((register, 0x100, 1)) goto (ram, 0x62874c, 1) |  | (ram, 0x62874c, 1), (register, 0x100, 1) | inferred |
| 9 | 0x628730 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 10 | 0x628730 | if ((unique, 0x2800, 1)) goto (ram, 0x62874c, 1) |  | (ram, 0x62874c, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x628734 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x628734 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 13 | 0x628738 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x628744 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 15 | 0x628748 | (unique, 0x100000c8, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x100000c8, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 16 | 0x62874c | (stack, 0xffffffffffffff9c, 1) = copy((unique, 0x100000c5, 1)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x100000c5, 1) | inferred |
| 17 | 0x62874c | (unique, 0x100000c5, 1) = phi((unique, 0x100000cd, 1), (unique, 0x100000cd, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000cd, 1), (unique, 0x100000cd, 1), (unique, 0x100000... | inferred |
| 18 | 0x628750 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 19 | 0x628750 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x628750 | (unique, 0x100001d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x628754 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x628758 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x62875c | if ((register, 0x100, 1)) goto (ram, 0x628784, 1) |  | (ram, 0x628784, 1), (register, 0x100, 1) | inferred |
| 24 | 0x628768 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 25 | 0x628768 | if ((unique, 0x2800, 1)) goto (ram, 0x628784, 1) |  | (ram, 0x628784, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x62876c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x62876c | (unique, 0x100001df, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001df, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x62876c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | inferred |
| 29 | 0x628770 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x62877c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 31 | 0x628780 | (unique, 0x10000141, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x10000141, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 32 | 0x628784 | (stack, 0xffffffffffffff9d, 1) = copy((register, 0x4048, 1)) | (stack, 0xffffffffffffff9d, 1) | (register, 0x4048, 1) | inferred |
| 33 | 0x628784 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000141, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000141, 1) | inferred |
| 34 | 0x628788 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 35 | 0x628788 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x628788 | (unique, 0x100001f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x62878c | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x628790 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x628794 | if ((register, 0x100, 1)) goto (ram, 0x6287bc, 1) |  | (ram, 0x6287bc, 1), (register, 0x100, 1) | inferred |
| 40 | 0x6287a0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 41 | 0x6287a0 | if ((unique, 0x2800, 1)) goto (ram, 0x6287bc, 1) |  | (ram, 0x6287bc, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x6287a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x6287a4 | (unique, 0x100001ff, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6287a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6287a8 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x6287b4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 47 | 0x6287b8 | (unique, 0x10000142, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x10000142, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 48 | 0x6287bc | (stack, 0xffffffffffffff9e, 1) = copy((register, 0x4048, 1)) | (stack, 0xffffffffffffff9e, 1) | (register, 0x4048, 1) | inferred |
| 49 | 0x6287bc | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000142, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000142, 1) | inferred |
| 50 | 0x6287c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 51 | 0x6287c0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6287c0 | (unique, 0x10000217, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6287c4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x6287c8 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x6287cc | if ((register, 0x100, 1)) goto (ram, 0x6287f4, 1) |  | (ram, 0x6287f4, 1), (register, 0x100, 1) | inferred |
| 56 | 0x6287d8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 57 | 0x6287d8 | if ((unique, 0x2800, 1)) goto (ram, 0x6287f4, 1) |  | (ram, 0x6287f4, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x6287dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6287dc | (unique, 0x1000021f, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6287dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 61 | 0x6287e0 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x6287ec | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 63 | 0x6287f0 | (unique, 0x10000143, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x10000143, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 64 | 0x6287f4 | (stack, 0xffffffffffffff9f, 1) = copy((register, 0x4048, 1)) | (stack, 0xffffffffffffff9f, 1) | (register, 0x4048, 1) | inferred |
| 65 | 0x6287f4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000143, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x10000143, 1) | inferred |
| 66 | 0x6287f8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6287fc | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x628800 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x62880c | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 70 | 0x62881c | if ((unique, 0x100000c5, 1)) goto (ram, 0x62898c, 1) |  | (ram, 0x62898c, 1), (unique, 0x100000c5, 1) | inferred |
| 71 | 0x62881c | (unique, 0x10000495, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000495, 8) | (register, 0x40e0, 8) | inferred |
| 72 | 0x628820 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | exact |
| 73 | 0x628820 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 74 | 0x628820 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 75 | 0x628820 | (register, 0x40e0, 8) = phi((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (register, 0x40e0, 8) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 76 | 0x628820 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40b0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40b0, 4) | inferred |
| 77 | 0x628820 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 78 | 0x628820 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 79 | 0x628820 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 80 | 0x628820 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 81 | 0x628820 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 82 | 0x628820 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 83 | 0x628820 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 84 | 0x628820 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 85 | 0x628820 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 86 | 0x628820 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 87 | 0x628820 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 88 | 0x628824 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 89 | 0x628828 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 90 | 0x62882c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 91 | 0x628830 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 92 | 0x628830 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 93 | 0x628834 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x62883c | (register, 0x4098, 8) = int_and((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 95 | 0x628840 | (register, 0x4000, 4) = (ram, 0x628514, 8)((unique, 0x22800, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24100, 8), (un... | inferred |
| 96 | 0x628840 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1dc, 4) | inferred |
| 97 | 0x628840 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1dc, 4) | inferred |
| 98 | 0x628840 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1dc, 4) | inferred |
| 99 | 0x628840 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1dc, 4) | inferred |
| 100 | 0x628840 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4) | inferred |
| 101 | 0x628840 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1dc, 4) | inferred |
| 102 | 0x628840 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1dc, 4) | inferred |
| 103 | 0x628840 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x1dc, 4) | inferred |
| 104 | 0x628840 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x1dc, 4) | inferred |
| 105 | 0x628840 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x1dc, 4) | inferred |
| 106 | 0x628848 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 107 | 0x62884c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x62884c | (unique, 0x34700, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 109 | 0x62884c | (unique, 0x34700, 4) = phi((unique, 0x10000451, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000451, 4), (unique, 0x34700, 4) | inferred |
| 110 | 0x62884c | (unique, 0x10000451, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000451, 4) | (register, 0x40d0, 4) | inferred |
| 111 | 0x628850 | (unique, 0xb700, 8) = int_sext((unique, 0x34700, 4)) | (unique, 0xb700, 8) | (unique, 0x34700, 4) | inferred |
| 112 | 0x628850 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 113 | 0x628854 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 114 | 0x628864 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x628864 | (unique, 0x3b200, 4) = phi((unique, 0x10000455, 4), (unique, 0x10000459, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000455, 4), (unique, 0x10000459, 4) | inferred |
| 116 | 0x628864 | (unique, 0x10000455, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000455, 4) | (register, 0x40a8, 4) | inferred |
| 117 | 0x628864 | (unique, 0x10000459, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000459, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x628868 | (register, 0x4000, 4) = (ram, 0x628514, 8)((unique, 0x22800, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x628514, 8), (unique, 0x22800, 8), (unique, 0x24100, 8), (un... | inferred |
| 119 | 0x628868 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x209, 4) | inferred |
| 120 | 0x628868 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x209, 4) | inferred |
| 121 | 0x628868 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x209, 4) | inferred |
| 122 | 0x628868 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x209, 4) | inferred |
| 123 | 0x628868 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x209, 4) | inferred |
| 124 | 0x628868 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x209, 4) | inferred |
| 125 | 0x628868 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x209, 4) | inferred |
| 126 | 0x628868 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x209, 4) | inferred |
| 127 | 0x628868 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x209, 4) | inferred |
| 128 | 0x628868 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x209, 4) | inferred |
| 129 | 0x628870 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 130 | 0x628874 | if ((register, 0x108, 1)) goto (ram, 0x628894, 1) |  | (ram, 0x628894, 1), (register, 0x108, 1) | inferred |
| 131 | 0x628878 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 132 | 0x62887c | if ((register, 0x108, 1)) goto (ram, 0x6288a8, 1) |  | (ram, 0x6288a8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x628884 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 134 | 0x628890 | branch((ram, 0x62896c, 1)) |  | (ram, 0x62896c, 1) | inferred |
| 135 | 0x628890 | (unique, 0x100004bd, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004bd, 4) | (register, 0x4000, 4) | inferred |
| 136 | 0x62889c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6288a0 | if ((register, 0x108, 1)) goto (ram, 0x628978, 1) |  | (ram, 0x628978, 1), (register, 0x108, 1) | inferred |
| 138 | 0x6288a0 | (unique, 0x100004a9, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100004a9, 4) | (unique, 0x34700, 4) | inferred |
| 139 | 0x6288a0 | (unique, 0x100004b1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004b1, 4) | (unique, 0x3b200, 4) | inferred |
| 140 | 0x6288a8 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 141 | 0x6288b0 | (register, 0x40d0, 8) = int_sext((unique, 0x34700, 4)) | (register, 0x40d0, 8) | (unique, 0x34700, 4) | inferred |
| 142 | 0x6288b0 | (register, 0x40d0, 8) = int_sext((unique, 0x34700, 4)) | (register, 0x40d0, 8) | (unique, 0x34700, 4) | inferred |
| 143 | 0x6288b4 | if ((register, 0x108, 1)) goto (ram, 0x628904, 1) |  | (ram, 0x628904, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6288bc | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 145 | 0x6288bc | (unique, 0x1000046d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000046d, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x6288bc | (unique, 0x1000048d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048d, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x6288c0 | (register, 0x4040, 8) = phi((unique, 0x1000046d, 8), (unique, 0x10000475, 8)) | (register, 0x4040, 8) | (unique, 0x1000046d, 8), (unique, 0x10000475, 8) | inferred |
| 148 | 0x6288c0 | (register, 0x40c8, 8) = phi((unique, 0x1000048d, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000048d, 8), (register, 0x40c8, 8) | inferred |
| 149 | 0x6288c0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 150 | 0x6288c0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 151 | 0x6288c0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 152 | 0x6288c0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 153 | 0x6288c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 154 | 0x6288c0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 155 | 0x6288c0 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 156 | 0x6288c0 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 157 | 0x6288c0 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 158 | 0x6288c0 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 159 | 0x6288c4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (unique, 0x100004c5, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x100004c5, 8) | inferred |
| 160 | 0x6288c4 | if ((unique, 0x2400, 1)) goto (ram, 0x628900, 1) |  | (ram, 0x628900, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x6288c4 | (unique, 0x100004c5, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100004c5, 8) | (register, 0x40e0, 8) | inferred |
| 162 | 0x6288c8 | (register, 0x4098, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 163 | 0x6288cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 164 | 0x6288cc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 165 | 0x6288d0 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 166 | 0x6288d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6288d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000045d, 8), (unique, 0x10000465, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | inferred |
| 168 | 0x6288d4 | (unique, 0x1000045d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000045d, 8) | (register, 0x4040, 8) | inferred |
| 169 | 0x6288d4 | (unique, 0x10000465, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000465, 8) | (register, 0x4098, 8) | inferred |
| 170 | 0x6288d8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6288dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 172 | 0x6288e4 | (register, 0x4000, 4) = (ram, 0x628514, 8)((unique, 0x23700, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x628514, 8), (unique, 0x23700, 8), (register, 0x40c8, 8), (u... | inferred |
| 173 | 0x6288e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x386, 4) | inferred |
| 174 | 0x6288e4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x386, 4) | inferred |
| 175 | 0x6288e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x386, 4) | inferred |
| 176 | 0x6288e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x386, 4) | inferred |
| 177 | 0x6288e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x386, 4) | inferred |
| 178 | 0x6288e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x386, 4) | inferred |
| 179 | 0x6288e4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x386, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x386, 4) | inferred |
| 180 | 0x6288e4 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x386, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x386, 4) | inferred |
| 181 | 0x6288e4 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x386, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x386, 4) | inferred |
| 182 | 0x6288e4 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x386, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x386, 4) | inferred |
| 183 | 0x6288ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 184 | 0x6288f0 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6288f8 | if ((register, 0x108, 1)) goto (ram, 0x6288c0, 1) |  | (ram, 0x6288c0, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6288f8 | (unique, 0x10000475, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000475, 8) | (register, 0x4098, 8) | inferred |
| 187 | 0x628900 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 188 | 0x628904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 189 | 0x628904 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 190 | 0x628904 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 191 | 0x628904 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 192 | 0x628904 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 193 | 0x628904 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 194 | 0x628904 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 195 | 0x628904 | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (st... | inferred |
| 196 | 0x628904 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (st... | inferred |
| 197 | 0x628904 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 198 | 0x628904 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 199 | 0x62890c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 200 | 0x628914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x628914 | (unique, 0x1000028f, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 202 | 0x628914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8), (const, 0x4, 8) | inferred |
| 203 | 0x62891c | if ((register, 0x108, 1)) goto (ram, 0x628928, 1) |  | (ram, 0x628928, 1), (register, 0x108, 1) | inferred |
| 204 | 0x628938 | (unique, 0x100002a7, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 205 | 0x628938 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a7, 8), (const, 0x4, 8) | inferred |
| 206 | 0x628938 | (unique, 0x1000047d, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000047d, 8) | (unique, 0x24100, 8) | inferred |
| 207 | 0x628938 | (unique, 0x100004b5, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100004b5, 4) | (register, 0x40a8, 4) | inferred |
| 208 | 0x62893c | (unique, 0xb700, 8) = int_sext((unique, 0x100004cd, 4)) | (unique, 0xb700, 8) | (unique, 0x100004cd, 4) | inferred |
| 209 | 0x62893c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 210 | 0x62893c | (register, 0x4050, 8) = phi((unique, 0x1000047d, 8), (unique, 0x10000485, 8)) | (register, 0x4050, 8) | (unique, 0x1000047d, 8), (unique, 0x10000485, 8) | inferred |
| 211 | 0x62893c | (register, 0x40b0, 4) = phi((unique, 0x34700, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x34700, 4), (unique, 0x22f00, 4) | inferred |
| 212 | 0x62893c | (unique, 0x10000144, 4) = phi((unique, 0x100004b5, 4), (unique, 0x24300, 4)) | (unique, 0x10000144, 4) | (unique, 0x100004b5, 4), (unique, 0x24300, 4) | inferred |
| 213 | 0x62893c | (unique, 0x100002bf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100002bf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 214 | 0x62893c | (unique, 0x22800, 8) = ptradd((unique, 0x100002bf, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100002bf, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 215 | 0x62893c | (unique, 0x100004cd, 4) = cast((unique, 0x10000144, 4)) | (unique, 0x100004cd, 4) | (unique, 0x10000144, 4) | inferred |
| 216 | 0x628940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004d1, 8) | exact |
| 217 | 0x628940 | (unique, 0x100004d1, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100004d1, 8) | (unique, 0x22800, 8) | inferred |
| 218 | 0x628944 | (unique, 0x22f00, 4) = (unique, 0x10000144, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000144, 4), (const, 0x1, 4) | exact |
| 219 | 0x628948 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 220 | 0x62894c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4000, 4) | inferred |
| 221 | 0x628950 | *((unique, 0x100002d7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x48f00, 4) | exact |
| 222 | 0x628950 | (unique, 0x100004d9, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100004d9, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 223 | 0x628950 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x628950 | (unique, 0xcb00, 8) = cast((unique, 0x100004d9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004d9, 8) | inferred |
| 225 | 0x628954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x628954 | (unique, 0x100003a7, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x100003a7, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 227 | 0x628954 | (unique, 0x100003af, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003af, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 228 | 0x628954 | (unique, 0x100004e9, 8) = (unique, 0x100004e1, 8) + (unique, 0x100003a7, 8) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (unique, 0x100003a7, 8) | exact |
| 229 | 0x628954 | (unique, 0x100004e1, 8) = cast((unique, 0x100003af, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100003af, 8) | inferred |
| 230 | 0x628954 | (unique, 0xc000, 8) = cast((unique, 0x100004e9, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e9, 8) | inferred |
| 231 | 0x628958 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 232 | 0x62895c | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x62895c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 234 | 0x628960 | if ((register, 0x108, 1)) goto (ram, 0x62893c, 1) |  | (ram, 0x62893c, 1), (register, 0x108, 1) | inferred |
| 235 | 0x628960 | (unique, 0x10000485, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000485, 8) | (register, 0x4050, 8) | inferred |
| 236 | 0x628964 | (unique, 0xb700, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0xb700, 8) | (register, 0x40b0, 4) | inferred |
| 237 | 0x628964 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x34700, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x34700, 4) | inferred |
| 238 | 0x628964 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 239 | 0x628968 | *((unique, 0x100002f7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (unique, 0x48f00, 4) | exact |
| 240 | 0x628968 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 241 | 0x628968 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 242 | 0x628968 | (unique, 0x73e00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 243 | 0x62896c | (unique, 0x10000180, 4) = (unique, 0x100001b9, 4) + (const, 0x1, 4) | (unique, 0x10000180, 4) | (unique, 0x100001b9, 4), (const, 0x1, 4) | exact |
| 244 | 0x628970 | (unique, 0x10000184, 1) = int_equal((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x10000184, 1) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 245 | 0x628974 | if ((unique, 0x10000184, 1)) goto (ram, 0x6289b4, 1) |  | (ram, 0x6289b4, 1), (unique, 0x10000184, 1) | inferred |
| 246 | 0x628974 | (unique, 0x10000178, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x10000178, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x628974 | (unique, 0x10000189, 4) = phi((unique, 0x100004b9, 4), (unique, 0x100004bd, 4), (register, 0x40a8, 4)) | (unique, 0x10000189, 4) | (unique, 0x100004b9, 4), (unique, 0x100004bd, 4), (register, 0x40a8... | inferred |
| 248 | 0x628974 | (unique, 0x1000018d, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)) | (unique, 0x1000018d, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (un... | inferred |
| 249 | 0x628974 | (unique, 0x10000191, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (unique, 0x48f00, 4)) | (unique, 0x10000191, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (un... | inferred |
| 250 | 0x628974 | (unique, 0x10000195, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000195, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 251 | 0x628974 | (unique, 0x1000019d, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x1000019d, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 252 | 0x628974 | (unique, 0x100001a5, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100001a5, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 253 | 0x628974 | (unique, 0x100001ad, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100001ad, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 254 | 0x628974 | (unique, 0x100001b5, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (unique, 0x100001b5, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 255 | 0x628974 | (unique, 0x100001b6, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (unique, 0x100001b6, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1), (st... | inferred |
| 256 | 0x628974 | (unique, 0x100001b7, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (unique, 0x100001b7, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (st... | inferred |
| 257 | 0x628974 | (unique, 0x100001b8, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (unique, 0x100001b8, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 258 | 0x628974 | (unique, 0x100001b9, 4) = phi((unique, 0x100004c1, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4)) | (unique, 0x100001b9, 4) | (unique, 0x100004c1, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 259 | 0x628974 | (unique, 0x100004a5, 4) = copy((unique, 0x10000180, 4)) | (unique, 0x100004a5, 4) | (unique, 0x10000180, 4) | inferred |
| 260 | 0x628974 | (unique, 0x100004ad, 4) = copy((unique, 0x10000189, 4)) | (unique, 0x100004ad, 4) | (unique, 0x10000189, 4) | inferred |
| 261 | 0x628978 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 262 | 0x628978 | (register, 0x40d8, 8) = phi((unique, 0x10000178, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x10000178, 8), (unique, 0x23700, 8) | inferred |
| 263 | 0x628978 | (register, 0x40b0, 4) = phi((unique, 0x100004a5, 4), (unique, 0x100004a9, 4)) | (register, 0x40b0, 4) | (unique, 0x100004a5, 4), (unique, 0x100004a9, 4) | inferred |
| 264 | 0x628978 | (register, 0x40a8, 4) = phi((unique, 0x100004ad, 4), (unique, 0x100004b1, 4)) | (register, 0x40a8, 4) | (unique, 0x100004ad, 4), (unique, 0x100004b1, 4) | inferred |
| 265 | 0x628978 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000018d, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000018d, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 266 | 0x628978 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x10000191, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000191, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 267 | 0x628978 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000195, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000195, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 268 | 0x628978 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000019d, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000019d, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 269 | 0x628978 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100001a5, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100001a5, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 270 | 0x628978 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x100001ad, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100001ad, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 271 | 0x628978 | (stack, 0xffffffffffffff9c, 1) = phi((unique, 0x100001b5, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x100001b5, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 272 | 0x628978 | (stack, 0xffffffffffffff9d, 1) = phi((unique, 0x100001b6, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (unique, 0x100001b6, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 273 | 0x628978 | (stack, 0xffffffffffffff9e, 1) = phi((unique, 0x100001b7, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (unique, 0x100001b7, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 274 | 0x628978 | (stack, 0xffffffffffffff9f, 1) = phi((unique, 0x100001b8, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (unique, 0x100001b8, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 275 | 0x628978 | (unique, 0x100003c7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x100003c7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 276 | 0x628978 | (unique, 0xe300, 8) = ptradd((unique, 0x100003c7, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c7, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 277 | 0x628988 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 278 | 0x628988 | if ((unique, 0x31500, 1)) goto (ram, 0x628820, 1) |  | (ram, 0x628820, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x628988 | (unique, 0x1000049d, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000049d, 8) | (register, 0x40d8, 8) | inferred |
| 280 | 0x62898c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40d8, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8) | inferred |
| 281 | 0x62898c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40b0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40b0, 4) | inferred |
| 282 | 0x62898c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 283 | 0x62898c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 284 | 0x62898c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 285 | 0x62898c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 286 | 0x62898c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 287 | 0x62898c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 288 | 0x62898c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 289 | 0x62898c | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 290 | 0x62898c | (stack, 0xffffffffffffff9d, 1) = phi((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 291 | 0x62898c | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 292 | 0x62898c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 293 | 0x62898c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 294 | 0x628990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 295 | 0x628990 | (unique, 0x10000317, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 296 | 0x628994 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 297 | 0x628994 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 298 | 0x62899c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 299 | 0x6289a0 | *((unique, 0x10000327, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000327, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x6289a0 | (unique, 0x10000327, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6289a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x6289a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6289a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 304 | 0x6289a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 305 | 0x6289b0 | (unique, 0x100004b9, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100004b9, 4) | (register, 0x40a8, 4) | inferred |
| 306 | 0x6289b0 | (unique, 0x100004c1, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100004c1, 4) | (register, 0x40d0, 4) | inferred |
| 307 | 0x6289b4 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 308 | 0x6289b4 | if ((unique, 0x31300, 1)) goto (ram, 0x628a20, 1) |  | (ram, 0x628a20, 1), (unique, 0x31300, 1) | inferred |
| 309 | 0x6289b4 | (register, 0x40b0, 4) = phi((unique, 0x10000180, 4), (unique, 0x34700, 4)) | (register, 0x40b0, 4) | (unique, 0x10000180, 4), (unique, 0x34700, 4) | inferred |
| 310 | 0x6289b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 311 | 0x6289b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 312 | 0x6289b8 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6289b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 314 | 0x6289bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 315 | 0x6289bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x6289bc | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 317 | 0x6289bc | (unique, 0x10000357, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6289bc | (unique, 0x1000035f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 319 | 0x6289bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035f, 8), (const, 0x4, 8) | inferred |
| 320 | 0x6289c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 321 | 0x6289c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x6289c0 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 323 | 0x6289c0 | (unique, 0x10000377, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6289c0 | (unique, 0x1000037f, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000037f, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 325 | 0x6289c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037f, 8), (const, 0x4, 8) | inferred |
| 326 | 0x6289c4 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x6289c8 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 328 | 0x6289cc | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 329 | 0x6289d0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 330 | 0x6289d0 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 331 | 0x6289d4 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 332 | 0x6289d4 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 333 | 0x6289d8 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 334 | 0x6289dc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 335 | 0x6289e0 | if ((register, 0x100, 1)) goto (ram, 0x628a1c, 1) |  | (ram, 0x628a1c, 1), (register, 0x100, 1) | inferred |
| 336 | 0x6289e4 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 337 | 0x6289e8 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 338 | 0x6289ec | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 339 | 0x6289f0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 340 | 0x6289f0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 341 | 0x6289f4 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 342 | 0x6289f4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x6289f8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x6289fc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x628a00 | if ((register, 0x100, 1)) goto (ram, 0x628a1c, 1) |  | (ram, 0x628a1c, 1), (register, 0x100, 1) | inferred |
| 346 | 0x628a08 | (register, 0x40b0, 4) = copy((const, 0x4, 4)) | (register, 0x40b0, 4) | (const, 0x4, 4) | inferred |
| 347 | 0x628a0c | *((unique, 0x100003e9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x3f800000, 4) | exact |
| 348 | 0x628a0c | *((unique, 0x10000401, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x3f800000, 4) | exact |
| 349 | 0x628a0c | (unique, 0x100003e1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 350 | 0x628a0c | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 351 | 0x628a0c | (unique, 0x100003f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 352 | 0x628a0c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 353 | 0x628a0c | *((unique, 0x100003f9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x3f800000, 4) | exact |
| 354 | 0x628a0c | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x628a0c | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 356 | 0x628a0c | *((unique, 0x10000409, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0xbf800000, 4) | exact |
| 357 | 0x628a14 | *((unique, 0x10000419, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0xbf800000, 4) | exact |
| 358 | 0x628a14 | *((unique, 0x10000439, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (const, 0xbf800000, 4) | exact |
| 359 | 0x628a14 | (unique, 0x10000411, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 360 | 0x628a14 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 361 | 0x628a14 | (unique, 0x10000421, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 362 | 0x628a14 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x4, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x4, 8) | inferred |
| 363 | 0x628a14 | *((unique, 0x10000429, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0xbf800000, 4) | exact |
| 364 | 0x628a14 | (unique, 0x10000431, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 365 | 0x628a14 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 366 | 0x628a14 | (unique, 0x10000441, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 367 | 0x628a14 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x4, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x4, 8) | inferred |
| 368 | 0x628a14 | *((unique, 0x10000449, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x3f800000, 4) | exact |
| 369 | 0x628a18 | branch((ram, 0x628a20, 1)) |  | (ram, 0x628a20, 1) | inferred |
| 370 | 0x628a1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 371 | 0x628a20 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 372 | 0x628a40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 373 | 0x628a40 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -99 | local_63 | undefined1 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
| -97 | local_61 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x6286d0\n0x628724"]
    BB1["Block 1\n0x628728\n0x628730"]
    BB2["Block 2\n0x628734\n0x628748"]
    BB3["Block 3\n0x62874c\n0x62875c"]
    BB4["Block 4\n0x628760\n0x628768"]
    BB5["Block 5\n0x62876c\n0x628780"]
    BB6["Block 6\n0x628784\n0x628794"]
    BB7["Block 7\n0x628798\n0x6287a0"]
    BB8["Block 8\n0x6287a4\n0x6287b8"]
    BB9["Block 9\n0x6287bc\n0x6287cc"]
    BB10["Block 10\n0x6287d0\n0x6287d8"]
    BB11["Block 11\n0x6287dc\n0x6287f0"]
    BB12["Block 12\n0x6287f4\n0x62881c"]
    BB13["Block 13\n0x628820\n0x62884c"]
    BB14["Block 14\n0x62884c\n0x62884c"]
    BB15["Block 15\n0x62884c\n0x628864"]
    BB16["Block 16\n0x628864\n0x628864"]
    BB17["Block 17\n0x628864\n0x628874"]
    BB18["Block 18\n0x628894\n0x6288a0"]
    BB19["Block 19\n0x628878\n0x62887c"]
    BB20["Block 20\n0x6288a8\n0x6288b4"]
    BB21["Block 21\n0x6288b8\n0x6288bc"]
    BB22["Block 22\n0x6288c0\n0x6288c4"]
    BB23["Block 23\n0x628900\n0x628900"]
    BB24["Block 24\n0x6288c8\n0x6288d4"]
    BB25["Block 25\n0x6288d4\n0x6288d4"]
    BB26["Block 26\n0x6288d4\n0x6288f8"]
    BB27["Block 27\n0x628904\n0x62891c"]
    BB28["Block 28\n0x628928\n0x628938"]
    BB29["Block 29\n0x62893c\n0x628960"]
    BB30["Block 30\n0x628964\n0x628968"]
    BB31["Block 31\n0x628880\n0x628890"]
    BB32["Block 32\n0x628974\n0x628974"]
    BB33["Block 33\n0x6289b4\n0x6289b4"]
    BB34["Block 34\n0x6289b8\n0x6289e0"]
    BB35["Block 35\n0x6289e4\n0x628a00"]
    BB36["Block 36\n0x628a04\n0x628a18"]
    BB37["Block 37\n0x628a1c\n0x628a1c"]
    BB38["Block 38\n0x628a20\n0x628a40"]
    BB39["Block 39\n0x628978\n0x628988"]
    BB40["Block 40\n0x62898c\n0x6289b0"]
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
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB40
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB13
    BB40 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6286d0 | 0x628724 | 0 | 2 |
| 1 | 0x628728 | 0x628730 | 1 | 2 |
| 2 | 0x628734 | 0x628748 | 1 | 1 |
| 3 | 0x62874c | 0x62875c | 3 | 2 |
| 4 | 0x628760 | 0x628768 | 1 | 2 |
| 5 | 0x62876c | 0x628780 | 1 | 1 |
| 6 | 0x628784 | 0x628794 | 3 | 2 |
| 7 | 0x628798 | 0x6287a0 | 1 | 2 |
| 8 | 0x6287a4 | 0x6287b8 | 1 | 1 |
| 9 | 0x6287bc | 0x6287cc | 3 | 2 |
| 10 | 0x6287d0 | 0x6287d8 | 1 | 2 |
| 11 | 0x6287dc | 0x6287f0 | 1 | 1 |
| 12 | 0x6287f4 | 0x62881c | 3 | 2 |
| 13 | 0x628820 | 0x62884c | 2 | 2 |
| 14 | 0x62884c | 0x62884c | 1 | 1 |
| 15 | 0x62884c | 0x628864 | 2 | 2 |
| 16 | 0x628864 | 0x628864 | 1 | 1 |
| 17 | 0x628864 | 0x628874 | 2 | 2 |
| 18 | 0x628894 | 0x6288a0 | 1 | 2 |
| 19 | 0x628878 | 0x62887c | 1 | 2 |
| 20 | 0x6288a8 | 0x6288b4 | 1 | 2 |
| 21 | 0x6288b8 | 0x6288bc | 1 | 1 |
| 22 | 0x6288c0 | 0x6288c4 | 2 | 2 |
| 23 | 0x628900 | 0x628900 | 1 | 1 |
| 24 | 0x6288c8 | 0x6288d4 | 1 | 2 |
| 25 | 0x6288d4 | 0x6288d4 | 1 | 1 |
| 26 | 0x6288d4 | 0x6288f8 | 2 | 2 |
| 27 | 0x628904 | 0x62891c | 3 | 2 |
| 28 | 0x628928 | 0x628938 | 1 | 1 |
| 29 | 0x62893c | 0x628960 | 2 | 2 |
| 30 | 0x628964 | 0x628968 | 2 | 1 |
| 31 | 0x628880 | 0x628890 | 1 | 1 |
| 32 | 0x628974 | 0x628974 | 3 | 2 |
| 33 | 0x6289b4 | 0x6289b4 | 2 | 2 |
| 34 | 0x6289b8 | 0x6289e0 | 1 | 2 |
| 35 | 0x6289e4 | 0x628a00 | 1 | 2 |
| 36 | 0x628a04 | 0x628a18 | 1 | 1 |
| 37 | 0x628a1c | 0x628a1c | 2 | 1 |
| 38 | 0x628a20 | 0x628a40 | 3 | 0 |
| 39 | 0x628978 | 0x628988 | 2 | 2 |
| 40 | 0x62898c | 0x6289b0 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6286d0\n0x628727"]
    BB1["Block 1\n0x628728\n0x628733"]
    BB2["Block 2\n0x628734\n0x62874b"]
    BB3["Block 3\n0x62874c\n0x62875f"]
    BB4["Block 4\n0x628760\n0x62876b"]
    BB5["Block 5\n0x62876c\n0x628783"]
    BB6["Block 6\n0x628784\n0x628797"]
    BB7["Block 7\n0x628798\n0x6287a3"]
    BB8["Block 8\n0x6287a4\n0x6287bb"]
    BB9["Block 9\n0x6287bc\n0x6287cf"]
    BB10["Block 10\n0x6287d0\n0x6287db"]
    BB11["Block 11\n0x6287dc\n0x6287f3"]
    BB12["Block 12\n0x6287f4\n0x62881f"]
    BB13["Block 13\n0x628820\n0x628877"]
    BB14["Block 14\n0x628878\n0x62887f"]
    BB15["Block 15\n0x628880\n0x628893"]
    BB16["Block 16\n0x628894\n0x6288a3"]
    BB17["Block 17\n0x6288a4\n0x6288a7"]
    BB18["Block 18\n0x6288a8\n0x6288b7"]
    BB19["Block 19\n0x6288b8\n0x6288bf"]
    BB20["Block 20\n0x6288c0\n0x6288c7"]
    BB21["Block 21\n0x6288c8\n0x6288fb"]
    BB22["Block 22\n0x6288fc\n0x6288ff"]
    BB23["Block 23\n0x628900\n0x628903"]
    BB24["Block 24\n0x628904\n0x62891f"]
    BB25["Block 25\n0x628920\n0x628927"]
    BB26["Block 26\n0x628928\n0x62893b"]
    BB27["Block 27\n0x62893c\n0x628963"]
    BB28["Block 28\n0x628964\n0x62896b"]
    BB29["Block 29\n0x62896c\n0x628977"]
    BB30["Block 30\n0x628978\n0x62898b"]
    BB31["Block 31\n0x62898c\n0x6289b3"]
    BB32["Block 32\n0x6289b4\n0x6289b7"]
    BB33["Block 33\n0x6289b8\n0x6289e3"]
    BB34["Block 34\n0x6289e4\n0x628a03"]
    BB35["Block 35\n0x628a04\n0x628a1b"]
    BB36["Block 36\n0x628a1c\n0x628a1f"]
    BB37["Block 37\n0x628a20\n0x628a43"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB29
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB13
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6286d0 | 0x628727 | 22 |
| 1 | 0x628728 | 0x628733 | 3 |
| 2 | 0x628734 | 0x62874b | 6 |
| 3 | 0x62874c | 0x62875f | 5 |
| 4 | 0x628760 | 0x62876b | 3 |
| 5 | 0x62876c | 0x628783 | 6 |
| 6 | 0x628784 | 0x628797 | 5 |
| 7 | 0x628798 | 0x6287a3 | 3 |
| 8 | 0x6287a4 | 0x6287bb | 6 |
| 9 | 0x6287bc | 0x6287cf | 5 |
| 10 | 0x6287d0 | 0x6287db | 3 |
| 11 | 0x6287dc | 0x6287f3 | 6 |
| 12 | 0x6287f4 | 0x62881f | 11 |
| 13 | 0x628820 | 0x628877 | 22 |
| 14 | 0x628878 | 0x62887f | 2 |
| 15 | 0x628880 | 0x628893 | 5 |
| 16 | 0x628894 | 0x6288a3 | 4 |
| 17 | 0x6288a4 | 0x6288a7 | 1 |
| 18 | 0x6288a8 | 0x6288b7 | 4 |
| 19 | 0x6288b8 | 0x6288bf | 2 |
| 20 | 0x6288c0 | 0x6288c7 | 2 |
| 21 | 0x6288c8 | 0x6288fb | 13 |
| 22 | 0x6288fc | 0x6288ff | 1 |
| 23 | 0x628900 | 0x628903 | 1 |
| 24 | 0x628904 | 0x62891f | 7 |
| 25 | 0x628920 | 0x628927 | 2 |
| 26 | 0x628928 | 0x62893b | 5 |
| 27 | 0x62893c | 0x628963 | 10 |
| 28 | 0x628964 | 0x62896b | 2 |
| 29 | 0x62896c | 0x628977 | 3 |
| 30 | 0x628978 | 0x62898b | 5 |
| 31 | 0x62898c | 0x6289b3 | 10 |
| 32 | 0x6289b4 | 0x6289b7 | 1 |
| 33 | 0x6289b8 | 0x6289e3 | 11 |
| 34 | 0x6289e4 | 0x628a03 | 8 |
| 35 | 0x628a04 | 0x628a1b | 6 |
| 36 | 0x628a1c | 0x628a1f | 1 |
| 37 | 0x628a20 | 0x628a43 | 9 |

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
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 22 | 23 |
| 22 | 24 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 19 | 31 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 33 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClipVerts | CVector2D * |
| parameter | pVerts | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x628514, 8) |
| call_arg | callee: (ram, 0x628514, 8) |
| call_arg | callee: (ram, 0x628514, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100002f7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000327, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000439, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClipRadarPoly["ClipRadarPoly"]
    DrawAreaOnRadar_caller["DrawAreaOnRadar"]
    DrawAreaOnRadar_caller --> ClipRadarPoly
    DrawRadarSection_caller["DrawRadarSection"]
    DrawRadarSection_caller --> ClipRadarPoly
    LineRadarBoxCollision_callee["LineRadarBoxCollision"]
    ClipRadarPoly -->|"call"| LineRadarBoxCollision_callee
    LineRadarBoxCollision_callee["LineRadarBoxCollision"]
    ClipRadarPoly -->|"call"| LineRadarBoxCollision_callee
    LineRadarBoxCollision_callee["LineRadarBoxCollision"]
    ClipRadarPoly -->|"call"| LineRadarBoxCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAreaOnRadar` | `CRadar` | `0x628ec4` |
| `DrawRadarSection` | `CRadar` | `0x628a44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LineRadarBoxCollision` | `—` | `0x628514` | `0x628840` | No | No |  |
| `LineRadarBoxCollision` | `—` | `0x628514` | `0x628868` | No | No |  |
| `LineRadarBoxCollision` | `—` | `0x628514` | `0x6288e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a550` | — | — | INDIRECTION | No | Yes |
| `0x8d7cc8` | — | — | DATA | No | Yes |
| `0x628b9c` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628fd0` | CRadar::DrawAreaOnRadar | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

