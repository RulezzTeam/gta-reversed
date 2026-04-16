# Function: `Render`

> **Qualified Name:** `BreakObject_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63adc0` |
| **Signature** | `void Render(BreakObject_c * this, bool8 renderAlphas)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x63adc0` .. `0x63afaf` |

## Function Metadata

**Comment:**

BreakObject.cpp:1290
DWARF DIE: b91814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(BreakObject_c * this, bool8 renderAlphas)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63adc0
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void Render(BreakObject_c * this, bool8 renderAlphas)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderEnd @ 0x321a10 | (global)
 * CALLEE: RenderBegin @ 0x328d30 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RenderAddTri @ 0x32ac30 | (global)
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: RwTexture * | RwTexture
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: BreakTri_t * | BreakTri_t
 * TYPE: ulong | ulong
 */

/* BreakObject.cpp:1290
   DWARF DIE: b91814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(BreakObject_c * this, bool8 renderAlphas) */

void __thiscall BreakObject_c::Render(BreakObject_c *this,bool8 renderAlphas)

{
  BreakGroup_t *matrix;
  uint a1;
  uint uVar1;
  int iVar2;
  int iVar3;
  RwTexture *pRVar4;
  BreakGroup_t *pBVar5;
  BreakTri_t *pBVar6;
  RwRaster *pRaster;
  ulong uVar7;
  RwRaster *pRVar8;
  long lVar9;
  long lVar10;
  RwV3d local_88;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  
  if ((this->m_drawLast == renderAlphas) && (0 < this->m_numGroups)) {
    lVar9 = 0;
    pRaster = (RwRaster *)0x0;
    do {
      pRVar4 = this->m_groups[lVar9].m_pTexture;
      if (pRVar4 == (RwTexture *)0x0) {
        pRVar8 = (RwRaster *)0x0;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: RwMatrix * trMat@[???]
                       Unresolved local var: int32 count@[???] */
        if (pRaster != (RwRaster *)0x0) goto LAB_0063ae44;
      }
      else {
        pRVar8 = pRVar4->raster;
        if (pRaster != pRVar8) {
LAB_0063ae44:
          pRaster = pRVar8;
          RenderEnd();
          RenderBegin(pRaster,(RwMatrix *)0x0,1);
          pRVar8 = pRaster;
        }
      }
      if (pRVar8 == (RwRaster *)0x0 && pRaster == (RwRaster *)0x0) {
        RenderEnd();
        RenderBegin((RwRaster *)0x0,(RwMatrix *)0x0,1);
        pRaster = (RwRaster *)0x0;
      }
      pBVar5 = this->m_groups;
      matrix = pBVar5 + lVar9;
      uVar7 = (ulong)matrix->m_numTris;
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: int32 i@[???] */
      if (uVar7 != 0) {
                    /* Begin: lexical_block_0_0_0_0_0 - Disjoint
                       Unresolved local var: RwV3d[3] screenVec@[DW_OP_breg31(sp): +104]
                       Unresolved local var: uint8 alpha@[???] */
        lVar10 = 0;
        while( true ) {
          uVar7 = uVar7 - 1;
          RwV3dTransformPoints
                    (&local_88,(RwV3d *)((long)&(pBVar5[lVar9].m_tris)->m_verts[0].x + lVar10),3,
                     &matrix->m_mat);
          pBVar6 = this->m_groups[lVar9].m_tris;
          iVar2 = this->m_groups[lVar9].m_timer;
          if (this->m_smashed == '\0') {
            uVar1 = 1;
            iVar3 = 0x7f;
          }
          else {
            uVar1 = 3;
            iVar3 = 0x1f;
          }
          a1 = 0xff;
          if (iVar2 <= iVar3) {
            a1 = iVar2 << (ulong)uVar1 & 0xff;
          }
          RenderAddTri(local_88.x,local_88.y,local_88.z,fStack_7c,local_78,fStack_74,local_70,
                       fStack_6c,local_68,*(float *)((long)&pBVar6->m_texCoords[0].u + lVar10),
                       *(float *)((long)&pBVar6->m_texCoords[0].v + lVar10),
                       *(float *)((long)&pBVar6->m_texCoords[1].u + lVar10),
                       *(float *)((long)&pBVar6->m_texCoords[1].v + lVar10),
                       *(float *)((long)&pBVar6->m_texCoords[2].u + lVar10),
                       *(float *)((long)&pBVar6->m_texCoords[2].v + lVar10),
                       (uint)pBVar6->m_col[0].super_RwRGBA_Base.field_0.col[lVar10],
                       (uint)pBVar6->m_col[0].super_RwRGBA_Base.field_0.col[lVar10 + 1],
                       (uint)pBVar6->m_col[0].super_RwRGBA_Base.field_0.col[lVar10 + 2],a1,
                       (uint)pBVar6->m_col[1].super_RwRGBA_Base.field_0.col[lVar10],
                       (uint)pBVar6->m_col[1].super_RwRGBA_Base.field_0.col[lVar10 + 1],
                       (uint)pBVar6->m_col[1].super_RwRGBA_Base.field_0.col[lVar10 + 2],a1,
                       (uint)pBVar6->m_col[2].super_RwRGBA_Base.field_0.col[lVar10],
                       (uint)pBVar6->m_col[2].super_RwRGBA_Base.field_0.col[lVar10 + 1],
                       (uint)pBVar6->m_col[2].super_RwRGBA_Base.field_0.col[lVar10 + 2],a1);
          if (uVar7 == 0) break;
          pBVar5 = this->m_groups;
          lVar10 = lVar10 + 0x48;
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < this->m_numGroups);
    RenderEnd();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63ade4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63ade4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63ade8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer equality comparison (==) |
| 3 | `0x63adec` | **CBRANCH** | `` | `(ram, 0x63af90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63adf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x63adf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63adf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x63adf8` | **CBRANCH** | `` | `(ram, 0x63af90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63adfc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x63ae00` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x63ae04` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 11 | `0x63ae0c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 12 | `0x63ae10` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 13 | `0x63ae14` | **BRANCH** | `` | `(ram, 0x63ae28, 1)` | Unconditional jump to target address |
| 14 | `0x63ae18` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x63ae1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x63ae20` | **CBRANCH** | `` | `(ram, 0x63ae44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x63ae20` | **COPY** | `(unique, 0x100005ee, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 18 | `0x63ae28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x63ae28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x63ae28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x63ae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x63ae28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63ae30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x63ae30` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x63ae30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63ae34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x63ae34` | **CBRANCH** | `` | `(ram, 0x63ae18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x63ae38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 37 | `0x63ae38` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63ae3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x63ae40` | **CBRANCH** | `` | `(ram, 0x63ae5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x63ae40` | **COPY** | `(unique, 0x100005e6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 41 | `0x63ae40` | **COPY** | `(unique, 0x100005fe, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 42 | `0x63ae44` | **CALL** | `` | `(ram, 0x321a10, 8)` | Direct function call |
| 43 | `0x63ae44` | **MULTIEQUAL** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005e6, 8), (unique, 0x100005ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x63ae44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x63ae44` | **COPY** | `(register, 0x40a0, 8)` | `(unique, 0x100005f6, 8)` | Direct copy/assignment of a value |
| 54 | `0x63ae54` | **CALL** | `` | `(ram, 0x328d30, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 55 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63ae54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x63ae58` | **COPY** | `(unique, 0x10000606, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 65 | `0x63ae5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63ae5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100005fe, 8), (unique, 0x10000606, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x63ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x63ae60` | **CBRANCH** | `` | `(ram, 0x63ae7c, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 77 | `0x63ae60` | **INT_EQUAL** | `(unique, 0x100000da, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x63ae60` | **INT_EQUAL** | `(unique, 0x100000db, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x63ae60` | **BOOL_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x100000da, 1), (unique, 0x100000db, 1)` | Boolean AND |
| 80 | `0x63ae64` | **CALL** | `` | `(ram, 0x321a10, 8)` | Direct function call |
| 81 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63ae64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63ae74` | **CALL** | `` | `(ram, 0x328d30, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 91 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63ae74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x63ae78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x63ae7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x63ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x63ae80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x63ae80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63ae84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x63ae88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x63ae88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x63ae88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63ae8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x63ae8c` | **CBRANCH** | `` | `(ram, 0x63af78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x63ae90` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x63ae94` | **INT_SUB** | `(register, 0x40e0, 8)` | `(unique, 0x100000fc, 8), (const, 0x1, 8)` | Integer subtraction |
| 121 | `0x63ae98` | **BRANCH** | `` | `(ram, 0x63aea8, 1)` | Unconditional jump to target address |
| 122 | `0x63ae9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x63ae9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63aea0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x48, 8)` | Integer addition |
| 125 | `0x63aea8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x63aea8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x63aea8` | **MULTIEQUAL** | `(unique, 0x100000fc, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x63aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x63aeb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x63aeb0` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x63aeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63aeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63aec0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63aec0` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63aec0` | **INT_ADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (register, 0x40d8, 8)` | Integer addition |
| 144 | `0x63aec0` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 145 | `0x63aec0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000061e, 8)` | Type cast without changing bit representation |
| 146 | `0x63aec4` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 147 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63aec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63aec4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x63aec8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x63aec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63aecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 160 | `0x63aecc` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63aedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x63aee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x63aee0` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x63aee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63aee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x63aee4` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x63aee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63aee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x63aee8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 170 | `0x63aee8` | **COPY** | `(unique, 0x100005e2, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 171 | `0x63aee8` | **COPY** | `(unique, 0x1000060e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 172 | `0x63aeec` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x63aeec` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100005e2, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x63aeec` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(unique, 0x1000060e, 4), (unique, 0x10000612, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x63aeec` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 176 | `0x63af04` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x63af04` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x63af04` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63af04` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x63af04` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x63af04` | **INT_ADD** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (register, 0x40d8, 8)` | Integer addition |
| 182 | `0x63af04` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x63af04` | **INT_ADD** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (register, 0x40d8, 8)` | Integer addition |
| 184 | `0x63af04` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 185 | `0x63af04` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000636, 8)` | Type cast without changing bit representation |
| 186 | `0x63af04` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 187 | `0x63af04` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000646, 8)` | Type cast without changing bit representation |
| 188 | `0x63af08` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 189 | `0x63af08` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x63af08` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63af08` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63af08` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000028a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x63af08` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x63af08` | **INT_ADD** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (register, 0x40d8, 8)` | Integer addition |
| 195 | `0x63af08` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x63af08` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x63af08` | **INT_ADD** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (register, 0x40d8, 8)` | Integer addition |
| 198 | `0x63af08` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 199 | `0x63af08` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 200 | `0x63af08` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 201 | `0x63af08` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 202 | `0x63af0c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 203 | `0x63af0c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x63af0c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x63af0c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x63af0c` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x63af0c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x63af0c` | **INT_ADD** | `(unique, 0x10000676, 8)` | `(unique, 0x1000066e, 8), (register, 0x40d8, 8)` | Integer addition |
| 209 | `0x63af0c` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x100002d2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x63af0c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63af0c` | **INT_ADD** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (register, 0x40d8, 8)` | Integer addition |
| 212 | `0x63af0c` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 213 | `0x63af0c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 214 | `0x63af0c` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 215 | `0x63af0c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000686, 8)` | Type cast without changing bit representation |
| 216 | `0x63af10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x63af10` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x63af10` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63af10` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x63af10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068e, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x63af10` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x63af14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x63af14` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x63af14` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x63af14` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x63af14` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63af14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000696, 8), (unique, 0x100002fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x63af14` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x63af18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x63af18` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Integer addition |
| 231 | `0x63af18` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x63af18` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x63af18` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x63af18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069e, 8), (unique, 0x10000312, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x63af18` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x63af1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x63af1c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63af1c` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000332, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x63af1c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x63af1c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x63af1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a6, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x63af1c` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x63af20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x63af20` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x63af20` | **INT_ADD** | `(unique, 0x100004b2, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 246 | `0x63af20` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000034a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x63af20` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x63af20` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63af20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ae, 8), (unique, 0x100004b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x63af20` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x63af24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x63af24` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x63af24` | **INT_ADD** | `(unique, 0x100004d2, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Integer addition |
| 254 | `0x63af24` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x63af24` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63af24` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63af24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b6, 8), (unique, 0x100004d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x63af24` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x63af28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x63af28` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63af28` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000037a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x63af28` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63af28` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63af28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006be, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x63af28` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x63af2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x63af2c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x63af2c` | **INT_ADD** | `(unique, 0x1000050a, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x63af2c` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x63af2c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x63af2c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x63af2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c6, 8), (unique, 0x1000050a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x63af2c` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x63af30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x63af30` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x63af30` | **INT_ADD** | `(unique, 0x1000052a, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Integer addition |
| 277 | `0x63af30` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x100003aa, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x63af30` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x63af30` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x63af30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ce, 8), (unique, 0x1000052a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x63af30` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x63af34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x63af34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 284 | `0x63af38` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 285 | `0x63af3c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000104, 4)` | Signed integer less-than-or-equal (<=) |
| 286 | `0x63af3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 287 | `0x63af3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005da, 4), (unique, 0x100005de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x63af3c` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 289 | `0x63af3c` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 290 | `0x63af48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x63af4c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x63af50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x63af70` | **CALL** | `` | `(ram, 0x32ac30, 8), (stack, 0xffffffffffffff78, 4), (stack, 0xfffffff...` | Direct function call |
| 294 | `0x63af70` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x63af70` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x63af70` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x63af70` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x63af70` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x63af70` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x63af70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x63af74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 310 | `0x63af74` | **CBRANCH** | `` | `(ram, 0x63ae9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x63af78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x63af78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 313 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x63af78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x63af78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x63af80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 324 | `0x63af88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 325 | `0x63af88` | **CBRANCH** | `` | `(ram, 0x63ae28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x63af8c` | **CALL** | `` | `(ram, 0x321a10, 8)` | Direct function call |
| 327 | `0x63afac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2271 | 2271 | 0 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2261 | 2273 | 12 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2261 | 2262 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2262 | 2273 | 11 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2263 | 2273 | 10 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2263 | 2264 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2264 | 2272 | 8 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2268 | 2272 | 4 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2265 | 2269 | 4 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 395 | 2266 | 1871 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2266 | 2269 | 3 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2268 | 2271 | 3 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2297 | 2297 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2287 | 2299 | 12 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2287 | 2288 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2288 | 2299 | 11 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2289 | 2299 | 10 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2289 | 2290 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2290 | 2298 | 8 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2294 | 2298 | 4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2291 | 2295 | 4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 395 | 2292 | 1897 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2292 | 2295 | 3 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2294 | 2297 | 3 |
| renderAlphas | (register, 0x4008, 1) | ? | — | 56 | 56 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2245 | 2245 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2235 | 2247 | 12 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2235 | 2236 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2236 | 2247 | 11 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2237 | 2247 | 10 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2237 | 2238 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2238 | 2246 | 8 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2242 | 2246 | 4 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2239 | 2243 | 4 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 395 | 2240 | 1845 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2240 | 2243 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2242 | 2245 | 3 |
| iVar3 | (unique, 0x10000104, 4) | ? | — | 366 | 2039 | 1673 |
| iVar3 | (unique, 0x1000060e, 4) | ? | — | 2039 | 2642 | 603 |
| iVar3 | (unique, 0x10000612, 4) | ? | — | 2039 | 2643 | 604 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2258 | 2258 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2248 | 2260 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2248 | 2249 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2249 | 2260 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2250 | 2260 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2250 | 2251 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2251 | 2259 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2255 | 2259 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2252 | 2256 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 395 | 2253 | 1858 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2253 | 2256 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2255 | 2258 | 3 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 237 | 366 | 129 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2284 | 2284 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2274 | 2286 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2274 | 2275 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2275 | 2286 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2276 | 2286 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2276 | 2277 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2277 | 2285 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2281 | 2285 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2278 | 2282 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 395 | 2279 | 1884 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2279 | 2282 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2281 | 2284 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2206 | 2206 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2196 | 2208 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2196 | 2197 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2197 | 2208 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2198 | 2208 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2198 | 2199 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2199 | 2207 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2203 | 2207 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2200 | 2204 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 395 | 2201 | 1806 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2201 | 2204 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2203 | 2206 | 3 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 934 | 2493 | 1559 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 141 | 2489 | 2348 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 469 | 934 | 465 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 104 | 2487 | 2383 |
| matrix | (unique, 0x24100, 8) | ? | — | 2489 | 2646 | 157 |
| this | (register, 0x4000, 8) | ? | — | 2481 | 2566 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2310 | 2310 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2300 | 2312 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2300 | 2301 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2301 | 2312 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2302 | 2312 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2302 | 2303 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2303 | 2311 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2307 | 2311 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2304 | 2308 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 395 | 2305 | 1910 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2305 | 2308 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2307 | 2310 | 3 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 359 | 637 | 278 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 247 | 637 | 390 |
| uVar1 | (unique, 0x100005e2, 4) | ? | — | 637 | 2636 | 1999 |
| a1 | (unique, 0x3b200, 4) | ? | — | 395 | 631 | 236 |
| a1 | (unique, 0x100005da, 4) | ? | — | 631 | 2634 | 2003 |
| a1 | (unique, 0x100005de, 4) | ? | — | 631 | 2635 | 2004 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 473 | 1022 | 549 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 473 | 2629 | 2156 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 155 | 1022 | 867 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 406 | 1008 | 602 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 406 | 2504 | 2098 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 78 | 1008 | 930 |
| pRaster | (register, 0x4048, 8) | ? | — | 113 | 958 | 845 |
| pRaster | (register, 0x4048, 8) | ? | — | 79 | 956 | 877 |
| pRaster | (register, 0x4048, 8) | ? | — | 956 | 957 | 1 |
| pRaster | (register, 0x4048, 8) | ? | — | 957 | 2025 | 1068 |
| pRaster | (register, 0x4048, 8) | ? | — | 137 | 957 | 820 |
| pRaster | (register, 0x40a0, 8) | ? | — | 125 | 2641 | 2516 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 235 | 2564 | 2329 |
| pRVar8 | (unique, 0x100005e6, 8) | ? | — | 1006 | 2637 | 1631 |
| pRVar8 | (unique, 0x100005ee, 8) | ? | — | 1006 | 2638 | 1632 |
| pRVar8 | (unique, 0x100005f6, 8) | ? | — | 1006 | 2639 | 1633 |
| pRVar8 | (unique, 0x100005fe, 8) | ? | — | 1007 | 2640 | 1633 |
| pRVar8 | (unique, 0x10000606, 8) | ? | — | 1007 | 2641 | 1634 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 1007 | 2024 | 1017 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 478 | 2638 | 2160 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 108 | 2640 | 2532 |
| uVar7 | (unique, 0x100000fc, 8) | ? | — | 156 | 2038 | 1882 |
| uVar7 | (register, 0x4048, 8) | ? | — | 152 | 2038 | 1886 |
| uVar7 | (register, 0x40e0, 8) | ? | — | 156 | 2038 | 1882 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderAlphas | typedef bool8 uchar | 1 |
| this | BreakObject_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| iVar3 | (unique, 0x10000104, 4) | 0x63aeec | INT_SLESSEQUAL@0x63af3c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| pBVar5 | (register, 0x4040, 8) | 0x63aea8 | PTRADD@0x63aeb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x63ae28 | INDIRECT@0x63ae44, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x63ae5c | INDIRECT@0x63ae64, MULTIEQUAL@0x63ae7c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x63ae7c | MULTIEQUAL@0x63aea8, MULTIEQUAL@0x63af78 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x63aea8 | INDIRECT@0x63aec4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x63af78 | MULTIEQUAL@0x63ae28 |
| uVar1 | (unique, 0x3c500, 4) | 0x63aeec | INT_ZEXT@0x63af34 |
| a1 | (unique, 0x3b200, 4) | 0x63af3c | CALL@0x63af70, CALL@0x63af70, CALL@0x63af70 |
| lVar10 | (register, 0x40d8, 8) | 0x63aea8 | INT_ADD@0x63aec0, INT_ADD@0x63af04, INT_ADD@0x63af04, INT_ADD@0x63af08, INT_ADD@0x63af0... |
| lVar9 | (register, 0x40a8, 8) | 0x63ae28 | PTRADD@0x63ae30, PTRADD@0x63ae84, PTRADD@0x63aeb0, PTRADD@0x63aee0, PTRADD@0x63aee4, IN... |
| pRaster | (register, 0x4048, 8) | 0x63ae28 | INT_NOTEQUAL@0x63ae1c, INT_NOTEQUAL@0x63ae3c, MULTIEQUAL@0x63ae5c, MULTIEQUAL@0x63ae5c |
| pRaster | (register, 0x4048, 8) | 0x63ae7c | MULTIEQUAL@0x63ae28 |
| pRaster | (register, 0x4048, 8) | 0x63ae5c | INT_EQUAL@0x63ae60, MULTIEQUAL@0x63ae7c |
| pRVar8 | (unique, 0x100005f6, 8) | 0x63ae44 | COPY@0x63ae44 |
| pRVar8 | (register, 0x40a0, 8) | 0x63ae5c | INT_EQUAL@0x63ae60 |
| uVar7 | (unique, 0x100000fc, 8) | 0x63aea8 | INT_SUB@0x63ae94 |

### SSA Def-Use Graph

Nodes: 125 | Edges: 343

## Decompiler AST

Nodes: 678 | Edges: 677

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63adc0 | — |
| block_1 | BlockNode | B1 | 0x63adf0 | — |
| block_2 | BlockNode | B2 | 0x63adfc | — |
| block_3 | BlockNode | B3 | 0x63ae28 | — |
| block_4 | BlockNode | B4 | 0x63ae18 | — |
| block_5 | BlockNode | B5 | 0x63ae38 | — |
| block_6 | BlockNode | B6 | 0x63ae44 | — |
| block_7 | BlockNode | B7 | 0x63ae5c | — |
| block_8 | BlockNode | B8 | 0x63ae64 | — |
| block_9 | BlockNode | B9 | 0x63ae7c | — |
| block_10 | BlockNode | B10 | 0x63ae90 | — |
| block_11 | BlockNode | B11 | 0x63aea8 | — |
| block_12 | BlockNode | B12 | 0x63aee8 | — |
| block_13 | BlockNode | B13 | 0x63aeec | — |
| block_14 | BlockNode | B14 | 0x63aeec | — |
| block_15 | BlockNode | B15 | 0x63af3c | — |
| block_16 | BlockNode | B16 | 0x63af3c | — |
| block_17 | BlockNode | B17 | 0x63ae9c | — |
| block_18 | BlockNode | B18 | 0x63af78 | — |
| block_19 | BlockNode | B19 | 0x63af8c | — |
| block_20 | BlockNode | B20 | 0x63af90 | — |
| stmt_0 | StmtNode | load | 0x63ade4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63ade4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63ade8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x63adec | 3 |
| expr_7 | ExprNode | None (ram, 0x63af90, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x63adf0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63adf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63adf8 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x63adf8 | 7 |
| expr_15 | ExprNode | None (ram, 0x63af90, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x63adfc | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ae00 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ae04 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ae0c | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 4) (const, 0x7f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63ae10 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 4) (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x63ae14 | 13 |
| expr_27 | ExprNode | None (ram, 0x63ae28, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x63ae18 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63ae1c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x63ae20 | 16 |
| expr_33 | ExprNode | None (ram, 0x63ae44, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x63ae20 | 17 |
| expr_35 | ExprNode | (unique, 0x100005ee, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x63ae28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63ae28 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ae28 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63ae28 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x63ae28 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x63ae28 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x63ae28 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x63ae28 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x63ae28 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x63ae28 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x63ae28 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x63ae28 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x63ae28 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x63ae30 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63ae30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x63ae30 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x58, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ae34 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x63ae34 | 35 |
| expr_71 | ExprNode | None (ram, 0x63ae18, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x63ae38 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63ae38 | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63ae3c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x63ae40 | 39 |
| expr_79 | ExprNode | None (ram, 0x63ae5c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x63ae40 | 40 |
| expr_81 | ExprNode | (unique, 0x100005e6, 8) (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63ae40 | 41 |
| expr_83 | ExprNode | (unique, 0x100005fe, 8) (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x63ae44 | 42 |
| expr_85 | ExprNode | None (ram, 0x321a10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63ae44 | 43 |
| expr_87 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63ae44 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63ae44 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63ae44 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63ae44 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63ae44 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63ae44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63ae44 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63ae44 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63ae44 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ae44 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005f6, 8) | — | — |
| stmt_108 | StmtNode | call | 0x63ae54 | 54 |
| expr_109 | ExprNode | None (ram, 0x328d30, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63ae54 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63ae54 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ae54 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ae54 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ae54 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ae54 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63ae54 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63ae54 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63ae54 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63ae58 | 64 |
| expr_129 | ExprNode | (unique, 0x10000606, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63ae5c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x63ae5c | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005fe, 8), (unique, 0x10000606, 8), (regi... | — | — |
| stmt_134 | StmtNode | assignment | 0x63ae5c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x63ae5c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x63ae5c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x63ae5c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x63ae5c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x63ae5c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x63ae5c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x63ae5c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x63ae5c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | branch | 0x63ae60 | 76 |
| expr_153 | ExprNode | None (ram, 0x63ae7c, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x63ae60 | 77 |
| expr_155 | ExprNode | (unique, 0x100000da, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63ae60 | 78 |
| expr_157 | ExprNode | (unique, 0x100000db, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63ae60 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x100000da, 1), (unique, 0x100000db, 1) | — | — |
| stmt_160 | StmtNode | call | 0x63ae64 | 80 |
| expr_161 | ExprNode | None (ram, 0x321a10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63ae64 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63ae64 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63ae64 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63ae64 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63ae64 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63ae64 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63ae64 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63ae64 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63ae64 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x83, 4) | — | — |
| stmt_180 | StmtNode | call | 0x63ae74 | 90 |
| expr_181 | ExprNode | None (ram, 0x328d30, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63ae74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63ae74 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63ae74 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63ae74 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x88, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63ae74 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63ae74 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63ae74 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63ae74 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63ae74 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x88, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63ae78 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63ae7c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63ae7c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x63ae7c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x63ae7c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x63ae7c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x63ae7c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x63ae7c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x63ae7c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x63ae7c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x63ae7c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | load | 0x63ae80 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63ae80 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63ae84 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | load | 0x63ae88 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63ae88 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x63ae88 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4e, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63ae8c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x63ae8c | 118 |
| expr_237 | ExprNode | None (ram, 0x63af78, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x63ae90 | 119 |
| expr_239 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63ae94 | 120 |
| expr_241 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000fc, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x63ae98 | 121 |
| expr_243 | ExprNode | None (ram, 0x63aea8, 1) | — | — |
| stmt_244 | StmtNode | load | 0x63ae9c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63ae9c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63aea0 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63aea8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63aea8 | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63aea8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4048, 8), (register, 0x40e0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63aea8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x63aea8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x63aea8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x63aea8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x63aea8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x63aea8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x63aea8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x63aea8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x63aea8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | load | 0x63aeb0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63aeb0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x63aeb0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x50, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63aeb4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63aec0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63aec0 | 142 |
| expr_285 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63aec0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (register, 0x40d8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63aec0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63aec0 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000061e, 8) | — | — |
| stmt_292 | StmtNode | call | 0x63aec4 | 146 |
| expr_293 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x63aec4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63aec4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63aec4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63aec4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63aec4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63aec4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63aec4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63aec4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63aec4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63aec4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000626, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x63aec8 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63aec8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x63aecc | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63aecc | 160 |
| expr_321 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63aedc | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | load | 0x63aee0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63aee0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x63aee0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x50, 8) | — | — |
| stmt_330 | StmtNode | load | 0x63aee4 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63aee4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x63aee4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x78, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x63aee8 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x63aee8 | 169 |
| expr_339 | ExprNode | (unique, 0x3b200, 4) (const, 0x1f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63aee8 | 170 |
| expr_341 | ExprNode | (unique, 0x100005e2, 4) (register, 0x40b0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63aee8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000060e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63aeec | 172 |
| expr_345 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63aeec | 173 |
| expr_347 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100005e2, 4), (unique, 0x3c500, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63aeec | 174 |
| expr_349 | ExprNode | (unique, 0x10000104, 4) (unique, 0x1000060e, 4), (unique, 0x10000612, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63aeec | 175 |
| expr_351 | ExprNode | (unique, 0x10000612, 4) (register, 0x40c0, 4) | — | — |
| stmt_352 | StmtNode | load | 0x63af04 | 176 |
| expr_353 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x63af04 | 177 |
| expr_355 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63af04 | 178 |
| expr_357 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63af04 | 179 |
| expr_359 | ExprNode | (unique, 0x10000272, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63af04 | 180 |
| expr_361 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63af04 | 181 |
| expr_363 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (register, 0x40d8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x63af04 | 182 |
| expr_365 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x63af04 | 183 |
| expr_367 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (register, 0x40d8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63af04 | 184 |
| expr_369 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63af04 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000636, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63af04 | 186 |
| expr_373 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x100003ea, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x63af04 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000646, 8) | — | — |
| stmt_376 | StmtNode | load | 0x63af08 | 188 |
| expr_377 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_378 | StmtNode | load | 0x63af08 | 189 |
| expr_379 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63af08 | 190 |
| expr_381 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63af08 | 191 |
| expr_383 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63af08 | 192 |
| expr_385 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000028a, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | assignment | 0x63af08 | 193 |
| expr_387 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63af08 | 194 |
| expr_389 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (register, 0x40d8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63af08 | 195 |
| expr_391 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_392 | StmtNode | assignment | 0x63af08 | 196 |
| expr_393 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x63af08 | 197 |
| expr_395 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (register, 0x40d8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63af08 | 198 |
| expr_397 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000402, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63af08 | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000656, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63af08 | 200 |
| expr_401 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000422, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63af08 | 201 |
| expr_403 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000666, 8) | — | — |
| stmt_404 | StmtNode | load | 0x63af0c | 202 |
| expr_405 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_406 | StmtNode | load | 0x63af0c | 203 |
| expr_407 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63af0c | 204 |
| expr_409 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63af0c | 205 |
| expr_411 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63af0c | 206 |
| expr_413 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_414 | StmtNode | assignment | 0x63af0c | 207 |
| expr_415 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63af0c | 208 |
| expr_417 | ExprNode | (unique, 0x10000676, 8) (unique, 0x1000066e, 8), (register, 0x40d8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63af0c | 209 |
| expr_419 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100002d2, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_420 | StmtNode | assignment | 0x63af0c | 210 |
| expr_421 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63af0c | 211 |
| expr_423 | ExprNode | (unique, 0x10000686, 8) (unique, 0x1000067e, 8), (register, 0x40d8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63af0c | 212 |
| expr_425 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000043a, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63af0c | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000676, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63af0c | 214 |
| expr_429 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000045a, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63af0c | 215 |
| expr_431 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000686, 8) | — | — |
| stmt_432 | StmtNode | load | 0x63af10 | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63af10 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63af10 | 218 |
| expr_437 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x63af10 | 219 |
| expr_439 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x63af10 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000068e, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x63af10 | 221 |
| expr_443 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000054a, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | load | 0x63af14 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63af14 | 223 |
| expr_447 | ExprNode | (unique, 0x100002fa, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63af14 | 224 |
| expr_449 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x63af14 | 225 |
| expr_451 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x63af14 | 226 |
| expr_453 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63af14 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000696, 8), (unique, 0x100002fa, 8), (const,... | — | — |
| stmt_456 | StmtNode | assignment | 0x63af14 | 228 |
| expr_457 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000055a, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | load | 0x63af18 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x63af18 | 230 |
| expr_461 | ExprNode | (unique, 0x10000312, 8) (register, 0x40d8, 8), (const, 0x2, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x63af18 | 231 |
| expr_463 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x63af18 | 232 |
| expr_465 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x63af18 | 233 |
| expr_467 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x63af18 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000069e, 8), (unique, 0x10000312, 8), (const,... | — | — |
| stmt_470 | StmtNode | assignment | 0x63af18 | 235 |
| expr_471 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x1000056a, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | load | 0x63af1c | 236 |
| expr_473 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x63af1c | 237 |
| expr_475 | ExprNode | (unique, 0x10000332, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x63af1c | 238 |
| expr_477 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000332, 8), (const, 0x1, 8), (const, 0x4... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ade4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63ade4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 2 | 0x63ade8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x63adec | if ((register, 0x108, 1)) goto (ram, 0x63af90, 1) |  | (ram, 0x63af90, 1), (register, 0x108, 1) | inferred |
| 4 | 0x63adf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x63adf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x63adf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x63adf8 | if ((unique, 0x2400, 1)) goto (ram, 0x63af90, 1) |  | (ram, 0x63af90, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x63adfc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x63ae00 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x63ae04 | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 11 | 0x63ae0c | (register, 0x40c0, 4) = copy((const, 0x7f, 4)) | (register, 0x40c0, 4) | (const, 0x7f, 4) | inferred |
| 12 | 0x63ae10 | (register, 0x40c8, 4) = copy((const, 0xff, 4)) | (register, 0x40c8, 4) | (const, 0xff, 4) | inferred |
| 13 | 0x63ae14 | branch((ram, 0x63ae28, 1)) |  | (ram, 0x63ae28, 1) | inferred |
| 14 | 0x63ae18 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x63ae1c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63ae20 | if ((register, 0x108, 1)) goto (ram, 0x63ae44, 1) |  | (ram, 0x63ae44, 1), (register, 0x108, 1) | inferred |
| 17 | 0x63ae20 | (unique, 0x100005ee, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100005ee, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x63ae28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x63ae28 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x63ae28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x63ae28 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 22 | 0x63ae28 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 23 | 0x63ae28 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 24 | 0x63ae28 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 25 | 0x63ae28 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 26 | 0x63ae28 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 27 | 0x63ae28 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 28 | 0x63ae28 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 29 | 0x63ae28 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 30 | 0x63ae28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x63ae30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x63ae30 | (unique, 0x10000132, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8) | inferred |
| 33 | 0x63ae30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x58, 8) | inferred |
| 34 | 0x63ae34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63ae34 | if ((unique, 0x31600, 1)) goto (ram, 0x63ae18, 1) |  | (ram, 0x63ae18, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x63ae38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 37 | 0x63ae38 | (unique, 0x10000142, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63ae3c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 39 | 0x63ae40 | if ((register, 0x108, 1)) goto (ram, 0x63ae5c, 1) |  | (ram, 0x63ae5c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x63ae40 | (unique, 0x100005e6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100005e6, 8) | (register, 0x40a0, 8) | inferred |
| 41 | 0x63ae40 | (unique, 0x100005fe, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100005fe, 8) | (register, 0x40a0, 8) | inferred |
| 42 | 0x63ae44 | (ram, 0x321a10, 8)() |  | (ram, 0x321a10, 8) | inferred |
| 43 | 0x63ae44 | (unique, 0x100005f6, 8) = phi((unique, 0x100005e6, 8), (unique, 0x100005ee, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | inferred |
| 44 | 0x63ae44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | inferred |
| 45 | 0x63ae44 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x78, 4) | inferred |
| 46 | 0x63ae44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x78, 4) | inferred |
| 47 | 0x63ae44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x78, 4) | inferred |
| 48 | 0x63ae44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x78, 4) | inferred |
| 49 | 0x63ae44 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x78, 4) | inferred |
| 50 | 0x63ae44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x78, 4) | inferred |
| 51 | 0x63ae44 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x78, 4) | inferred |
| 52 | 0x63ae44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x78, 4) | inferred |
| 53 | 0x63ae44 | (register, 0x40a0, 8) = copy((unique, 0x100005f6, 8)) | (register, 0x40a0, 8) | (unique, 0x100005f6, 8) | inferred |
| 54 | 0x63ae54 | (ram, 0x328d30, 8)((register, 0x40a0, 8), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x328d30, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const,... | inferred |
| 55 | 0x63ae54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x63ae54 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4) | inferred |
| 57 | 0x63ae54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | inferred |
| 58 | 0x63ae54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | inferred |
| 59 | 0x63ae54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | inferred |
| 60 | 0x63ae54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | inferred |
| 61 | 0x63ae54 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | inferred |
| 62 | 0x63ae54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | inferred |
| 63 | 0x63ae54 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | inferred |
| 64 | 0x63ae58 | (unique, 0x10000606, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000606, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x63ae5c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4048, 8) | inferred |
| 66 | 0x63ae5c | (register, 0x40a0, 8) = phi((unique, 0x100005fe, 8), (unique, 0x10000606, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100005fe, 8), (unique, 0x10000606, 8), (register, 0x40a0... | inferred |
| 67 | 0x63ae5c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 68 | 0x63ae5c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 69 | 0x63ae5c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 70 | 0x63ae5c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 71 | 0x63ae5c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 72 | 0x63ae5c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 73 | 0x63ae5c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 74 | 0x63ae5c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 75 | 0x63ae5c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 76 | 0x63ae60 | if ((unique, 0x1000010b, 1)) goto (ram, 0x63ae7c, 1) |  | (ram, 0x63ae7c, 1), (unique, 0x1000010b, 1) | inferred |
| 77 | 0x63ae60 | (unique, 0x100000da, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000da, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63ae60 | (unique, 0x100000db, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000db, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63ae60 | (unique, 0x1000010b, 1) = bool_and((unique, 0x100000da, 1), (unique, 0x100000db, 1)) | (unique, 0x1000010b, 1) | (unique, 0x100000da, 1), (unique, 0x100000db, 1) | inferred |
| 80 | 0x63ae64 | (ram, 0x321a10, 8)() |  | (ram, 0x321a10, 8) | inferred |
| 81 | 0x63ae64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x83, 4) | inferred |
| 82 | 0x63ae64 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x83, 4) | inferred |
| 83 | 0x63ae64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x83, 4) | inferred |
| 84 | 0x63ae64 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x83, 4) | inferred |
| 85 | 0x63ae64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x83, 4) | inferred |
| 86 | 0x63ae64 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x83, 4) | inferred |
| 87 | 0x63ae64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x83, 4) | inferred |
| 88 | 0x63ae64 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x83, 4) | inferred |
| 89 | 0x63ae64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x83, 4) | inferred |
| 90 | 0x63ae74 | (ram, 0x328d30, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x328d30, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 91 | 0x63ae74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | inferred |
| 92 | 0x63ae74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x88, 4) | inferred |
| 93 | 0x63ae74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x88, 4) | inferred |
| 94 | 0x63ae74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x88, 4) | inferred |
| 95 | 0x63ae74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x88, 4) | inferred |
| 96 | 0x63ae74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | inferred |
| 97 | 0x63ae74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x88, 4) | inferred |
| 98 | 0x63ae74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x88, 4) | inferred |
| 99 | 0x63ae74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x88, 4) | inferred |
| 100 | 0x63ae78 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x63ae7c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 102 | 0x63ae7c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 103 | 0x63ae7c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 104 | 0x63ae7c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 105 | 0x63ae7c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 106 | 0x63ae7c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 107 | 0x63ae7c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 108 | 0x63ae7c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 109 | 0x63ae7c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 110 | 0x63ae7c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 111 | 0x63ae80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x63ae80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x63ae84 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8) | inferred |
| 114 | 0x63ae88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x63ae88 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 116 | 0x63ae88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4e, 8) | inferred |
| 117 | 0x63ae8c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x63ae8c | if ((unique, 0x31600, 1)) goto (ram, 0x63af78, 1) |  | (ram, 0x63af78, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x63ae90 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x63ae94 | (register, 0x40e0, 8) = (unique, 0x100000fc, 8) - (const, 0x1, 8) | (register, 0x40e0, 8) | (unique, 0x100000fc, 8), (const, 0x1, 8) | exact |
| 121 | 0x63ae98 | branch((ram, 0x63aea8, 1)) |  | (ram, 0x63aea8, 1) | inferred |
| 122 | 0x63ae9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x63ae9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 124 | 0x63aea0 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x48, 8) | exact |
| 125 | 0x63aea8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 126 | 0x63aea8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x63aea8 | (unique, 0x100000fc, 8) = phi((register, 0x4048, 8), (register, 0x40e0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4048, 8), (register, 0x40e0, 8) | inferred |
| 128 | 0x63aea8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 129 | 0x63aea8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 130 | 0x63aea8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 131 | 0x63aea8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 132 | 0x63aea8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 133 | 0x63aea8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 134 | 0x63aea8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 135 | 0x63aea8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 136 | 0x63aea8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 137 | 0x63aeb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x63aeb0 | (unique, 0x10000172, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x80, 8) | inferred |
| 139 | 0x63aeb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x50, 8) | inferred |
| 140 | 0x63aeb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 141 | 0x63aec0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63aec0 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63aec0 | (unique, 0x1000061e, 8) = (unique, 0x10000616, 8) + (register, 0x40d8, 8) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (register, 0x40d8, 8) | exact |
| 144 | 0x63aec0 | (unique, 0x10000616, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x10000616, 8) | (unique, 0x100003c2, 8) | inferred |
| 145 | 0x63aec0 | (unique, 0x24100, 8) = cast((unique, 0x1000061e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000061e, 8) | inferred |
| 146 | 0x63aec4 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x3, 4), (unique, 0x10000626, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 147 | 0x63aec4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbb, 4) | inferred |
| 148 | 0x63aec4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4) | inferred |
| 149 | 0x63aec4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbb, 4) | inferred |
| 150 | 0x63aec4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbb, 4) | inferred |
| 151 | 0x63aec4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 152 | 0x63aec4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | inferred |
| 153 | 0x63aec4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | inferred |
| 154 | 0x63aec4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | inferred |
| 155 | 0x63aec4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbb, 4) | inferred |
| 156 | 0x63aec4 | (unique, 0x10000626, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000626, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 157 | 0x63aec8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x63aec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 159 | 0x63aecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 160 | 0x63aecc | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63aedc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 162 | 0x63aee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x63aee0 | (unique, 0x100001ba, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8)) | (unique, 0x100001ba, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8) | inferred |
| 164 | 0x63aee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x50, 8) | inferred |
| 165 | 0x63aee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x63aee4 | (unique, 0x100001ca, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8)) | (unique, 0x100001ca, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x80, 8) | inferred |
| 167 | 0x63aee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x78, 8) | inferred |
| 168 | 0x63aee8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x63aee8 | (unique, 0x3b200, 4) = copy((const, 0x1f, 4)) | (unique, 0x3b200, 4) | (const, 0x1f, 4) | inferred |
| 170 | 0x63aee8 | (unique, 0x100005e2, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100005e2, 4) | (register, 0x40b0, 4) | inferred |
| 171 | 0x63aee8 | (unique, 0x1000060e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000060e, 4) | (unique, 0x3b200, 4) | inferred |
| 172 | 0x63aeec | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x63aeec | (unique, 0x3c500, 4) = phi((unique, 0x100005e2, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100005e2, 4), (unique, 0x3c500, 4) | inferred |
| 174 | 0x63aeec | (unique, 0x10000104, 4) = phi((unique, 0x1000060e, 4), (unique, 0x10000612, 4)) | (unique, 0x10000104, 4) | (unique, 0x1000060e, 4), (unique, 0x10000612, 4) | inferred |
| 175 | 0x63aeec | (unique, 0x10000612, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000612, 4) | (register, 0x40c0, 4) | inferred |
| 176 | 0x63af04 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x63af04 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x63af04 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 179 | 0x63af04 | (unique, 0x10000272, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 180 | 0x63af04 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 181 | 0x63af04 | (unique, 0x10000636, 8) = (unique, 0x1000062e, 8) + (register, 0x40d8, 8) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (register, 0x40d8, 8) | exact |
| 182 | 0x63af04 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 183 | 0x63af04 | (unique, 0x10000646, 8) = (unique, 0x1000063e, 8) + (register, 0x40d8, 8) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (register, 0x40d8, 8) | exact |
| 184 | 0x63af04 | (unique, 0x1000062e, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x1000062e, 8) | (unique, 0x100003d2, 8) | inferred |
| 185 | 0x63af04 | (unique, 0xef00, 8) = cast((unique, 0x10000636, 8)) | (unique, 0xef00, 8) | (unique, 0x10000636, 8) | inferred |
| 186 | 0x63af04 | (unique, 0x1000063e, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100003ea, 8) | inferred |
| 187 | 0x63af04 | (unique, 0x1a2300, 8) = cast((unique, 0x10000646, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000646, 8) | inferred |
| 188 | 0x63af08 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 189 | 0x63af08 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x63af08 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 191 | 0x63af08 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 192 | 0x63af08 | (unique, 0x100003fa, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000028a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 193 | 0x63af08 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 194 | 0x63af08 | (unique, 0x10000656, 8) = (unique, 0x1000064e, 8) + (register, 0x40d8, 8) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (register, 0x40d8, 8) | exact |
| 195 | 0x63af08 | (unique, 0x1000041a, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 196 | 0x63af08 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 197 | 0x63af08 | (unique, 0x10000666, 8) = (unique, 0x1000065e, 8) + (register, 0x40d8, 8) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (register, 0x40d8, 8) | exact |
| 198 | 0x63af08 | (unique, 0x1000064e, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000402, 8) | inferred |
| 199 | 0x63af08 | (unique, 0xef00, 8) = cast((unique, 0x10000656, 8)) | (unique, 0xef00, 8) | (unique, 0x10000656, 8) | inferred |
| 200 | 0x63af08 | (unique, 0x1000065e, 8) = cast((unique, 0x10000422, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000422, 8) | inferred |
| 201 | 0x63af08 | (unique, 0x1a2300, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000666, 8) | inferred |
| 202 | 0x63af0c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 203 | 0x63af0c | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x63af0c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 205 | 0x63af0c | (unique, 0x100002d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 206 | 0x63af0c | (unique, 0x10000432, 8) = ptradd((unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000432, 8) | (unique, 0x100002ba, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 207 | 0x63af0c | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 208 | 0x63af0c | (unique, 0x10000676, 8) = (unique, 0x1000066e, 8) + (register, 0x40d8, 8) | (unique, 0x10000676, 8) | (unique, 0x1000066e, 8), (register, 0x40d8, 8) | exact |
| 209 | 0x63af0c | (unique, 0x10000452, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000452, 8) | (unique, 0x100002d2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 210 | 0x63af0c | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x4, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x4, 8) | inferred |
| 211 | 0x63af0c | (unique, 0x10000686, 8) = (unique, 0x1000067e, 8) + (register, 0x40d8, 8) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (register, 0x40d8, 8) | exact |
| 212 | 0x63af0c | (unique, 0x1000066e, 8) = cast((unique, 0x1000043a, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000043a, 8) | inferred |
| 213 | 0x63af0c | (unique, 0xef00, 8) = cast((unique, 0x10000676, 8)) | (unique, 0xef00, 8) | (unique, 0x10000676, 8) | inferred |
| 214 | 0x63af0c | (unique, 0x1000067e, 8) = cast((unique, 0x1000045a, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000045a, 8) | inferred |
| 215 | 0x63af0c | (unique, 0x1a2300, 8) = cast((unique, 0x10000686, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000686, 8) | inferred |
| 216 | 0x63af10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x63af10 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 218 | 0x63af10 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 219 | 0x63af10 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 220 | 0x63af10 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000068e, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068e, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 221 | 0x63af10 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 4)) | (unique, 0x1000068e, 8) | (unique, 0x1000054a, 8), (const, 0x0, 4) | inferred |
| 222 | 0x63af14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x63af14 | (unique, 0x100002fa, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x100002fa, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 224 | 0x63af14 | (unique, 0x10000302, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 225 | 0x63af14 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 226 | 0x63af14 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 227 | 0x63af14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000696, 8), (unique, 0x100002fa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000696, 8), (unique, 0x100002fa, 8), (const, 0x1, 8) | inferred |
| 228 | 0x63af14 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 4)) | (unique, 0x10000696, 8) | (unique, 0x1000055a, 8), (const, 0x0, 4) | inferred |
| 229 | 0x63af18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x63af18 | (unique, 0x10000312, 8) = (register, 0x40d8, 8) + (const, 0x2, 8) | (unique, 0x10000312, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | exact |
| 231 | 0x63af18 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000031a, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 232 | 0x63af18 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 233 | 0x63af18 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 234 | 0x63af18 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000069e, 8), (unique, 0x10000312, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069e, 8), (unique, 0x10000312, 8), (const, 0x1, 8) | inferred |
| 235 | 0x63af18 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 4)) | (unique, 0x1000069e, 8) | (unique, 0x1000056a, 8), (const, 0x0, 4) | inferred |
| 236 | 0x63af1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x63af1c | (unique, 0x10000332, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000332, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 238 | 0x63af1c | (unique, 0x1000049a, 8) = ptradd((unique, 0x10000332, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000332, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 239 | 0x63af1c | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 240 | 0x63af1c | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 241 | 0x63af1c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006a6, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a6, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 242 | 0x63af1c | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 4)) | (unique, 0x100006a6, 8) | (unique, 0x1000057a, 8), (const, 0x0, 4) | inferred |
| 243 | 0x63af20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x63af20 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 245 | 0x63af20 | (unique, 0x100004b2, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x100004b2, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 246 | 0x63af20 | (unique, 0x100004ba, 8) = ptradd((unique, 0x1000034a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000034a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 247 | 0x63af20 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 248 | 0x63af20 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 249 | 0x63af20 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ae, 8), (unique, 0x100004b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ae, 8), (unique, 0x100004b2, 8), (const, 0x1, 8) | inferred |
| 250 | 0x63af20 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 4)) | (unique, 0x100006ae, 8) | (unique, 0x1000058a, 8), (const, 0x0, 4) | inferred |
| 251 | 0x63af24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x63af24 | (unique, 0x10000362, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000362, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 253 | 0x63af24 | (unique, 0x100004d2, 8) = (register, 0x40d8, 8) + (const, 0x2, 8) | (unique, 0x100004d2, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | exact |
| 254 | 0x63af24 | (unique, 0x100004da, 8) = ptradd((unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 255 | 0x63af24 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 256 | 0x63af24 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 257 | 0x63af24 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006b6, 8), (unique, 0x100004d2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b6, 8), (unique, 0x100004d2, 8), (const, 0x1, 8) | inferred |
| 258 | 0x63af24 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 4)) | (unique, 0x100006b6, 8) | (unique, 0x1000059a, 8), (const, 0x0, 4) | inferred |
| 259 | 0x63af28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x63af28 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x1000037a, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 261 | 0x63af28 | (unique, 0x100004f2, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000037a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 262 | 0x63af28 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 263 | 0x63af28 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 264 | 0x63af28 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006be, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006be, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 265 | 0x63af28 | (unique, 0x100006be, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 4)) | (unique, 0x100006be, 8) | (unique, 0x100005aa, 8), (const, 0x0, 4) | inferred |
| 266 | 0x63af2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x63af2c | (unique, 0x10000392, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000392, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 268 | 0x63af2c | (unique, 0x1000050a, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x1000050a, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 269 | 0x63af2c | (unique, 0x10000512, 8) = ptradd((unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 270 | 0x63af2c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 271 | 0x63af2c | (unique, 0x100005ba, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 272 | 0x63af2c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006c6, 8), (unique, 0x1000050a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c6, 8), (unique, 0x1000050a, 8), (const, 0x1, 8) | inferred |
| 273 | 0x63af2c | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 4)) | (unique, 0x100006c6, 8) | (unique, 0x100005ba, 8), (const, 0x0, 4) | inferred |
| 274 | 0x63af30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x63af30 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100003aa, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 276 | 0x63af30 | (unique, 0x1000052a, 8) = (register, 0x40d8, 8) + (const, 0x2, 8) | (unique, 0x1000052a, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | exact |
| 277 | 0x63af30 | (unique, 0x10000532, 8) = ptradd((unique, 0x100003aa, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (unique, 0x100003aa, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 278 | 0x63af30 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 279 | 0x63af30 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 280 | 0x63af30 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ce, 8), (unique, 0x1000052a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ce, 8), (unique, 0x1000052a, 8), (const, 0x1, 8) | inferred |
| 281 | 0x63af30 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 4)) | (unique, 0x100006ce, 8) | (unique, 0x100005ca, 8), (const, 0x0, 4) | inferred |
| 282 | 0x63af34 | (unique, 0x4f000, 8) = int_zext((unique, 0x3c500, 4)) | (unique, 0x4f000, 8) | (unique, 0x3c500, 4) | inferred |
| 283 | 0x63af34 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 284 | 0x63af38 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 285 | 0x63af3c | (unique, 0x4100, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x10000104, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (unique, 0x10000104, 4) | inferred |
| 286 | 0x63af3c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 287 | 0x63af3c | (unique, 0x3b200, 4) = phi((unique, 0x100005da, 4), (unique, 0x100005de, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005da, 4), (unique, 0x100005de, 4) | inferred |
| 288 | 0x63af3c | (unique, 0x100005da, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100005da, 4) | (register, 0x40c8, 4) | inferred |
| 289 | 0x63af3c | (unique, 0x100005de, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100005de, 4) | (unique, 0x24300, 4) | inferred |
| 290 | 0x63af48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x63af4c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 292 | 0x63af50 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 293 | 0x63af70 | (ram, 0x32ac30, 8)((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff98, 4), (register, 0x5220, 4), (register, 0x5240, 4), (register, 0x5260, 4), (register, 0x5280, 4), (register, 0x52a0, 4), (register, 0x52c0, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x3b200, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (unique, 0x3b200, 4), (register, 0x4050, 4), (register, 0x4060, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) |  | (ram, 0x32ac30, 8), (stack, 0xffffffffffffff78, 4), (stack, 0xfffff... | inferred |
| 294 | 0x63af70 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x63af70 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 296 | 0x63af70 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 297 | 0x63af70 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 298 | 0x63af70 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 299 | 0x63af70 | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 300 | 0x63af70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18b, 4) | inferred |
| 301 | 0x63af70 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18b, 4) | inferred |
| 302 | 0x63af70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18b, 4) | inferred |
| 303 | 0x63af70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18b, 4) | inferred |
| 304 | 0x63af70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18b, 4) | inferred |
| 305 | 0x63af70 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x18b, 4) | inferred |
| 306 | 0x63af70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18b, 4) | inferred |
| 307 | 0x63af70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18b, 4) | inferred |
| 308 | 0x63af70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18b, 4) | inferred |
| 309 | 0x63af74 | (unique, 0x31400, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63af74 | if ((unique, 0x31400, 1)) goto (ram, 0x63ae9c, 1) |  | (ram, 0x63ae9c, 1), (unique, 0x31400, 1) | inferred |
| 311 | 0x63af78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x63af78 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 313 | 0x63af78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 314 | 0x63af78 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 315 | 0x63af78 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 316 | 0x63af78 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 317 | 0x63af78 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 318 | 0x63af78 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 319 | 0x63af78 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 320 | 0x63af78 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 321 | 0x63af78 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 322 | 0x63af78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 323 | 0x63af80 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 324 | 0x63af88 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 325 | 0x63af88 | if ((unique, 0x2400, 1)) goto (ram, 0x63ae28, 1) |  | (ram, 0x63ae28, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x63af8c | (ram, 0x321a10, 8)() |  | (ram, 0x321a10, 8) | inferred |
| 327 | 0x63afac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x63adc0\n0x63adec"]
    BB1["Block 1\n0x63adf0\n0x63adf8"]
    BB2["Block 2\n0x63adfc\n0x63ae14"]
    BB3["Block 3\n0x63ae28\n0x63ae34"]
    BB4["Block 4\n0x63ae18\n0x63ae20"]
    BB5["Block 5\n0x63ae38\n0x63ae40"]
    BB6["Block 6\n0x63ae44\n0x63ae58"]
    BB7["Block 7\n0x63ae5c\n0x63ae60"]
    BB8["Block 8\n0x63ae64\n0x63ae78"]
    BB9["Block 9\n0x63ae7c\n0x63ae8c"]
    BB10["Block 10\n0x63ae90\n0x63ae98"]
    BB11["Block 11\n0x63aea8\n0x63aee8"]
    BB12["Block 12\n0x63aee8\n0x63aee8"]
    BB13["Block 13\n0x63aeec\n0x63aeec"]
    BB14["Block 14\n0x63aeec\n0x63af3c"]
    BB15["Block 15\n0x63af3c\n0x63af3c"]
    BB16["Block 16\n0x63af3c\n0x63af74"]
    BB17["Block 17\n0x63ae9c\n0x63aea4"]
    BB18["Block 18\n0x63af78\n0x63af88"]
    BB19["Block 19\n0x63af8c\n0x63af8c"]
    BB20["Block 20\n0x63af90\n0x63afac"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB11
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63adc0 | 0x63adec | 0 | 2 |
| 1 | 0x63adf0 | 0x63adf8 | 1 | 2 |
| 2 | 0x63adfc | 0x63ae14 | 1 | 1 |
| 3 | 0x63ae28 | 0x63ae34 | 2 | 2 |
| 4 | 0x63ae18 | 0x63ae20 | 1 | 2 |
| 5 | 0x63ae38 | 0x63ae40 | 1 | 2 |
| 6 | 0x63ae44 | 0x63ae58 | 2 | 1 |
| 7 | 0x63ae5c | 0x63ae60 | 3 | 2 |
| 8 | 0x63ae64 | 0x63ae78 | 1 | 1 |
| 9 | 0x63ae7c | 0x63ae8c | 2 | 2 |
| 10 | 0x63ae90 | 0x63ae98 | 1 | 1 |
| 11 | 0x63aea8 | 0x63aee8 | 2 | 2 |
| 12 | 0x63aee8 | 0x63aee8 | 1 | 1 |
| 13 | 0x63aeec | 0x63aeec | 1 | 1 |
| 14 | 0x63aeec | 0x63af3c | 2 | 2 |
| 15 | 0x63af3c | 0x63af3c | 1 | 1 |
| 16 | 0x63af3c | 0x63af74 | 2 | 2 |
| 17 | 0x63ae9c | 0x63aea4 | 1 | 1 |
| 18 | 0x63af78 | 0x63af88 | 2 | 2 |
| 19 | 0x63af8c | 0x63af8c | 1 | 1 |
| 20 | 0x63af90 | 0x63afac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x63adc0\n0x63adef"]
    BB1["Block 1\n0x63adf0\n0x63adfb"]
    BB2["Block 2\n0x63adfc\n0x63ae17"]
    BB3["Block 3\n0x63ae18\n0x63ae23"]
    BB4["Block 4\n0x63ae24\n0x63ae27"]
    BB5["Block 5\n0x63ae28\n0x63ae37"]
    BB6["Block 6\n0x63ae38\n0x63ae43"]
    BB7["Block 7\n0x63ae44\n0x63ae5b"]
    BB8["Block 8\n0x63ae5c\n0x63ae63"]
    BB9["Block 9\n0x63ae64\n0x63ae7b"]
    BB10["Block 10\n0x63ae7c\n0x63ae8f"]
    BB11["Block 11\n0x63ae90\n0x63ae9b"]
    BB12["Block 12\n0x63ae9c\n0x63aea7"]
    BB13["Block 13\n0x63aea8\n0x63af77"]
    BB14["Block 14\n0x63af78\n0x63af8b"]
    BB15["Block 15\n0x63af8c\n0x63af8f"]
    BB16["Block 16\n0x63af90\n0x63afaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63adc0 | 0x63adef | 12 |
| 1 | 0x63adf0 | 0x63adfb | 3 |
| 2 | 0x63adfc | 0x63ae17 | 7 |
| 3 | 0x63ae18 | 0x63ae23 | 3 |
| 4 | 0x63ae24 | 0x63ae27 | 1 |
| 5 | 0x63ae28 | 0x63ae37 | 4 |
| 6 | 0x63ae38 | 0x63ae43 | 3 |
| 7 | 0x63ae44 | 0x63ae5b | 6 |
| 8 | 0x63ae5c | 0x63ae63 | 2 |
| 9 | 0x63ae64 | 0x63ae7b | 6 |
| 10 | 0x63ae7c | 0x63ae8f | 5 |
| 11 | 0x63ae90 | 0x63ae9b | 3 |
| 12 | 0x63ae9c | 0x63aea7 | 3 |
| 13 | 0x63aea8 | 0x63af77 | 52 |
| 14 | 0x63af78 | 0x63af8b | 5 |
| 15 | 0x63af8c | 0x63af8f | 1 |
| 16 | 0x63af90 | 0x63afaf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 11 | 12 |
| 16 | 17 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | renderAlphas | typedef bool8 uchar |
| parameter | this | BreakObject_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321a10, 8) |
| call_arg | callee: (ram, 0x328d30, 8) |
| call_arg | callee: (ram, 0x321a10, 8) |
| call_arg | callee: (ram, 0x328d30, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32ac30, 8) |
| call_arg | callee: (ram, 0x321a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RenderEnd_callee["RenderEnd"]
    Render -->|"call"| RenderEnd_callee
    RenderBegin_callee["RenderBegin"]
    Render -->|"call"| RenderBegin_callee
    RenderEnd_callee["RenderEnd"]
    Render -->|"call"| RenderEnd_callee
    RenderBegin_callee["RenderBegin"]
    Render -->|"call"| RenderBegin_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Render -->|"call"| RwV3dTransformPoints_callee
    RenderAddTri_callee["RenderAddTri"]
    Render -->|"call"| RenderAddTri_callee
    RenderEnd_callee["RenderEnd"]
    Render -->|"call"| RenderEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `BreakManager_c` | `0x63b028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderEnd` | `—` | `0x321a10` | `0x63ae44` | No | Yes | RenderEnd |
| `RenderBegin` | `—` | `0x328d30` | `0x63ae54` | No | Yes | RenderBegin |
| `RenderEnd` | `—` | `0x321a10` | `0x63ae64` | No | Yes | RenderEnd |
| `RenderBegin` | `—` | `0x328d30` | `0x63ae74` | No | Yes | RenderBegin |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x63aec4` | No | Yes | RwV3dTransformPoints |
| `RenderAddTri` | `—` | `0x32ac30` | `0x63af70` | No | Yes | RenderAddTri |
| `RenderEnd` | `—` | `0x321a10` | `0x63af8c` | No | Yes | RenderEnd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac60` | — | — | INDIRECTION | No | Yes |
| `0x8d9bc0` | — | — | DATA | No | Yes |
| `0x63b090` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |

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

