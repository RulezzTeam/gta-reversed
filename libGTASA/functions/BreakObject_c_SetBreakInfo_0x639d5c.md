# Function: `SetBreakInfo`

> **Qualified Name:** `BreakObject_c::SetBreakInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639d5c` |
| **Signature** | `void SetBreakInfo(BreakObject_c * this, BreakInfo_t * pInfo, int32 breakStyle)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 439 |
| **Body Range** | `0x639d5c` .. `0x63a437` |

## Function Metadata

**Comment:**

BreakObject.cpp:758
DWARF DIE: b8ca3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBreakInfo(BreakObject_c * this, BreakInfo_t * pInfo, int32 breakStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639d5c
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void SetBreakInfo(BreakObject_c * this, BreakInfo_t * pInfo, int32 breakStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uint16 * | uint16
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: BreakInfo_t * | BreakInfo_t
 * TYPE: undefined8 | undefined8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: BreakTri_t * | BreakTri_t
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: undefined1[16] | undefined1[16
 */

/* BreakObject.cpp:758
   DWARF DIE: b8ca3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBreakInfo(BreakObject_c * this, BreakInfo_t * pInfo, int32
   breakStyle) */

void __thiscall BreakObject_c::SetBreakInfo(BreakObject_c *this,BreakInfo_t *pInfo,int32 breakStyle)

{
  uint16 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1[16] auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  BreakGroup_t *pBVar10;
  BreakTri_t *pBVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  uint16 *puVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  puVar1 = &pInfo->numTris;
  puVar17 = puVar1;
  if (breakStyle != 1) {
    puVar17 = &pInfo->numGroups;
  }
  uVar3 = *puVar17;
  this->m_numGroups = (uint)uVar3;
  pBVar10 = operator_new__((ulong)uVar3 << 7);
  this->m_groups = pBVar10;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
  uVar12 = 0;
  if ((ulong)uVar3 == 0) {
LAB_00639f1c:
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (*puVar1 != 0) {
      lVar18 = 0;
      uVar12 = 0;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 groupId@[???]
                       Unresolved local var: int32 groupId2@[???]
                       Unresolved local var: float matR@[???]
                       Unresolved local var: float matG@[???]
                       Unresolved local var: float matB@[???]
                       Unresolved local var: float ambR@[???]
                       Unresolved local var: float ambG@[???]
                       Unresolved local var: float ambB@[???]
                       Unresolved local var: int32 triId@[???]
                       Unresolved local var: int32 v1@[???]
                       Unresolved local var: int32 v2@[???]
                       Unresolved local var: int32 v3@[???] */
        if (breakStyle == 1) {
          uVar19 = uVar12 & 0xffffffff;
        }
        else {
          uVar19 = (ulong)pInfo->groupId[uVar12];
        }
        uVar13 = -(uVar19 >> 0x1f) & 0xffffff8000000000 | uVar19 << 7;
        puVar2 = (ushort *)((long)pInfo->vtxIndices + lVar18);
        uVar3 = *puVar2;
        uVar21 = (ulong)uVar3;
        uVar22 = (ulong)*(ushort *)((long)&this->m_groups->m_numTris + uVar13);
        lVar15 = uVar22 * 0x48;
        uVar24 = puVar2[1];
        uVar20 = (ulong)uVar24;
        uVar25 = puVar2[2];
        uVar23 = (ulong)uVar25;
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15) =
             pInfo->verts[uVar21 * 3];
        iVar28 = (int)uVar19;
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 4) =
             pInfo->verts[(uint)uVar3 * 3 + 1];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 8) =
             pInfo->verts[(uint)uVar3 * 3 + 2];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0xc) =
             pInfo->verts[uVar20 * 3];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0x10) =
             pInfo->verts[(uint)uVar24 * 3 + 1];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0x14) =
             pInfo->verts[(uint)uVar24 * 3 + 2];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0x18) =
             pInfo->verts[uVar23 * 3];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0x1c) =
             pInfo->verts[(uint)uVar25 * 3 + 1];
        *(float *)(*(long *)((long)&this->m_groups->m_tris + uVar13) + lVar15 + 0x20) =
             pInfo->verts[(uint)uVar25 * 3 + 2];
        if (breakStyle == 1) {
          uVar19 = (ulong)pInfo->groupId[uVar12];
        }
        iVar29 = (int)uVar19;
        this->m_groups[iVar28].m_pTexture = pInfo->pTexture[iVar29];
        pfVar14 = pInfo->matCols;
        lVar15 = (long)iVar29 + (long)iVar29 * 2;
        iVar29 = (int)lVar15;
        fVar41 = pfVar14[lVar15];
        fVar40 = pfVar14[(long)iVar29 + 1];
        fVar39 = pfVar14[(long)iVar29 + 2];
        bVar8 = CPostEffects::IsVisionFXActive();
        if (!bVar8) {
          SetBreakInfo::lastNonFXAmbR = AmbientLightColourForFrame.red * 255.0;
          SetBreakInfo::lastNonFXAmbG = AmbientLightColourForFrame.green * 255.0;
          SetBreakInfo::lastNonFXAmbB = AmbientLightColourForFrame.blue * 255.0;
        }
        fVar7 = SetBreakInfo::lastNonFXAmbB;
        fVar6 = SetBreakInfo::lastNonFXAmbG;
        fVar5 = SetBreakInfo::lastNonFXAmbR;
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar21 * 4]);
        fVar36 = (float)NEON_fminnm(SetBreakInfo::lastNonFXAmbR + fVar36 * fVar41,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[0].super_RwRGBA_Base.field_0.field_0.red =
             (RwUInt8)(int)fVar36;
        uVar9 = (uint)(uVar21 * 4);
        uVar12 = uVar12 + 1;
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 1]);
        fVar36 = (float)NEON_fminnm(fVar6 + fVar36 * fVar40,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[0].super_RwRGBA_Base.field_0.field_0.green =
             (RwUInt8)(int)fVar36;
        lVar18 = lVar18 + 6;
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 2]);
        fVar36 = (float)NEON_fminnm(fVar7 + fVar36 * fVar39,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[0].super_RwRGBA_Base.field_0.field_0.blue =
             (RwUInt8)(int)fVar36;
        uVar9 = (uint)(uVar20 * 4);
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar20 * 4]);
        fVar36 = (float)NEON_fminnm(fVar5 + fVar36 * fVar41,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[1].super_RwRGBA_Base.field_0.field_0.red =
             (RwUInt8)(int)fVar36;
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 1]);
        fVar36 = (float)NEON_fminnm(fVar6 + fVar36 * fVar40,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[1].super_RwRGBA_Base.field_0.field_0.green =
             (RwUInt8)(int)fVar36;
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 2]);
        fVar36 = (float)NEON_fminnm(fVar7 + fVar36 * fVar39,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[1].super_RwRGBA_Base.field_0.field_0.blue =
             (RwUInt8)(int)fVar36;
        uVar9 = (uint)(uVar23 * 4);
        fVar36 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar23 * 4]);
        fVar41 = (float)NEON_fminnm(fVar5 + fVar36 * fVar41,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[2].super_RwRGBA_Base.field_0.field_0.red =
             (RwUInt8)(int)fVar41;
        fVar41 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 1]);
        fVar40 = (float)NEON_fminnm(fVar6 + fVar41 * fVar40,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[2].super_RwRGBA_Base.field_0.field_0.green =
             (RwUInt8)(int)fVar40;
        fVar40 = (float)NEON_ucvtf((uint)pInfo->preLitCols[uVar9 | 2]);
        fVar39 = (float)NEON_fminnm(fVar7 + fVar40 * fVar39,0x437f0000);
        this->m_groups[iVar28].m_tris[uVar22].m_col[2].super_RwRGBA_Base.field_0.field_0.blue =
             (RwUInt8)(int)fVar39;
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[0].u = pInfo->texCoords[uVar21 * 2];
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[0].v =
             pInfo->texCoords[(uint)uVar3 << 1 | 1];
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[1].u = pInfo->texCoords[uVar20 * 2];
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[1].v =
             pInfo->texCoords[(uint)uVar24 << 1 | 1];
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[2].u = pInfo->texCoords[uVar23 * 2];
        this->m_groups[iVar28].m_tris[uVar22].m_texCoords[2].v =
             pInfo->texCoords[(uint)uVar25 << 1 | 1];
        this->m_groups[iVar28].m_numTris = this->m_groups[iVar28].m_numTris + 1;
      } while ((long)uVar12 < (long)(ulong)pInfo->numTris);
      uVar12 = (ulong)(uint)this->m_numGroups;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 j@[???] */
    if (0 < (int)uVar12) {
      lVar18 = 0;
      lVar15 = 0x58;
      do {
        lVar16 = *(long *)((long)&(this->m_groups->m_mat).right.x + lVar15);
        if (lVar16 != 0) {
          *(int *)(lVar16 + 100) = *(int *)(lVar16 + 100) + 1;
          uVar12 = (ulong)(uint)this->m_numGroups;
        }
        lVar18 = lVar18 + 1;
        lVar15 = lVar15 + 0x80;
      } while (lVar18 < (int)uVar12);
    }
    return;
  }
  uVar19 = 0;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 numSpaceReqd@[???] */
    pBVar10[uVar19].m_numTris = 0;
    this->m_groups[uVar19].m_pTexture = (RwTexture *)0x0;
    if (breakStyle == 1) {
      iVar28 = 1;
    }
    else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 i@[???] */
      uVar3 = *puVar1;
      uVar12 = (ulong)uVar3;
      if (uVar12 == 0) {
        iVar28 = 0;
      }
      else {
        if (uVar3 < 8) {
          lVar18 = 0;
          iVar28 = 0;
        }
        else {
          lVar18 = uVar12 - (uVar12 & 7);
          if (lVar18 == 0) {
            iVar28 = 0;
          }
          else {
            puVar17 = pInfo->groupId + 4;
            iVar28 = 0;
            iVar29 = 0;
            iVar30 = 0;
            iVar31 = 0;
            iVar32 = 0;
            iVar33 = 0;
            iVar34 = 0;
            iVar35 = 0;
            lVar15 = lVar18;
            do {
              uVar37 = *(undefined8 *)(puVar17 + -4);
              uVar38 = *(undefined8 *)puVar17;
              lVar15 = lVar15 + -8;
              puVar17 = puVar17 + 8;
              uVar24 = (ushort)((ulong)uVar37 >> 0x10);
              uVar26 = (ushort)((ulong)uVar37 >> 0x30);
              uVar25 = (ushort)((ulong)uVar38 >> 0x10);
              uVar27 = (ushort)((ulong)uVar38 >> 0x30);
              iVar28 = iVar28 + (uint)(uVar19 ==
                                      ((ulong)(CONCAT24(uVar24,(int)uVar37) & 0xffff0000ffff) &
                                      0xffffffff));
              iVar29 = iVar29 + (uint)(uVar19 == uVar24);
              iVar30 = iVar30 + (uint)(uVar19 ==
                                      ((ulong)CONCAT24(uVar26,(uint)(ushort)((ulong)uVar37 >> 0x20))
                                      & 0xffffffff));
              iVar31 = iVar31 + (uint)(uVar19 == uVar26);
              iVar32 = iVar32 + (uint)(uVar19 ==
                                      ((ulong)(CONCAT24(uVar25,(int)uVar38) & 0xffff0000ffff) &
                                      0xffffffff));
              iVar33 = iVar33 + (uint)(uVar19 == uVar25);
              iVar34 = iVar34 + (uint)(uVar19 ==
                                      ((ulong)CONCAT24(uVar27,(uint)(ushort)((ulong)uVar38 >> 0x20))
                                      & 0xffffffff));
              iVar35 = iVar35 + (uint)(uVar19 == uVar27);
            } while (lVar15 != 0);
            iVar28 = iVar32 + iVar28 + iVar33 + iVar29 + iVar34 + iVar30 + iVar35 + iVar31;
            if ((uVar3 & 7) == 0) goto LAB_00639ec0;
          }
        }
        do {
          puVar2 = pInfo->groupId + lVar18;
          lVar18 = lVar18 + 1;
          if (uVar19 == *puVar2) {
            iVar28 = iVar28 + 1;
          }
        } while (lVar18 < (long)uVar12);
      }
    }
LAB_00639ec0:
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)iVar28;
    uVar12 = ((long)iVar28 + (long)iVar28 * 8) * 8;
    if (SUB168(auVar4 * ZEXT816(0x48),8) != 0) {
      uVar12 = 0xffffffffffffffff;
    }
    pBVar11 = operator_new__(uVar12);
    this->m_groups[uVar19].m_tris = pBVar11;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    this->m_groups[uVar19].m_timer = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 32.0) + 0x100;
    uVar12 = (ulong)this->m_numGroups;
    uVar19 = uVar19 + 1;
    if ((long)uVar12 <= (long)uVar19) goto LAB_00639f1c;
    pBVar10 = this->m_groups;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x639d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x639d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x639d94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x639d94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c71, 8), (unique, 0x10000c79, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x639d94` | **COPY** | `(unique, 0x10000c71, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x639d94` | **COPY** | `(unique, 0x10000c79, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x639d98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 8 | `0x639d98` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x639da0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x7, 8)` | Left bit shift |
| 10 | `0x639da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 11 | `0x639da4` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x639da4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x639da4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x639da4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x639da4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x639da4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x639da4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x639da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x639da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x639da8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x639da8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x639da8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x639da8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x639da8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x639da8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x639dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x639dac` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x639dac` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x639dac` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x639dac` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x639dac` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x639dac` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x639dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x639db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x639db0` | **CBRANCH** | `` | `(ram, 0x639f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x639db0` | **COPY** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x639dbc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x639dc4` | **BRANCH** | `` | `(ram, 0x639dcc, 1)` | Unconditional jump to target address |
| 39 | `0x639dc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x639dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x639dcc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x639dcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x639dcc` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x639dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x639dd4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x639dd4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x639dd4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x639dd4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x639dd4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x639dd4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x639dd4` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x639dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ec, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x639dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x639dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x639ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 61 | `0x639de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x639de4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x639de4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x639de4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x639de4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x639de4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x639de4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x639de4` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x639de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x639de8` | **CBRANCH** | `` | `(ram, 0x639df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x639dec` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x639df0` | **BRANCH** | `` | `(ram, 0x639ec0, 1)` | Unconditional jump to target address |
| 73 | `0x639df4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 74 | `0x639df4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x639df8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x639df8` | **CBRANCH** | `` | `(ram, 0x639e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x639dfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x639dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x639e00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| 80 | `0x639e04` | **CBRANCH** | `` | `(ram, 0x639e1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x639e08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x639e0c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x639e10` | **BRANCH** | `` | `(ram, 0x639ea8, 1)` | Unconditional jump to target address |
| 84 | `0x639e14` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x639e18` | **BRANCH** | `` | `(ram, 0x639ec0, 1)` | Unconditional jump to target address |
| 86 | `0x639e1c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 87 | `0x639e20` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 88 | `0x639e24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x639e24` | **CBRANCH** | `` | `(ram, 0x639ea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x639e28` | **INT_AND** | `(unique, 0x10000170, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Bitwise AND |
| 91 | `0x639e30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x639e34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x639e34` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x639e34` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x639e34` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x639e3c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x639e3c` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x639e3c` | **COPY** | `(register, 0x5048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x639e3c` | **COPY** | `(register, 0x504c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x639e3c` | **COPY** | `(unique, 0x10000c81, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 101 | `0x639e40` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c89, 8)` | Load value from memory address |
| 102 | `0x639e40` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c91, 8)` | Load value from memory address |
| 103 | `0x639e40` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x639e40` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000c81, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x639e40` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x639e40` | **MULTIEQUAL** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x639e40` | **MULTIEQUAL** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x504c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x639e40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x639e40` | **CAST** | `(unique, 0x10000c89, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 115 | `0x639e40` | **CAST** | `(unique, 0x10000c91, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 116 | `0x639e44` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 117 | `0x639e48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x639e4c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000c35, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x639e4c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000c3d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x639e4c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000c45, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x639e4c` | **INT_ZEXT** | `(register, 0x5060, 8)` | `(unique, 0x10000044, 6)` | Zero-extend integer to a larger bit-width |
| 122 | `0x639e4c` | **INT_ZEXT** | `(register, 0x5068, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x639e4c` | **INT_ZEXT** | `(register, 0x5068, 8)` | `(unique, 0x1000004a, 6)` | Zero-extend integer to a larger bit-width |
| 124 | `0x639e4c` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x639e4c` | **INT_AND** | `(unique, 0x10000044, 6)` | `(unique, 0x1000012c, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 126 | `0x639e4c` | **PIECE** | `(unique, 0x1000004a, 6)` | `(register, 0x4806, 2), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 127 | `0x639e4c` | **PIECE** | `(unique, 0x1000012c, 6)` | `(register, 0x4802, 2), (unique, 0x1000003c, 4)` | Concatenate two values into a larger one |
| 128 | `0x639e4c` | **INT_RIGHT** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c99, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x639e4c` | **INT_RIGHT** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000ca1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x639e4c` | **INT_RIGHT** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000ca9, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x639e4c` | **CAST** | `(unique, 0x10000c99, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 132 | `0x639e4c` | **CAST** | `(unique, 0x10000ca1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 133 | `0x639e4c` | **CAST** | `(unique, 0x10000ca9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 134 | `0x639e50` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000c4d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x639e50` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000c55, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x639e50` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000c5d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x639e50` | **INT_ZEXT** | `(register, 0x5080, 8)` | `(unique, 0x10000058, 6)` | Zero-extend integer to a larger bit-width |
| 138 | `0x639e50` | **INT_ZEXT** | `(register, 0x5088, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 139 | `0x639e50` | **INT_ZEXT** | `(register, 0x5088, 8)` | `(unique, 0x1000005e, 6)` | Zero-extend integer to a larger bit-width |
| 140 | `0x639e50` | **SUBPIECE** | `(unique, 0x10000050, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x639e50` | **INT_AND** | `(unique, 0x10000058, 6)` | `(unique, 0x10000132, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 142 | `0x639e50` | **PIECE** | `(unique, 0x1000005e, 6)` | `(register, 0x4806, 2), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 143 | `0x639e50` | **PIECE** | `(unique, 0x10000132, 6)` | `(register, 0x4802, 2), (unique, 0x10000050, 4)` | Concatenate two values into a larger one |
| 144 | `0x639e50` | **INT_RIGHT** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000cb1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x639e50` | **INT_RIGHT** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000cb9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x639e50` | **INT_RIGHT** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000cc1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x639e50` | **CAST** | `(unique, 0x10000cb1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 148 | `0x639e50` | **CAST** | `(unique, 0x10000cb9, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 149 | `0x639e50` | **CAST** | `(unique, 0x10000cc1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 150 | `0x639e54` | **INT_AND** | `(register, 0x50a0, 8)` | `(register, 0x5060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 151 | `0x639e54` | **INT_ZEXT** | `(unique, 0x10000064, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 152 | `0x639e58` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x5080, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 153 | `0x639e58` | **INT_ZEXT** | `(unique, 0x10000072, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x639e5c` | **INT_AND** | `(register, 0x5060, 8)` | `(register, 0x5068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 155 | `0x639e5c` | **INT_ZEXT** | `(unique, 0x10000080, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x639e60` | **INT_AND** | `(register, 0x5080, 8)` | `(register, 0x5088, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 157 | `0x639e60` | **INT_ZEXT** | `(unique, 0x1000008e, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x639e64` | **INT_EQUAL** | `(unique, 0xc2e00, 1)` | `(register, 0x40b8, 8), (register, 0x50a0, 8)` | Integer equality comparison (==) |
| 159 | `0x639e64` | **INT_ZEXT** | `(unique, 0xc2f00, 4)` | `(unique, 0xc2e00, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x639e64` | **INT_EQUAL** | `(unique, 0xc3100, 1)` | `(register, 0x40b8, 8), (unique, 0x10000064, 8)` | Integer equality comparison (==) |
| 161 | `0x639e68` | **INT_EQUAL** | `(unique, 0xc2e00, 1)` | `(register, 0x40b8, 8), (register, 0x50c0, 8)` | Integer equality comparison (==) |
| 162 | `0x639e68` | **INT_ZEXT** | `(unique, 0xc2f00, 4)` | `(unique, 0xc2e00, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x639e68` | **INT_EQUAL** | `(unique, 0xc3100, 1)` | `(register, 0x40b8, 8), (unique, 0x10000072, 8)` | Integer equality comparison (==) |
| 164 | `0x639e6c` | **INT_EQUAL** | `(unique, 0xc2e00, 1)` | `(register, 0x40b8, 8), (register, 0x5060, 8)` | Integer equality comparison (==) |
| 165 | `0x639e6c` | **INT_ZEXT** | `(unique, 0xc2f00, 4)` | `(unique, 0xc2e00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x639e6c` | **INT_EQUAL** | `(unique, 0xc3100, 1)` | `(register, 0x40b8, 8), (unique, 0x10000080, 8)` | Integer equality comparison (==) |
| 167 | `0x639e70` | **INT_EQUAL** | `(unique, 0xc2e00, 1)` | `(register, 0x40b8, 8), (register, 0x5080, 8)` | Integer equality comparison (==) |
| 168 | `0x639e70` | **INT_ZEXT** | `(unique, 0xc2f00, 4)` | `(unique, 0xc2e00, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x639e70` | **INT_EQUAL** | `(unique, 0xc3100, 1)` | `(register, 0x40b8, 8), (unique, 0x1000008e, 8)` | Integer equality comparison (==) |
| 170 | `0x639e74` | **INT_ZEXT** | `(unique, 0x1000009c, 4)` | `(unique, 0xc3100, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x639e78` | **INT_ZEXT** | `(unique, 0x100000a4, 4)` | `(unique, 0xc3100, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x639e7c` | **INT_ZEXT** | `(unique, 0x100000ac, 4)` | `(unique, 0xc3100, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x639e80` | **INT_ZEXT** | `(unique, 0x100000b4, 4)` | `(unique, 0xc3100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x639e84` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0xc2f00, 4)` | Integer addition |
| 175 | `0x639e84` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 176 | `0x639e84` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (unique, 0xc2f00, 4)` | Integer addition |
| 177 | `0x639e84` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (unique, 0x100000ac, 4)` | Integer addition |
| 178 | `0x639e88` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0xc2f00, 4)` | Integer addition |
| 179 | `0x639e88` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x100000a4, 4)` | Integer addition |
| 180 | `0x639e88` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (unique, 0xc2f00, 4)` | Integer addition |
| 181 | `0x639e88` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (unique, 0x100000b4, 4)` | Integer addition |
| 182 | `0x639e8c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x639e8c` | **CBRANCH** | `` | `(ram, 0x639e40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x639e90` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Integer addition |
| 185 | `0x639e90` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Integer addition |
| 186 | `0x639e90` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5048, 4), (register, 0x5028, 4)` | Integer addition |
| 187 | `0x639e90` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x504c, 4), (register, 0x502c, 4)` | Integer addition |
| 188 | `0x639e94` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 189 | `0x639e94` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 190 | `0x639e94` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 191 | `0x639e9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000170, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 192 | `0x639e9c` | **CBRANCH** | `` | `(ram, 0x639ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x639ea4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x639ea8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x639ea8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 196 | `0x639ea8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x639ea8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x5000, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x639ea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x639eac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x639eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 201 | `0x639eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x639eb4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x639eb4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x639ebc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000cc9, 8)` | Signed integer less-than (<) |
| 205 | `0x639ebc` | **CBRANCH** | `` | `(ram, 0x639ea8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x639ebc` | **CAST** | `(unique, 0x10000cc9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 207 | `0x639ec0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x639ec0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x4060, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x639ec4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 210 | `0x639ec4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 211 | `0x639ec4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 212 | `0x639ec8` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 213 | `0x639ec8` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x48, 8)` | Zero-extend integer to a larger bit-width |
| 214 | `0x639ec8` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 215 | `0x639ec8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x639ec8` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x639ec8` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 218 | `0x639ecc` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 219 | `0x639ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x639ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x639ed4` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 222 | `0x639ed4` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x639ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 224 | `0x639ed8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x639ed8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x639ed8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x639ed8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x639ed8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x639ed8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x639edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x639edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x639ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 233 | `0x639ee4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x639ee4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x639ee4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x639ee4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x639ee4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x639ee4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x639ee4` | **PTRADD** | `(unique, 0x10000254, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x639ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x639ee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 242 | `0x639ee8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x639ee8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x639ee8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x639ee8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x639ee8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x639ee8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x639eec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 249 | `0x639ef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x639ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x639ef4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 252 | `0x639ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 253 | `0x639efc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 254 | `0x639efc` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 255 | `0x639f00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x100, 4)` | Integer addition |
| 256 | `0x639f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 257 | `0x639f08` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x639f08` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x639f08` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x639f08` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x639f08` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x639f08` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x639f08` | **PTRADD** | `(unique, 0x10000274, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x639f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x639f0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x639f0c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x639f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x639f10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x639f18` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000cd1, 8), (unique, 0x10000cd9, 8)` | Signed integer less-than-or-equal (<=) |
| 270 | `0x639f18` | **CBRANCH** | `` | `(ram, 0x639dc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x639f18` | **CAST** | `(unique, 0x10000cd1, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 272 | `0x639f18` | **CAST** | `(unique, 0x10000cd9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 273 | `0x639f1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 274 | `0x639f1c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100001b4, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x639f1c` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x639f20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 282 | `0x639f20` | **CBRANCH** | `` | `(ram, 0x63a3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x639f2c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x639f30` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x639f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 286 | `0x639f34` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x639f34` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x639f34` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x639f34` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x639f34` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x639f34` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x639f34` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x639f34` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x639f38` | **CBRANCH** | `` | `(ram, 0x639f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x639f3c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 296 | `0x639f40` | **BRANCH** | `` | `(ram, 0x639f4c, 1)` | Unconditional jump to target address |
| 297 | `0x639f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x639f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x639f48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 300 | `0x639f48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 301 | `0x639f48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x639f4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x639f4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x639f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x639f50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x639f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x639f54` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Left bit shift |
| 308 | `0x639f54` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 309 | `0x639f54` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 310 | `0x639f54` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)` | Bitwise AND |
| 311 | `0x639f54` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 312 | `0x639f58` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x639f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x639f5c` | **INT_ADD** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000ce1, 8), (register, 0x40b0, 8)` | Integer addition |
| 315 | `0x639f5c` | **CAST** | `(unique, 0x10000ce1, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 316 | `0x639f5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ce9, 8)` | Type cast without changing bit representation |
| 317 | `0x639f60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 318 | `0x639f60` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 319 | `0x639f68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 320 | `0x639f68` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 321 | `0x639f68` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4050, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x639f68` | **INT_ADD** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000cf1, 8), (register, 0x4048, 8)` | Integer addition |
| 323 | `0x639f68` | **CAST** | `(unique, 0x10000cf1, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 324 | `0x639f68` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cf9, 8)` | Type cast without changing bit representation |
| 325 | `0x639f6c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x639f6c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x639f6c` | **INT_ADD** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000d01, 8), (register, 0x4048, 8)` | Integer addition |
| 328 | `0x639f6c` | **CAST** | `(unique, 0x10000d01, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 329 | `0x639f6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d09, 8)` | Type cast without changing bit representation |
| 330 | `0x639f70` | **INT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000150, 4), (const, 0x3, 4)` | Integer multiplication |
| 331 | `0x639f74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 332 | `0x639f74` | **INT_MULT** | `(unique, 0x100002f4, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Integer multiplication |
| 333 | `0x639f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x639f7c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (const, 0x48, 8)` | Integer multiplication |
| 335 | `0x639f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 336 | `0x639f80` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 337 | `0x639f80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x639f84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 339 | `0x639f84` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x639f84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x639f88` | **INT_ADD** | `(unique, 0x10000d11, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer addition |
| 342 | `0x639f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 343 | `0x639f88` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x639f88` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x639f88` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x639f88` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x639f88` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x639f88` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x639f88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d11, 8)` | Type cast without changing bit representation |
| 350 | `0x639f8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x639f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x639f90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x639f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x639f94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000014c, 4), (const, 0x1, 4)` | Integer addition |
| 355 | `0x639f94` | **INT_ZEXT** | `(unique, 0x10000150, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 356 | `0x639f98` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 358 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 361 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 362 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 364 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 366 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 370 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 374 | `0x639f98` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 375 | `0x639fa0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x639fa0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x639fa0` | **INT_ADD** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000d19, 8), (register, 0x4048, 8)` | Integer addition |
| 378 | `0x639fa0` | **CAST** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 379 | `0x639fa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d21, 8)` | Type cast without changing bit representation |
| 380 | `0x639fa4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x639fa4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 382 | `0x639fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x639fa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000014c, 4), (const, 0x2, 4)` | Integer addition |
| 384 | `0x639fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 385 | `0x639fb0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 386 | `0x639fb4` | **INT_ADD** | `(unique, 0x10000d29, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 387 | `0x639fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 388 | `0x639fb4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x639fb4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x639fb4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x639fb4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x639fb4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x639fb4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x639fb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d29, 8)` | Type cast without changing bit representation |
| 395 | `0x639fb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x639fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x639fbc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x639fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x639fc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x639fc4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x639fc4` | **INT_ADD** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000d31, 8), (register, 0x4048, 8)` | Integer addition |
| 402 | `0x639fc4` | **CAST** | `(unique, 0x10000d31, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 403 | `0x639fc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d39, 8)` | Type cast without changing bit representation |
| 404 | `0x639fc8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x639fc8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 406 | `0x639fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x639fcc` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x1000019a, 4), (const, 0x3, 4)` | Integer multiplication |
| 408 | `0x639fd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 409 | `0x639fd0` | **INT_ZEXT** | `(unique, 0x1000019a, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 410 | `0x639fd4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 411 | `0x639fd8` | **INT_ADD** | `(unique, 0x10000d41, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 412 | `0x639fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 413 | `0x639fd8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x639fd8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x639fd8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x639fd8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x639fd8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x639fd8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x639fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d41, 8)` | Type cast without changing bit representation |
| 420 | `0x639fdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x639fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x639fe0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x639fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x639fe8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x639fe8` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x639fe8` | **INT_ADD** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (register, 0x4048, 8)` | Integer addition |
| 427 | `0x639fe8` | **CAST** | `(unique, 0x10000d49, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 428 | `0x639fe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d51, 8)` | Type cast without changing bit representation |
| 429 | `0x639fec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 430 | `0x639fec` | **INT_MULT** | `(unique, 0x100003b4, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Integer multiplication |
| 431 | `0x639fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0x100003b4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x639ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x2, 4)` | Integer addition |
| 433 | `0x639ff4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 434 | `0x639ff8` | **INT_ADD** | `(unique, 0x10000d59, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Integer addition |
| 435 | `0x639ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 436 | `0x639ff8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x639ff8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x639ff8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x639ff8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x639ff8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x639ff8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x639ff8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d59, 8)` | Type cast without changing bit representation |
| 443 | `0x639ffc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x639ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x63a000` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x63a000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x63a008` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x63a008` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x63a008` | **INT_ADD** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000d61, 8), (register, 0x4048, 8)` | Integer addition |
| 450 | `0x63a008` | **CAST** | `(unique, 0x10000d61, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 451 | `0x63a008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d69, 8)` | Type cast without changing bit representation |
| 452 | `0x63a00c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 453 | `0x63a00c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x63a00c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x63a010` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 456 | `0x63a014` | **INT_ADD** | `(unique, 0x10000d71, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 457 | `0x63a014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 458 | `0x63a014` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x63a014` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x63a014` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x63a014` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x63a014` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x63a014` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x63a014` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d71, 8)` | Type cast without changing bit representation |
| 465 | `0x63a018` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x63a018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x63a01c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x63a01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x63a024` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x63a024` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x63a024` | **INT_ADD** | `(unique, 0x10000d81, 8)` | `(unique, 0x10000d79, 8), (register, 0x4048, 8)` | Integer addition |
| 472 | `0x63a024` | **CAST** | `(unique, 0x10000d79, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 473 | `0x63a024` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d81, 8)` | Type cast without changing bit representation |
| 474 | `0x63a028` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x63a028` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 476 | `0x63a028` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x63a02c` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x100001a2, 4), (const, 0x3, 4)` | Integer multiplication |
| 478 | `0x63a030` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 479 | `0x63a030` | **INT_ZEXT** | `(unique, 0x100001a2, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 480 | `0x63a034` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 481 | `0x63a038` | **INT_ADD** | `(unique, 0x10000d89, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Integer addition |
| 482 | `0x63a038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 483 | `0x63a038` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x63a038` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x63a038` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x63a038` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x63a038` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x63a038` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x63a038` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d89, 8)` | Type cast without changing bit representation |
| 490 | `0x63a03c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x63a03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x63a040` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x63a040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x63a048` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x63a048` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x63a048` | **INT_ADD** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000d91, 8), (register, 0x4048, 8)` | Integer addition |
| 497 | `0x63a048` | **CAST** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 498 | `0x63a048` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d99, 8)` | Type cast without changing bit representation |
| 499 | `0x63a04c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 500 | `0x63a04c` | **INT_MULT** | `(unique, 0x10000464, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Integer multiplication |
| 501 | `0x63a04c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0x10000464, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x63a050` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 503 | `0x63a054` | **INT_ADD** | `(unique, 0x10000da1, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 504 | `0x63a054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 505 | `0x63a054` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x63a054` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x63a054` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x63a054` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x63a054` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x63a054` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x63a054` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000da1, 8)` | Type cast without changing bit representation |
| 512 | `0x63a058` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x63a058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x63a05c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x63a05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x63a064` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x63a064` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x63a064` | **INT_ADD** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000da9, 8), (register, 0x4048, 8)` | Integer addition |
| 519 | `0x63a064` | **CAST** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 520 | `0x63a064` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000db1, 8)` | Type cast without changing bit representation |
| 521 | `0x63a068` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 522 | `0x63a068` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 523 | `0x63a068` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x63a06c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 525 | `0x63a070` | **INT_ADD** | `(unique, 0x10000db9, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8)` | Integer addition |
| 526 | `0x63a070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 527 | `0x63a070` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x63a070` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x63a070` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x63a070` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x63a070` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x63a070` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x63a070` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000db9, 8)` | Type cast without changing bit representation |
| 534 | `0x63a074` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x63a074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x63a078` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x63a078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x63a080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x63a080` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x63a080` | **INT_ADD** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000dc1, 8), (register, 0x4048, 8)` | Integer addition |
| 541 | `0x63a080` | **CAST** | `(unique, 0x10000dc1, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 542 | `0x63a080` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc9, 8)` | Type cast without changing bit representation |
| 543 | `0x63a084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x2, 4)` | Integer addition |
| 544 | `0x63a088` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 545 | `0x63a088` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 546 | `0x63a088` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x63a08c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 548 | `0x63a090` | **INT_ADD** | `(unique, 0x10000dd1, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Integer addition |
| 549 | `0x63a090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 550 | `0x63a090` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x63a090` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x63a090` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x63a090` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x63a090` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x63a090` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x63a090` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd1, 8)` | Type cast without changing bit representation |
| 557 | `0x63a094` | **CBRANCH** | `` | `(ram, 0x63a0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x63a098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x63a098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x63a09c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 561 | `0x63a09c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 562 | `0x63a09c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x63a0a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x63a0a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x63a0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x63a0a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x63a0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x63a0a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 569 | `0x63a0a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 570 | `0x63a0a8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 571 | `0x63a0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x63a0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 573 | `0x63a0b0` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x63a0b0` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x63a0b0` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x63a0b0` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x63a0b0` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x63a0b0` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x63a0b0` | **PTRADD** | `(unique, 0x10000514, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x63a0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x63a0b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x63a0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x63a0b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 584 | `0x63a0bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 585 | `0x63a0bc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 586 | `0x63a0bc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb900, 8)` | Integer addition |
| 587 | `0x63a0c0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x63a0c0` | **INT_SEXT** | `(unique, 0x1000054c, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 589 | `0x63a0c0` | **INT_SEXT** | `(unique, 0x10000554, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 590 | `0x63a0c4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 591 | `0x63a0c4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x63a0c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 593 | `0x63a0c8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 594 | `0x63a0c8` | **INT_ADD** | `(unique, 0x10000564, 8)` | `(unique, 0x1000054c, 8), (const, 0x1, 8)` | Integer addition |
| 595 | `0x63a0c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (unique, 0x10000564, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x63a0c8` | **INT_ADD** | `(unique, 0x10000574, 8)` | `(unique, 0x10000554, 8), (const, 0x2, 8)` | Integer addition |
| 597 | `0x63a0c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (unique, 0x10000574, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x63a0cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 599 | `0x63a0cc` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x63a0cc` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x63a0cc` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x63a0cc` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x63a0cc` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x63a0cc` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x63a0d0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 606 | `0x63a0d0` | **CBRANCH** | `` | `(ram, 0x63a0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x63a104` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe282dc, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 608 | `0x63a108` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe282e0, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 609 | `0x63a114` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe282e4, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 610 | `0x63a124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x63a124` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(register, 0x5040, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x63a124` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(register, 0x5020, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x63a124` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(register, 0x5000, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x63a124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x63a124` | **COPY** | `(unique, 0x10000c65, 4)` | `(ram, 0x989e40, 4)` | Direct copy/assignment of a value |
| 616 | `0x63a124` | **COPY** | `(unique, 0x10000c69, 4)` | `(ram, 0x989e44, 4)` | Direct copy/assignment of a value |
| 617 | `0x63a124` | **COPY** | `(unique, 0x10000c6d, 4)` | `(ram, 0x989e48, 4)` | Direct copy/assignment of a value |
| 618 | `0x63a128` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x63a128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x63a12c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer multiplication |
| 621 | `0x63a134` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x63a134` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 623 | `0x63a13c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x63a13c` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x63a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x63a144` | **CALLOTHER** | `(unique, 0x10000dd9, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 627 | `0x63a144` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 628 | `0x63a144` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000dd9, 4)` | Type cast without changing bit representation |
| 629 | `0x63a148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 630 | `0x63a148` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x989e40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x63a150` | **CALLOTHER** | `(unique, 0x10000ddd, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 632 | `0x63a150` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000ddd, 4)` | Type cast without changing bit representation |
| 633 | `0x63a158` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 634 | `0x63a15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 635 | `0x63a15c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x63a15c` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x63a15c` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x63a15c` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x63a15c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x63a15c` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x63a15c` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x63a15c` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x63a15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b4, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x63a15c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x63a15c` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x63a15c` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000de1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x63a15c` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000a8d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x63a160` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x63a160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x63a164` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x63a164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x63a168` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Bitwise OR |
| 653 | `0x63a168` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x63a16c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Bitwise OR |
| 655 | `0x63a170` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 656 | `0x63a170` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x63a170` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 658 | `0x63a178` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x63a178` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(register, 0x4060, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x63a178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x63a17c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 662 | `0x63a180` | **CALLOTHER** | `(unique, 0x10000de9, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 663 | `0x63a180` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 664 | `0x63a180` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000de9, 4)` | Type cast without changing bit representation |
| 665 | `0x63a184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 666 | `0x63a184` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c69, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 667 | `0x63a188` | **CALLOTHER** | `(unique, 0x10000ded, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 668 | `0x63a188` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000ded, 4)` | Type cast without changing bit representation |
| 669 | `0x63a190` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 670 | `0x63a194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 671 | `0x63a194` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 672 | `0x63a194` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x63a194` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x63a194` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x63a194` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x63a194` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x63a194` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x63a194` | **PTRADD** | `(unique, 0x100005fc, 8)` | `(register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x63a194` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005fc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x63a194` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x63a194` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x63a194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000df1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x63a194` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(unique, 0x10000b85, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x63a198` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x63a198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x63a19c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x63a19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x63a1a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Integer addition |
| 689 | `0x63a1a4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 690 | `0x63a1a4` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x63a1a4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 692 | `0x63a1ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x63a1ac` | **PTRADD** | `(unique, 0x1000062c, 8)` | `(register, 0x4060, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x63a1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x63a1b0` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 696 | `0x63a1b4` | **CALLOTHER** | `(unique, 0x10000df9, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 697 | `0x63a1b4` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 698 | `0x63a1b4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000df9, 4)` | Type cast without changing bit representation |
| 699 | `0x63a1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 700 | `0x63a1b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 701 | `0x63a1bc` | **CALLOTHER** | `(unique, 0x10000dfd, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 702 | `0x63a1bc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000dfd, 4)` | Type cast without changing bit representation |
| 703 | `0x63a1c4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 704 | `0x63a1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 705 | `0x63a1c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x63a1c8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x63a1c8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x63a1c8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x63a1c8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x63a1c8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x63a1c8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x63a1c8` | **PTRADD** | `(unique, 0x10000644, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x63a1c8` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x63a1c8` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x63a1c8` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x63a1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e01, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x63a1c8` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(unique, 0x10000b95, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 718 | `0x63a1cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x63a1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x63a1d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x63a1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x63a1d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Bitwise OR |
| 723 | `0x63a1d4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x63a1d8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x63a1d8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 726 | `0x63a1e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x63a1e0` | **PTRADD** | `(unique, 0x10000674, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x63a1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000674, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x63a1e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Bitwise OR |
| 730 | `0x63a1e8` | **CALLOTHER** | `(unique, 0x10000e09, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 731 | `0x63a1e8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 732 | `0x63a1e8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e09, 4)` | Type cast without changing bit representation |
| 733 | `0x63a1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 734 | `0x63a1ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c65, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 735 | `0x63a1f0` | **CALLOTHER** | `(unique, 0x10000e0d, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 736 | `0x63a1f0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e0d, 4)` | Type cast without changing bit representation |
| 737 | `0x63a1f8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 738 | `0x63a1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba5, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 739 | `0x63a1fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x63a1fc` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x63a1fc` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x63a1fc` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x63a1fc` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x63a1fc` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x63a1fc` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x63a1fc` | **PTRADD** | `(unique, 0x1000068c, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x63a1fc` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x63a1fc` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x63a1fc` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x63a1fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000694, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x63a1fc` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x63a1fc` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0x10000ab5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 753 | `0x63a200` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 754 | `0x63a200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x63a204` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 756 | `0x63a204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x63a208` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 758 | `0x63a208` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x63a208` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 760 | `0x63a210` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 761 | `0x63a210` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x63a210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x63a214` | **CALLOTHER** | `(unique, 0x10000e19, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 764 | `0x63a214` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 765 | `0x63a214` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e19, 4)` | Type cast without changing bit representation |
| 766 | `0x63a218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 767 | `0x63a218` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c69, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 768 | `0x63a21c` | **CALLOTHER** | `(unique, 0x10000e1d, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 769 | `0x63a21c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e1d, 4)` | Type cast without changing bit representation |
| 770 | `0x63a224` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 771 | `0x63a228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 772 | `0x63a228` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x63a228` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x63a228` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x63a228` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x63a228` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x63a228` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x63a228` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x63a228` | **PTRADD** | `(unique, 0x100006dc, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x63a228` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x63a228` | **PTRADD** | `(unique, 0x10000ac5, 8)` | `(unique, 0x100006e4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x63a228` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x63a228` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x63a228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e21, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x63a228` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x63a22c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x63a22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x63a230` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 789 | `0x63a230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x63a234` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 791 | `0x63a234` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x63a234` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 793 | `0x63a23c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x63a23c` | **PTRADD** | `(unique, 0x1000070c, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x63a23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x63a240` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer multiplication |
| 797 | `0x63a244` | **CALLOTHER** | `(unique, 0x10000e29, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 798 | `0x63a244` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 799 | `0x63a244` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e29, 4)` | Type cast without changing bit representation |
| 800 | `0x63a248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 801 | `0x63a248` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 802 | `0x63a24c` | **CALLOTHER** | `(unique, 0x10000e2d, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 803 | `0x63a24c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e2d, 4)` | Type cast without changing bit representation |
| 804 | `0x63a254` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 805 | `0x63a258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 806 | `0x63a258` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x63a258` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x63a258` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x63a258` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x63a258` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x63a258` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x63a258` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x63a258` | **PTRADD** | `(unique, 0x10000724, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x63a258` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x63a258` | **PTRADD** | `(unique, 0x10000add, 8)` | `(unique, 0x1000072c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x63a258` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x63a258` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x63a258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e31, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x63a258` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(unique, 0x10000bbd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 820 | `0x63a25c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x63a25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x63a260` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x63a260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x63a264` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Bitwise OR |
| 825 | `0x63a264` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 826 | `0x63a268` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x63a268` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 828 | `0x63a270` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x63a270` | **PTRADD** | `(unique, 0x10000754, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x63a270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x63a274` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Bitwise OR |
| 832 | `0x63a278` | **CALLOTHER** | `(unique, 0x10000e39, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 833 | `0x63a278` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 834 | `0x63a278` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e39, 4)` | Type cast without changing bit representation |
| 835 | `0x63a27c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 836 | `0x63a27c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000c65, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 837 | `0x63a280` | **CALLOTHER** | `(unique, 0x10000e3d, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 838 | `0x63a280` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000e3d, 4)` | Type cast without changing bit representation |
| 839 | `0x63a288` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 840 | `0x63a28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcd, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 841 | `0x63a28c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x63a28c` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x63a28c` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x63a28c` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x63a28c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x63a28c` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x63a28c` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x63a28c` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x63a28c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x63a28c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x63a28c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x63a28c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000774, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x63a28c` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x63a28c` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 855 | `0x63a290` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 856 | `0x63a290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x63a294` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 858 | `0x63a294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x63a298` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 860 | `0x63a298` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x63a298` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 862 | `0x63a2a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x63a2a0` | **PTRADD** | `(unique, 0x100007a4, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x63a2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x63a2a4` | **CALLOTHER** | `(unique, 0x10000e49, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 866 | `0x63a2a4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 867 | `0x63a2a4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000e49, 4)` | Type cast without changing bit representation |
| 868 | `0x63a2a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 869 | `0x63a2a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000c69, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 870 | `0x63a2ac` | **CALLOTHER** | `(unique, 0x10000e4d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 871 | `0x63a2ac` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e4d, 4)` | Type cast without changing bit representation |
| 872 | `0x63a2b4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 873 | `0x63a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 874 | `0x63a2b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 875 | `0x63a2b8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x63a2b8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x63a2b8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x63a2b8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x63a2b8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x63a2b8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x63a2b8` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x63a2b8` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x63a2b8` | **PTRADD** | `(unique, 0x10000b05, 8)` | `(unique, 0x100007c4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x63a2b8` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x63a2b8` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x63a2b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e51, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x63a2b8` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(unique, 0x10000bd5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0x63a2bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x63a2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x63a2c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 891 | `0x63a2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x63a2c4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 893 | `0x63a2c4` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x63a2c4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 895 | `0x63a2cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x63a2cc` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(register, 0x4058, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x63a2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ec, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x63a2d4` | **CALLOTHER** | `(unique, 0x10000e59, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 899 | `0x63a2d4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 900 | `0x63a2d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e59, 4)` | Type cast without changing bit representation |
| 901 | `0x63a2d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 902 | `0x63a2d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 903 | `0x63a2dc` | **CALLOTHER** | `(unique, 0x10000e5d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 904 | `0x63a2dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e5d, 4)` | Type cast without changing bit representation |
| 905 | `0x63a2e0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 906 | `0x63a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 907 | `0x63a2e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 908 | `0x63a2e8` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x63a2e8` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x63a2e8` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x63a2e8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x63a2e8` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x63a2e8` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x63a2e8` | **PTRADD** | `(unique, 0x10000804, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x63a2e8` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x63a2e8` | **PTRADD** | `(unique, 0x10000b1d, 8)` | `(unique, 0x1000080c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x63a2e8` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000b1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x63a2e8` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x63a2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e61, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x63a2e8` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 921 | `0x63a2ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 922 | `0x63a2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x63a2f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 924 | `0x63a2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x63a2f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 926 | `0x63a2f8` | **PTRADD** | `(unique, 0x10000834, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x63a2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000834, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x63a2fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 929 | `0x63a2fc` | **INT_MULT** | `(unique, 0x10000844, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Integer multiplication |
| 930 | `0x63a2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x10000844, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x63a304` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 932 | `0x63a304` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 933 | `0x63a304` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 934 | `0x63a30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 935 | `0x63a30c` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x63a30c` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x63a30c` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x63a30c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x63a30c` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x63a30c` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x63a30c` | **PTRADD** | `(unique, 0x1000085c, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x63a30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x63a30c` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x63a310` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 945 | `0x63a310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x63a314` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 947 | `0x63a314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x63a31c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 949 | `0x63a31c` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x63a31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x63a320` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 952 | `0x63a320` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 953 | `0x63a320` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x63a32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 955 | `0x63a32c` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x63a32c` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x63a32c` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x63a32c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x63a32c` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x63a32c` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x63a32c` | **PTRADD** | `(unique, 0x100008ac, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x63a32c` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008ac, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x63a32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x63a330` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 965 | `0x63a330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x63a334` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 967 | `0x63a334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x63a33c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 969 | `0x63a33c` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x63a33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008dc, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x63a340` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 972 | `0x63a340` | **INT_MULT** | `(unique, 0x100008ec, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 973 | `0x63a340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x100008ec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x63a348` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 975 | `0x63a348` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 976 | `0x63a348` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 977 | `0x63a350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 978 | `0x63a350` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x63a350` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x63a350` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x63a350` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x63a350` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x63a350` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x63a350` | **PTRADD** | `(unique, 0x10000904, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x63a350` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x63a350` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x63a350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000090c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x63a354` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 989 | `0x63a354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x63a358` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x63a358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x63a360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 993 | `0x63a360` | **PTRADD** | `(unique, 0x1000093c, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x63a360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x63a364` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 996 | `0x63a364` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 997 | `0x63a364` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x63a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 999 | `0x63a370` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x63a370` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x63a370` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x63a370` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x63a370` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x63a370` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x63a370` | **PTRADD** | `(unique, 0x1000095c, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x63a370` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x1000095c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x63a370` | **PTRADD** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000964, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x63a370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x63a374` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1010 | `0x63a374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x63a378` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1012 | `0x63a378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x63a380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1014 | `0x63a380` | **PTRADD** | `(unique, 0x1000098c, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x63a380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x63a384` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1017 | `0x63a384` | **INT_MULT** | `(unique, 0x1000099c, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1018 | `0x63a384` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x1000099c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x63a38c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Left bit shift |
| 1020 | `0x63a38c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 1021 | `0x63a38c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1022 | `0x63a394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1023 | `0x63a394` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x63a394` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x63a394` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x63a394` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x63a394` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x63a394` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x63a394` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x63a394` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x63a394` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x63a394` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009bc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x63a398` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1034 | `0x63a398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x63a39c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1036 | `0x63a39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x63a3a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1038 | `0x63a3a4` | **PTRADD** | `(unique, 0x100009ec, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x63a3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ec, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x63a3a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 1041 | `0x63a3a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1042 | `0x63a3a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x63a3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1044 | `0x63a3b0` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x63a3b0` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x63a3b0` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x63a3b0` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x63a3b0` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x63a3b0` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x63a3b0` | **PTRADD** | `(unique, 0x10000a0c, 8)` | `(register, 0x4050, 8), (register, 0x40d0, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x63a3b0` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a0c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x63a3b0` | **PTRADD** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000a14, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x63a3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x63a3b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1055 | `0x63a3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x63a3bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1057 | `0x63a3bc` | **PTRADD** | `(unique, 0x10000a3c, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x63a3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a3c, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x63a3c0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 1060 | `0x63a3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 1061 | `0x63a3c4` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x63a3c4` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x63a3c4` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x63a3c4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x63a3c4` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x63a3c4` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x63a3c4` | **PTRADD** | `(unique, 0x10000a4c, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x63a3c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x63a3c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1070 | `0x63a3c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1071 | `0x63a3c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x63a3d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000e69, 8), (unique, 0x10000e71, 8)` | Signed integer less-than (<) |
| 1073 | `0x63a3d0` | **CBRANCH** | `` | `(ram, 0x639f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x63a3d0` | **CAST** | `(unique, 0x10000e69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1075 | `0x63a3d0` | **CAST** | `(unique, 0x10000e71, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1076 | `0x63a3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1077 | `0x63a3d4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000e79, 4)` | Zero-extend integer to a larger bit-width |
| 1078 | `0x63a3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x63a3d4` | **CAST** | `(unique, 0x10000e79, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1080 | `0x63a3d8` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1081 | `0x63a3d8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x63a3d8` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x63a3dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 1089 | `0x63a3dc` | **CBRANCH** | `` | `(ram, 0x63a414, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x63a3e0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1091 | `0x63a3e4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x58, 8)` | Direct copy/assignment of a value |
| 1092 | `0x63a3e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1093 | `0x63a3e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x63a3e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x63a3e8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x63a3e8` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x63a3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x63a3ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1104 | `0x63a3ec` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x63a3ec` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x63a3ec` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x63a3ec` | **INT_ADD** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000e7d, 8), (register, 0x4048, 8)` | Integer addition |
| 1108 | `0x63a3ec` | **CAST** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000bf5, 8)` | Type cast without changing bit representation |
| 1109 | `0x63a3ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e85, 8)` | Type cast without changing bit representation |
| 1110 | `0x63a3f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1111 | `0x63a3f0` | **CBRANCH** | `` | `(ram, 0x63a404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x63a3f4` | **INT_ADD** | `(unique, 0x10000e8d, 8)` | `(register, 0x4050, 8), (const, 0x64, 8)` | Integer addition |
| 1113 | `0x63a3f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1114 | `0x63a3f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8d, 8)` | Type cast without changing bit representation |
| 1115 | `0x63a3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1116 | `0x63a3fc` | **INT_ADD** | `(unique, 0x10000e95, 8)` | `(register, 0x4050, 8), (const, 0x64, 8)` | Integer addition |
| 1117 | `0x63a3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1118 | `0x63a3fc` | **INDIRECT** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x63a3fc` | **INDIRECT** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x63a3fc` | **INDIRECT** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x63a3fc` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x63a3fc` | **INDIRECT** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x63a3fc` | **INDIRECT** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x63a3fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e95, 8)` | Type cast without changing bit representation |
| 1125 | `0x63a400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1126 | `0x63a400` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000e9d, 4)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x63a400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x63a400` | **CAST** | `(unique, 0x10000e9d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1129 | `0x63a404` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1130 | `0x63a404` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x63a404` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x63a404` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x63a404` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x63a404` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x63a404` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x63a404` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x63a408` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 1138 | `0x63a408` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1139 | `0x63a40c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 1140 | `0x63a410` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 1141 | `0x63a410` | **CBRANCH** | `` | `(ram, 0x63a3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x63a414` | **MULTIEQUAL** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4), (ram, 0x989e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x63a414` | **MULTIEQUAL** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4), (ram, 0x989e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x63a414` | **MULTIEQUAL** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4), (ram, 0x989e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x63a414` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x63a414` | **MULTIEQUAL** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4), (ram, 0xe282e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x63a414` | **MULTIEQUAL** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4), (ram, 0xe282e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x63a434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1149 | `0x63a434` | **COPY** | `(ram, 0x989e40, 4)` | `(ram, 0x989e40, 4)` | Direct copy/assignment of a value |
| 1150 | `0x63a434` | **COPY** | `(ram, 0x989e44, 4)` | `(ram, 0x989e44, 4)` | Direct copy/assignment of a value |
| 1151 | `0x63a434` | **COPY** | `(ram, 0x989e48, 4)` | `(ram, 0x989e48, 4)` | Direct copy/assignment of a value |
| 1152 | `0x63a434` | **COPY** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4)` | Direct copy/assignment of a value |
| 1153 | `0x63a434` | **COPY** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 4)` | Direct copy/assignment of a value |
| 1154 | `0x63a434` | **COPY** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar25 | (unique, 0x4a500, 2) | ? | — | 342 | 3665 | 3323 |
| uVar25 | (register, 0x4802, 2) | ? | — | 2618 | 3644 | 1026 |
| uVar24 | (unique, 0x4a500, 2) | ? | — | 339 | 3663 | 3324 |
| uVar24 | (register, 0x4802, 2) | ? | — | 2617 | 3643 | 1026 |
| uVar27 | (register, 0x4806, 2) | ? | — | 2624 | 3431 | 807 |
| uVar26 | (register, 0x4806, 2) | ? | — | 2623 | 3427 | 804 |
| iVar29 | (register, 0x4040, 4) | ? | — | 657 | 2349 | 1692 |
| iVar29 | (register, 0x4040, 4) | ? | — | 2352 | 4194 | 1842 |
| iVar29 | (register, 0x5024, 4) | ? | — | 1759 | 3465 | 1706 |
| iVar29 | (register, 0x5024, 4) | ? | — | 3465 | 3469 | 4 |
| iVar29 | (register, 0x5024, 4) | ? | — | 1759 | 3465 | 1706 |
| iVar28 | (unique, 0x34700, 4) | ? | — | 2022 | 3417 | 1395 |
| iVar28 | (unique, 0x34700, 4) | ? | — | 1603 | 2022 | 419 |
| iVar28 | (register, 0x4040, 4) | ? | — | 2348 | 4440 | 2092 |
| iVar28 | (register, 0x4060, 4) | ? | — | 142 | 3417 | 3275 |
| iVar28 | (register, 0x4060, 4) | ? | — | 3417 | 3419 | 2 |
| iVar28 | (register, 0x4060, 4) | ? | — | 1603 | 3414 | 1811 |
| iVar28 | (register, 0x4060, 4) | ? | — | 3413 | 3414 | 1 |
| iVar28 | (register, 0x4060, 4) | ? | — | 3414 | 3415 | 1 |
| iVar28 | (register, 0x4060, 4) | ? | — | 3417 | 3418 | 1 |
| iVar28 | (register, 0x5000, 4) | ? | — | 1780 | 3417 | 1637 |
| iVar28 | (register, 0x5020, 4) | ? | — | 1758 | 3464 | 1706 |
| iVar28 | (register, 0x5020, 4) | ? | — | 3464 | 3468 | 4 |
| iVar28 | (register, 0x5020, 4) | ? | — | 1758 | 3464 | 1706 |
| iVar31 | (register, 0x502c, 4) | ? | — | 1761 | 3471 | 1710 |
| iVar31 | (register, 0x502c, 4) | ? | — | 3471 | 3475 | 4 |
| iVar31 | (register, 0x502c, 4) | ? | — | 1761 | 3471 | 1710 |
| iVar30 | (register, 0x5028, 4) | ? | — | 1760 | 3470 | 1710 |
| iVar30 | (register, 0x5028, 4) | ? | — | 3470 | 3474 | 4 |
| iVar30 | (register, 0x5028, 4) | ? | — | 1760 | 3470 | 1710 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 2510 | 4092 | 1582 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 2510 | 4094 | 1584 |
| puVar17 | (unique, 0x3b500, 8) | ? | — | 82 | 2049 | 1967 |
| puVar17 | (unique, 0x10000c71, 8) | ? | — | 2049 | 4444 | 2395 |
| puVar17 | (unique, 0x10000c79, 8) | ? | — | 2049 | 4445 | 2396 |
| puVar17 | (register, 0x4060, 8) | ? | — | 2510 | 4448 | 1938 |
| lVar16 | (register, 0x4050, 8) | ? | — | 1396 | 1409 | 13 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 229 | 4457 | 4228 |
| uVar19 | (register, 0x4040, 8) | ? | — | 2349 | 2370 | 21 |
| uVar19 | (register, 0x4040, 8) | ? | — | 282 | 2371 | 2089 |
| uVar19 | (register, 0x4040, 8) | ? | — | 652 | 2370 | 1718 |
| uVar19 | (register, 0x4040, 8) | ? | — | 270 | 2371 | 2101 |
| uVar19 | (register, 0x4040, 8) | ? | — | 1553 | 2371 | 818 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 229 | 4102 | 3873 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 101 | 2578 | 2477 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1587 | 2400 | 813 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 845 | 2572 | 1727 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1417 | 2369 | 952 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1417 | 2369 | 952 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1388 | 2369 | 981 |
| lVar18 | (register, 0x4050, 8) | ? | — | 1587 | 4095 | 2508 |
| lVar18 | (register, 0x4050, 8) | ? | — | 1574 | 2400 | 826 |
| lVar18 | (register, 0x4050, 8) | ? | — | 1617 | 4446 | 2829 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 296 | 2572 | 2276 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 256 | 2572 | 2316 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 302 | 4288 | 3986 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 340 | 4309 | 3969 |
| uVar23 | (register, 0x40e0, 8) | ? | — | 343 | 4331 | 3988 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 312 | 4345 | 4033 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1033 | 4508 | 3475 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1060 | 4510 | 3450 |
| fVar41 | (register, 0x5160, 4) | ? | — | 697 | 1023 | 326 |
| fVar40 | (register, 0x5020, 4) | ? | — | 1070 | 4511 | 3441 |
| fVar40 | (register, 0x5020, 4) | ? | — | 1098 | 4513 | 3415 |
| fVar40 | (register, 0x5140, 4) | ? | — | 703 | 1060 | 357 |
| iVar33 | (register, 0x5044, 4) | ? | — | 1765 | 3481 | 1716 |
| iVar33 | (register, 0x5044, 4) | ? | — | 3481 | 3485 | 4 |
| iVar33 | (register, 0x5044, 4) | ? | — | 1765 | 3481 | 1716 |
| iVar32 | (register, 0x5040, 4) | ? | — | 1764 | 3480 | 1716 |
| iVar32 | (register, 0x5040, 4) | ? | — | 3480 | 3484 | 4 |
| iVar32 | (register, 0x5040, 4) | ? | — | 1764 | 3480 | 1716 |
| iVar35 | (register, 0x504c, 4) | ? | — | 1767 | 3487 | 1720 |
| iVar35 | (register, 0x504c, 4) | ? | — | 3487 | 3491 | 4 |
| iVar35 | (register, 0x504c, 4) | ? | — | 1767 | 3487 | 1720 |
| pInfo | (register, 0x4008, 8) | ? | — | 4079 | 4355 | 276 |
| iVar34 | (register, 0x5048, 4) | ? | — | 1766 | 3486 | 1720 |
| iVar34 | (register, 0x5048, 4) | ? | — | 3486 | 3490 | 4 |
| iVar34 | (register, 0x5048, 4) | ? | — | 1766 | 3486 | 1720 |
| uVar37 | (register, 0x5060, 8) | ? | — | 1645 | 4451 | 2806 |
| breakStyle | (register, 0x4010, 4) | ? | — | 72 | 389 | 317 |
| fVar36 | (register, 0x5060, 4) | ? | — | 774 | 4489 | 3715 |
| fVar36 | (register, 0x5060, 4) | ? | — | 785 | 4490 | 3705 |
| fVar36 | (register, 0x5060, 4) | ? | — | 823 | 4492 | 3669 |
| fVar36 | (register, 0x5060, 4) | ? | — | 833 | 4493 | 3660 |
| fVar36 | (register, 0x5060, 4) | ? | — | 868 | 4495 | 3627 |
| fVar36 | (register, 0x5060, 4) | ? | — | 878 | 4496 | 3618 |
| fVar36 | (register, 0x5060, 4) | ? | — | 908 | 4498 | 3590 |
| fVar36 | (register, 0x5060, 4) | ? | — | 918 | 4499 | 3581 |
| fVar36 | (register, 0x5060, 4) | ? | — | 945 | 4501 | 3556 |
| fVar36 | (register, 0x5060, 4) | ? | — | 955 | 4502 | 3547 |
| fVar36 | (register, 0x5060, 4) | ? | — | 983 | 4504 | 3521 |
| fVar36 | (register, 0x5060, 4) | ? | — | 993 | 4505 | 3512 |
| fVar36 | (register, 0x5060, 4) | ? | — | 1023 | 4507 | 3484 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1101 | 4514 | 3413 |
| fVar39 | (register, 0x5120, 4) | ? | — | 709 | 1098 | 389 |
| uVar38 | (register, 0x5080, 8) | ? | — | 1650 | 4454 | 2804 |
| this | (register, 0x4000, 8) | ? | — | 4081 | 4360 | 279 |
| uVar9 | (register, 0x4000, 4) | ? | — | 188 | 189 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 794 | 2390 | 1596 |
| uVar9 | (register, 0x4060, 4) | ? | — | 887 | 2478 | 1591 |
| uVar9 | (register, 0x4060, 4) | ? | — | 1002 | 2481 | 1479 |
| bVar8 | (register, 0x4000, 1) | ? | — | 715 | 718 | 3 |
| pBVar11 | (register, 0x4000, 8) | ? | — | 175 | 186 | 11 |
| pBVar10 | (register, 0x4000, 8) | ? | — | 2320 | 4085 | 1765 |
| pBVar10 | (register, 0x4000, 8) | ? | — | 89 | 2320 | 2231 |
| pBVar10 | (register, 0x4000, 8) | ? | — | 1555 | 2320 | 765 |
| uVar13 | (register, 0x4048, 8) | ? | — | 290 | 4178 | 3888 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 818 | 4516 | 3698 |
| uVar12 | (unique, 0x3d000, 8) | ? | — | 175 | 2050 | 1875 |
| uVar12 | (unique, 0x3d000, 8) | ? | — | 172 | 2050 | 1878 |
| uVar12 | (unique, 0x100001b4, 8) | ? | — | 2594 | 3943 | 1349 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1558 | 4455 | 2897 |
| uVar12 | (register, 0x4048, 8) | ? | — | 157 | 2050 | 1893 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 270 | 4181 | 3911 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 257 | 2575 | 2318 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 2588 | 2592 | 4 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 2590 | 2592 | 2 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 1413 | 2590 | 1177 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 2586 | 2592 | 6 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 2589 | 2594 | 5 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 1375 | 2589 | 1214 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 225 | 4456 | 4231 |
| lVar15 | (unique, 0x22800, 8) | ? | — | 681 | 4195 | 3514 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1436 | 2386 | 950 |
| lVar15 | (unique, 0x10000c81, 8) | ? | — | 2537 | 4446 | 1909 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1436 | 4408 | 2972 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1389 | 2386 | 997 |
| lVar15 | (register, 0x4050, 8) | ? | — | 337 | 637 | 300 |
| lVar15 | (register, 0x4068, 8) | ? | — | 1654 | 2537 | 883 |
| lVar15 | (register, 0x4068, 8) | ? | — | 1654 | 2537 | 883 |
| pfVar14 | (register, 0x4048, 8) | ? | — | 673 | 4199 | 3526 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 245 | 4444 | 4199 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 82 | 2583 | 2501 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1557 | 3654 | 2097 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 301 | 3649 | 3348 |
| puVar2 | (unique, 0xe300, 8) | ? | — | 1582 | 4095 | 2513 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 301 | 4459 | 4158 |
| fVar5 | (unique, 0x10000c65, 4) | ? | — | 909 | 4441 | 3532 |
| auVar4 | (unique, 0x84a00, 16) | ? | — | 153 | 155 | 2 |
| fVar7 | (unique, 0x10000c6d, 4) | ? | — | 869 | 4443 | 3574 |
| fVar6 | (unique, 0x10000c69, 4) | ? | — | 824 | 4442 | 3618 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInfo | BreakInfo_t * | 1 |
| breakStyle | typedef int32 sdword | 1 |
| this | BreakObject_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar29 | (register, 0x5024, 4) | 0x639e40 | INT_ADD@0x639e84 |
| iVar28 | (unique, 0x34700, 4) | 0x639eb4 | MULTIEQUAL@0x639ea8, MULTIEQUAL@0x639ec0 |
| iVar28 | (register, 0x4060, 4) | 0x639ec0 | INT_SEXT@0x639ec0, INT_SEXT@0x639ec4 |
| iVar28 | (register, 0x4060, 4) | 0x639ea8 | INT_ADD@0x639eb4, MULTIEQUAL@0x639eb4 |
| iVar28 | (register, 0x5020, 4) | 0x639e40 | INT_ADD@0x639e84 |
| iVar31 | (register, 0x502c, 4) | 0x639e40 | INT_ADD@0x639e84 |
| iVar30 | (register, 0x5028, 4) | 0x639e40 | INT_ADD@0x639e84 |
| puVar17 | (unique, 0x3b500, 8) | 0x639d94 | LOAD@0x639d98 |
| puVar17 | (register, 0x4060, 8) | 0x639e40 | PTRADD@0x639e40, CAST@0x639e40, PTRADD@0x639e48 |
| uVar19 | (register, 0x4040, 8) | 0x63a0a0 | SUBPIECE@0x63a0a8 |
| uVar19 | (register, 0x4040, 8) | 0x639f4c | INT_LEFT@0x639f54, INT_RIGHT@0x639f54, SUBPIECE@0x639f98, MULTIEQUAL@0x63a0a0 |
| uVar19 | (register, 0x40b8, 8) | 0x639dcc | PTRADD@0x639dd4, PTRADD@0x639de4, INT_EQUAL@0x639e64, INT_EQUAL@0x639e64, INT_EQUAL@0x6... |
| lVar18 | (register, 0x4040, 8) | 0x63a3e8 | INT_ADD@0x63a404 |
| lVar18 | (register, 0x4050, 8) | 0x639ea8 | PTRADD@0x639ea8, INT_ADD@0x639eac |
| lVar18 | (register, 0x40b0, 8) | 0x639f34 | INT_ADD@0x639f5c, INT_ADD@0x63a1a0 |
| iVar33 | (register, 0x5044, 4) | 0x639e40 | INT_ADD@0x639e88 |
| iVar32 | (register, 0x5040, 4) | 0x639e40 | INT_ADD@0x639e88 |
| iVar35 | (register, 0x504c, 4) | 0x639e40 | INT_ADD@0x639e88 |
| iVar34 | (register, 0x5048, 4) | 0x639e40 | INT_ADD@0x639e88 |
| pBVar10 | (register, 0x4000, 8) | 0x639dcc | PTRADD@0x639dd4 |
| uVar12 | (unique, 0x3d000, 8) | 0x639ed4 | CALL@0x639ed8 |
| uVar12 | (register, 0x40b8, 8) | 0x639f34 | PTRADD@0x639f48, INT_AND@0x639f3c, PTRADD@0x63a09c, INT_ADD@0x63a17c |
| uVar12 | (register, 0x40c8, 8) | 0x63a404 | MULTIEQUAL@0x63a3e8, SUBPIECE@0x63a408 |
| uVar12 | (register, 0x40c8, 8) | 0x63a3e8 | MULTIEQUAL@0x63a404 |
| uVar12 | (register, 0x40c8, 8) | 0x63a3d8 | SUBPIECE@0x63a3d8, MULTIEQUAL@0x63a3e8 |
| uVar12 | (register, 0x40c8, 8) | 0x639f1c | MULTIEQUAL@0x63a3d8 |
| lVar15 | (register, 0x4048, 8) | 0x63a3e8 | INT_ADD@0x63a3ec, INT_ADD@0x63a40c |
| lVar15 | (register, 0x4068, 8) | 0x639e40 | INT_ADD@0x639e44 |

### SSA Def-Use Graph

Nodes: 141 | Edges: 500

## Decompiler AST

Nodes: 2350 | Edges: 2349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639d5c | — |
| block_1 | BlockNode | B1 | 0x639d94 | — |
| block_2 | BlockNode | B2 | 0x639d94 | — |
| block_3 | BlockNode | B3 | 0x639db4 | — |
| block_4 | BlockNode | B4 | 0x639dcc | — |
| block_5 | BlockNode | B5 | 0x639df4 | — |
| block_6 | BlockNode | B6 | 0x639e14 | — |
| block_7 | BlockNode | B7 | 0x639dfc | — |
| block_8 | BlockNode | B8 | 0x639e1c | — |
| block_9 | BlockNode | B9 | 0x639ea4 | — |
| block_10 | BlockNode | B10 | 0x639e28 | — |
| block_11 | BlockNode | B11 | 0x639e40 | — |
| block_12 | BlockNode | B12 | 0x639e90 | — |
| block_13 | BlockNode | B13 | 0x639e08 | — |
| block_14 | BlockNode | B14 | 0x639ea8 | — |
| block_15 | BlockNode | B15 | 0x639eb4 | — |
| block_16 | BlockNode | B16 | 0x639eb4 | — |
| block_17 | BlockNode | B17 | 0x639dec | — |
| block_18 | BlockNode | B18 | 0x639ec0 | — |
| block_19 | BlockNode | B19 | 0x639ed4 | — |
| block_20 | BlockNode | B20 | 0x639ed4 | — |
| block_21 | BlockNode | B21 | 0x639dc8 | — |
| block_22 | BlockNode | B22 | 0x639f1c | — |
| block_23 | BlockNode | B23 | 0x639f24 | — |
| block_24 | BlockNode | B24 | 0x639f34 | — |
| block_25 | BlockNode | B25 | 0x639f44 | — |
| block_26 | BlockNode | B26 | 0x639f3c | — |
| block_27 | BlockNode | B27 | 0x639f4c | — |
| block_28 | BlockNode | B28 | 0x63a098 | — |
| block_29 | BlockNode | B29 | 0x63a0a0 | — |
| block_30 | BlockNode | B30 | 0x63a0f0 | — |
| block_31 | BlockNode | B31 | 0x63a124 | — |
| block_32 | BlockNode | B32 | 0x63a3d4 | — |
| block_33 | BlockNode | B33 | 0x63a3d8 | — |
| block_34 | BlockNode | B34 | 0x63a3e0 | — |
| block_35 | BlockNode | B35 | 0x63a3e8 | — |
| block_36 | BlockNode | B36 | 0x63a3f4 | — |
| block_37 | BlockNode | B37 | 0x63a404 | — |
| block_38 | BlockNode | B38 | 0x63a414 | — |
| stmt_0 | StmtNode | assignment | 0x639d88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x639d8c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639d90 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x639d94 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x639d94 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c71, 8), (unique, 0x10000c79, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639d94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000c71, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x639d94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000c79, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x639d98 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x639d98 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x639da0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x7, 8) | — | — |
| stmt_20 | StmtNode | store | 0x639da4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x639da4 | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x639da4 | 12 |
| expr_25 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x639da4 | 13 |
| expr_27 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x639da4 | 14 |
| expr_29 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x639da4 | 15 |
| expr_31 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x639da4 | 16 |
| expr_33 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x639da4 | 17 |
| expr_35 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x639da4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x639da8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x639da8 | 20 |
| expr_41 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x639da8 | 21 |
| expr_43 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x639da8 | 22 |
| expr_45 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x639da8 | 23 |
| expr_47 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x639da8 | 24 |
| expr_49 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x639da8 | 25 |
| expr_51 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | store | 0x639dac | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x639dac | 27 |
| expr_55 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x639dac | 28 |
| expr_57 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x639dac | 29 |
| expr_59 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x639dac | 30 |
| expr_61 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x639dac | 31 |
| expr_63 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x639dac | 32 |
| expr_65 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x639dac | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x639db0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x639db0 | 35 |
| expr_71 | ExprNode | None (ram, 0x639f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x639db0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x639dbc | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x639dc4 | 38 |
| expr_77 | ExprNode | None (ram, 0x639dcc, 1) | — | — |
| stmt_78 | StmtNode | load | 0x639dc8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x639dc8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x639dcc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x639dcc | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x639dcc | 43 |
| expr_87 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (ram, 0x989e40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x639dcc | 44 |
| expr_89 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (ram, 0x989e44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x639dcc | 45 |
| expr_91 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (ram, 0x989e48, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x639dcc | 46 |
| expr_93 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x639dcc | 47 |
| expr_95 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (ram, 0xe282e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x639dcc | 48 |
| expr_97 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (ram, 0xe282e4, 4) | — | — |
| stmt_98 | StmtNode | store | 0x639dd4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x639dd4 | 50 |
| expr_101 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x639dd4 | 51 |
| expr_103 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x639dd4 | 52 |
| expr_105 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x639dd4 | 53 |
| expr_107 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x639dd4 | 54 |
| expr_109 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x639dd4 | 55 |
| expr_111 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x639dd4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x639dd4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ec, 8), (const, 0x4e, 8) | — | — |
| stmt_116 | StmtNode | load | 0x639dd8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x639dd8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x639ddc | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | store | 0x639de4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x639de4 | 62 |
| expr_125 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x639de4 | 63 |
| expr_127 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x639de4 | 64 |
| expr_129 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x639de4 | 65 |
| expr_131 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x639de4 | 66 |
| expr_133 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x639de4 | 67 |
| expr_135 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x639de4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x639de4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x639de8 | 70 |
| expr_141 | ExprNode | None (ram, 0x639df4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x639dec | 71 |
| expr_143 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x639df0 | 72 |
| expr_145 | ExprNode | None (ram, 0x639ec0, 1) | — | — |
| stmt_146 | StmtNode | load | 0x639df4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x639df4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x639df8 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x639df8 | 76 |
| expr_153 | ExprNode | None (ram, 0x639e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x639dfc | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x639dfc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x639e00 | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x639e04 | 80 |
| expr_161 | ExprNode | None (ram, 0x639e1c, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x639e08 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x639e0c | 82 |
| expr_165 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x639e10 | 83 |
| expr_167 | ExprNode | None (ram, 0x639ea8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x639e14 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x639e18 | 85 |
| expr_171 | ExprNode | None (ram, 0x639ec0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x639e1c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x639e20 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x639e24 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x639e24 | 89 |
| expr_179 | ExprNode | None (ram, 0x639ea4, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x639e28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000170, 2) (unique, 0x4a500, 2), (const, 0x7, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x639e30 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x639e34 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x639e34 | 93 |
| expr_187 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x639e34 | 94 |
| expr_189 | ExprNode | (register, 0x5028, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x639e34 | 95 |
| expr_191 | ExprNode | (register, 0x502c, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x639e3c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x639e3c | 97 |
| expr_195 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x639e3c | 98 |
| expr_197 | ExprNode | (register, 0x5048, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x639e3c | 99 |
| expr_199 | ExprNode | (register, 0x504c, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x639e3c | 100 |
| expr_201 | ExprNode | (unique, 0x10000c81, 8) (register, 0x4050, 8) | — | — |
| stmt_202 | StmtNode | load | 0x639e40 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000c89, 8) | — | — |
| stmt_204 | StmtNode | load | 0x639e40 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000c91, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x639e40 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x639e40 | 104 |
| expr_209 | ExprNode | (register, 0x4068, 8) (unique, 0x10000c81, 8), (register, 0x4068, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x639e40 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x639e40 | 106 |
| expr_213 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x639e40 | 107 |
| expr_215 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5028, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x639e40 | 108 |
| expr_217 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x502c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x639e40 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x639e40 | 110 |
| expr_221 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x639e40 | 111 |
| expr_223 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x639e40 | 112 |
| expr_225 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x504c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x639e40 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_228 | StmtNode | assignment | 0x639e40 | 114 |
| expr_229 | ExprNode | (unique, 0x10000c89, 8) (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x639e40 | 115 |
| expr_231 | ExprNode | (unique, 0x10000c91, 8) (register, 0x4060, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x639e44 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x639e48 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x639e4c | 118 |
| expr_237 | ExprNode | (register, 0x4802, 2) (unique, 0x10000c35, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x639e4c | 119 |
| expr_239 | ExprNode | (register, 0x4804, 2) (unique, 0x10000c3d, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x639e4c | 120 |
| expr_241 | ExprNode | (register, 0x4806, 2) (unique, 0x10000c45, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x639e4c | 121 |
| expr_243 | ExprNode | (register, 0x5060, 8) (unique, 0x10000044, 6) | — | — |
| stmt_244 | StmtNode | assignment | 0x639e4c | 122 |
| expr_245 | ExprNode | (register, 0x5068, 4) (register, 0x4804, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x639e4c | 123 |
| expr_247 | ExprNode | (register, 0x5068, 8) (unique, 0x1000004a, 6) | — | — |
| stmt_248 | StmtNode | assignment | 0x639e4c | 124 |
| expr_249 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x639e4c | 125 |
| expr_251 | ExprNode | (unique, 0x10000044, 6) (unique, 0x1000012c, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_252 | StmtNode | assignment | 0x639e4c | 126 |
| expr_253 | ExprNode | (unique, 0x1000004a, 6) (register, 0x4806, 2), (register, 0x5068, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x639e4c | 127 |
| expr_255 | ExprNode | (unique, 0x1000012c, 6) (register, 0x4802, 2), (unique, 0x1000003c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x639e4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000c35, 8) (unique, 0x10000c99, 8), (const, 0x10, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x639e4c | 129 |
| expr_259 | ExprNode | (unique, 0x10000c3d, 8) (unique, 0x10000ca1, 8), (const, 0x20, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x639e4c | 130 |
| expr_261 | ExprNode | (unique, 0x10000c45, 8) (unique, 0x10000ca9, 8), (const, 0x30, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x639e4c | 131 |
| expr_263 | ExprNode | (unique, 0x10000c99, 8) (register, 0x5060, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x639e4c | 132 |
| expr_265 | ExprNode | (unique, 0x10000ca1, 8) (register, 0x5060, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x639e4c | 133 |
| expr_267 | ExprNode | (unique, 0x10000ca9, 8) (register, 0x5060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x639e50 | 134 |
| expr_269 | ExprNode | (register, 0x4802, 2) (unique, 0x10000c4d, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x639e50 | 135 |
| expr_271 | ExprNode | (register, 0x4804, 2) (unique, 0x10000c55, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x639e50 | 136 |
| expr_273 | ExprNode | (register, 0x4806, 2) (unique, 0x10000c5d, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x639e50 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 8) (unique, 0x10000058, 6) | — | — |
| stmt_276 | StmtNode | assignment | 0x639e50 | 138 |
| expr_277 | ExprNode | (register, 0x5088, 4) (register, 0x4804, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x639e50 | 139 |
| expr_279 | ExprNode | (register, 0x5088, 8) (unique, 0x1000005e, 6) | — | — |
| stmt_280 | StmtNode | assignment | 0x639e50 | 140 |
| expr_281 | ExprNode | (unique, 0x10000050, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x639e50 | 141 |
| expr_283 | ExprNode | (unique, 0x10000058, 6) (unique, 0x10000132, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_284 | StmtNode | assignment | 0x639e50 | 142 |
| expr_285 | ExprNode | (unique, 0x1000005e, 6) (register, 0x4806, 2), (register, 0x5088, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x639e50 | 143 |
| expr_287 | ExprNode | (unique, 0x10000132, 6) (register, 0x4802, 2), (unique, 0x10000050, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x639e50 | 144 |
| expr_289 | ExprNode | (unique, 0x10000c4d, 8) (unique, 0x10000cb1, 8), (const, 0x10, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x639e50 | 145 |
| expr_291 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x10000cb9, 8), (const, 0x20, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x639e50 | 146 |
| expr_293 | ExprNode | (unique, 0x10000c5d, 8) (unique, 0x10000cc1, 8), (const, 0x30, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x639e50 | 147 |
| expr_295 | ExprNode | (unique, 0x10000cb1, 8) (register, 0x5080, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x639e50 | 148 |
| expr_297 | ExprNode | (unique, 0x10000cb9, 8) (register, 0x5080, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x639e50 | 149 |
| expr_299 | ExprNode | (unique, 0x10000cc1, 8) (register, 0x5080, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x639e54 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 8) (register, 0x5060, 8), (const, 0xffffffff, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x639e54 | 151 |
| expr_303 | ExprNode | (unique, 0x10000064, 8) (register, 0x4802, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x639e58 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 8) (register, 0x5080, 8), (const, 0xffffffff, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x639e58 | 153 |
| expr_307 | ExprNode | (unique, 0x10000072, 8) (register, 0x4802, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x639e5c | 154 |
| expr_309 | ExprNode | (register, 0x5060, 8) (register, 0x5068, 8), (const, 0xffffffff, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x639e5c | 155 |
| expr_311 | ExprNode | (unique, 0x10000080, 8) (register, 0x4806, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x639e60 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 8) (register, 0x5088, 8), (const, 0xffffffff, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x639e60 | 157 |
| expr_315 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4806, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x639e64 | 158 |
| expr_317 | ExprNode | (unique, 0xc2e00, 1) (register, 0x40b8, 8), (register, 0x50a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x639e64 | 159 |
| expr_319 | ExprNode | (unique, 0xc2f00, 4) (unique, 0xc2e00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x639e64 | 160 |
| expr_321 | ExprNode | (unique, 0xc3100, 1) (register, 0x40b8, 8), (unique, 0x10000064, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x639e68 | 161 |
| expr_323 | ExprNode | (unique, 0xc2e00, 1) (register, 0x40b8, 8), (register, 0x50c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x639e68 | 162 |
| expr_325 | ExprNode | (unique, 0xc2f00, 4) (unique, 0xc2e00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x639e68 | 163 |
| expr_327 | ExprNode | (unique, 0xc3100, 1) (register, 0x40b8, 8), (unique, 0x10000072, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x639e6c | 164 |
| expr_329 | ExprNode | (unique, 0xc2e00, 1) (register, 0x40b8, 8), (register, 0x5060, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x639e6c | 165 |
| expr_331 | ExprNode | (unique, 0xc2f00, 4) (unique, 0xc2e00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x639e6c | 166 |
| expr_333 | ExprNode | (unique, 0xc3100, 1) (register, 0x40b8, 8), (unique, 0x10000080, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x639e70 | 167 |
| expr_335 | ExprNode | (unique, 0xc2e00, 1) (register, 0x40b8, 8), (register, 0x5080, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x639e70 | 168 |
| expr_337 | ExprNode | (unique, 0xc2f00, 4) (unique, 0xc2e00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x639e70 | 169 |
| expr_339 | ExprNode | (unique, 0xc3100, 1) (register, 0x40b8, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x639e74 | 170 |
| expr_341 | ExprNode | (unique, 0x1000009c, 4) (unique, 0xc3100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x639e78 | 171 |
| expr_343 | ExprNode | (unique, 0x100000a4, 4) (unique, 0xc3100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x639e7c | 172 |
| expr_345 | ExprNode | (unique, 0x100000ac, 4) (unique, 0xc3100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x639e80 | 173 |
| expr_347 | ExprNode | (unique, 0x100000b4, 4) (unique, 0xc3100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x639e84 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0xc2f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x639e84 | 175 |
| expr_351 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x639e84 | 176 |
| expr_353 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (unique, 0xc2f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x639e84 | 177 |
| expr_355 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x639e88 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0xc2f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x639e88 | 179 |
| expr_359 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x639e88 | 180 |
| expr_361 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (unique, 0xc2f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x639e88 | 181 |
| expr_363 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (unique, 0x100000b4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x639e8c | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x639e8c | 183 |
| expr_367 | ExprNode | None (ram, 0x639e40, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x639e90 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x639e90 | 185 |
| expr_371 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (register, 0x5024, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x639e90 | 186 |
| expr_373 | ExprNode | (register, 0x5008, 4) (register, 0x5048, 4), (register, 0x5028, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x639e90 | 187 |
| expr_375 | ExprNode | (register, 0x500c, 4) (register, 0x504c, 4), (register, 0x502c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x639e94 | 188 |
| expr_377 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x639e94 | 189 |
| expr_379 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x639e94 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x639e9c | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000170, 2), (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | branch | 0x639e9c | 192 |
| expr_385 | ExprNode | None (ram, 0x639ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x639ea4 | 193 |
| expr_387 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x639ea8 | 194 |
| expr_389 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x639ea8 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (unique, 0x4a900, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x639ea8 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_394 | StmtNode | assignment | 0x639ea8 | 197 |
| expr_395 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x34700, 4), (register,... | — | — |
| stmt_396 | StmtNode | assignment | 0x639ea8 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_398 | StmtNode | assignment | 0x639eac | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x639eb0 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4058, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x639eb4 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x639eb4 | 202 |
| expr_405 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x639eb4 | 203 |
| expr_407 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x639ebc | 204 |
| expr_409 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000cc9, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x639ebc | 205 |
| expr_411 | ExprNode | None (ram, 0x639ea8, 1), (unique, 0x2400, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x639ebc | 206 |
| expr_413 | ExprNode | (unique, 0x10000cc9, 8) (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x639ec0 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (register, 0x4060, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x639ec0 | 208 |
| expr_417 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x34700, 4), (register,... | — | — |
| stmt_418 | StmtNode | assignment | 0x639ec4 | 209 |
| expr_419 | ExprNode | (unique, 0xb700, 8) (register, 0x4060, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x639ec4 | 210 |
| expr_421 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x639ec4 | 211 |
| expr_423 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x639ec8 | 212 |
| expr_425 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x639ec8 | 213 |
| expr_427 | ExprNode | (unique, 0x84b00, 16) (const, 0x48, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x639ec8 | 214 |
| expr_429 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_430 | StmtNode | assignment | 0x639ec8 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x639ec8 | 216 |
| expr_433 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x639ec8 | 217 |
| expr_435 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x639ecc | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x639ed0 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x639ed4 | 220 |
| expr_441 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x639ed4 | 221 |
| expr_443 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x639ed4 | 222 |
| expr_445 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_446 | StmtNode | call | 0x639ed8 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x639ed8 | 224 |
| expr_449 | ExprNode | (ram, 0x989e40, 4) (ram, 0x989e40, 4), (const, 0xaf, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x639ed8 | 225 |
| expr_451 | ExprNode | (ram, 0x989e44, 4) (ram, 0x989e44, 4), (const, 0xaf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x639ed8 | 226 |
| expr_453 | ExprNode | (ram, 0x989e48, 4) (ram, 0x989e48, 4), (const, 0xaf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x639ed8 | 227 |
| expr_455 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0xaf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x639ed8 | 228 |
| expr_457 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 4), (const, 0xaf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x639ed8 | 229 |
| expr_459 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e4, 4), (const, 0xaf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 1 | 0x639d8c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 2 | 0x639d90 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x639d94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x639d94 | (unique, 0x3b500, 8) = phi((unique, 0x10000c71, 8), (unique, 0x10000c79, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c71, 8), (unique, 0x10000c79, 8) | inferred |
| 5 | 0x639d94 | (unique, 0x10000c71, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c71, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x639d94 | (unique, 0x10000c79, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c79, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x639d98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 8 | 0x639d98 | (register, 0x40c8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c8, 8) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x639da0 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x7, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x7, 8) | inferred |
| 10 | 0x639da4 | *((unique, 0xc000, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4) | exact |
| 11 | 0x639da4 | (register, 0x40c8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c8, 4) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x639da4 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x57, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x57, 4) | inferred |
| 13 | 0x639da4 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x57, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x57, 4) | inferred |
| 14 | 0x639da4 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x57, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x57, 4) | inferred |
| 15 | 0x639da4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x57, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x57, 4) | inferred |
| 16 | 0x639da4 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x57, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x57, 4) | inferred |
| 17 | 0x639da4 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x57, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x57, 4) | inferred |
| 18 | 0x639da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x639da8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x639da8 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x59, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x59, 4) | inferred |
| 21 | 0x639da8 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x59, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x59, 4) | inferred |
| 22 | 0x639da8 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x59, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x59, 4) | inferred |
| 23 | 0x639da8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x59, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x59, 4) | inferred |
| 24 | 0x639da8 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x59, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x59, 4) | inferred |
| 25 | 0x639da8 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x59, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x59, 4) | inferred |
| 26 | 0x639dac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x639dac | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x5b, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x639dac | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x5b, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x5b, 4) | inferred |
| 29 | 0x639dac | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x5b, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x5b, 4) | inferred |
| 30 | 0x639dac | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x5b, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x5b, 4) | inferred |
| 31 | 0x639dac | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x5b, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x5b, 4) | inferred |
| 32 | 0x639dac | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x5b, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x639dac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x639db0 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x639db0 | if ((unique, 0x31600, 1)) goto (ram, 0x639f1c, 1) |  | (ram, 0x639f1c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x639db0 | (unique, 0x100001b4, 8) = copy((const, 0x0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x639dbc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x639dc4 | branch((ram, 0x639dcc, 1)) |  | (ram, 0x639dcc, 1) | inferred |
| 39 | 0x639dc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x639dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x639dcc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x639dcc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x639dcc | (ram, 0x989e40, 4) = phi((ram, 0x989e40, 4), (ram, 0x989e40, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (ram, 0x989e40, 4) | inferred |
| 44 | 0x639dcc | (ram, 0x989e44, 4) = phi((ram, 0x989e44, 4), (ram, 0x989e44, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (ram, 0x989e44, 4) | inferred |
| 45 | 0x639dcc | (ram, 0x989e48, 4) = phi((ram, 0x989e48, 4), (ram, 0x989e48, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (ram, 0x989e48, 4) | inferred |
| 46 | 0x639dcc | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 47 | 0x639dcc | (ram, 0xe282e0, 4) = phi((ram, 0xe282e0, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (ram, 0xe282e0, 4) | inferred |
| 48 | 0x639dcc | (ram, 0xe282e4, 4) = phi((ram, 0xe282e4, 4), (ram, 0xe282e4, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (ram, 0xe282e4, 4) | inferred |
| 49 | 0x639dd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 50 | 0x639dd4 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x73, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x73, 4) | inferred |
| 51 | 0x639dd4 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x73, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x73, 4) | inferred |
| 52 | 0x639dd4 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x73, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x73, 4) | inferred |
| 53 | 0x639dd4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x73, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x73, 4) | inferred |
| 54 | 0x639dd4 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x73, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x73, 4) | inferred |
| 55 | 0x639dd4 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x73, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x73, 4) | inferred |
| 56 | 0x639dd4 | (unique, 0x100001ec, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x80, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x80, 8) | inferred |
| 57 | 0x639dd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ec, 8), (const, 0x4e, 8) | inferred |
| 58 | 0x639dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x639dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x639ddc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 61 | 0x639de4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x639de4 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x89, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x89, 4) | inferred |
| 63 | 0x639de4 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x89, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x89, 4) | inferred |
| 64 | 0x639de4 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x89, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x89, 4) | inferred |
| 65 | 0x639de4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x89, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x89, 4) | inferred |
| 66 | 0x639de4 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x89, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x89, 4) | inferred |
| 67 | 0x639de4 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x89, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x89, 4) | inferred |
| 68 | 0x639de4 | (unique, 0x1000020c, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8) | inferred |
| 69 | 0x639de4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x58, 8) | inferred |
| 70 | 0x639de8 | if ((register, 0x108, 1)) goto (ram, 0x639df4, 1) |  | (ram, 0x639df4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x639dec | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x639df0 | branch((ram, 0x639ec0, 1)) |  | (ram, 0x639ec0, 1) | inferred |
| 73 | 0x639df4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 74 | 0x639df4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x639df8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x639df8 | if ((unique, 0x31600, 1)) goto (ram, 0x639e14, 1) |  | (ram, 0x639e14, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x639dfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x639dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 79 | 0x639e00 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x8, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 80 | 0x639e04 | if ((register, 0x105, 1)) goto (ram, 0x639e1c, 1) |  | (ram, 0x639e1c, 1), (register, 0x105, 1) | inferred |
| 81 | 0x639e08 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x639e0c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x639e10 | branch((ram, 0x639ea8, 1)) |  | (ram, 0x639ea8, 1) | inferred |
| 84 | 0x639e14 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x639e18 | branch((ram, 0x639ec0, 1)) |  | (ram, 0x639ec0, 1) | inferred |
| 86 | 0x639e1c | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 87 | 0x639e20 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 88 | 0x639e24 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x639e24 | if ((unique, 0x31600, 1)) goto (ram, 0x639ea4, 1) |  | (ram, 0x639ea4, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x639e28 | (unique, 0x10000170, 2) = int_and((unique, 0x4a500, 2), (const, 0x7, 2)) | (unique, 0x10000170, 2) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 91 | 0x639e30 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 92 | 0x639e34 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x639e34 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x639e34 | (register, 0x5028, 4) = copy((const, 0x0, 4)) | (register, 0x5028, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x639e34 | (register, 0x502c, 4) = copy((const, 0x0, 4)) | (register, 0x502c, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x639e3c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x639e3c | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x639e3c | (register, 0x5048, 4) = copy((const, 0x0, 4)) | (register, 0x5048, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x639e3c | (register, 0x504c, 4) = copy((const, 0x0, 4)) | (register, 0x504c, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x639e3c | (unique, 0x10000c81, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000c81, 8) | (register, 0x4050, 8) | inferred |
| 101 | 0x639e40 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000c89, 8) | exact |
| 102 | 0x639e40 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000c91, 8) | exact |
| 103 | 0x639e40 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x639e40 | (register, 0x4068, 8) = phi((unique, 0x10000c81, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000c81, 8), (register, 0x4068, 8) | inferred |
| 105 | 0x639e40 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x639e40 | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 107 | 0x639e40 | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 108 | 0x639e40 | (register, 0x502c, 4) = phi((register, 0x502c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x502c, 4) | inferred |
| 109 | 0x639e40 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x639e40 | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 111 | 0x639e40 | (register, 0x5048, 4) = phi((register, 0x5048, 4), (register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5048, 4) | inferred |
| 112 | 0x639e40 | (register, 0x504c, 4) = phi((register, 0x504c, 4), (register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x504c, 4) | inferred |
| 113 | 0x639e40 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 114 | 0x639e40 | (unique, 0x10000c89, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000c89, 8) | (unique, 0xef00, 8) | inferred |
| 115 | 0x639e40 | (unique, 0x10000c91, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000c91, 8) | (register, 0x4060, 8) | inferred |
| 116 | 0x639e44 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 117 | 0x639e48 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 118 | 0x639e4c | (register, 0x4802, 2) = subpiece((unique, 0x10000c35, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000c35, 8), (const, 0x0, 4) | inferred |
| 119 | 0x639e4c | (register, 0x4804, 2) = subpiece((unique, 0x10000c3d, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000c3d, 8), (const, 0x0, 4) | inferred |
| 120 | 0x639e4c | (register, 0x4806, 2) = subpiece((unique, 0x10000c45, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000c45, 8), (const, 0x0, 4) | inferred |
| 121 | 0x639e4c | (register, 0x5060, 8) = int_zext((unique, 0x10000044, 6)) | (register, 0x5060, 8) | (unique, 0x10000044, 6) | inferred |
| 122 | 0x639e4c | (register, 0x5068, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5068, 4) | (register, 0x4804, 2) | inferred |
| 123 | 0x639e4c | (register, 0x5068, 8) = int_zext((unique, 0x1000004a, 6)) | (register, 0x5068, 8) | (unique, 0x1000004a, 6) | inferred |
| 124 | 0x639e4c | (unique, 0x1000003c, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 125 | 0x639e4c | (unique, 0x10000044, 6) = int_and((unique, 0x1000012c, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x10000044, 6) | (unique, 0x1000012c, 6), (const, 0xffff0000ffff, 6) | inferred |
| 126 | 0x639e4c | (unique, 0x1000004a, 6) = piece((register, 0x4806, 2), (register, 0x5068, 4)) | (unique, 0x1000004a, 6) | (register, 0x4806, 2), (register, 0x5068, 4) | inferred |
| 127 | 0x639e4c | (unique, 0x1000012c, 6) = piece((register, 0x4802, 2), (unique, 0x1000003c, 4)) | (unique, 0x1000012c, 6) | (register, 0x4802, 2), (unique, 0x1000003c, 4) | inferred |
| 128 | 0x639e4c | (unique, 0x10000c35, 8) = int_right((unique, 0x10000c99, 8), (const, 0x10, 4)) | (unique, 0x10000c35, 8) | (unique, 0x10000c99, 8), (const, 0x10, 4) | inferred |
| 129 | 0x639e4c | (unique, 0x10000c3d, 8) = int_right((unique, 0x10000ca1, 8), (const, 0x20, 4)) | (unique, 0x10000c3d, 8) | (unique, 0x10000ca1, 8), (const, 0x20, 4) | inferred |
| 130 | 0x639e4c | (unique, 0x10000c45, 8) = int_right((unique, 0x10000ca9, 8), (const, 0x30, 4)) | (unique, 0x10000c45, 8) | (unique, 0x10000ca9, 8), (const, 0x30, 4) | inferred |
| 131 | 0x639e4c | (unique, 0x10000c99, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000c99, 8) | (register, 0x5060, 8) | inferred |
| 132 | 0x639e4c | (unique, 0x10000ca1, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ca1, 8) | (register, 0x5060, 8) | inferred |
| 133 | 0x639e4c | (unique, 0x10000ca9, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ca9, 8) | (register, 0x5060, 8) | inferred |
| 134 | 0x639e50 | (register, 0x4802, 2) = subpiece((unique, 0x10000c4d, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000c4d, 8), (const, 0x0, 4) | inferred |
| 135 | 0x639e50 | (register, 0x4804, 2) = subpiece((unique, 0x10000c55, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000c55, 8), (const, 0x0, 4) | inferred |
| 136 | 0x639e50 | (register, 0x4806, 2) = subpiece((unique, 0x10000c5d, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000c5d, 8), (const, 0x0, 4) | inferred |
| 137 | 0x639e50 | (register, 0x5080, 8) = int_zext((unique, 0x10000058, 6)) | (register, 0x5080, 8) | (unique, 0x10000058, 6) | inferred |
| 138 | 0x639e50 | (register, 0x5088, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5088, 4) | (register, 0x4804, 2) | inferred |
| 139 | 0x639e50 | (register, 0x5088, 8) = int_zext((unique, 0x1000005e, 6)) | (register, 0x5088, 8) | (unique, 0x1000005e, 6) | inferred |
| 140 | 0x639e50 | (unique, 0x10000050, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (unique, 0x10000050, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 141 | 0x639e50 | (unique, 0x10000058, 6) = int_and((unique, 0x10000132, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x10000058, 6) | (unique, 0x10000132, 6), (const, 0xffff0000ffff, 6) | inferred |
| 142 | 0x639e50 | (unique, 0x1000005e, 6) = piece((register, 0x4806, 2), (register, 0x5088, 4)) | (unique, 0x1000005e, 6) | (register, 0x4806, 2), (register, 0x5088, 4) | inferred |
| 143 | 0x639e50 | (unique, 0x10000132, 6) = piece((register, 0x4802, 2), (unique, 0x10000050, 4)) | (unique, 0x10000132, 6) | (register, 0x4802, 2), (unique, 0x10000050, 4) | inferred |
| 144 | 0x639e50 | (unique, 0x10000c4d, 8) = int_right((unique, 0x10000cb1, 8), (const, 0x10, 4)) | (unique, 0x10000c4d, 8) | (unique, 0x10000cb1, 8), (const, 0x10, 4) | inferred |
| 145 | 0x639e50 | (unique, 0x10000c55, 8) = int_right((unique, 0x10000cb9, 8), (const, 0x20, 4)) | (unique, 0x10000c55, 8) | (unique, 0x10000cb9, 8), (const, 0x20, 4) | inferred |
| 146 | 0x639e50 | (unique, 0x10000c5d, 8) = int_right((unique, 0x10000cc1, 8), (const, 0x30, 4)) | (unique, 0x10000c5d, 8) | (unique, 0x10000cc1, 8), (const, 0x30, 4) | inferred |
| 147 | 0x639e50 | (unique, 0x10000cb1, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000cb1, 8) | (register, 0x5080, 8) | inferred |
| 148 | 0x639e50 | (unique, 0x10000cb9, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000cb9, 8) | (register, 0x5080, 8) | inferred |
| 149 | 0x639e50 | (unique, 0x10000cc1, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000cc1, 8) | (register, 0x5080, 8) | inferred |
| 150 | 0x639e54 | (register, 0x50a0, 8) = int_and((register, 0x5060, 8), (const, 0xffffffff, 8)) | (register, 0x50a0, 8) | (register, 0x5060, 8), (const, 0xffffffff, 8) | inferred |
| 151 | 0x639e54 | (unique, 0x10000064, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x10000064, 8) | (register, 0x4802, 2) | inferred |
| 152 | 0x639e58 | (register, 0x50c0, 8) = int_and((register, 0x5080, 8), (const, 0xffffffff, 8)) | (register, 0x50c0, 8) | (register, 0x5080, 8), (const, 0xffffffff, 8) | inferred |
| 153 | 0x639e58 | (unique, 0x10000072, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x10000072, 8) | (register, 0x4802, 2) | inferred |
| 154 | 0x639e5c | (register, 0x5060, 8) = int_and((register, 0x5068, 8), (const, 0xffffffff, 8)) | (register, 0x5060, 8) | (register, 0x5068, 8), (const, 0xffffffff, 8) | inferred |
| 155 | 0x639e5c | (unique, 0x10000080, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x10000080, 8) | (register, 0x4806, 2) | inferred |
| 156 | 0x639e60 | (register, 0x5080, 8) = int_and((register, 0x5088, 8), (const, 0xffffffff, 8)) | (register, 0x5080, 8) | (register, 0x5088, 8), (const, 0xffffffff, 8) | inferred |
| 157 | 0x639e60 | (unique, 0x1000008e, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x1000008e, 8) | (register, 0x4806, 2) | inferred |
| 158 | 0x639e64 | (unique, 0xc2e00, 1) = int_equal((register, 0x40b8, 8), (register, 0x50a0, 8)) | (unique, 0xc2e00, 1) | (register, 0x40b8, 8), (register, 0x50a0, 8) | inferred |
| 159 | 0x639e64 | (unique, 0xc2f00, 4) = int_zext((unique, 0xc2e00, 1)) | (unique, 0xc2f00, 4) | (unique, 0xc2e00, 1) | inferred |
| 160 | 0x639e64 | (unique, 0xc3100, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000064, 8)) | (unique, 0xc3100, 1) | (register, 0x40b8, 8), (unique, 0x10000064, 8) | inferred |
| 161 | 0x639e68 | (unique, 0xc2e00, 1) = int_equal((register, 0x40b8, 8), (register, 0x50c0, 8)) | (unique, 0xc2e00, 1) | (register, 0x40b8, 8), (register, 0x50c0, 8) | inferred |
| 162 | 0x639e68 | (unique, 0xc2f00, 4) = int_zext((unique, 0xc2e00, 1)) | (unique, 0xc2f00, 4) | (unique, 0xc2e00, 1) | inferred |
| 163 | 0x639e68 | (unique, 0xc3100, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000072, 8)) | (unique, 0xc3100, 1) | (register, 0x40b8, 8), (unique, 0x10000072, 8) | inferred |
| 164 | 0x639e6c | (unique, 0xc2e00, 1) = int_equal((register, 0x40b8, 8), (register, 0x5060, 8)) | (unique, 0xc2e00, 1) | (register, 0x40b8, 8), (register, 0x5060, 8) | inferred |
| 165 | 0x639e6c | (unique, 0xc2f00, 4) = int_zext((unique, 0xc2e00, 1)) | (unique, 0xc2f00, 4) | (unique, 0xc2e00, 1) | inferred |
| 166 | 0x639e6c | (unique, 0xc3100, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000080, 8)) | (unique, 0xc3100, 1) | (register, 0x40b8, 8), (unique, 0x10000080, 8) | inferred |
| 167 | 0x639e70 | (unique, 0xc2e00, 1) = int_equal((register, 0x40b8, 8), (register, 0x5080, 8)) | (unique, 0xc2e00, 1) | (register, 0x40b8, 8), (register, 0x5080, 8) | inferred |
| 168 | 0x639e70 | (unique, 0xc2f00, 4) = int_zext((unique, 0xc2e00, 1)) | (unique, 0xc2f00, 4) | (unique, 0xc2e00, 1) | inferred |
| 169 | 0x639e70 | (unique, 0xc3100, 1) = int_equal((register, 0x40b8, 8), (unique, 0x1000008e, 8)) | (unique, 0xc3100, 1) | (register, 0x40b8, 8), (unique, 0x1000008e, 8) | inferred |
| 170 | 0x639e74 | (unique, 0x1000009c, 4) = int_zext((unique, 0xc3100, 1)) | (unique, 0x1000009c, 4) | (unique, 0xc3100, 1) | inferred |
| 171 | 0x639e78 | (unique, 0x100000a4, 4) = int_zext((unique, 0xc3100, 1)) | (unique, 0x100000a4, 4) | (unique, 0xc3100, 1) | inferred |
| 172 | 0x639e7c | (unique, 0x100000ac, 4) = int_zext((unique, 0xc3100, 1)) | (unique, 0x100000ac, 4) | (unique, 0xc3100, 1) | inferred |
| 173 | 0x639e80 | (unique, 0x100000b4, 4) = int_zext((unique, 0xc3100, 1)) | (unique, 0x100000b4, 4) | (unique, 0xc3100, 1) | inferred |
| 174 | 0x639e84 | (register, 0x5020, 4) = (register, 0x5020, 4) + (unique, 0xc2f00, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0xc2f00, 4) | exact |
| 175 | 0x639e84 | (register, 0x5024, 4) = (register, 0x5024, 4) + (unique, 0x1000009c, 4) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000009c, 4) | exact |
| 176 | 0x639e84 | (register, 0x5028, 4) = (register, 0x5028, 4) + (unique, 0xc2f00, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (unique, 0xc2f00, 4) | exact |
| 177 | 0x639e84 | (register, 0x502c, 4) = (register, 0x502c, 4) + (unique, 0x100000ac, 4) | (register, 0x502c, 4) | (register, 0x502c, 4), (unique, 0x100000ac, 4) | exact |
| 178 | 0x639e88 | (register, 0x5040, 4) = (register, 0x5040, 4) + (unique, 0xc2f00, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0xc2f00, 4) | exact |
| 179 | 0x639e88 | (register, 0x5044, 4) = (register, 0x5044, 4) + (unique, 0x100000a4, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x100000a4, 4) | exact |
| 180 | 0x639e88 | (register, 0x5048, 4) = (register, 0x5048, 4) + (unique, 0xc2f00, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (unique, 0xc2f00, 4) | exact |
| 181 | 0x639e88 | (register, 0x504c, 4) = (register, 0x504c, 4) + (unique, 0x100000b4, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (unique, 0x100000b4, 4) | exact |
| 182 | 0x639e8c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 183 | 0x639e8c | if ((unique, 0x31400, 1)) goto (ram, 0x639e40, 1) |  | (ram, 0x639e40, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x639e90 | (register, 0x5000, 4) = (register, 0x5040, 4) + (register, 0x5020, 4) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | exact |
| 185 | 0x639e90 | (register, 0x5004, 4) = (register, 0x5044, 4) + (register, 0x5024, 4) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | exact |
| 186 | 0x639e90 | (register, 0x5008, 4) = (register, 0x5048, 4) + (register, 0x5028, 4) | (register, 0x5008, 4) | (register, 0x5048, 4), (register, 0x5028, 4) | exact |
| 187 | 0x639e90 | (register, 0x500c, 4) = (register, 0x504c, 4) + (register, 0x502c, 4) | (register, 0x500c, 4) | (register, 0x504c, 4), (register, 0x502c, 4) | exact |
| 188 | 0x639e94 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 189 | 0x639e94 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 190 | 0x639e94 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 191 | 0x639e9c | (unique, 0x31300, 1) = int_equal((unique, 0x10000170, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000170, 2), (const, 0x0, 2) | inferred |
| 192 | 0x639e9c | if ((unique, 0x31300, 1)) goto (ram, 0x639ea8, 1) |  | (ram, 0x639ea8, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x639ea4 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x639ea8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x639ea8 | (register, 0x4058, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 8) | (unique, 0x4a900, 2) | inferred |
| 196 | 0x639ea8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 197 | 0x639ea8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x5000, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x5000, 4),... | inferred |
| 198 | 0x639ea8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 199 | 0x639eac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 200 | 0x639eb0 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4058, 8) | inferred |
| 201 | 0x639eb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 202 | 0x639eb4 | (unique, 0x34700, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 203 | 0x639eb4 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 204 | 0x639ebc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000cc9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000cc9, 8) | inferred |
| 205 | 0x639ebc | if ((unique, 0x2400, 1)) goto (ram, 0x639ea8, 1) |  | (ram, 0x639ea8, 1), (unique, 0x2400, 1) | inferred |
| 206 | 0x639ebc | (unique, 0x10000cc9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4040, 8) | inferred |
| 207 | 0x639ec0 | (register, 0x4040, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4040, 8) | (register, 0x4060, 4) | inferred |
| 208 | 0x639ec0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x4060, 4), (register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x34700, 4), (register, 0x4060, 4),... | inferred |
| 209 | 0x639ec4 | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 210 | 0x639ec4 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 211 | 0x639ec4 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 212 | 0x639ec8 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 213 | 0x639ec8 | (unique, 0x84b00, 16) = int_zext((const, 0x48, 8)) | (unique, 0x84b00, 16) | (const, 0x48, 8) | inferred |
| 214 | 0x639ec8 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 215 | 0x639ec8 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 216 | 0x639ec8 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x639ec8 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 218 | 0x639ecc | (register, 0x4048, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 219 | 0x639ed0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x639ed4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 221 | 0x639ed4 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 222 | 0x639ed4 | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 223 | 0x639ed8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 224 | 0x639ed8 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0xaf, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0xaf, 4) | inferred |
| 225 | 0x639ed8 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0xaf, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0xaf, 4) | inferred |
| 226 | 0x639ed8 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0xaf, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0xaf, 4) | inferred |
| 227 | 0x639ed8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xaf, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xaf, 4) | inferred |
| 228 | 0x639ed8 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0xaf, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0xaf, 4) | inferred |
| 229 | 0x639ed8 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0xaf, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0xaf, 4) | inferred |
| 230 | 0x639edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x639edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x639ee4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 233 | 0x639ee4 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0xba, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0xba, 4) | inferred |
| 234 | 0x639ee4 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0xba, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0xba, 4) | inferred |
| 235 | 0x639ee4 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0xba, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0xba, 4) | inferred |
| 236 | 0x639ee4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xba, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xba, 4) | inferred |
| 237 | 0x639ee4 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0xba, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0xba, 4) | inferred |
| 238 | 0x639ee4 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0xba, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0xba, 4) | inferred |
| 239 | 0x639ee4 | (unique, 0x10000254, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8)) | (unique, 0x10000254, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x80, 8) | inferred |
| 240 | 0x639ee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x50, 8) | inferred |
| 241 | 0x639ee8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 242 | 0x639ee8 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0xbc, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0xbc, 4) | inferred |
| 243 | 0x639ee8 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0xbc, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0xbc, 4) | inferred |
| 244 | 0x639ee8 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0xbc, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0xbc, 4) | inferred |
| 245 | 0x639ee8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xbc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xbc, 4) | inferred |
| 246 | 0x639ee8 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0xbc, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0xbc, 4) | inferred |
| 247 | 0x639ee8 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0xbc, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0xbc, 4) | inferred |
| 248 | 0x639eec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 249 | 0x639ef0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x639ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 251 | 0x639ef4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 252 | 0x639ef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 253 | 0x639efc | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 254 | 0x639efc | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 255 | 0x639f00 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x100, 4) | exact |
| 256 | 0x639f08 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 257 | 0x639f08 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0xde, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0xde, 4) | inferred |
| 258 | 0x639f08 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0xde, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0xde, 4) | inferred |
| 259 | 0x639f08 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0xde, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0xde, 4) | inferred |
| 260 | 0x639f08 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xde, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xde, 4) | inferred |
| 261 | 0x639f08 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0xde, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0xde, 4) | inferred |
| 262 | 0x639f08 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0xde, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0xde, 4) | inferred |
| 263 | 0x639f08 | (unique, 0x10000274, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x80, 8)) | (unique, 0x10000274, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x80, 8) | inferred |
| 264 | 0x639f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0x78, 8) | inferred |
| 265 | 0x639f0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x639f0c | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 267 | 0x639f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 268 | 0x639f10 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 269 | 0x639f18 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000cd1, 8), (unique, 0x10000cd9, 8)) | (unique, 0x2400, 1) | (unique, 0x10000cd1, 8), (unique, 0x10000cd9, 8) | inferred |
| 270 | 0x639f18 | if ((unique, 0x2400, 1)) goto (ram, 0x639dc8, 1) |  | (ram, 0x639dc8, 1), (unique, 0x2400, 1) | inferred |
| 271 | 0x639f18 | (unique, 0x10000cd1, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000cd1, 8) | (register, 0x40c8, 8) | inferred |
| 272 | 0x639f18 | (unique, 0x10000cd9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd9, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x639f1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 274 | 0x639f1c | (register, 0x40c8, 8) = phi((unique, 0x100001b4, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x100001b4, 8), (register, 0x40c8, 8) | inferred |
| 275 | 0x639f1c | (ram, 0x989e40, 4) = phi((ram, 0x989e40, 4), (ram, 0x989e40, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (ram, 0x989e40, 4) | inferred |
| 276 | 0x639f1c | (ram, 0x989e44, 4) = phi((ram, 0x989e44, 4), (ram, 0x989e44, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (ram, 0x989e44, 4) | inferred |
| 277 | 0x639f1c | (ram, 0x989e48, 4) = phi((ram, 0x989e48, 4), (ram, 0x989e48, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (ram, 0x989e48, 4) | inferred |
| 278 | 0x639f1c | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 279 | 0x639f1c | (ram, 0xe282e0, 4) = phi((ram, 0xe282e0, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (ram, 0xe282e0, 4) | inferred |
| 280 | 0x639f1c | (ram, 0xe282e4, 4) = phi((ram, 0xe282e4, 4), (ram, 0xe282e4, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (ram, 0xe282e4, 4) | inferred |
| 281 | 0x639f20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 282 | 0x639f20 | if ((unique, 0x31500, 1)) goto (ram, 0x63a3d8, 1) |  | (ram, 0x63a3d8, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x639f2c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x639f30 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x639f34 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 286 | 0x639f34 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x639f34 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x639f34 | (ram, 0x989e40, 4) = phi((ram, 0x989e40, 4), (ram, 0x989e40, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (ram, 0x989e40, 4) | inferred |
| 289 | 0x639f34 | (ram, 0x989e44, 4) = phi((ram, 0x989e44, 4), (ram, 0x989e44, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (ram, 0x989e44, 4) | inferred |
| 290 | 0x639f34 | (ram, 0x989e48, 4) = phi((ram, 0x989e48, 4), (ram, 0x989e48, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (ram, 0x989e48, 4) | inferred |
| 291 | 0x639f34 | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 292 | 0x639f34 | (ram, 0xe282e0, 4) = phi((ram, 0xe282e0, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (ram, 0xe282e0, 4) | inferred |
| 293 | 0x639f34 | (ram, 0xe282e4, 4) = phi((ram, 0xe282e4, 4), (ram, 0xe282e4, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (ram, 0xe282e4, 4) | inferred |
| 294 | 0x639f38 | if ((register, 0x108, 1)) goto (ram, 0x639f44, 1) |  | (ram, 0x639f44, 1), (register, 0x108, 1) | inferred |
| 295 | 0x639f3c | (register, 0x4040, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 296 | 0x639f40 | branch((ram, 0x639f4c, 1)) |  | (ram, 0x639f4c, 1) | inferred |
| 297 | 0x639f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x639f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 299 | 0x639f48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 300 | 0x639f48 | (register, 0x4040, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 8) | (unique, 0x4a900, 2) | inferred |
| 301 | 0x639f48 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 302 | 0x639f4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x639f4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 304 | 0x639f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 305 | 0x639f50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x639f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 307 | 0x639f54 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 308 | 0x639f54 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 309 | 0x639f54 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 310 | 0x639f54 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffff8000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffff8000000000, 8) | inferred |
| 311 | 0x639f54 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 312 | 0x639f58 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x639f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 314 | 0x639f5c | (unique, 0x10000ce9, 8) = (unique, 0x10000ce1, 8) + (register, 0x40b0, 8) | (unique, 0x10000ce9, 8) | (unique, 0x10000ce1, 8), (register, 0x40b0, 8) | exact |
| 315 | 0x639f5c | (unique, 0x10000ce1, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4058, 8) | inferred |
| 316 | 0x639f5c | (unique, 0x24100, 8) = cast((unique, 0x10000ce9, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ce9, 8) | inferred |
| 317 | 0x639f60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 318 | 0x639f60 | (register, 0x40c8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c8, 8) | (unique, 0x4a500, 2) | inferred |
| 319 | 0x639f68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 320 | 0x639f68 | (register, 0x40d0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d0, 8) | (unique, 0x4a500, 2) | inferred |
| 321 | 0x639f68 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4050, 8), (const, 0x4e, 8)) | (unique, 0x100002cc, 8) | (register, 0x4050, 8), (const, 0x4e, 8) | inferred |
| 322 | 0x639f68 | (unique, 0x10000cf9, 8) = (unique, 0x10000cf1, 8) + (register, 0x4048, 8) | (unique, 0x10000cf9, 8) | (unique, 0x10000cf1, 8), (register, 0x4048, 8) | exact |
| 323 | 0x639f68 | (unique, 0x10000cf1, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x100002cc, 8) | inferred |
| 324 | 0x639f68 | (unique, 0xbe00, 8) = cast((unique, 0x10000cf9, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cf9, 8) | inferred |
| 325 | 0x639f6c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x639f6c | (unique, 0x100002e4, 8) = ptrsub((register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0x100002e4, 8) | (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 327 | 0x639f6c | (unique, 0x10000d09, 8) = (unique, 0x10000d01, 8) + (register, 0x4048, 8) | (unique, 0x10000d09, 8) | (unique, 0x10000d01, 8), (register, 0x4048, 8) | exact |
| 328 | 0x639f6c | (unique, 0x10000d01, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x10000d01, 8) | (unique, 0x100002e4, 8) | inferred |
| 329 | 0x639f6c | (unique, 0xc200, 8) = cast((unique, 0x10000d09, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d09, 8) | inferred |
| 330 | 0x639f70 | (unique, 0x1000014c, 4) = int_mult((unique, 0x10000150, 4), (const, 0x3, 4)) | (unique, 0x1000014c, 4) | (unique, 0x10000150, 4), (const, 0x3, 4) | inferred |
| 331 | 0x639f74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 332 | 0x639f74 | (unique, 0x100002f4, 8) = int_mult((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x100002f4, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 333 | 0x639f74 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 334 | 0x639f7c | (register, 0x4050, 8) = int_mult((register, 0x40d0, 8), (const, 0x48, 8)) | (register, 0x4050, 8) | (register, 0x40d0, 8), (const, 0x48, 8) | inferred |
| 335 | 0x639f80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 336 | 0x639f80 | (register, 0x40c0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c0, 8) | (unique, 0x4a500, 2) | inferred |
| 337 | 0x639f80 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 338 | 0x639f84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 339 | 0x639f84 | (register, 0x40e0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40e0, 8) | (unique, 0x4a500, 2) | inferred |
| 340 | 0x639f84 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 341 | 0x639f88 | (unique, 0x10000d11, 8) = (register, 0x4068, 8) + (register, 0x4050, 8) | (unique, 0x10000d11, 8) | (register, 0x4068, 8), (register, 0x4050, 8) | exact |
| 342 | 0x639f88 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 343 | 0x639f88 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x15d, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x15d, 4) | inferred |
| 344 | 0x639f88 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x15d, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x15d, 4) | inferred |
| 345 | 0x639f88 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x15d, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x15d, 4) | inferred |
| 346 | 0x639f88 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x15d, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x15d, 4) | inferred |
| 347 | 0x639f88 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x15d, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x15d, 4) | inferred |
| 348 | 0x639f88 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x15d, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x15d, 4) | inferred |
| 349 | 0x639f88 | (unique, 0xe300, 8) = cast((unique, 0x10000d11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d11, 8) | inferred |
| 350 | 0x639f8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x639f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x639f90 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x639f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 354 | 0x639f94 | (unique, 0x22f00, 4) = (unique, 0x1000014c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000014c, 4), (const, 0x1, 4) | exact |
| 355 | 0x639f94 | (unique, 0x10000150, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000150, 4) | (unique, 0x4a500, 2) | inferred |
| 356 | 0x639f98 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 357 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 358 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 359 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 360 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 361 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 362 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 363 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 364 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 365 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 366 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 367 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 368 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 369 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 370 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 371 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 372 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 373 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 374 | 0x639f98 | (register, 0x40d8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 375 | 0x639fa0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x639fa0 | (unique, 0x10000334, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000334, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 377 | 0x639fa0 | (unique, 0x10000d21, 8) = (unique, 0x10000d19, 8) + (register, 0x4048, 8) | (unique, 0x10000d21, 8) | (unique, 0x10000d19, 8), (register, 0x4048, 8) | exact |
| 378 | 0x639fa0 | (unique, 0x10000d19, 8) = cast((unique, 0x10000334, 8)) | (unique, 0x10000d19, 8) | (unique, 0x10000334, 8) | inferred |
| 379 | 0x639fa0 | (unique, 0xc200, 8) = cast((unique, 0x10000d21, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d21, 8) | inferred |
| 380 | 0x639fa4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 381 | 0x639fa4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 382 | 0x639fa4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 383 | 0x639fa8 | (unique, 0x22f00, 4) = (unique, 0x1000014c, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x1000014c, 4), (const, 0x2, 4) | exact |
| 384 | 0x639fac | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 385 | 0x639fb0 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 386 | 0x639fb4 | (unique, 0x10000d29, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000d29, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 387 | 0x639fb4 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 388 | 0x639fb4 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x192, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x192, 4) | inferred |
| 389 | 0x639fb4 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x192, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x192, 4) | inferred |
| 390 | 0x639fb4 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x192, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x192, 4) | inferred |
| 391 | 0x639fb4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x192, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x192, 4) | inferred |
| 392 | 0x639fb4 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x192, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x192, 4) | inferred |
| 393 | 0x639fb4 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x192, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x192, 4) | inferred |
| 394 | 0x639fb4 | (unique, 0xc000, 8) = cast((unique, 0x10000d29, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d29, 8) | inferred |
| 395 | 0x639fb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x639fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 397 | 0x639fbc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x639fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 399 | 0x639fc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x639fc4 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000036c, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 401 | 0x639fc4 | (unique, 0x10000d39, 8) = (unique, 0x10000d31, 8) + (register, 0x4048, 8) | (unique, 0x10000d39, 8) | (unique, 0x10000d31, 8), (register, 0x4048, 8) | exact |
| 402 | 0x639fc4 | (unique, 0x10000d31, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x10000d31, 8) | (unique, 0x1000036c, 8) | inferred |
| 403 | 0x639fc4 | (unique, 0xc200, 8) = cast((unique, 0x10000d39, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d39, 8) | inferred |
| 404 | 0x639fc8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 405 | 0x639fc8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 406 | 0x639fc8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 407 | 0x639fcc | (register, 0x4068, 4) = int_mult((unique, 0x1000019a, 4), (const, 0x3, 4)) | (register, 0x4068, 4) | (unique, 0x1000019a, 4), (const, 0x3, 4) | inferred |
| 408 | 0x639fd0 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 409 | 0x639fd0 | (unique, 0x1000019a, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000019a, 4) | (unique, 0x4a500, 2) | inferred |
| 410 | 0x639fd4 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 411 | 0x639fd8 | (unique, 0x10000d41, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x10000d41, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 412 | 0x639fd8 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 413 | 0x639fd8 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x1bd, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x1bd, 4) | inferred |
| 414 | 0x639fd8 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x1bd, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x1bd, 4) | inferred |
| 415 | 0x639fd8 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x1bd, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x1bd, 4) | inferred |
| 416 | 0x639fd8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x1bd, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x1bd, 4) | inferred |
| 417 | 0x639fd8 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x1bd, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x1bd, 4) | inferred |
| 418 | 0x639fd8 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x1bd, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x1bd, 4) | inferred |
| 419 | 0x639fd8 | (unique, 0xc000, 8) = cast((unique, 0x10000d41, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d41, 8) | inferred |
| 420 | 0x639fdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x639fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 422 | 0x639fe0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x639fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 424 | 0x639fe8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x639fe8 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003a4, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 426 | 0x639fe8 | (unique, 0x10000d51, 8) = (unique, 0x10000d49, 8) + (register, 0x4048, 8) | (unique, 0x10000d51, 8) | (unique, 0x10000d49, 8), (register, 0x4048, 8) | exact |
| 427 | 0x639fe8 | (unique, 0x10000d49, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x10000d49, 8) | (unique, 0x100003a4, 8) | inferred |
| 428 | 0x639fe8 | (unique, 0xc200, 8) = cast((unique, 0x10000d51, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d51, 8) | inferred |
| 429 | 0x639fec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 430 | 0x639fec | (unique, 0x100003b4, 8) = int_mult((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x100003b4, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 431 | 0x639fec | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0x100003b4, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0x100003b4, 8), (const, 0x4, 8) | inferred |
| 432 | 0x639ff0 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x2, 4) | exact |
| 433 | 0x639ff4 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 434 | 0x639ff8 | (unique, 0x10000d59, 8) = (unique, 0x24100, 8) + (const, 0xc, 8) | (unique, 0x10000d59, 8) | (unique, 0x24100, 8), (const, 0xc, 8) | exact |
| 435 | 0x639ff8 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 436 | 0x639ff8 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x1e0, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x1e0, 4) | inferred |
| 437 | 0x639ff8 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x1e0, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x1e0, 4) | inferred |
| 438 | 0x639ff8 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x1e0, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x1e0, 4) | inferred |
| 439 | 0x639ff8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x1e0, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x1e0, 4) | inferred |
| 440 | 0x639ff8 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x1e0, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x1e0, 4) | inferred |
| 441 | 0x639ff8 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x1e0, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x1e0, 4) | inferred |
| 442 | 0x639ff8 | (unique, 0xc000, 8) = cast((unique, 0x10000d59, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d59, 8) | inferred |
| 443 | 0x639ffc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x639ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 445 | 0x63a000 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x63a000 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 447 | 0x63a008 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x63a008 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003e4, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 449 | 0x63a008 | (unique, 0x10000d69, 8) = (unique, 0x10000d61, 8) + (register, 0x4048, 8) | (unique, 0x10000d69, 8) | (unique, 0x10000d61, 8), (register, 0x4048, 8) | exact |
| 450 | 0x63a008 | (unique, 0x10000d61, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0x10000d61, 8) | (unique, 0x100003e4, 8) | inferred |
| 451 | 0x63a008 | (unique, 0xc200, 8) = cast((unique, 0x10000d69, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d69, 8) | inferred |
| 452 | 0x63a00c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 453 | 0x63a00c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x63a00c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 455 | 0x63a010 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 456 | 0x63a014 | (unique, 0x10000d71, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x10000d71, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 457 | 0x63a014 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 458 | 0x63a014 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x1fc, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x1fc, 4) | inferred |
| 459 | 0x63a014 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x1fc, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x1fc, 4) | inferred |
| 460 | 0x63a014 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x1fc, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x1fc, 4) | inferred |
| 461 | 0x63a014 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x1fc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x1fc, 4) | inferred |
| 462 | 0x63a014 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x1fc, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x1fc, 4) | inferred |
| 463 | 0x63a014 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x1fc, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x1fc, 4) | inferred |
| 464 | 0x63a014 | (unique, 0xc000, 8) = cast((unique, 0x10000d71, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d71, 8) | inferred |
| 465 | 0x63a018 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x63a018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 467 | 0x63a01c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x63a01c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 469 | 0x63a024 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x63a024 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000041c, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 471 | 0x63a024 | (unique, 0x10000d81, 8) = (unique, 0x10000d79, 8) + (register, 0x4048, 8) | (unique, 0x10000d81, 8) | (unique, 0x10000d79, 8), (register, 0x4048, 8) | exact |
| 472 | 0x63a024 | (unique, 0x10000d79, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x10000d79, 8) | (unique, 0x1000041c, 8) | inferred |
| 473 | 0x63a024 | (unique, 0xc200, 8) = cast((unique, 0x10000d81, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d81, 8) | inferred |
| 474 | 0x63a028 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 475 | 0x63a028 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 476 | 0x63a028 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 477 | 0x63a02c | (register, 0x4068, 4) = int_mult((unique, 0x100001a2, 4), (const, 0x3, 4)) | (register, 0x4068, 4) | (unique, 0x100001a2, 4), (const, 0x3, 4) | inferred |
| 478 | 0x63a030 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 479 | 0x63a030 | (unique, 0x100001a2, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x100001a2, 4) | (unique, 0x4a500, 2) | inferred |
| 480 | 0x63a034 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 481 | 0x63a038 | (unique, 0x10000d89, 8) = (unique, 0x24100, 8) + (const, 0x14, 8) | (unique, 0x10000d89, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | exact |
| 482 | 0x63a038 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 483 | 0x63a038 | (ram, 0x989e40, 4) = indirect((ram, 0x989e40, 4), (const, 0x227, 4)) | (ram, 0x989e40, 4) | (ram, 0x989e40, 4), (const, 0x227, 4) | inferred |
| 484 | 0x63a038 | (ram, 0x989e44, 4) = indirect((ram, 0x989e44, 4), (const, 0x227, 4)) | (ram, 0x989e44, 4) | (ram, 0x989e44, 4), (const, 0x227, 4) | inferred |
| 485 | 0x63a038 | (ram, 0x989e48, 4) = indirect((ram, 0x989e48, 4), (const, 0x227, 4)) | (ram, 0x989e48, 4) | (ram, 0x989e48, 4), (const, 0x227, 4) | inferred |
| 486 | 0x63a038 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x227, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x227, 4) | inferred |
| 487 | 0x63a038 | (ram, 0xe282e0, 4) = indirect((ram, 0xe282e0, 4), (const, 0x227, 4)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 4), (const, 0x227, 4) | inferred |
| 488 | 0x63a038 | (ram, 0xe282e4, 4) = indirect((ram, 0xe282e4, 4), (const, 0x227, 4)) | (ram, 0xe282e4, 4) | (ram, 0xe282e4, 4), (const, 0x227, 4) | inferred |
| 489 | 0x63a038 | (unique, 0xc000, 8) = cast((unique, 0x10000d89, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d89, 8) | inferred |
| 490 | 0x63a03c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x63a03c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 492 | 0x63a040 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x63a040 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 494 | 0x63a048 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x63a048 | (unique, 0x10000454, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000454, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 496 | 0x63a048 | (unique, 0x10000d99, 8) = (unique, 0x10000d91, 8) + (register, 0x4048, 8) | (unique, 0x10000d99, 8) | (unique, 0x10000d91, 8), (register, 0x4048, 8) | exact |
| 497 | 0x63a048 | (unique, 0x10000d91, 8) = cast((unique, 0x10000454, 8)) | (unique, 0x10000d91, 8) | (unique, 0x10000454, 8) | inferred |
| 498 | 0x63a048 | (unique, 0xc200, 8) = cast((unique, 0x10000d99, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d99, 8) | inferred |
| 499 | 0x63a04c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x639d5c\n0x639d94"]
    BB1["Block 1\n0x639d94\n0x639d94"]
    BB2["Block 2\n0x639d94\n0x639db0"]
    BB3["Block 3\n0x639db4\n0x639dc4"]
    BB4["Block 4\n0x639dcc\n0x639de8"]
    BB5["Block 5\n0x639df4\n0x639df8"]
    BB6["Block 6\n0x639e14\n0x639e18"]
    BB7["Block 7\n0x639dfc\n0x639e04"]
    BB8["Block 8\n0x639e1c\n0x639e24"]
    BB9["Block 9\n0x639ea4\n0x639ea4"]
    BB10["Block 10\n0x639e28\n0x639e3c"]
    BB11["Block 11\n0x639e40\n0x639e8c"]
    BB12["Block 12\n0x639e90\n0x639e9c"]
    BB13["Block 13\n0x639e08\n0x639e10"]
    BB14["Block 14\n0x639ea8\n0x639eb4"]
    BB15["Block 15\n0x639eb4\n0x639eb4"]
    BB16["Block 16\n0x639eb4\n0x639ebc"]
    BB17["Block 17\n0x639dec\n0x639df0"]
    BB18["Block 18\n0x639ec0\n0x639ed4"]
    BB19["Block 19\n0x639ed4\n0x639ed4"]
    BB20["Block 20\n0x639ed4\n0x639f18"]
    BB21["Block 21\n0x639dc8\n0x639dc8"]
    BB22["Block 22\n0x639f1c\n0x639f20"]
    BB23["Block 23\n0x639f24\n0x639f30"]
    BB24["Block 24\n0x639f34\n0x639f38"]
    BB25["Block 25\n0x639f44\n0x639f48"]
    BB26["Block 26\n0x639f3c\n0x639f40"]
    BB27["Block 27\n0x639f4c\n0x63a094"]
    BB28["Block 28\n0x63a098\n0x63a09c"]
    BB29["Block 29\n0x63a0a0\n0x63a0d0"]
    BB30["Block 30\n0x63a0f0\n0x63a120"]
    BB31["Block 31\n0x63a124\n0x63a3d0"]
    BB32["Block 32\n0x63a3d4\n0x63a3d4"]
    BB33["Block 33\n0x63a3d8\n0x63a3dc"]
    BB34["Block 34\n0x63a3e0\n0x63a3e4"]
    BB35["Block 35\n0x63a3e8\n0x63a3f0"]
    BB36["Block 36\n0x63a3f4\n0x63a400"]
    BB37["Block 37\n0x63a404\n0x63a410"]
    BB38["Block 38\n0x63a414\n0x63a434"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB14
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB4
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB24
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639d5c | 0x639d94 | 0 | 2 |
| 1 | 0x639d94 | 0x639d94 | 1 | 1 |
| 2 | 0x639d94 | 0x639db0 | 2 | 2 |
| 3 | 0x639db4 | 0x639dc4 | 1 | 1 |
| 4 | 0x639dcc | 0x639de8 | 2 | 2 |
| 5 | 0x639df4 | 0x639df8 | 1 | 2 |
| 6 | 0x639e14 | 0x639e18 | 1 | 1 |
| 7 | 0x639dfc | 0x639e04 | 1 | 2 |
| 8 | 0x639e1c | 0x639e24 | 1 | 2 |
| 9 | 0x639ea4 | 0x639ea4 | 1 | 1 |
| 10 | 0x639e28 | 0x639e3c | 1 | 1 |
| 11 | 0x639e40 | 0x639e8c | 2 | 2 |
| 12 | 0x639e90 | 0x639e9c | 1 | 2 |
| 13 | 0x639e08 | 0x639e10 | 1 | 1 |
| 14 | 0x639ea8 | 0x639eb4 | 4 | 2 |
| 15 | 0x639eb4 | 0x639eb4 | 1 | 1 |
| 16 | 0x639eb4 | 0x639ebc | 2 | 2 |
| 17 | 0x639dec | 0x639df0 | 1 | 1 |
| 18 | 0x639ec0 | 0x639ed4 | 4 | 2 |
| 19 | 0x639ed4 | 0x639ed4 | 1 | 1 |
| 20 | 0x639ed4 | 0x639f18 | 2 | 2 |
| 21 | 0x639dc8 | 0x639dc8 | 1 | 1 |
| 22 | 0x639f1c | 0x639f20 | 2 | 2 |
| 23 | 0x639f24 | 0x639f30 | 1 | 1 |
| 24 | 0x639f34 | 0x639f38 | 2 | 2 |
| 25 | 0x639f44 | 0x639f48 | 1 | 1 |
| 26 | 0x639f3c | 0x639f40 | 1 | 1 |
| 27 | 0x639f4c | 0x63a094 | 2 | 2 |
| 28 | 0x63a098 | 0x63a09c | 1 | 1 |
| 29 | 0x63a0a0 | 0x63a0d0 | 2 | 2 |
| 30 | 0x63a0f0 | 0x63a120 | 1 | 1 |
| 31 | 0x63a124 | 0x63a3d0 | 2 | 2 |
| 32 | 0x63a3d4 | 0x63a3d4 | 1 | 1 |
| 33 | 0x63a3d8 | 0x63a3dc | 2 | 2 |
| 34 | 0x63a3e0 | 0x63a3e4 | 1 | 1 |
| 35 | 0x63a3e8 | 0x63a3f0 | 2 | 2 |
| 36 | 0x63a3f4 | 0x63a400 | 1 | 1 |
| 37 | 0x63a404 | 0x63a410 | 2 | 2 |
| 38 | 0x63a414 | 0x63a434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x639d5c\n0x639db3"]
    BB1["Block 1\n0x639db4\n0x639dc7"]
    BB2["Block 2\n0x639dc8\n0x639dcb"]
    BB3["Block 3\n0x639dcc\n0x639deb"]
    BB4["Block 4\n0x639dec\n0x639df3"]
    BB5["Block 5\n0x639df4\n0x639dfb"]
    BB6["Block 6\n0x639dfc\n0x639e07"]
    BB7["Block 7\n0x639e08\n0x639e13"]
    BB8["Block 8\n0x639e14\n0x639e1b"]
    BB9["Block 9\n0x639e1c\n0x639e27"]
    BB10["Block 10\n0x639e28\n0x639e3f"]
    BB11["Block 11\n0x639e40\n0x639e8f"]
    BB12["Block 12\n0x639e90\n0x639e9f"]
    BB13["Block 13\n0x639ea0\n0x639ea3"]
    BB14["Block 14\n0x639ea4\n0x639ea7"]
    BB15["Block 15\n0x639ea8\n0x639ebf"]
    BB16["Block 16\n0x639ec0\n0x639f1b"]
    BB17["Block 17\n0x639f1c\n0x639f23"]
    BB18["Block 18\n0x639f24\n0x639f33"]
    BB19["Block 19\n0x639f34\n0x639f3b"]
    BB20["Block 20\n0x639f3c\n0x639f43"]
    BB21["Block 21\n0x639f44\n0x639f4b"]
    BB22["Block 22\n0x639f4c\n0x63a097"]
    BB23["Block 23\n0x63a098\n0x63a09f"]
    BB24["Block 24\n0x63a0a0\n0x63a0d3"]
    BB25["Block 25\n0x63a0d4\n0x63a0ef"]
    BB26["Block 26\n0x63a0f0\n0x63a123"]
    BB27["Block 27\n0x63a124\n0x63a3d3"]
    BB28["Block 28\n0x63a3d4\n0x63a3d7"]
    BB29["Block 29\n0x63a3d8\n0x63a3df"]
    BB30["Block 30\n0x63a3e0\n0x63a3e7"]
    BB31["Block 31\n0x63a3e8\n0x63a3f3"]
    BB32["Block 32\n0x63a3f4\n0x63a403"]
    BB33["Block 33\n0x63a404\n0x63a413"]
    BB34["Block 34\n0x63a414\n0x63a437"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB19
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639d5c | 0x639db3 | 22 |
| 1 | 0x639db4 | 0x639dc7 | 5 |
| 2 | 0x639dc8 | 0x639dcb | 1 |
| 3 | 0x639dcc | 0x639deb | 8 |
| 4 | 0x639dec | 0x639df3 | 2 |
| 5 | 0x639df4 | 0x639dfb | 2 |
| 6 | 0x639dfc | 0x639e07 | 3 |
| 7 | 0x639e08 | 0x639e13 | 3 |
| 8 | 0x639e14 | 0x639e1b | 2 |
| 9 | 0x639e1c | 0x639e27 | 3 |
| 10 | 0x639e28 | 0x639e3f | 6 |
| 11 | 0x639e40 | 0x639e8f | 20 |
| 12 | 0x639e90 | 0x639e9f | 4 |
| 13 | 0x639ea0 | 0x639ea3 | 1 |
| 14 | 0x639ea4 | 0x639ea7 | 1 |
| 15 | 0x639ea8 | 0x639ebf | 6 |
| 16 | 0x639ec0 | 0x639f1b | 23 |
| 17 | 0x639f1c | 0x639f23 | 2 |
| 18 | 0x639f24 | 0x639f33 | 4 |
| 19 | 0x639f34 | 0x639f3b | 2 |
| 20 | 0x639f3c | 0x639f43 | 2 |
| 21 | 0x639f44 | 0x639f4b | 2 |
| 22 | 0x639f4c | 0x63a097 | 83 |
| 23 | 0x63a098 | 0x63a09f | 2 |
| 24 | 0x63a0a0 | 0x63a0d3 | 13 |
| 25 | 0x63a0d4 | 0x63a0ef | 7 |
| 26 | 0x63a0f0 | 0x63a123 | 13 |
| 27 | 0x63a124 | 0x63a3d3 | 172 |
| 28 | 0x63a3d4 | 0x63a3d7 | 1 |
| 29 | 0x63a3d8 | 0x63a3df | 2 |
| 30 | 0x63a3e0 | 0x63a3e7 | 2 |
| 31 | 0x63a3e8 | 0x63a3f3 | 3 |
| 32 | 0x63a3f4 | 0x63a403 | 4 |
| 33 | 0x63a404 | 0x63a413 | 4 |
| 34 | 0x63a414 | 0x63a437 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 7 | 13 |
| 4 | 17 |
| 20 | 21 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 22 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInfo | BreakInfo_t * |
| parameter | breakStyle | typedef int32 sdword |
| parameter | this | BreakObject_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000b7d, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    SetBreakInfo["SetBreakInfo"]
    Init_caller["Init"]
    Init_caller --> SetBreakInfo
    operator_new___callee["operator.new[]"]
    SetBreakInfo -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    SetBreakInfo -->|"call"| operator_new___callee
    rand_callee["rand"]
    SetBreakInfo -->|"call"| rand_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    SetBreakInfo -->|"call"| IsVisionFXActive_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
    None_callee[""]
    SetBreakInfo -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `BreakObject_c` | `0x63a438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x639da8` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x639ed8` | No | Yes | operator.new[] |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639ee8` | No | Yes | rand |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x63a0cc` | No | Yes | IsVisionFXActive |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a144` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a150` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a180` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a188` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a1b4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a1bc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a1e8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a1f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a214` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a21c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a244` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a24c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a278` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a280` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a2a4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a2ac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63a2d4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63a2dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac30` | — | — | INDIRECTION | No | Yes |
| `0x8d9aa0` | — | — | DATA | No | Yes |
| `0x63a4a0` | BreakObject_c::Init | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | BreakObject_c::SetBreakInfo | BreakObject_c | WRITE | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

