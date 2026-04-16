# Function: `Render`

> **Qualified Name:** `CShinyTexts::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e54e8` |
| **Signature** | `void Render(CShinyTexts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CShinyTexts` |
| **Class** | `CShinyTexts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x7e54e8` .. `0x7e5843` |

## Function Metadata

**Comment:**

specialfx.cpp:2244
DWARF DIE: 128fda8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e54e8
 * Qualified namespace: CShinyTexts
 * Class / struct (namespace): CShinyTexts
 * Signature: void Render(CShinyTexts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: long | long
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CShinyTexts * | CShinyTexts
 * TYPE: uint3 | uint3
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: RwReal * | RwReal
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwTexture * | RwTexture
 */

/* specialfx.cpp:2244
   DWARF DIE: 128fda8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CShinyTexts::Render(CShinyTexts *this)

{
  int iVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar9;
  long lVar10;
  RwImVertexIndex RVar11;
  uint3 uVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  RwReal *pRVar19;
  RwTexture *local_68;
  
                    /* Unresolved local var: Int32 CurrentText@[???]
                       Unresolved local var: UInt8 CurrentType@[???]
                       Unresolved local var: RwTexture * pCurrentTex@[???]
                       Unresolved local var: UInt8 Alpha@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???] */
  if (NumShinyTexts != 0) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    TempBufferIndicesStored = 0;
    TempBufferVerticesStored = 0;
    if (0 < NumShinyTexts) {
      local_68 = (RwTexture *)0x0;
      iVar14 = 0;
      lVar18 = 0;
      iVar15 = 0;
      pRVar19 = &aShinyTexts[0].Coors4.super_RwV3d.z;
      do {
        if ((iVar15 != 0) && (0xfc0 < iVar15 || 0x7c0 < iVar14)) {
                    /* Begin: inline void RenderOutGeometryBuffer(void) */
          LittleTest();
          pvVar13 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1
                                   );
          if (pvVar13 != (void *)0x0) {
            RwIm3DRenderIndexedPrimitive
                      (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
            RwIm3DEnd();
          }
          iVar15 = 0;
          iVar14 = 0;
          TempBufferVerticesStored = 0;
          TempBufferIndicesStored = 0;
        }
        if (*(char *)(pRVar19 + 10) == '\x01') {
          uVar12 = *(uint3 *)((long)pRVar19 + 0x29);
          if (local_68 != gpHandManTex) {
                    /* Begin: inline void RenderOutGeometryBuffer(void) */
            if (iVar15 != 0) {
              LittleTest();
              pvVar13 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,
                                        (RwMatrix *)0x0,1);
              if (pvVar13 != (void *)0x0) {
                RwIm3DRenderIndexedPrimitive
                          (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
                RwIm3DEnd();
              }
              TempBufferIndicesStored = 0;
              TempBufferVerticesStored = 0;
            }
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpHandManTex->raster);
            local_68 = gpHandManTex;
            iVar14 = TempBufferVerticesStored;
          }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          uVar16 = *(undefined8 *)(pRVar19 + -0xb);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          uVar17 = *(undefined8 *)(pRVar19 + -8);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          lVar10 = (long)iVar14;
          TempVertexBuffer.m_3d[lVar10].position.x = (RwReal)(int)uVar16;
          TempVertexBuffer.m_3d[lVar10].position.y = (RwReal)(int)((ulong)uVar16 >> 0x20);
          RVar4 = pRVar19[3];
          RVar7 = pRVar19[-9];
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          RVar2 = *pRVar19;
          RVar5 = pRVar19[1];
          RVar8 = pRVar19[-6];
          TempVertexBuffer.m_3d[lVar10].texCoords.v = pRVar19[2];
          TempVertexBuffer.m_3d[lVar10 + 1].position.x = (RwReal)(int)uVar17;
          TempVertexBuffer.m_3d[lVar10 + 1].position.y = (RwReal)(int)((ulong)uVar17 >> 0x20);
          RVar3 = pRVar19[4];
          RVar6 = pRVar19[5];
          aVar9 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(uVar12 | 0xff000000);
          TempVertexBuffer.m_3d[lVar10].position.z = RVar7;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          uVar16 = *(undefined8 *)(pRVar19 + -5);
          TempVertexBuffer.m_3d[lVar10].color.super_RwRGBA_Base.field_0 = aVar9;
          TempVertexBuffer.m_3d[lVar10].texCoords.u = RVar5;
          RVar5 = pRVar19[-3];
          TempVertexBuffer.m_3d[lVar10 + 1].position.z = RVar8;
          TempVertexBuffer.m_3d[lVar10 + 1].texCoords.v = RVar3;
          TempVertexBuffer.m_3d[lVar10 + 2].position.x = (RwReal)(int)uVar16;
          TempVertexBuffer.m_3d[lVar10 + 2].position.y = (RwReal)(int)((ulong)uVar16 >> 0x20);
          TempVertexBuffer.m_3d[lVar10 + 2].position.z = RVar5;
          RVar11 = (RwImVertexIndex)TempBufferVerticesStored + 1;
                    /* Begin: lexical_block_7
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          TempVertexBuffer.m_3d[lVar10 + 1].color.super_RwRGBA_Base.field_0 = aVar9;
          TempVertexBuffer.m_3d[lVar10 + 1].texCoords.u = RVar4;
                    /* Begin: lexical_block_8
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          TempVertexBuffer.m_3d[lVar10 + 2].color.super_RwRGBA_Base.field_0 = aVar9;
          iVar15 = TempBufferVerticesStored + 2;
          TempBufferRenderIndexList[TempBufferIndicesStored] =
               (RwImVertexIndex)TempBufferVerticesStored;
          TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar11;
          TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)iVar15;
          TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar15;
          TempBufferRenderIndexList[TempBufferIndicesStored + 4] = RVar11;
          RVar3 = pRVar19[6];
          RVar4 = pRVar19[7];
          RVar5 = ((RwV3d *)(pRVar19 + -2))->x;
          RVar7 = ((RwV3d *)(pRVar19 + -2))->y;
          TempVertexBuffer.m_3d[iVar15].texCoords.u = RVar6;
          TempVertexBuffer.m_3d[iVar15].texCoords.v = RVar3;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          iVar1 = TempBufferVerticesStored + 3;
          TempBufferRenderIndexList[TempBufferIndicesStored + 5] = (RwImVertexIndex)iVar1;
          TempVertexBuffer.m_3d[iVar1].position.z = RVar2;
          RVar2 = pRVar19[8];
          iVar15 = TempBufferIndicesStored + 6;
          iVar14 = TempBufferVerticesStored + 4;
          TempVertexBuffer.m_3d[iVar1].position.x = RVar5;
          TempVertexBuffer.m_3d[iVar1].position.y = RVar7;
          TempBufferIndicesStored = iVar15;
          TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 = aVar9;
          TempVertexBuffer.m_3d[iVar1].texCoords.u = RVar4;
          TempVertexBuffer.m_3d[iVar1].texCoords.v = RVar2;
          TempBufferVerticesStored = iVar14;
        }
        lVar18 = lVar18 + 1;
        pRVar19 = pRVar19 + 0x16;
      } while (lVar18 < NumShinyTexts);
                    /* Begin: inline void RenderOutGeometryBuffer(void) */
      if (iVar15 != 0) {
        LittleTest();
        pvVar13 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
        if (pvVar13 != (void *)0x0) {
          RwIm3DRenderIndexedPrimitive
                    (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
          RwIm3DEnd();
        }
        TempBufferVerticesStored = 0;
        TempBufferIndicesStored = 0;
      }
    }
    NumShinyTexts = 0;
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfb024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7e5514` | **CBRANCH** | `` | `(ram, 0x7e5824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e5520` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x7e5520` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e5520` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e5520` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e5520` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e552c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 8 | `0x7e552c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e552c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e552c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e552c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e5538` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 13 | `0x7e5538` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e5538` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e5538` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e5538` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e5544` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 18 | `0x7e5544` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e5544` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e5544` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e5544` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e555c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7e5564` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7e5568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdfb024, 4)` | Signed integer less-than (<) |
| 25 | `0x7e5568` | **CBRANCH** | `` | `(ram, 0x7e57d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e556c` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x7e5580` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7e5584` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7e5588` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7e558c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xdfb028, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e558c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000011a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e558c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e558c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000552, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e5590` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e5590` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7e5590` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e5590` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7e5590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7e5590` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e5590` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e5590` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e5590` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7e5594` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0xfc0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 44 | `0x7e559c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x7c0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 45 | `0x7e55a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7e55a0` | **CBRANCH** | `` | `(ram, 0x7e55f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7e55a8` | **CBRANCH** | `` | `(ram, 0x7e55f0, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7e55a8` | **BOOL_OR** | `(unique, 0x10000110, 1)` | `(unique, 0x5600, 1), (unique, 0x5600, 1)` | Boolean OR |
| 49 | `0x7e55ac` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 50 | `0x7e55ac` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e55ac` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e55ac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e55ac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e55c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100008c6, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 55 | `0x7e55c4` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e55c4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e55c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e55c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e55c4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e55c4` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e55c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x7e55c8` | **CBRANCH** | `` | `(ram, 0x7e55e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7e55d8` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000026a, 8), (ram, 0...` | Direct function call |
| 64 | `0x7e55d8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e55d8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e55d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e55d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e55d8` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e55dc` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 70 | `0x7e55dc` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e55dc` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e55dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e55dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e55e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7e55e0` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7e55e0` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7e55e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7e55e8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7e55ec` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7e55f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8)` | Load value from memory address |
| 81 | `0x7e55f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7e55f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7e55f0` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7e55f0` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7e55f0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7e55f0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7e55f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7e55f0` | **CAST** | `(unique, 0x100008ce, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 89 | `0x7e55f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 90 | `0x7e55f8` | **CBRANCH** | `` | `(ram, 0x7e577c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7e55f8` | **COPY** | `(unique, 0x100008be, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 92 | `0x7e5600` | **INT_ADD** | `(unique, 0x100008de, 8)` | `(unique, 0x100008d6, 8), (const, 0x29, 8)` | Integer addition |
| 93 | `0x7e5600` | **CAST** | `(unique, 0x100008d6, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 94 | `0x7e5600` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008de, 8)` | Type cast without changing bit representation |
| 95 | `0x7e5610` | **LOAD** | `(unique, 0x1000010a, 3)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x7e5618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 8), (ram, 0xdeb208, 8)` | Integer inequality comparison (!=) |
| 97 | `0x7e561c` | **CBRANCH** | `` | `(ram, 0x7e568c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7e561c` | **COPY** | `(unique, 0x100008b2, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 99 | `0x7e5620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x7e5620` | **CBRANCH** | `` | `(ram, 0x7e5674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7e5624` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 102 | `0x7e5624` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e5624` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e5624` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e5624` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e563c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100008e6, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 107 | `0x7e563c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e563c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e563c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e563c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e563c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e563c` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e5644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7e5644` | **CBRANCH** | `` | `(ram, 0x7e565c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7e5654` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000272, 8), (ram, 0...` | Direct function call |
| 116 | `0x7e5654` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e5654` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e5654` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e5654` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e5654` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7e5658` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 122 | `0x7e5658` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e5658` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e5658` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e5658` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e565c` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7e565c` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7e5664` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7e5668` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x7e5674` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 131 | `0x7e5674` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7e5674` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7e5674` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e5674` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e5674` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(ram, 0xdeb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e567c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x7e567c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e567c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e567c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e567c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e5680` | **COPY** | `(register, 0x4040, 8)` | `(ram, 0xdeb208, 8)` | Direct copy/assignment of a value |
| 142 | `0x7e5688` | **COPY** | `(unique, 0x100008b6, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 143 | `0x7e568c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100008b2, 4), (unique, 0x100008b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e568c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7e568c` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7e568c` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e568c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e568c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e5694` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8)` | Load value from memory address |
| 150 | `0x7e5694` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7e5694` | **CAST** | `(unique, 0x100008ee, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 152 | `0x7e569c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f6, 8)` | Load value from memory address |
| 153 | `0x7e569c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7e569c` | **CAST** | `(unique, 0x100008f6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 155 | `0x7e56a4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x7e56a4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e56a4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e56a4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002e2, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7e56a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8), (unique, 0x10000906, 4)` | Store value to memory address |
| 160 | `0x7e56a8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e56a8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e56a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e56a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e56a8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x7e56a8` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100007ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x7e56a8` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e56a8` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e56a8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7e56a8` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e56a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x1000090a, 4)` | Store value to memory address |
| 171 | `0x7e56a8` | **INT_RIGHT** | `(unique, 0x100007ea, 8)` | `(unique, 0x100008fe, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x7e56a8` | **CAST** | `(unique, 0x100008fe, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 173 | `0x7e56a8` | **CAST** | `(unique, 0x10000906, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 174 | `0x7e56a8` | **CAST** | `(unique, 0x1000090a, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 175 | `0x7e56ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 176 | `0x7e56ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 177 | `0x7e56ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7e56ac` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7e56b0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 180 | `0x7e56b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7e56b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 182 | `0x7e56b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 183 | `0x7e56b4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7e56b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 185 | `0x7e56b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7e56bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 187 | `0x7e56bc` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e56bc` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e56bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e56bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e56bc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e56bc` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e56bc` | **PTRADD** | `(unique, 0x10000572, 8)` | `(unique, 0x10000432, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7e56bc` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e56bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7e56c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x10000916, 4)` | Store value to memory address |
| 197 | `0x7e56c0` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e56c0` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e56c0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e56c0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e56c0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7e56c0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e56c0` | **INT_ADD** | `(unique, 0x1000058a, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 204 | `0x7e56c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000442, 8), (unique, 0x1000058a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7e56c0` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x7e56c0` | **SUBPIECE** | `(register, 0x406c, 4)` | `(unique, 0x10000812, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7e56c0` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7e56c0` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7e56c0` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7e56c0` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000802, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7e56c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x1000091a, 4)` | Store value to memory address |
| 212 | `0x7e56c0` | **INT_RIGHT** | `(unique, 0x10000812, 8)` | `(unique, 0x1000090e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7e56c0` | **CAST** | `(unique, 0x1000090e, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 214 | `0x7e56c0` | **CAST** | `(unique, 0x10000916, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 215 | `0x7e56c0` | **CAST** | `(unique, 0x1000091a, 4)` | `(register, 0x406c, 4)` | Type cast without changing bit representation |
| 216 | `0x7e56c4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 217 | `0x7e56c4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 218 | `0x7e56c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7e56c4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7e56cc` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000010a, 3)` | Zero-extend integer to a larger bit-width |
| 221 | `0x7e56d0` | **INT_OR** | `(unique, 0x1000091e, 4)` | `(unique, 0x28400, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 222 | `0x7e56d0` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| 223 | `0x7e56d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 224 | `0x7e56d4` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e56d4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e56d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e56d4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e56d4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e56d4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e56d4` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000452, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7e56d4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7e56d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e56d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 234 | `0x7e56d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x7e56d8` | **CAST** | `(unique, 0x10000922, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 236 | `0x7e56dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 237 | `0x7e56dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 238 | `0x7e56dc` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e56dc` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e56dc` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e56dc` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e56dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e56dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e56dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e56dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e56dc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e56dc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e56dc` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7e56dc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7e56dc` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000462, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7e56dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7e56dc` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000472, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7e56dc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100005c2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7e56dc` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e56dc` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7e56dc` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7e56e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 258 | `0x7e56e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x7e56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 260 | `0x7e56e4` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e56e4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e56e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e56e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e56e4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e56e4` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7e56e4` | **INT_ADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 267 | `0x7e56e4` | **PTRADD** | `(unique, 0x100005da, 8)` | `(unique, 0x10000482, 8), (unique, 0x100005d2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7e56e4` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7e56e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7e56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 271 | `0x7e56ec` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e56ec` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e56ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e56ec` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7e56ec` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7e56ec` | **INT_ADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 277 | `0x7e56ec` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(unique, 0x10000492, 8), (unique, 0x100005f2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7e56ec` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7e56ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000602, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7e56f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x7e56f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x10000932, 4)` | Store value to memory address |
| 282 | `0x7e56f4` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e56f4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e56f4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7e56f4` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7e56f4` | **INT_ADD** | `(unique, 0x10000612, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 287 | `0x7e56f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004a2, 8), (unique, 0x10000612, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7e56f4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x7e56f4` | **SUBPIECE** | `(register, 0x4054, 4)` | `(unique, 0x1000083a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x7e56f4` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7e56f4` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7e56f4` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7e56f4` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7e56f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (unique, 0x10000936, 4)` | Store value to memory address |
| 295 | `0x7e56f4` | **INT_RIGHT** | `(unique, 0x1000083a, 8)` | `(unique, 0x1000092a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x7e56f4` | **CAST** | `(unique, 0x1000092a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 297 | `0x7e56f4` | **CAST** | `(unique, 0x10000932, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 298 | `0x7e56f4` | **CAST** | `(unique, 0x10000936, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 299 | `0x7e56f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 300 | `0x7e56f8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e56f8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e56f8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7e56f8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7e56f8` | **INT_ADD** | `(unique, 0x10000622, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 305 | `0x7e56f8` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(unique, 0x100004b2, 8), (unique, 0x10000622, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7e56f8` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7e56f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000632, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7e56fc` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000ff, 2), (const, 0x1, 2)` | Integer addition |
| 309 | `0x7e5700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 310 | `0x7e5704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 311 | `0x7e5704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 312 | `0x7e5704` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e5704` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e5704` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e5704` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e5704` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e5704` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7e5704` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7e5704` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7e5704` | **INT_ADD** | `(unique, 0x10000642, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 321 | `0x7e5704` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(unique, 0x100004c2, 8), (unique, 0x10000642, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7e5704` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7e5704` | **INT_ADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 324 | `0x7e5704` | **PTRADD** | `(unique, 0x10000662, 8)` | `(unique, 0x100004d2, 8), (unique, 0x1000065a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7e5704` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000662, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7e5704` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7e5704` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7e5704` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7e5708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 330 | `0x7e5708` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e5708` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e5708` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e5708` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7e5708` | **INT_ADD** | `(unique, 0x10000672, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 335 | `0x7e5708` | **PTRADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x100004e2, 8), (unique, 0x10000672, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7e5708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7e5708` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7e5708` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7e570c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 340 | `0x7e5710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000ff, 2)` | Store value to memory address |
| 341 | `0x7e5710` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e5710` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e5710` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7e5710` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027a, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x7e5714` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x7e5714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 347 | `0x7e5714` | **SUBPIECE** | `(unique, 0x100000ff, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x7e5714` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e5714` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e5714` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7e5714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000282, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7e5718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 353 | `0x7e571c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x7e571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 355 | `0x7e571c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x7e571c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e571c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e571c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7e571c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7e5720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 361 | `0x7e5724` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 362 | `0x7e5724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 363 | `0x7e5724` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e5724` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e5724` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7e5724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000292, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x7e5728` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 368 | `0x7e572c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x7e572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 370 | `0x7e572c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e572c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e572c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7e572c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7e5730` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 375 | `0x7e5730` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 376 | `0x7e5730` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7e5730` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40d8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7e5738` | **INT_SEXT** | `(unique, 0x10000842, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 379 | `0x7e5738` | **INT_SEXT** | `(unique, 0x1000084a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 380 | `0x7e573c` | **PTRADD** | `(unique, 0x1000093a, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7e573c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7e573c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7e573c` | **LOAD** | `(unique, 0x1000088a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 384 | `0x7e573c` | **LOAD** | `(unique, 0x1000088e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 385 | `0x7e573c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000093a, 8)` | Type cast without changing bit representation |
| 386 | `0x7e5740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 387 | `0x7e5740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 388 | `0x7e5740` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e5740` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e5740` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e5740` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e5740` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7e5740` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e5740` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7e5740` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7e5740` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x100004f2, 8), (unique, 0x10000842, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7e5740` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000068a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7e5740` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000502, 8), (unique, 0x1000084a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x7e5740` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7e5740` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7e5740` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100006a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7e5744` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 403 | `0x7e5748` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 404 | `0x7e574c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 405 | `0x7e574c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 406 | `0x7e574c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x7e574c` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e574c` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e574c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7e574c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a2, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7e5754` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7e5754` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7e5754` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100003f2, 8), (unique, 0x10000852, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x7e5754` | **INT_SEXT** | `(unique, 0x10000852, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 415 | `0x7e5754` | **INT_SEXT** | `(unique, 0x1000085a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 416 | `0x7e5754` | **INT_SEXT** | `(unique, 0x10000862, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 417 | `0x7e5754` | **INT_SEXT** | `(unique, 0x1000086a, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 418 | `0x7e5754` | **INT_SEXT** | `(unique, 0x10000872, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x7e5758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 420 | `0x7e5758` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e5758` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e5758` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7e5758` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7e5758` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x10000512, 8), (unique, 0x1000085a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7e5758` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7e5758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7e575c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x7e575c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7e5760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 430 | `0x7e5764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 431 | `0x7e5768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089a, 8), (unique, 0x1000088a, 4)` | Store value to memory address |
| 432 | `0x7e5768` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e5768` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e5768` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7e5768` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7e5768` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7e5768` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7e5768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8), (unique, 0x1000088e, 4)` | Store value to memory address |
| 439 | `0x7e5770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 440 | `0x7e5770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 441 | `0x7e5770` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e5770` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e5770` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e5770` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e5770` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x100008ba, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e5770` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e5770` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7e5770` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e5770` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e5770` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7e5770` | **PTRADD** | `(unique, 0x100006da, 8)` | `(unique, 0x10000522, 8), (unique, 0x10000862, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7e5770` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7e5770` | **PTRADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000532, 8), (unique, 0x1000086a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7e5770` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100006ea, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7e5770` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7e5770` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7e5770` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7e5770` | **COPY** | `(unique, 0x100008ba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 459 | `0x7e5774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 460 | `0x7e5774` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e5774` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e5774` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e5774` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7e5774` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7e5774` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000542, 8), (unique, 0x10000872, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7e5774` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7e5774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000702, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7e5778` | **COPY** | `(unique, 0x100008c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 469 | `0x7e577c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xdfb024, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x7e577c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7e577c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7e577c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7e577c` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7e577c` | **MULTIEQUAL** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (ram, 0xdfb024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7e577c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7e577c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x100008be, 4), (unique, 0x100008c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7e5780` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 478 | `0x7e5784` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x7e578c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 480 | `0x7e578c` | **CBRANCH** | `` | `(ram, 0x7e5590, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x7e5790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 482 | `0x7e5790` | **CBRANCH** | `` | `(ram, 0x7e57d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 483 | `0x7e5794` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 484 | `0x7e5794` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e5794` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e5794` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e5794` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e57ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000942, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 489 | `0x7e57ac` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e57ac` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e57ac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e57ac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e57ac` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7e57ac` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x7e57b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 496 | `0x7e57b0` | **CBRANCH** | `` | `(ram, 0x7e57cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 497 | `0x7e57c4` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100002aa, 8), (ram, 0...` | Direct function call |
| 498 | `0x7e57c4` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e57c4` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e57c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e57c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e57c4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7e57c8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 504 | `0x7e57c8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e57c8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e57c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e57c8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e57cc` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x7e57cc` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7e57d0` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x7e57d4` | **MULTIEQUAL** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (ram, 0xdeb208, 8), (ram, 0xdeb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7e57d4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7e57d4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7e57dc` | **COPY** | `(ram, 0xdfb024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 515 | `0x7e57e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 516 | `0x7e57e0` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e57e0` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e57e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e57e0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e57ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 521 | `0x7e57ec` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e57ec` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e57ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e57ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e57f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 526 | `0x7e57f8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e57f8` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e57f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e57f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e5820` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 531 | `0x7e5820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 532 | `0x7e5820` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e5820` | **COPY** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8)` | Direct copy/assignment of a value |
| 534 | `0x7e5820` | **INDIRECT** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e5820` | **COPY** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4)` | Direct copy/assignment of a value |
| 536 | `0x7e5820` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e5820` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 538 | `0x7e5820` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e5820` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 540 | `0x7e5840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 541 | `0x7e5840` | **COPY** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8)` | Direct copy/assignment of a value |
| 542 | `0x7e5840` | **COPY** | `(ram, 0xdfb024, 4)` | `(ram, 0xdfb024, 4)` | Direct copy/assignment of a value |
| 543 | `0x7e5840` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 544 | `0x7e5840` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (unique, 0x6db00, 8) | ? | — | 285 | 2802 | 2517 |
| aVar9 | (unique, 0x59b00, 4) | ? | — | 369 | 2903 | 2534 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar12 | (unique, 0x1000010a, 3) | ? | — | 354 | 1995 | 1641 |
| RVar11 | (unique, 0x74c00, 2) | ? | — | 392 | 468 | 76 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 528 | 2889 | 2361 |
| iVar14 | (unique, 0x100008b2, 4) | ? | — | 1922 | 2885 | 963 |
| iVar14 | (unique, 0x100008b6, 4) | ? | — | 1922 | 2886 | 964 |
| iVar14 | (register, 0x4040, 4) | ? | — | 285 | 1922 | 1637 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1921 | 2885 | 964 |
| iVar14 | (register, 0x4040, 4) | ? | — | 138 | 1921 | 1783 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1919 | 1920 | 1 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1920 | 1925 | 5 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1921 | 1924 | 3 |
| pvVar13 | (register, 0x4000, 8) | ? | — | 160 | 161 | 1 |
| pvVar13 | (register, 0x4000, 8) | ? | — | 238 | 240 | 2 |
| pvVar13 | (register, 0x4000, 8) | ? | — | 587 | 588 | 1 |
| uVar16 | (register, 0x4048, 8) | ? | — | 281 | 2897 | 2616 |
| uVar16 | (register, 0x4050, 8) | ? | — | 365 | 2905 | 2540 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 521 | 2887 | 2366 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 414 | 2870 | 2456 |
| iVar15 | (register, 0x4048, 4) | ? | — | 225 | 1931 | 1706 |
| iVar15 | (register, 0x4048, 4) | ? | — | 126 | 1929 | 1803 |
| iVar15 | (register, 0x4048, 4) | ? | — | 1927 | 1928 | 1 |
| iVar15 | (register, 0x4048, 4) | ? | — | 574 | 1931 | 1357 |
| iVar15 | (register, 0x4048, 4) | ? | — | 1929 | 1930 | 1 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 552 | 1889 | 1337 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 552 | 1889 | 1337 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 106 | 1889 | 1783 |
| uVar17 | (register, 0x4068, 8) | ? | — | 284 | 2900 | 2616 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1900 | 2822 | 922 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1900 | 2729 | 829 |
| pRVar19 | (register, 0x40d8, 8) | ? | — | 303 | 2892 | 2589 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 303 | 514 | 211 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 516 | 543 | 27 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 492 | 2875 | 2383 |
| RVar4 | (unique, 0x48000, 4) | ? | — | 295 | 408 | 113 |
| RVar4 | (unique, 0x48000, 4) | ? | — | 473 | 541 | 68 |
| RVar3 | (unique, 0x47c00, 4) | ? | — | 319 | 381 | 62 |
| RVar3 | (unique, 0x47c00, 4) | ? | — | 470 | 488 | 18 |
| RVar6 | (unique, 0x48000, 4) | ? | — | 322 | 486 | 164 |
| RVar5 | (unique, 0x48000, 4) | ? | — | 306 | 371 | 65 |
| RVar5 | (unique, 0x49100, 4) | ? | — | 373 | 388 | 15 |
| RVar5 | (unique, 0x1000088a, 4) | ? | — | 533 | 2878 | 2345 |
| local_68 | (register, 0x4040, 8) | ? | — | 271 | 2021 | 1750 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 97 | 2025 | 1928 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 219 | 2025 | 1806 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2021 | 2022 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2022 | 2025 | 3 |
| RVar8 | (unique, 0x49100, 4) | ? | — | 311 | 376 | 65 |
| RVar7 | (unique, 0x49100, 4) | ? | — | 300 | 363 | 63 |
| RVar7 | (unique, 0x1000088e, 4) | ? | — | 2879 | 2884 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShinyTexts * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar14 | (register, 0x4040, 4) | 0x7e568c | INT_SEXT@0x7e56a4 |
| iVar14 | (register, 0x4040, 4) | 0x7e55f0 | COPY@0x7e561c, MULTIEQUAL@0x7e577c |
| iVar14 | (register, 0x4040, 4) | 0x7e5590 | INT_SLESS@0x7e559c, MULTIEQUAL@0x7e55f0, MULTIEQUAL@0x7e55f0 |
| iVar14 | (register, 0x4040, 4) | 0x7e577c | MULTIEQUAL@0x7e5590 |
| iVar15 | (register, 0x4048, 4) | 0x7e55f0 | INT_NOTEQUAL@0x7e5620, MULTIEQUAL@0x7e577c |
| iVar15 | (register, 0x4048, 4) | 0x7e5590 | INT_SLESS@0x7e5594, INT_NOTEQUAL@0x7e55a0, MULTIEQUAL@0x7e55f0, MULTIEQUAL@0x7e55f0 |
| iVar15 | (register, 0x4048, 4) | 0x7e577c | MULTIEQUAL@0x7e5590, INT_NOTEQUAL@0x7e5790 |
| lVar18 | (register, 0x40c0, 8) | 0x7e5590 | INT_ADD@0x7e5780 |
| pRVar19 | (register, 0x40d8, 8) | 0x7e5590 | PTRADD@0x7e55f0, CAST@0x7e5600, PTRADD@0x7e5694, PTRADD@0x7e569c, PTRADD@0x7e56ac, PTRA... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7e5590 | INT_NOTEQUAL@0x7e5618, MULTIEQUAL@0x7e568c, MULTIEQUAL@0x7e577c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7e568c | MULTIEQUAL@0x7e577c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7e577c | MULTIEQUAL@0x7e5590 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 159

## Decompiler AST

Nodes: 1114 | Edges: 1113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e54e8 | — |
| block_1 | BlockNode | B1 | 0x7e5824 | — |
| block_2 | BlockNode | B2 | 0x7e5518 | — |
| block_3 | BlockNode | B3 | 0x7e556c | — |
| block_4 | BlockNode | B4 | 0x7e5590 | — |
| block_5 | BlockNode | B5 | 0x7e55a4 | — |
| block_6 | BlockNode | B6 | 0x7e55ac | — |
| block_7 | BlockNode | B7 | 0x7e55cc | — |
| block_8 | BlockNode | B8 | 0x7e55e0 | — |
| block_9 | BlockNode | B9 | 0x7e55f0 | — |
| block_10 | BlockNode | B10 | 0x7e55fc | — |
| block_11 | BlockNode | B11 | 0x7e5620 | — |
| block_12 | BlockNode | B12 | 0x7e5624 | — |
| block_13 | BlockNode | B13 | 0x7e5648 | — |
| block_14 | BlockNode | B14 | 0x7e565c | — |
| block_15 | BlockNode | B15 | 0x7e5674 | — |
| block_16 | BlockNode | B16 | 0x7e568c | — |
| block_17 | BlockNode | B17 | 0x7e577c | — |
| block_18 | BlockNode | B18 | 0x7e5790 | — |
| block_19 | BlockNode | B19 | 0x7e5794 | — |
| block_20 | BlockNode | B20 | 0x7e57b4 | — |
| block_21 | BlockNode | B21 | 0x7e57cc | — |
| block_22 | BlockNode | B22 | 0x7e57d4 | — |
| stmt_0 | StmtNode | assignment | 0x7e5514 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfb024, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7e5514 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e5824, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7e5520 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e5520 | 3 |
| expr_7 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e5520 | 4 |
| expr_9 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e5520 | 5 |
| expr_11 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e5520 | 6 |
| expr_13 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7e552c | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e552c | 8 |
| expr_17 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e552c | 9 |
| expr_19 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e552c | 10 |
| expr_21 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e552c | 11 |
| expr_23 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7e5538 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e5538 | 13 |
| expr_27 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e5538 | 14 |
| expr_29 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e5538 | 15 |
| expr_31 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e5538 | 16 |
| expr_33 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7e5544 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e5544 | 18 |
| expr_37 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e5544 | 19 |
| expr_39 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e5544 | 20 |
| expr_41 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e5544 | 21 |
| expr_43 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e555c | 22 |
| expr_45 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e5564 | 23 |
| expr_47 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e5568 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7e5568 | 25 |
| expr_51 | ExprNode | None (ram, 0x7e57d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e556c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e5580 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e5584 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e5588 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e558c | 30 |
| expr_61 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xdfb028, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e558c | 31 |
| expr_63 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000011a, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e558c | 32 |
| expr_65 | ExprNode | (unique, 0x10000552, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e558c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000552, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e5590 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e5590 | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e5590 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e5590 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e5590 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e5590 | 39 |
| expr_79 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e5590 | 40 |
| expr_81 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e5590 | 41 |
| expr_83 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e5590 | 42 |
| expr_85 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e5594 | 43 |
| expr_87 | ExprNode | (unique, 0x5600, 1) (const, 0xfc0, 4), (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e559c | 44 |
| expr_89 | ExprNode | (unique, 0x5600, 1) (const, 0x7c0, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e55a0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7e55a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x7e55f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7e55a8 | 47 |
| expr_95 | ExprNode | None (ram, 0x7e55f0, 1), (unique, 0x10000110, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e55a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000110, 1) (unique, 0x5600, 1), (unique, 0x5600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7e55ac | 49 |
| expr_99 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e55ac | 50 |
| expr_101 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x96, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e55ac | 51 |
| expr_103 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x96, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e55ac | 52 |
| expr_105 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x96, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e55ac | 53 |
| expr_107 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x96, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7e55c4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100008c6, 8), (ram, 0xe2... | — | — |
| stmt_110 | StmtNode | assignment | 0x7e55c4 | 55 |
| expr_111 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e55c4 | 56 |
| expr_113 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xa0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e55c4 | 57 |
| expr_115 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e55c4 | 58 |
| expr_117 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xa0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e55c4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e55c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100008c6, 8) (unique, 0x10000122, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e55c8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7e55c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x7e55e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7e55d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000026a, 8), (ram, 0xe2... | — | — |
| stmt_128 | StmtNode | assignment | 0x7e55d8 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xab, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e55d8 | 65 |
| expr_131 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e55d8 | 66 |
| expr_133 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e55d8 | 67 |
| expr_135 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e55d8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000026a, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7e55dc | 69 |
| expr_139 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e55dc | 70 |
| expr_141 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e55dc | 71 |
| expr_143 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xad, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e55dc | 72 |
| expr_145 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e55dc | 73 |
| expr_147 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xad, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e55e0 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e55e0 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e55e0 | 76 |
| expr_153 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e55e4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e55e8 | 78 |
| expr_157 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e55ec | 79 |
| expr_159 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x7e55f0 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008ce, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e55f0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x7e55f0 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x7e55f0 | 83 |
| expr_167 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e55f0 | 84 |
| expr_169 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e55f0 | 85 |
| expr_171 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e55f0 | 86 |
| expr_173 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e55f0 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e55f0 | 88 |
| expr_177 | ExprNode | (unique, 0x100008ce, 8) (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e55f4 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x7e55f8 | 90 |
| expr_181 | ExprNode | None (ram, 0x7e577c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e55f8 | 91 |
| expr_183 | ExprNode | (unique, 0x100008be, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e5600 | 92 |
| expr_185 | ExprNode | (unique, 0x100008de, 8) (unique, 0x100008d6, 8), (const, 0x29, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e5600 | 93 |
| expr_187 | ExprNode | (unique, 0x100008d6, 8) (register, 0x40d8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e5600 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008de, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7e5610 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010a, 3) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e5618 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7e561c | 97 |
| expr_195 | ExprNode | None (ram, 0x7e568c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e561c | 98 |
| expr_197 | ExprNode | (unique, 0x100008b2, 4) (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e5620 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7e5620 | 100 |
| expr_201 | ExprNode | None (ram, 0x7e5674, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x7e5624 | 101 |
| expr_203 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e5624 | 102 |
| expr_205 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xe4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e5624 | 103 |
| expr_207 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xe4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e5624 | 104 |
| expr_209 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e5624 | 105 |
| expr_211 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe4, 4) | — | — |
| stmt_212 | StmtNode | call | 0x7e563c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100008e6, 8), (ram, 0xe2... | — | — |
| stmt_214 | StmtNode | assignment | 0x7e563c | 107 |
| expr_215 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xee, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e563c | 108 |
| expr_217 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xee, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e563c | 109 |
| expr_219 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xee, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e563c | 110 |
| expr_221 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xee, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e563c | 111 |
| expr_223 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e563c | 112 |
| expr_225 | ExprNode | (unique, 0x100008e6, 8) (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e5644 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7e5644 | 114 |
| expr_229 | ExprNode | None (ram, 0x7e565c, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x7e5654 | 115 |
| expr_231 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000272, 8), (ram, 0xe2... | — | — |
| stmt_232 | StmtNode | assignment | 0x7e5654 | 116 |
| expr_233 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xfa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e5654 | 117 |
| expr_235 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xfa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e5654 | 118 |
| expr_237 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xfa, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e5654 | 119 |
| expr_239 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfa, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e5654 | 120 |
| expr_241 | ExprNode | (unique, 0x10000272, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x7e5658 | 121 |
| expr_243 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e5658 | 122 |
| expr_245 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xfc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e5658 | 123 |
| expr_247 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0xfc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e5658 | 124 |
| expr_249 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xfc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e5658 | 125 |
| expr_251 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e565c | 126 |
| expr_253 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e565c | 127 |
| expr_255 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e5664 | 128 |
| expr_257 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e5668 | 129 |
| expr_259 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x7e5674 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e5674 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e5674 | 132 |
| expr_265 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e5674 | 133 |
| expr_267 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e5674 | 134 |
| expr_269 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e5674 | 135 |
| expr_271 | ExprNode | (unique, 0x100002ca, 8) (ram, 0xdeb208, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x7e567c | 136 |
| expr_273 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e567c | 137 |
| expr_275 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e567c | 138 |
| expr_277 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x10d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e567c | 139 |
| expr_279 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x10d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e567c | 140 |
| expr_281 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e5680 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (ram, 0xdeb208, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e5688 | 142 |
| expr_285 | ExprNode | (unique, 0x100008b6, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e568c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (unique, 0x100008b2, 4), (unique, 0x100008b6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e568c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (register, 0x4... | — | — |
| stmt_290 | StmtNode | assignment | 0x7e568c | 145 |
| expr_291 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e568c | 146 |
| expr_293 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e568c | 147 |
| expr_295 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e568c | 148 |
| expr_297 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_298 | StmtNode | load | 0x7e5694 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100008ee, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e5694 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_302 | StmtNode | assignment | 0x7e5694 | 151 |
| expr_303 | ExprNode | (unique, 0x100008ee, 8) (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7e569c | 152 |
| expr_305 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100008f6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e569c | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_308 | StmtNode | assignment | 0x7e569c | 154 |
| expr_309 | ExprNode | (unique, 0x100008f6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e56a4 | 155 |
| expr_311 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e56a4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e56a4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e56a4 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x100002e2, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_318 | StmtNode | store | 0x7e56a8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d2, 8), (unique, 0x10000906, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e56a8 | 160 |
| expr_321 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x122, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e56a8 | 161 |
| expr_323 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x122, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e56a8 | 162 |
| expr_325 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x122, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e56a8 | 163 |
| expr_327 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x122, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e56a8 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e56a8 | 165 |
| expr_331 | ExprNode | (register, 0x404c, 4) (unique, 0x100007ea, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e56a8 | 166 |
| expr_333 | ExprNode | (unique, 0x100007ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e56a8 | 167 |
| expr_335 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x100007ca, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e56a8 | 168 |
| expr_337 | ExprNode | (unique, 0x100007da, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e56a8 | 169 |
| expr_339 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x100007da, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7e56a8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x1000090a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e56a8 | 171 |
| expr_343 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100008fe, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e56a8 | 172 |
| expr_345 | ExprNode | (unique, 0x100008fe, 8) (register, 0x4048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e56a8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000906, 4) (register, 0x4048, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e56a8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000090a, 4) (register, 0x404c, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7e56ac | 175 |
| expr_351 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_352 | StmtNode | load | 0x7e56ac | 176 |
| expr_353 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e56ac | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e56ac | 178 |
| expr_357 | ExprNode | (unique, 0x47f00, 8) (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7e56b0 | 179 |
| expr_359 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e56b0 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_362 | StmtNode | load | 0x7e56b4 | 181 |
| expr_363 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7e56b4 | 182 |
| expr_365 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e56b4 | 183 |
| expr_367 | ExprNode | (unique, 0x47f00, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7e56b8 | 184 |
| expr_369 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e56b8 | 185 |
| expr_371 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_372 | StmtNode | store | 0x7e56bc | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e56bc | 187 |
| expr_375 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x13a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e56bc | 188 |
| expr_377 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x13a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e56bc | 189 |
| expr_379 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x13a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e56bc | 190 |
| expr_381 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x13a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e56bc | 191 |
| expr_383 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e56bc | 192 |
| expr_385 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e56bc | 193 |
| expr_387 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000432, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_388 | StmtNode | assignment | 0x7e56bc | 194 |
| expr_389 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000572, 8), (const, 0x1c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e56bc | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057a, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x7e56c0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x10000916, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e56c0 | 197 |
| expr_395 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x13d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e56c0 | 198 |
| expr_397 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x13d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e56c0 | 199 |
| expr_399 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x13d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e56c0 | 200 |
| expr_401 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x13d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e56c0 | 201 |
| expr_403 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e56c0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e56c0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e56c0 | 204 |
| expr_409 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000442, 8), (unique, 0x1000058a, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x7e56c0 | 205 |
| expr_411 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e56c0 | 206 |
| expr_413 | ExprNode | (register, 0x406c, 4) (unique, 0x10000812, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e56c0 | 207 |
| expr_415 | ExprNode | (unique, 0x100007f2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e56c0 | 208 |
| expr_417 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x100007f2, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e56c0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000802, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e56c0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x10000802, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7e56c0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x1000091a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e56c0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000812, 8) (unique, 0x1000090e, 8), (const, 0x20, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e56c0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000090e, 8) (register, 0x4068, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e56c0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000916, 4) (register, 0x4068, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e56c0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000091a, 4) (register, 0x406c, 4) | — | — |
| stmt_432 | StmtNode | load | 0x7e56c4 | 216 |
| expr_433 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7e56c4 | 217 |
| expr_435 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e56c4 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e56c4 | 219 |
| expr_439 | ExprNode | (unique, 0x47f00, 8) (register, 0x40d8, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e56cc | 220 |
| expr_441 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000010a, 3) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e56d0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000091e, 4) (unique, 0x28400, 4), (const, 0xff000000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e56d0 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000091e, 4) | — | — |
| stmt_446 | StmtNode | store | 0x7e56d4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e56d4 | 224 |
| expr_449 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x16b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e56d4 | 225 |
| expr_451 | ExprNode | (ram, 0xdfb024, 4) (ram, 0xdfb024, 4), (const, 0x16b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e56d4 | 226 |
| expr_453 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x16b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e56d4 | 227 |
| expr_455 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x16b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e56d4 | 228 |
| expr_457 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e56d4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e56d4 | 230 |
| expr_461 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000452, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_462 | StmtNode | assignment | 0x7e56d4 | 231 |
| expr_463 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000059a, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e56d4 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a2, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | load | 0x7e56d8 | 233 |
| expr_467 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000922, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e56d8 | 234 |
| expr_469 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_470 | StmtNode | assignment | 0x7e56d8 | 235 |
| expr_471 | ExprNode | (unique, 0x10000922, 8) (unique, 0xcb00, 8) | — | — |
| stmt_472 | StmtNode | store | 0x7e56dc | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x59b00, 4) | — | — |
| stmt_474 | StmtNode | store | 0x7e56dc | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x48000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e5514 | (unique, 0x31500, 1) = int_notequal((ram, 0xdfb024, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdfb024, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7e5514 | if ((unique, 0x31500, 1)) goto (ram, 0x7e5824, 1) |  | (ram, 0x7e5824, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7e5520 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 3 | 0x7e5520 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x37, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x37, 4) | inferred |
| 4 | 0x7e5520 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x37, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x37, 4) | inferred |
| 5 | 0x7e5520 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x37, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x37, 4) | inferred |
| 6 | 0x7e5520 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x37, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x37, 4) | inferred |
| 7 | 0x7e552c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 8 | 0x7e552c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x3b, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x7e552c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x3b, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x7e552c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x7e552c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x7e5538 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 13 | 0x7e5538 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x3f, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x3f, 4) | inferred |
| 14 | 0x7e5538 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x3f, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x7e5538 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x7e5538 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x7e5544 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 18 | 0x7e5544 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x43, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x43, 4) | inferred |
| 19 | 0x7e5544 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x43, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x43, 4) | inferred |
| 20 | 0x7e5544 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x43, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x43, 4) | inferred |
| 21 | 0x7e5544 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x43, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x43, 4) | inferred |
| 22 | 0x7e555c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7e5564 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7e5568 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdfb024, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdfb024, 4) | inferred |
| 25 | 0x7e5568 | if ((unique, 0x2400, 1)) goto (ram, 0x7e57d4, 1) |  | (ram, 0x7e57d4, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x7e556c | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x7e5580 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7e5584 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x7e5588 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7e558c | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfb028, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xdfb028, 8) | inferred |
| 31 | 0x7e558c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x24, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000011a, 8), (const, 0x24, 8) | inferred |
| 32 | 0x7e558c | (unique, 0x10000552, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7e558c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000552, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7e5590 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x7e5590 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x7e5590 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x7e5590 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x7e5590 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x7e5590 | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 40 | 0x7e5590 | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 41 | 0x7e5590 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 42 | 0x7e5590 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 43 | 0x7e5594 | (unique, 0x5600, 1) = int_sless((const, 0xfc0, 4), (register, 0x4048, 4)) | (unique, 0x5600, 1) | (const, 0xfc0, 4), (register, 0x4048, 4) | inferred |
| 44 | 0x7e559c | (unique, 0x5600, 1) = int_sless((const, 0x7c0, 4), (register, 0x4040, 4)) | (unique, 0x5600, 1) | (const, 0x7c0, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x7e55a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7e55a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e55f0, 1) |  | (ram, 0x7e55f0, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x7e55a8 | if ((unique, 0x10000110, 1)) goto (ram, 0x7e55f0, 1) |  | (ram, 0x7e55f0, 1), (unique, 0x10000110, 1) | inferred |
| 48 | 0x7e55a8 | (unique, 0x10000110, 1) = bool_or((unique, 0x5600, 1), (unique, 0x5600, 1)) | (unique, 0x10000110, 1) | (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 49 | 0x7e55ac | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 50 | 0x7e55ac | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x96, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x96, 4) | inferred |
| 51 | 0x7e55ac | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x96, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x96, 4) | inferred |
| 52 | 0x7e55ac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x96, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x96, 4) | inferred |
| 53 | 0x7e55ac | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x96, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x96, 4) | inferred |
| 54 | 0x7e55c4 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100008c6, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100008c6, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 55 | 0x7e55c4 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xa0, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xa0, 4) | inferred |
| 56 | 0x7e55c4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xa0, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xa0, 4) | inferred |
| 57 | 0x7e55c4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xa0, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xa0, 4) | inferred |
| 58 | 0x7e55c4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xa0, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xa0, 4) | inferred |
| 59 | 0x7e55c4 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 60 | 0x7e55c4 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 4)) | (unique, 0x100008c6, 8) | (unique, 0x10000122, 8), (const, 0x0, 4) | inferred |
| 61 | 0x7e55c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7e55c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7e55e0, 1) |  | (ram, 0x7e55e0, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x7e55d8 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000026a, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000026a, 8), (ram,... | inferred |
| 64 | 0x7e55d8 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xab, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xab, 4) | inferred |
| 65 | 0x7e55d8 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xab, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xab, 4) | inferred |
| 66 | 0x7e55d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xab, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xab, 4) | inferred |
| 67 | 0x7e55d8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xab, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xab, 4) | inferred |
| 68 | 0x7e55d8 | (unique, 0x1000026a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000026a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 69 | 0x7e55dc | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 70 | 0x7e55dc | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xad, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xad, 4) | inferred |
| 71 | 0x7e55dc | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xad, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xad, 4) | inferred |
| 72 | 0x7e55dc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xad, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xad, 4) | inferred |
| 73 | 0x7e55dc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xad, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xad, 4) | inferred |
| 74 | 0x7e55e0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x7e55e0 | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 76 | 0x7e55e0 | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 77 | 0x7e55e4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x7e55e8 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x7e55ec | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7e55f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008ce, 8) | exact |
| 81 | 0x7e55f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 82 | 0x7e55f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 83 | 0x7e55f0 | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 84 | 0x7e55f0 | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 85 | 0x7e55f0 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 86 | 0x7e55f0 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 87 | 0x7e55f0 | (unique, 0xbc00, 8) = ptradd((register, 0x40d8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 88 | 0x7e55f0 | (unique, 0x100008ce, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100008ce, 8) | (unique, 0xbc00, 8) | inferred |
| 89 | 0x7e55f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 90 | 0x7e55f8 | if ((register, 0x108, 1)) goto (ram, 0x7e577c, 1) |  | (ram, 0x7e577c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7e55f8 | (unique, 0x100008be, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x100008be, 4) | (ram, 0xe206fc, 4) | inferred |
| 92 | 0x7e5600 | (unique, 0x100008de, 8) = (unique, 0x100008d6, 8) + (const, 0x29, 8) | (unique, 0x100008de, 8) | (unique, 0x100008d6, 8), (const, 0x29, 8) | exact |
| 93 | 0x7e5600 | (unique, 0x100008d6, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100008d6, 8) | (register, 0x40d8, 8) | inferred |
| 94 | 0x7e5600 | (unique, 0xbc00, 8) = cast((unique, 0x100008de, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008de, 8) | inferred |
| 95 | 0x7e5610 | (unique, 0x1000010a, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 3) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x7e5618 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (ram, 0xdeb208, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 8), (ram, 0xdeb208, 8) | inferred |
| 97 | 0x7e561c | if ((register, 0x108, 1)) goto (ram, 0x7e568c, 1) |  | (ram, 0x7e568c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7e561c | (unique, 0x100008b2, 4) = copy((register, 0x4040, 4)) | (unique, 0x100008b2, 4) | (register, 0x4040, 4) | inferred |
| 99 | 0x7e5620 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 100 | 0x7e5620 | if ((unique, 0x31500, 1)) goto (ram, 0x7e5674, 1) |  | (ram, 0x7e5674, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x7e5624 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 102 | 0x7e5624 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xe4, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xe4, 4) | inferred |
| 103 | 0x7e5624 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xe4, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xe4, 4) | inferred |
| 104 | 0x7e5624 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe4, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe4, 4) | inferred |
| 105 | 0x7e5624 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe4, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe4, 4) | inferred |
| 106 | 0x7e563c | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100008e6, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100008e6, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 107 | 0x7e563c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xee, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xee, 4) | inferred |
| 108 | 0x7e563c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xee, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xee, 4) | inferred |
| 109 | 0x7e563c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xee, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xee, 4) | inferred |
| 110 | 0x7e563c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xee, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xee, 4) | inferred |
| 111 | 0x7e563c | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 112 | 0x7e563c | (unique, 0x100008e6, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 4)) | (unique, 0x100008e6, 8) | (unique, 0x1000012a, 8), (const, 0x0, 4) | inferred |
| 113 | 0x7e5644 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7e5644 | if ((unique, 0x31600, 1)) goto (ram, 0x7e565c, 1) |  | (ram, 0x7e565c, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x7e5654 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000272, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000272, 8), (ram,... | inferred |
| 116 | 0x7e5654 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xfa, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xfa, 4) | inferred |
| 117 | 0x7e5654 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xfa, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xfa, 4) | inferred |
| 118 | 0x7e5654 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xfa, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xfa, 4) | inferred |
| 119 | 0x7e5654 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfa, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfa, 4) | inferred |
| 120 | 0x7e5654 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 121 | 0x7e5658 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 122 | 0x7e5658 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xfc, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xfc, 4) | inferred |
| 123 | 0x7e5658 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0xfc, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0xfc, 4) | inferred |
| 124 | 0x7e5658 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xfc, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xfc, 4) | inferred |
| 125 | 0x7e5658 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfc, 4) | inferred |
| 126 | 0x7e565c | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 127 | 0x7e565c | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 128 | 0x7e5664 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x7e5668 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x7e5674 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 131 | 0x7e5674 | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 132 | 0x7e5674 | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 133 | 0x7e5674 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 134 | 0x7e5674 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 135 | 0x7e5674 | (unique, 0x100002ca, 8) = ptrsub((ram, 0xdeb208, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (ram, 0xdeb208, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7e567c | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 137 | 0x7e567c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x10d, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x10d, 4) | inferred |
| 138 | 0x7e567c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x10d, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x10d, 4) | inferred |
| 139 | 0x7e567c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x10d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x10d, 4) | inferred |
| 140 | 0x7e567c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10d, 4) | inferred |
| 141 | 0x7e5680 | (register, 0x4040, 8) = copy((ram, 0xdeb208, 8)) | (register, 0x4040, 8) | (ram, 0xdeb208, 8) | inferred |
| 142 | 0x7e5688 | (unique, 0x100008b6, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x100008b6, 4) | (ram, 0xe206fc, 4) | inferred |
| 143 | 0x7e568c | (register, 0x4040, 4) = phi((unique, 0x100008b2, 4), (unique, 0x100008b6, 4)) | (register, 0x4040, 4) | (unique, 0x100008b2, 4), (unique, 0x100008b6, 4) | inferred |
| 144 | 0x7e568c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | inferred |
| 145 | 0x7e568c | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 146 | 0x7e568c | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 147 | 0x7e568c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 148 | 0x7e568c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 149 | 0x7e5694 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008ee, 8) | exact |
| 150 | 0x7e5694 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7e5694 | (unique, 0x100008ee, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008ee, 8) | (unique, 0xcb00, 8) | inferred |
| 152 | 0x7e569c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100008f6, 8) | exact |
| 153 | 0x7e569c | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 154 | 0x7e569c | (unique, 0x100008f6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008f6, 8) | (unique, 0xcb00, 8) | inferred |
| 155 | 0x7e56a4 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 156 | 0x7e56a4 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 157 | 0x7e56a4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7e56a4 | (register, 0x4040, 8) = ptradd((unique, 0x100002e2, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x100002e2, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 159 | 0x7e56a8 | *((unique, 0x100007d2, 8)) = (unique, 0x10000906, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d2, 8), (unique, 0x10000906, 4) | exact |
| 160 | 0x7e56a8 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x122, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x122, 4) | inferred |
| 161 | 0x7e56a8 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x122, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x122, 4) | inferred |
| 162 | 0x7e56a8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x122, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x122, 4) | inferred |
| 163 | 0x7e56a8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x122, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x122, 4) | inferred |
| 164 | 0x7e56a8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 165 | 0x7e56a8 | (register, 0x404c, 4) = subpiece((unique, 0x100007ea, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x100007ea, 8), (const, 0x0, 4) | inferred |
| 166 | 0x7e56a8 | (unique, 0x100007ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7e56a8 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7e56a8 | (unique, 0x100007da, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7e56a8 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x4, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007da, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7e56a8 | *((unique, 0x100007e2, 8)) = (unique, 0x1000090a, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e2, 8), (unique, 0x1000090a, 4) | exact |
| 171 | 0x7e56a8 | (unique, 0x100007ea, 8) = int_right((unique, 0x100008fe, 8), (const, 0x20, 4)) | (unique, 0x100007ea, 8) | (unique, 0x100008fe, 8), (const, 0x20, 4) | inferred |
| 172 | 0x7e56a8 | (unique, 0x100008fe, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008fe, 8) | (register, 0x4048, 8) | inferred |
| 173 | 0x7e56a8 | (unique, 0x10000906, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000906, 4) | (register, 0x4048, 4) | inferred |
| 174 | 0x7e56a8 | (unique, 0x1000090a, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000090a, 4) | (register, 0x404c, 4) | inferred |
| 175 | 0x7e56ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 176 | 0x7e56ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 177 | 0x7e56ac | (unique, 0xef00, 8) = ptradd((register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7e56ac | (unique, 0x47f00, 8) = ptradd((register, 0x40d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7e56b0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 180 | 0x7e56b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7e56b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 182 | 0x7e56b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 183 | 0x7e56b4 | (unique, 0x47f00, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 184 | 0x7e56b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 185 | 0x7e56b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7e56bc | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 187 | 0x7e56bc | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x13a, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x13a, 4) | inferred |
| 188 | 0x7e56bc | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x13a, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x13a, 4) | inferred |
| 189 | 0x7e56bc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x13a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x13a, 4) | inferred |
| 190 | 0x7e56bc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x13a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x13a, 4) | inferred |
| 191 | 0x7e56bc | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 192 | 0x7e56bc | (unique, 0x10000432, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7e56bc | (unique, 0x10000572, 8) = ptradd((unique, 0x10000432, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000432, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 194 | 0x7e56bc | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x1c, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x7e56bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057a, 8), (const, 0x4, 8) | inferred |
| 196 | 0x7e56c0 | *((unique, 0x100007fa, 8)) = (unique, 0x10000916, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x10000916, 4) | exact |
| 197 | 0x7e56c0 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x13d, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x13d, 4) | inferred |
| 198 | 0x7e56c0 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x13d, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x13d, 4) | inferred |
| 199 | 0x7e56c0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x13d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x13d, 4) | inferred |
| 200 | 0x7e56c0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x13d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x13d, 4) | inferred |
| 201 | 0x7e56c0 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 202 | 0x7e56c0 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7e56c0 | (unique, 0x1000058a, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x1000058a, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 204 | 0x7e56c0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000442, 8), (unique, 0x1000058a, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000442, 8), (unique, 0x1000058a, 8), (const, 0x24, 8) | inferred |
| 205 | 0x7e56c0 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 206 | 0x7e56c0 | (register, 0x406c, 4) = subpiece((unique, 0x10000812, 8), (const, 0x0, 4)) | (register, 0x406c, 4) | (unique, 0x10000812, 8), (const, 0x0, 4) | inferred |
| 207 | 0x7e56c0 | (unique, 0x100007f2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7e56c0 | (unique, 0x100007fa, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x100007f2, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7e56c0 | (unique, 0x10000802, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7e56c0 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x4, 8)) | (unique, 0x1000080a, 8) | (unique, 0x10000802, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7e56c0 | *((unique, 0x1000080a, 8)) = (unique, 0x1000091a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x1000091a, 4) | exact |
| 212 | 0x7e56c0 | (unique, 0x10000812, 8) = int_right((unique, 0x1000090e, 8), (const, 0x20, 4)) | (unique, 0x10000812, 8) | (unique, 0x1000090e, 8), (const, 0x20, 4) | inferred |
| 213 | 0x7e56c0 | (unique, 0x1000090e, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000090e, 8) | (register, 0x4068, 8) | inferred |
| 214 | 0x7e56c0 | (unique, 0x10000916, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000916, 4) | (register, 0x4068, 4) | inferred |
| 215 | 0x7e56c0 | (unique, 0x1000091a, 4) = cast((register, 0x406c, 4)) | (unique, 0x1000091a, 4) | (register, 0x406c, 4) | inferred |
| 216 | 0x7e56c4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 217 | 0x7e56c4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 218 | 0x7e56c4 | (unique, 0xef00, 8) = ptradd((register, 0x40d8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 219 | 0x7e56c4 | (unique, 0x47f00, 8) = ptradd((register, 0x40d8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40d8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7e56cc | (unique, 0x28400, 4) = int_zext((unique, 0x1000010a, 3)) | (unique, 0x28400, 4) | (unique, 0x1000010a, 3) | inferred |
| 221 | 0x7e56d0 | (unique, 0x1000091e, 4) = int_or((unique, 0x28400, 4), (const, 0xff000000, 4)) | (unique, 0x1000091e, 4) | (unique, 0x28400, 4), (const, 0xff000000, 4) | inferred |
| 222 | 0x7e56d0 | (unique, 0x59b00, 4) = cast((unique, 0x1000091e, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000091e, 4) | inferred |
| 223 | 0x7e56d4 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 224 | 0x7e56d4 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x16b, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x16b, 4) | inferred |
| 225 | 0x7e56d4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x16b, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x16b, 4) | inferred |
| 226 | 0x7e56d4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x16b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x16b, 4) | inferred |
| 227 | 0x7e56d4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x16b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x16b, 4) | inferred |
| 228 | 0x7e56d4 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 229 | 0x7e56d4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7e56d4 | (unique, 0x1000059a, 8) = ptradd((unique, 0x10000452, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000452, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 231 | 0x7e56d4 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7e56d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 233 | 0x7e56d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 234 | 0x7e56d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 235 | 0x7e56d8 | (unique, 0x10000922, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000922, 8) | (unique, 0xcb00, 8) | inferred |
| 236 | 0x7e56dc | *((unique, 0x100007aa, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x59b00, 4) | exact |
| 237 | 0x7e56dc | *((unique, 0x1000073a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x48000, 4) | exact |
| 238 | 0x7e56dc | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x171, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x171, 4) | inferred |
| 239 | 0x7e56dc | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x173, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x173, 4) | inferred |
| 240 | 0x7e56dc | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x171, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x171, 4) | inferred |
| 241 | 0x7e56dc | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x173, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x173, 4) | inferred |
| 242 | 0x7e56dc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x171, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x171, 4) | inferred |
| 243 | 0x7e56dc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x173, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x173, 4) | inferred |
| 244 | 0x7e56dc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x171, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x171, 4) | inferred |
| 245 | 0x7e56dc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x173, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x173, 4) | inferred |
| 246 | 0x7e56dc | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 247 | 0x7e56dc | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 248 | 0x7e56dc | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7e56dc | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7e56dc | (unique, 0x100005b2, 8) = ptradd((unique, 0x10000462, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000462, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 251 | 0x7e56dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100005b2, 8), (const, 0x18, 8) | inferred |
| 252 | 0x7e56dc | (unique, 0x100005c2, 8) = ptradd((unique, 0x10000472, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000472, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 253 | 0x7e56dc | (unique, 0x73e00, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005c2, 8), (const, 0x1c, 8) | inferred |
| 254 | 0x7e56dc | (unique, 0x10000732, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7e56dc | (unique, 0x1000073a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7e56dc | (unique, 0x100007aa, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7e56e0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 258 | 0x7e56e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 259 | 0x7e56e4 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 260 | 0x7e56e4 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x178, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x178, 4) | inferred |
| 261 | 0x7e56e4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x178, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x178, 4) | inferred |
| 262 | 0x7e56e4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x178, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x178, 4) | inferred |
| 263 | 0x7e56e4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x178, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x178, 4) | inferred |
| 264 | 0x7e56e4 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 265 | 0x7e56e4 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7e56e4 | (unique, 0x100005d2, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100005d2, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 267 | 0x7e56e4 | (unique, 0x100005da, 8) = ptradd((unique, 0x10000482, 8), (unique, 0x100005d2, 8), (const, 0x24, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000482, 8), (unique, 0x100005d2, 8), (const, 0x24, 8) | inferred |
| 268 | 0x7e56e4 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7e56e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e2, 8), (const, 0x8, 8) | inferred |
| 270 | 0x7e56ec | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 271 | 0x7e56ec | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x17d, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x17d, 4) | inferred |
| 272 | 0x7e56ec | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x17d, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x17d, 4) | inferred |
| 273 | 0x7e56ec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x17d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x17d, 4) | inferred |
| 274 | 0x7e56ec | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 275 | 0x7e56ec | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7e56ec | (unique, 0x100005f2, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100005f2, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 277 | 0x7e56ec | (unique, 0x100005fa, 8) = ptradd((unique, 0x10000492, 8), (unique, 0x100005f2, 8), (const, 0x24, 8)) | (unique, 0x100005fa, 8) | (unique, 0x10000492, 8), (unique, 0x100005f2, 8), (const, 0x24, 8) | inferred |
| 278 | 0x7e56ec | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x1c, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x1c, 8) | inferred |
| 279 | 0x7e56ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000602, 8), (const, 0x4, 8) | inferred |
| 280 | 0x7e56f0 | (register, 0x4048, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4048, 8) | (ram, 0xe206f8, 4) | inferred |
| 281 | 0x7e56f4 | *((unique, 0x10000822, 8)) = (unique, 0x10000932, 4) |  | (const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x10000932, 4) | exact |
| 282 | 0x7e56f4 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x182, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x182, 4) | inferred |
| 283 | 0x7e56f4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x182, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x182, 4) | inferred |
| 284 | 0x7e56f4 | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 285 | 0x7e56f4 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7e56f4 | (unique, 0x10000612, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x10000612, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 287 | 0x7e56f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100004a2, 8), (unique, 0x10000612, 8), (const, 0x24, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a2, 8), (unique, 0x10000612, 8), (const, 0x24, 8) | inferred |
| 288 | 0x7e56f4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 289 | 0x7e56f4 | (register, 0x4054, 4) = subpiece((unique, 0x1000083a, 8), (const, 0x0, 4)) | (register, 0x4054, 4) | (unique, 0x1000083a, 8), (const, 0x0, 4) | inferred |
| 290 | 0x7e56f4 | (unique, 0x1000081a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7e56f4 | (unique, 0x10000822, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0x1000081a, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7e56f4 | (unique, 0x1000082a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7e56f4 | (unique, 0x10000832, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x4, 8)) | (unique, 0x10000832, 8) | (unique, 0x1000082a, 8), (const, 0x4, 8) | inferred |
| 294 | 0x7e56f4 | *((unique, 0x10000832, 8)) = (unique, 0x10000936, 4) |  | (const, 0x1b1, 4), (unique, 0x10000832, 8), (unique, 0x10000936, 4) | exact |
| 295 | 0x7e56f4 | (unique, 0x1000083a, 8) = int_right((unique, 0x1000092a, 8), (const, 0x20, 4)) | (unique, 0x1000083a, 8) | (unique, 0x1000092a, 8), (const, 0x20, 4) | inferred |
| 296 | 0x7e56f4 | (unique, 0x1000092a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000092a, 8) | (register, 0x4050, 8) | inferred |
| 297 | 0x7e56f4 | (unique, 0x10000932, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000932, 4) | (register, 0x4050, 4) | inferred |
| 298 | 0x7e56f4 | (unique, 0x10000936, 4) = cast((register, 0x4054, 4)) | (unique, 0x10000936, 4) | (register, 0x4054, 4) | inferred |
| 299 | 0x7e56f8 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 300 | 0x7e56f8 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x184, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x184, 4) | inferred |
| 301 | 0x7e56f8 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x184, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x184, 4) | inferred |
| 302 | 0x7e56f8 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 303 | 0x7e56f8 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7e56f8 | (unique, 0x10000622, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x10000622, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 305 | 0x7e56f8 | (unique, 0x1000062a, 8) = ptradd((unique, 0x100004b2, 8), (unique, 0x10000622, 8), (const, 0x24, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100004b2, 8), (unique, 0x10000622, 8), (const, 0x24, 8) | inferred |
| 306 | 0x7e56f8 | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7e56f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000632, 8), (const, 0x8, 8) | inferred |
| 308 | 0x7e56fc | (unique, 0x74c00, 2) = (unique, 0x100000ff, 2) + (const, 0x1, 2) | (unique, 0x74c00, 2) | (unique, 0x100000ff, 2), (const, 0x1, 2) | exact |
| 309 | 0x7e5700 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1, 4) | exact |
| 310 | 0x7e5704 | *((unique, 0x100007b2, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x59b00, 4) | exact |
| 311 | 0x7e5704 | *((unique, 0x1000076a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076a, 8), (unique, 0x48000, 4) | exact |
| 312 | 0x7e5704 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x196, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x196, 4) | inferred |
| 313 | 0x7e5704 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x198, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x198, 4) | inferred |
| 314 | 0x7e5704 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x196, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x196, 4) | inferred |
| 315 | 0x7e5704 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x198, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x198, 4) | inferred |
| 316 | 0x7e5704 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 317 | 0x7e5704 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 318 | 0x7e5704 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7e5704 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7e5704 | (unique, 0x10000642, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x10000642, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 321 | 0x7e5704 | (unique, 0x1000064a, 8) = ptradd((unique, 0x100004c2, 8), (unique, 0x10000642, 8), (const, 0x24, 8)) | (unique, 0x1000064a, 8) | (unique, 0x100004c2, 8), (unique, 0x10000642, 8), (const, 0x24, 8) | inferred |
| 322 | 0x7e5704 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000064a, 8), (const, 0x18, 8) | inferred |
| 323 | 0x7e5704 | (unique, 0x1000065a, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x1000065a, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 324 | 0x7e5704 | (unique, 0x10000662, 8) = ptradd((unique, 0x100004d2, 8), (unique, 0x1000065a, 8), (const, 0x24, 8)) | (unique, 0x10000662, 8) | (unique, 0x100004d2, 8), (unique, 0x1000065a, 8), (const, 0x24, 8) | inferred |
| 325 | 0x7e5704 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000662, 8), (const, 0x1c, 8) | inferred |
| 326 | 0x7e5704 | (unique, 0x10000762, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7e5704 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7e5704 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7e5708 | *((unique, 0x100007ba, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x59b00, 4) | exact |
| 330 | 0x7e5708 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x19a, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x19a, 4) | inferred |
| 331 | 0x7e5708 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x19a, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x19a, 4) | inferred |
| 332 | 0x7e5708 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 333 | 0x7e5708 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7e5708 | (unique, 0x10000672, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x10000672, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 335 | 0x7e5708 | (unique, 0x1000067a, 8) = ptradd((unique, 0x100004e2, 8), (unique, 0x10000672, 8), (const, 0x24, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100004e2, 8), (unique, 0x10000672, 8), (const, 0x24, 8) | inferred |
| 336 | 0x7e5708 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067a, 8), (const, 0x18, 8) | inferred |
| 337 | 0x7e5708 | (unique, 0x10000772, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7e5708 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7e570c | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x2, 4) | exact |
| 340 | 0x7e5710 | *((unique, 0xe300, 8)) = (unique, 0x100000ff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000ff, 2) | exact |
| 341 | 0x7e5710 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1a7, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1a7, 4) | inferred |
| 342 | 0x7e5710 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1a7, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1a7, 4) | inferred |
| 343 | 0x7e5710 | (unique, 0x1000027a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000027a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 344 | 0x7e5710 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027a, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 345 | 0x7e5714 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 346 | 0x7e5714 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 347 | 0x7e5714 | (unique, 0x100000ff, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x100000ff, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 348 | 0x7e5714 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1ad, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1ad, 4) | inferred |
| 349 | 0x7e5714 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1ad, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1ad, 4) | inferred |
| 350 | 0x7e5714 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 351 | 0x7e5714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000282, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000282, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 352 | 0x7e5718 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x2, 4) | exact |
| 353 | 0x7e571c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 354 | 0x7e571c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 355 | 0x7e571c | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 356 | 0x7e571c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1ba, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1ba, 4) | inferred |
| 357 | 0x7e571c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1ba, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1ba, 4) | inferred |
| 358 | 0x7e571c | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 359 | 0x7e571c | (unique, 0xe300, 8) = ptradd((unique, 0x1000028a, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028a, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 360 | 0x7e5720 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x3, 4) | exact |
| 361 | 0x7e5724 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 362 | 0x7e5724 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 363 | 0x7e5724 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1c7, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1c7, 4) | inferred |
| 364 | 0x7e5724 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1c7, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1c7, 4) | inferred |
| 365 | 0x7e5724 | (unique, 0x10000292, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000292, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 366 | 0x7e5724 | (unique, 0xe300, 8) = ptradd((unique, 0x10000292, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000292, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 367 | 0x7e5728 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x4, 4) | exact |
| 368 | 0x7e572c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 369 | 0x7e572c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 370 | 0x7e572c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1d4, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1d4, 4) | inferred |
| 371 | 0x7e572c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1d4, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1d4, 4) | inferred |
| 372 | 0x7e572c | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 373 | 0x7e572c | (unique, 0xe300, 8) = ptradd((unique, 0x1000029a, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029a, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 374 | 0x7e5730 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 375 | 0x7e5730 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 376 | 0x7e5730 | (unique, 0xef00, 8) = ptradd((register, 0x40d8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40d8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 377 | 0x7e5730 | (unique, 0x47f00, 8) = ptradd((register, 0x40d8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40d8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 378 | 0x7e5738 | (unique, 0x10000842, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000842, 8) | (unique, 0x22f00, 4) | inferred |
| 379 | 0x7e5738 | (unique, 0x1000084a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000084a, 8) | (unique, 0x22f00, 4) | inferred |
| 380 | 0x7e573c | (unique, 0x1000093a, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000093a, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 381 | 0x7e573c | (unique, 0x1000087a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7e573c | (unique, 0x10000882, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000882, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7e573c | (unique, 0x1000088a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000088a, 4) | (const, 0x1b1, 4), (unique, 0x1000087a, 8) | exact |
| 384 | 0x7e573c | (unique, 0x1000088e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000088e, 4) | (const, 0x1b1, 4), (unique, 0x10000882, 8) | exact |
| 385 | 0x7e573c | (unique, 0xcb00, 8) = cast((unique, 0x1000093a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000093a, 8) | inferred |
| 386 | 0x7e5740 | *((unique, 0x1000077a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x48000, 4) | exact |
| 387 | 0x7e5740 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 388 | 0x7e5740 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1e6, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1e6, 4) | inferred |
| 389 | 0x7e5740 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1e8, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1e8, 4) | inferred |
| 390 | 0x7e5740 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1e6, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1e6, 4) | inferred |
| 391 | 0x7e5740 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1e8, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1e8, 4) | inferred |
| 392 | 0x7e5740 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 393 | 0x7e5740 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 394 | 0x7e5740 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7e5740 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7e5740 | (unique, 0x1000068a, 8) = ptradd((unique, 0x100004f2, 8), (unique, 0x10000842, 8), (const, 0x24, 8)) | (unique, 0x1000068a, 8) | (unique, 0x100004f2, 8), (unique, 0x10000842, 8), (const, 0x24, 8) | inferred |
| 397 | 0x7e5740 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000068a, 8), (const, 0x1c, 8) | inferred |
| 398 | 0x7e5740 | (unique, 0x1000069a, 8) = ptradd((unique, 0x10000502, 8), (unique, 0x1000084a, 8), (const, 0x24, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000502, 8), (unique, 0x1000084a, 8), (const, 0x24, 8) | inferred |
| 399 | 0x7e5740 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x1c, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x1c, 8) | inferred |
| 400 | 0x7e5740 | (unique, 0x1000077a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7e5740 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100006a2, 8), (const, 0x4, 8) | inferred |
| 402 | 0x7e5744 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 403 | 0x7e5748 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x5, 4) | exact |
| 404 | 0x7e574c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 405 | 0x7e574c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 406 | 0x7e574c | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 407 | 0x7e574c | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1fc, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1fc, 4) | inferred |
| 408 | 0x7e574c | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x1fc, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x1fc, 4) | inferred |
| 409 | 0x7e574c | (unique, 0x100002a2, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100002a2, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 410 | 0x7e574c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a2, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a2, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 411 | 0x7e5754 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 412 | 0x7e5754 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7e5754 | (register, 0x4050, 8) = ptradd((unique, 0x100003f2, 8), (unique, 0x10000852, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100003f2, 8), (unique, 0x10000852, 8), (const, 0x24, 8) | inferred |
| 414 | 0x7e5754 | (unique, 0x10000852, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000852, 8) | (unique, 0x22f00, 4) | inferred |
| 415 | 0x7e5754 | (unique, 0x1000085a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000085a, 8) | (unique, 0x22f00, 4) | inferred |
| 416 | 0x7e5754 | (unique, 0x10000862, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000862, 8) | (unique, 0x22f00, 4) | inferred |
| 417 | 0x7e5754 | (unique, 0x1000086a, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000086a, 8) | (unique, 0x22f00, 4) | inferred |
| 418 | 0x7e5754 | (unique, 0x10000872, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000872, 8) | (unique, 0x22f00, 4) | inferred |
| 419 | 0x7e5758 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 420 | 0x7e5758 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x202, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x202, 4) | inferred |
| 421 | 0x7e5758 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x202, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x202, 4) | inferred |
| 422 | 0x7e5758 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 423 | 0x7e5758 | (unique, 0x10000512, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7e5758 | (unique, 0x100006ba, 8) = ptradd((unique, 0x10000512, 8), (unique, 0x1000085a, 8), (const, 0x24, 8)) | (unique, 0x100006ba, 8) | (unique, 0x10000512, 8), (unique, 0x1000085a, 8), (const, 0x24, 8) | inferred |
| 425 | 0x7e5758 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7e5758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 427 | 0x7e575c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x7e575c | (unique, 0xc000, 8) = ptradd((register, 0x40d8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 429 | 0x7e5760 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x6, 4) | exact |
| 430 | 0x7e5764 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x4, 4) | exact |
| 431 | 0x7e5768 | *((unique, 0x1000089a, 8)) = (unique, 0x1000088a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089a, 8), (unique, 0x1000088a, 4) | exact |
| 432 | 0x7e5768 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x215, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x215, 4) | inferred |
| 433 | 0x7e5768 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x215, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x215, 4) | inferred |
| 434 | 0x7e5768 | (unique, 0x10000892, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7e5768 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x0, 8)) | (unique, 0x1000089a, 8) | (unique, 0x10000892, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7e5768 | (unique, 0x100008a2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7e5768 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x4, 8)) | (unique, 0x100008aa, 8) | (unique, 0x100008a2, 8), (const, 0x4, 8) | inferred |
| 438 | 0x7e5768 | *((unique, 0x100008aa, 8)) = (unique, 0x1000088e, 4) |  | (const, 0x1b1, 4), (unique, 0x100008aa, 8), (unique, 0x1000088e, 4) | exact |
| 439 | 0x7e5770 | *((unique, 0x100007c2, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x59b00, 4) | exact |
| 440 | 0x7e5770 | *((unique, 0x1000079a, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x48000, 4) | exact |
| 441 | 0x7e5770 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x21b, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x21b, 4) | inferred |
| 442 | 0x7e5770 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x21d, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x21d, 4) | inferred |
| 443 | 0x7e5770 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x21b, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x21b, 4) | inferred |
| 444 | 0x7e5770 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x21d, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x21d, 4) | inferred |
| 445 | 0x7e5770 | (ram, 0xe206f8, 4) = indirect((unique, 0x100008ba, 4), (const, 0x21b, 4)) | (ram, 0xe206f8, 4) | (unique, 0x100008ba, 4), (const, 0x21b, 4) | inferred |
| 446 | 0x7e5770 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x21d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x21d, 4) | inferred |
| 447 | 0x7e5770 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 448 | 0x7e5770 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 449 | 0x7e5770 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7e5770 | (unique, 0x10000532, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7e5770 | (unique, 0x100006da, 8) = ptradd((unique, 0x10000522, 8), (unique, 0x10000862, 8), (const, 0x24, 8)) | (unique, 0x100006da, 8) | (unique, 0x10000522, 8), (unique, 0x10000862, 8), (const, 0x24, 8) | inferred |
| 452 | 0x7e5770 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100006da, 8), (const, 0x18, 8) | inferred |
| 453 | 0x7e5770 | (unique, 0x100006ea, 8) = ptradd((unique, 0x10000532, 8), (unique, 0x1000086a, 8), (const, 0x24, 8)) | (unique, 0x100006ea, 8) | (unique, 0x10000532, 8), (unique, 0x1000086a, 8), (const, 0x24, 8) | inferred |
| 454 | 0x7e5770 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100006ea, 8), (const, 0x1c, 8) | inferred |
| 455 | 0x7e5770 | (unique, 0x10000792, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7e5770 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7e5770 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7e5770 | (unique, 0x100008ba, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100008ba, 4) | (unique, 0x22f00, 4) | inferred |
| 459 | 0x7e5774 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 460 | 0x7e5774 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x21f, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x21f, 4) | inferred |
| 461 | 0x7e5774 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x21f, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x21f, 4) | inferred |
| 462 | 0x7e5774 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x21f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x21f, 4) | inferred |
| 463 | 0x7e5774 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 464 | 0x7e5774 | (unique, 0x10000542, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7e5774 | (unique, 0x100006fa, 8) = ptradd((unique, 0x10000542, 8), (unique, 0x10000872, 8), (const, 0x24, 8)) | (unique, 0x100006fa, 8) | (unique, 0x10000542, 8), (unique, 0x10000872, 8), (const, 0x24, 8) | inferred |
| 466 | 0x7e5774 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x1c, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x1c, 8) | inferred |
| 467 | 0x7e5774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000702, 8), (const, 0x4, 8) | inferred |
| 468 | 0x7e5778 | (unique, 0x100008c2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100008c2, 4) | (unique, 0x22f00, 4) | inferred |
| 469 | 0x7e577c | (register, 0x4050, 8) = int_sext((ram, 0xdfb024, 4)) | (register, 0x4050, 8) | (ram, 0xdfb024, 4) | inferred |
| 470 | 0x7e577c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 471 | 0x7e577c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 472 | 0x7e577c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 473 | 0x7e577c | (ram, 0xdeb208, 8) = phi((ram, 0xdeb208, 8), (ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (ram, 0xdeb208, 8) | inferred |
| 474 | 0x7e577c | (ram, 0xdfb024, 4) = phi((ram, 0xdfb024, 4), (ram, 0xdfb024, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (ram, 0xdfb024, 4) | inferred |
| 475 | 0x7e577c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 476 | 0x7e577c | (ram, 0xe206fc, 4) = phi((unique, 0x100008be, 4), (unique, 0x100008c2, 4)) | (ram, 0xe206fc, 4) | (unique, 0x100008be, 4), (unique, 0x100008c2, 4) | inferred |
| 477 | 0x7e5780 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 478 | 0x7e5784 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 479 | 0x7e578c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 480 | 0x7e578c | if ((unique, 0x2400, 1)) goto (ram, 0x7e5590, 1) |  | (ram, 0x7e5590, 1), (unique, 0x2400, 1) | inferred |
| 481 | 0x7e5790 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 482 | 0x7e5790 | if ((unique, 0x31500, 1)) goto (ram, 0x7e57d4, 1) |  | (ram, 0x7e57d4, 1), (unique, 0x31500, 1) | inferred |
| 483 | 0x7e5794 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 484 | 0x7e5794 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x241, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x241, 4) | inferred |
| 485 | 0x7e5794 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x241, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x241, 4) | inferred |
| 486 | 0x7e5794 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x241, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x241, 4) | inferred |
| 487 | 0x7e5794 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x241, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x241, 4) | inferred |
| 488 | 0x7e57ac | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000942, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000942, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 489 | 0x7e57ac | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x24b, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x24b, 4) | inferred |
| 490 | 0x7e57ac | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x24b, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x24b, 4) | inferred |
| 491 | 0x7e57ac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x24b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x24b, 4) | inferred |
| 492 | 0x7e57ac | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x24b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x24b, 4) | inferred |
| 493 | 0x7e57ac | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 494 | 0x7e57ac | (unique, 0x10000942, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 4)) | (unique, 0x10000942, 8) | (unique, 0x10000142, 8), (const, 0x0, 4) | inferred |
| 495 | 0x7e57b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x7e57b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e57cc, 1) |  | (ram, 0x7e57cc, 1), (unique, 0x31600, 1) | inferred |
| 497 | 0x7e57c4 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x100002aa, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100002aa, 8), (ram,... | inferred |
| 498 | 0x7e57c4 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x258, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x258, 4) | inferred |
| 499 | 0x7e57c4 | (ram, 0xdfb024, 4) = indirect((ram, 0xdfb024, 4), (const, 0x258, 4)) | (ram, 0xdfb024, 4) | (ram, 0xdfb024, 4), (const, 0x258, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7e54e8\n0x7e5514"]
    BB1["Block 1\n0x7e5824\n0x7e5840"]
    BB2["Block 2\n0x7e5518\n0x7e5568"]
    BB3["Block 3\n0x7e556c\n0x7e558c"]
    BB4["Block 4\n0x7e5590\n0x7e55a0"]
    BB5["Block 5\n0x7e55a4\n0x7e55a8"]
    BB6["Block 6\n0x7e55ac\n0x7e55c8"]
    BB7["Block 7\n0x7e55cc\n0x7e55dc"]
    BB8["Block 8\n0x7e55e0\n0x7e55ec"]
    BB9["Block 9\n0x7e55f0\n0x7e55f8"]
    BB10["Block 10\n0x7e55fc\n0x7e561c"]
    BB11["Block 11\n0x7e5620\n0x7e5620"]
    BB12["Block 12\n0x7e5624\n0x7e5644"]
    BB13["Block 13\n0x7e5648\n0x7e5658"]
    BB14["Block 14\n0x7e565c\n0x7e5670"]
    BB15["Block 15\n0x7e5674\n0x7e5688"]
    BB16["Block 16\n0x7e568c\n0x7e5778"]
    BB17["Block 17\n0x7e577c\n0x7e578c"]
    BB18["Block 18\n0x7e5790\n0x7e5790"]
    BB19["Block 19\n0x7e5794\n0x7e57b0"]
    BB20["Block 20\n0x7e57b4\n0x7e57c8"]
    BB21["Block 21\n0x7e57cc\n0x7e57d0"]
    BB22["Block 22\n0x7e57d4\n0x7e5820"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e54e8 | 0x7e5514 | 0 | 2 |
| 1 | 0x7e5824 | 0x7e5840 | 1 | 0 |
| 2 | 0x7e5518 | 0x7e5568 | 1 | 2 |
| 3 | 0x7e556c | 0x7e558c | 1 | 1 |
| 4 | 0x7e5590 | 0x7e55a0 | 2 | 2 |
| 5 | 0x7e55a4 | 0x7e55a8 | 1 | 2 |
| 6 | 0x7e55ac | 0x7e55c8 | 1 | 2 |
| 7 | 0x7e55cc | 0x7e55dc | 1 | 1 |
| 8 | 0x7e55e0 | 0x7e55ec | 2 | 1 |
| 9 | 0x7e55f0 | 0x7e55f8 | 3 | 2 |
| 10 | 0x7e55fc | 0x7e561c | 1 | 2 |
| 11 | 0x7e5620 | 0x7e5620 | 1 | 2 |
| 12 | 0x7e5624 | 0x7e5644 | 1 | 2 |
| 13 | 0x7e5648 | 0x7e5658 | 1 | 1 |
| 14 | 0x7e565c | 0x7e5670 | 2 | 1 |
| 15 | 0x7e5674 | 0x7e5688 | 2 | 1 |
| 16 | 0x7e568c | 0x7e5778 | 2 | 1 |
| 17 | 0x7e577c | 0x7e578c | 2 | 2 |
| 18 | 0x7e5790 | 0x7e5790 | 1 | 2 |
| 19 | 0x7e5794 | 0x7e57b0 | 1 | 2 |
| 20 | 0x7e57b4 | 0x7e57c8 | 1 | 1 |
| 21 | 0x7e57cc | 0x7e57d0 | 2 | 1 |
| 22 | 0x7e57d4 | 0x7e5820 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7e54e8\n0x7e5517"]
    BB1["Block 1\n0x7e5518\n0x7e556b"]
    BB2["Block 2\n0x7e556c\n0x7e558f"]
    BB3["Block 3\n0x7e5590\n0x7e55a3"]
    BB4["Block 4\n0x7e55a4\n0x7e55ab"]
    BB5["Block 5\n0x7e55ac\n0x7e55cb"]
    BB6["Block 6\n0x7e55cc\n0x7e55df"]
    BB7["Block 7\n0x7e55e0\n0x7e55ef"]
    BB8["Block 8\n0x7e55f0\n0x7e55fb"]
    BB9["Block 9\n0x7e55fc\n0x7e561f"]
    BB10["Block 10\n0x7e5620\n0x7e5623"]
    BB11["Block 11\n0x7e5624\n0x7e5647"]
    BB12["Block 12\n0x7e5648\n0x7e565b"]
    BB13["Block 13\n0x7e565c\n0x7e5673"]
    BB14["Block 14\n0x7e5674\n0x7e568b"]
    BB15["Block 15\n0x7e568c\n0x7e577b"]
    BB16["Block 16\n0x7e577c\n0x7e578f"]
    BB17["Block 17\n0x7e5790\n0x7e5793"]
    BB18["Block 18\n0x7e5794\n0x7e57b3"]
    BB19["Block 19\n0x7e57b4\n0x7e57cb"]
    BB20["Block 20\n0x7e57cc\n0x7e57d3"]
    BB21["Block 21\n0x7e57d4\n0x7e5823"]
    BB22["Block 22\n0x7e5824\n0x7e5843"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e54e8 | 0x7e5517 | 12 |
| 1 | 0x7e5518 | 0x7e556b | 21 |
| 2 | 0x7e556c | 0x7e558f | 9 |
| 3 | 0x7e5590 | 0x7e55a3 | 5 |
| 4 | 0x7e55a4 | 0x7e55ab | 2 |
| 5 | 0x7e55ac | 0x7e55cb | 8 |
| 6 | 0x7e55cc | 0x7e55df | 5 |
| 7 | 0x7e55e0 | 0x7e55ef | 4 |
| 8 | 0x7e55f0 | 0x7e55fb | 3 |
| 9 | 0x7e55fc | 0x7e561f | 9 |
| 10 | 0x7e5620 | 0x7e5623 | 1 |
| 11 | 0x7e5624 | 0x7e5647 | 9 |
| 12 | 0x7e5648 | 0x7e565b | 5 |
| 13 | 0x7e565c | 0x7e5673 | 6 |
| 14 | 0x7e5674 | 0x7e568b | 6 |
| 15 | 0x7e568c | 0x7e577b | 60 |
| 16 | 0x7e577c | 0x7e578f | 5 |
| 17 | 0x7e5790 | 0x7e5793 | 1 |
| 18 | 0x7e5794 | 0x7e57b3 | 8 |
| 19 | 0x7e57b4 | 0x7e57cb | 6 |
| 20 | 0x7e57cc | 0x7e57d3 | 2 |
| 21 | 0x7e57d4 | 0x7e5823 | 20 |
| 22 | 0x7e5824 | 0x7e5843 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 10 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 2 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShinyTexts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x100007d2, 8) |
| global_write | addr: (unique, 0x100007e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007fa, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007aa, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000822, 8) |
| global_write | addr: (unique, 0x10000832, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b2, 8) |
| global_write | addr: (unique, 0x1000076a, 8) |
| global_write | addr: (unique, 0x100007ba, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSpecialFX` | `0x7e50cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5520` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e552c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5538` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5544` | No | Yes | RwRenderStateSet |
| `LittleTest` | `—` | `0x31e480` | `0x7e55ac` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e55c4` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e55d8` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e55dc` | No | Yes | RwIm3DEnd |
| `LittleTest` | `—` | `0x31e480` | `0x7e5624` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e563c` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e5654` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e5658` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e567c` | No | Yes | RwRenderStateSet |
| `LittleTest` | `—` | `0x31e480` | `0x7e5794` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e57ac` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e57c4` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e57c8` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e57e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e57ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e57f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5820` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c10` | — | — | INDIRECTION | No | Yes |
| `0x90c3f0` | — | — | DATA | No | Yes |
| `0x7e513c` | CSpecialFX::Render | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShinyTexts`

```mermaid
classDiagram
    class CShinyTexts {
        undefined ?
        RegisterOne()
        Init()
        Render()
        RenderOutGeometryBuffer()
        RegisterOne()
    }
    note "No inheritance relations found"
```

