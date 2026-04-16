# Function: `RenderAddTri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536cd8` |
| **Signature** | `void RenderAddTri(float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float u1, float v1, float u2, float v2, float u3, float v3, Int32 r1, Int32 g1, Int32 b1, Int32 a1, Int32 r2, Int32 g2, Int32 b2, Int32 a2, Int32 r3, Int32 g3, Int32 b3, Int32 a3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x536cd8` .. `0x536e1f` |

## Function Metadata

**Comment:**

fxEmitter.cpp:137
DWARF DIE: 76ec8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536cd8
 * Signature: void RenderAddTri(float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float u1, float v1, float u2, float v2, float u3, float v3, Int32 r1, Int32 g1, Int32 b1, Int32 a1, Int32 r2, Int32 g2, Int32 b2, Int32 a2, Int32 r3, Int32 g3, Int32 b3, Int32 a3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: void * | void
 */

/* fxEmitter.cpp:137
   DWARF DIE: 76ec8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderAddTri(float x1,float y1,float z1,float x2,float y2,float z2,float x3,float y3,float z3,
                 float u1,float v1,float u2,float v2,float u3,float v3,Int32 r1,Int32 g1,Int32 b1,
                 Int32 a1,Int32 r2,Int32 g2,Int32 b2,Int32 a2,Int32 r3,Int32 g3,Int32 b3,Int32 a3)

{
  int iVar1;
  RwIm3DVertex *pRVar2;
  int iVar3;
  RwIm3DVertex *pRVar4;
  void *pvVar5;
  
  pRVar2 = g_pVertex3d;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  (g_pVertex3d->position).x = x1;
  (pRVar2->position).y = y1;
  (pRVar2->position).z = z1;
  pRVar2 = g_pVertex3d;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  (g_pVertex3d->color).super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
       (r1 & 0xffU | (g1 & 0xffU) << 8 | (b1 & 0xffU) << 0x10 | a1 << 0x18);
  iVar3 = g_numVertices;
                    /* Begin: lexical_block_4
                       Unresolved local var: RwV3d tempV3d@[???] */
  g_pVertex3d[1].position.x = x2;
  g_pVertex3d[1].position.y = y2;
  g_pVertex3d[1].position.z = z2;
  g_pVertex3d[1].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
       (r2 & 0xffU | (g2 & 0xffU) << 8 | (b2 & 0xffU) << 0x10 | a2 << 0x18);
                    /* Begin: lexical_block_5
                       Unresolved local var: RwV3d tempV3d@[???] */
  g_pVertex3d[2].position.x = x3;
  g_pVertex3d[2].position.y = y3;
  g_pVertex3d[2].position.z = z3;
  g_pVertex3d[2].color.super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
       (r3 & 0xffU | (g3 & 0xffU) << 8 | (b3 & 0xffU) << 0x10 | a3 << 0x18);
  g_numVertices = g_numVertices + 3;
  pRVar4 = g_pVertex3d + 3;
  if (g_pRaster != (RwRaster *)0x0) {
    pRVar4 = g_pVertex3d + 2;
    g_pVertex3d = g_pVertex3d + 3;
    (pRVar4->texCoords).u = u3;
    pRVar2[2].texCoords.v = v3;
    (pRVar2->texCoords).u = u1;
    (pRVar2->texCoords).v = v1;
    pRVar2[1].texCoords.u = u2;
    pRVar2[1].texCoords.v = v2;
    pRVar4 = g_pVertex3d;
  }
  g_pVertex3d = pRVar4;
  iVar1 = g_numTris + 1;
  if ((0xffd < g_numTris) || (g_numTris = iVar1, 0x7f9 < iVar3)) {
    g_numTris = iVar1;
    pvVar5 = RwIm3DTransform(TempVertexBuffer.m_3d,iVar1 * 3,g_pMatrix,g_rwFlags);
    if (pvVar5 != (void *)0x0) {
      RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
      RwIm3DEnd();
    }
    g_numTris = 0;
    g_numVertices = 0;
    g_pVertex3d = TempVertexBuffer.m_3d;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536cd8` | **COPY** | `(unique, 0x1000032e, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 1 | `0x536d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2 | `0x536d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x536d0c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x536d0c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(ram, 0xb06368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x536d0c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x536d0c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x536d0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000014e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x536d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 20 | `0x536d10` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x536d10` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x536d10` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x536d10` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x536d10` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x536d10` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x536d10` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x536d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x536d10` | **COPY** | `(unique, 0x10000336, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 29 | `0x536d1c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000023, 4)` | Bitwise OR |
| 30 | `0x536d1c` | **INT_LEFT** | `(unique, 0x10000023, 4)` | `(unique, 0x100000b3, 4), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x536d1c` | **INT_AND** | `(unique, 0x1000008f, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 32 | `0x536d1c` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 33 | `0x536d20` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000002f, 4)` | Bitwise OR |
| 34 | `0x536d20` | **INT_LEFT** | `(unique, 0x1000002f, 4)` | `(unique, 0x100000bb, 4), (const, 0x8, 4)` | Left bit shift |
| 35 | `0x536d20` | **INT_AND** | `(unique, 0x10000097, 4)` | `(register, 0x4020, 4), (const, 0xff, 4)` | Bitwise AND |
| 36 | `0x536d20` | **INT_AND** | `(unique, 0x100000bb, 4)` | `(register, 0x4028, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x536d24` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x1000003b, 4)` | Bitwise OR |
| 38 | `0x536d24` | **INT_LEFT** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000c3, 4), (const, 0x10, 4)` | Left bit shift |
| 39 | `0x536d24` | **INT_AND** | `(unique, 0x100000c3, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 40 | `0x536d28` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4060, 4), (unique, 0x10000047, 4)` | Bitwise OR |
| 41 | `0x536d28` | **INT_AND** | `(register, 0x4060, 4)` | `(stack, 0x38, 4), (const, 0xff, 4)` | Bitwise AND |
| 42 | `0x536d28` | **INT_LEFT** | `(unique, 0x10000047, 4)` | `(unique, 0x100000d3, 4), (const, 0x8, 4)` | Left bit shift |
| 43 | `0x536d28` | **INT_AND** | `(unique, 0x100000d3, 4)` | `(stack, 0x40, 4), (const, 0xff, 4)` | Bitwise AND |
| 44 | `0x536d2c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x10000053, 4)` | Bitwise OR |
| 45 | `0x536d2c` | **INT_LEFT** | `(unique, 0x10000053, 4)` | `(unique, 0x100000db, 4), (const, 0x10, 4)` | Left bit shift |
| 46 | `0x536d2c` | **INT_AND** | `(unique, 0x100000db, 4)` | `(register, 0x4030, 4), (const, 0xff, 4)` | Bitwise AND |
| 47 | `0x536d30` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28700, 4), (unique, 0x1000005f, 4)` | Bitwise OR |
| 48 | `0x536d30` | **INT_LEFT** | `(unique, 0x1000005f, 4)` | `(register, 0x4018, 4), (const, 0x18, 4)` | Left bit shift |
| 49 | `0x536d34` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x1000006b, 4)` | Bitwise OR |
| 50 | `0x536d34` | **INT_LEFT** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000f3, 4), (const, 0x10, 4)` | Left bit shift |
| 51 | `0x536d34` | **INT_AND** | `(unique, 0x100000f3, 4)` | `(stack, 0x48, 4), (const, 0xff, 4)` | Bitwise AND |
| 52 | `0x536d38` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28700, 4), (unique, 0x10000077, 4)` | Bitwise OR |
| 53 | `0x536d38` | **INT_LEFT** | `(unique, 0x10000077, 4)` | `(register, 0x4038, 4), (const, 0x18, 4)` | Left bit shift |
| 54 | `0x536d3c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x10000083, 4)` | Bitwise OR |
| 55 | `0x536d3c` | **INT_LEFT** | `(unique, 0x10000083, 4)` | `(stack, 0x50, 4), (const, 0x18, 4)` | Left bit shift |
| 56 | `0x536d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x1000036e, 4)` | Store value to memory address |
| 57 | `0x536d40` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x536d40` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x536d40` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x536d40` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x536d40` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x536d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb06368, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x536d40` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x536d40` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x536d40` | **COPY** | `(unique, 0x1000033e, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |
| 66 | `0x536d40` | **CAST** | `(unique, 0x1000036e, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 67 | `0x536d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (register, 0x5060, 4)` | Store value to memory address |
| 68 | `0x536d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 69 | `0x536d48` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x536d48` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x536d48` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x536d48` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x536d48` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x536d48` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x536d48` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x536d48` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x536d48` | **PTRADD** | `(unique, 0xef00, 8)` | `(ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x536d48` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x536d48` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x536d48` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x536d48` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x536d48` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x536d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 84 | `0x536d4c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x536d4c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x536d4c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x536d4c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x536d4c` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x536d4c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x536d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x536d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000372, 4)` | Store value to memory address |
| 92 | `0x536d50` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x536d50` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x536d50` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x536d50` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x536d50` | **PTRADD** | `(unique, 0x100001be, 8)` | `(ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x536d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x536d50` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x536d50` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x536d50` | **CAST** | `(unique, 0x10000372, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 101 | `0x536d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 102 | `0x536d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 103 | `0x536d54` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x536d54` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x536d54` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x536d54` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x536d54` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x536d54` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x536d54` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x536d54` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x536d54` | **PTRADD** | `(unique, 0xef00, 8)` | `(ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x536d54` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x536d54` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x536d54` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x536d54` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x536d54` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x536d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x0, 4)` | Store value to memory address |
| 118 | `0x536d58` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x536d58` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x536d58` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x536d58` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x536d58` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x536d58` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x536d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x536d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000376, 4)` | Store value to memory address |
| 126 | `0x536d5c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x536d5c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x536d5c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x536d5c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x536d5c` | **PTRADD** | `(unique, 0x10000216, 8)` | `(ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x536d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x536d5c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x536d5c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x536d5c` | **CAST** | `(unique, 0x10000376, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 135 | `0x536d68` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xb06368, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x536d70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06378, 4), (const, 0x3, 4)` | Integer addition |
| 137 | `0x536d7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06358, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x536d7c` | **CBRANCH** | `` | `(ram, 0x536da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x536d7c` | **COPY** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 140 | `0x536d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (stack, 0x28, 4)` | Store value to memory address |
| 141 | `0x536d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x30, 4)` | Store value to memory address |
| 142 | `0x536d98` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x536d98` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x536d98` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x536d98` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x536d98` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(unique, 0x10000342, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x536d98` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x536d98` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x536d98` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x536d98` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x536d98` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x536d98` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(unique, 0x22f00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x536d98` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x536d98` | **PTRADD** | `(unique, 0x10000236, 8)` | `(ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x536d98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000236, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x536d98` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x536d98` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000336, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x536d98` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x536d98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x536d98` | **COPY** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x536d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (stack, 0x8, 4)` | Store value to memory address |
| 162 | `0x536d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x10, 4)` | Store value to memory address |
| 163 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x536d9c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x536d9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000336, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x536d9c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x536d9c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000336, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x536d9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x536da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (stack, 0x18, 4)` | Store value to memory address |
| 180 | `0x536da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x20, 4)` | Store value to memory address |
| 181 | `0x536da0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x536da0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x536da0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x536da0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x536da0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x536da0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x536da0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x536da0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x536da0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x536da0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x536da0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x536da0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x536da0` | **PTRADD** | `(unique, 0x10000286, 8)` | `(unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x536da0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000286, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x536da0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x536da0` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x536da0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x536da0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x536da0` | **COPY** | `(unique, 0x10000352, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 200 | `0x536da4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x536da4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x536da4` | **MULTIEQUAL** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000034a, 8), (unique, 0x10000352, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x536da4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x536da4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x536da4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(unique, 0x22f00, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x536da4` | **COPY** | `(ram, 0xb06368, 8)` | `(unique, 0x1000035a, 8)` | Direct copy/assignment of a value |
| 207 | `0x536db0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06374, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x536dbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xffd, 4), (ram, 0xb06374, 4)` | Signed integer less-than (<) |
| 209 | `0x536dbc` | **CBRANCH** | `` | `(ram, 0x536dc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 210 | `0x536dc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7f9, 4), (unique, 0x1000033e, 4)` | Signed integer less-than (<) |
| 211 | `0x536dc4` | **CBRANCH** | `` | `(ram, 0x536e10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x536dc4` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 213 | `0x536ddc` | **INT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 214 | `0x536df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000037a, 8), (unique, 0x10000127, 4),...` | Direct function call |
| 215 | `0x536df0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x536df0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x536df0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x536df0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x536df0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(unique, 0x10000362, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x536df0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x536df0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x536df0` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 223 | `0x536df0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x536df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x536df4` | **CBRANCH** | `` | `(ram, 0x536e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x536dfc` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 227 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x536dfc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x536e00` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 234 | `0x536e00` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x536e00` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x536e00` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x536e00` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x536e00` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x536e00` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x536e04` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x536e04` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x536e04` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x536e04` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x536e08` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x536e0c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x536e0c` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(unique, 0x10000366, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x536e10` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x536e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x536e1c` | **COPY** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8)` | Direct copy/assignment of a value |
| 255 | `0x536e1c` | **COPY** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8)` | Direct copy/assignment of a value |
| 256 | `0x536e1c` | **COPY** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 257 | `0x536e1c` | **COPY** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4)` | Direct copy/assignment of a value |
| 258 | `0x536e1c` | **COPY** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4)` | Direct copy/assignment of a value |
| 259 | `0x536e1c` | **COPY** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5020, 4) | ? | — | 48 | 48 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 46 | 46 | 0 |
| x2 | (register, 0x5060, 4) | ? | — | 218 | 218 | 0 |
| z1 | (register, 0x5040, 4) | ? | — | 50 | 50 | 0 |
| z2 | (register, 0x50a0, 4) | ? | — | 222 | 222 | 0 |
| y2 | (register, 0x5080, 4) | ? | — | 220 | 220 | 0 |
| y3 | (register, 0x50e0, 4) | ? | — | 228 | 228 | 0 |
| x3 | (register, 0x50c0, 4) | ? | — | 226 | 226 | 0 |
| u1 | (stack, 0x8, 4) | ? | — | 299 | 299 | 0 |
| z3 | (stack, 0x0, 4) | ? | — | 230 | 230 | 0 |
| u2 | (stack, 0x18, 4) | ? | — | 303 | 303 | 0 |
| v1 | (stack, 0x10, 4) | ? | — | 301 | 301 | 0 |
| u3 | (stack, 0x28, 4) | ? | — | 295 | 295 | 0 |
| v2 | (stack, 0x20, 4) | ? | — | 305 | 305 | 0 |
| r1 | (register, 0x4000, 4) | ? | — | 895 | 895 | 0 |
| v3 | (stack, 0x30, 4) | ? | — | 297 | 297 | 0 |
| b1 | (register, 0x4010, 4) | ? | — | 908 | 908 | 0 |
| g1 | (register, 0x4008, 4) | ? | — | 904 | 904 | 0 |
| r2 | (register, 0x4020, 4) | ? | — | 897 | 897 | 0 |
| a1 | (register, 0x4018, 4) | ? | — | 872 | 872 | 0 |
| b2 | (register, 0x4030, 4) | ? | — | 914 | 914 | 0 |
| g2 | (register, 0x4028, 4) | ? | — | 906 | 906 | 0 |
| r3 | (stack, 0x38, 4) | ? | — | 612 | 612 | 0 |
| a2 | (register, 0x4038, 4) | ? | — | 880 | 880 | 0 |
| b3 | (stack, 0x48, 4) | ? | — | 920 | 920 | 0 |
| g3 | (stack, 0x40, 4) | ? | — | 912 | 912 | 0 |
| a3 | (stack, 0x50, 4) | ? | — | 884 | 884 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 315 | 1247 | 932 |
| pRVar2 | (unique, 0x1000032e, 8) | ? | — | 1179 | 1239 | 60 |
| pRVar2 | (unique, 0x10000336, 8) | ? | — | 1211 | 1240 | 29 |
| iVar3 | (unique, 0x1000033e, 4) | ? | — | 345 | 1241 | 896 |
| pRVar4 | (unique, 0x10000236, 8) | ? | — | 1208 | 1209 | 1 |
| pRVar4 | (unique, 0x1000034a, 8) | ? | — | 1101 | 1243 | 142 |
| pRVar4 | (unique, 0x10000352, 8) | ? | — | 1101 | 1244 | 143 |
| pRVar4 | (unique, 0x1000035a, 8) | ? | — | 1101 | 1245 | 144 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 371 | 372 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y1 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| z1 | float | 1 |
| z2 | float | 1 |
| y2 | float | 1 |
| y3 | float | 1 |
| x3 | float | 1 |
| u1 | float | 1 |
| z3 | float | 1 |
| u2 | float | 1 |
| v1 | float | 1 |
| u3 | float | 1 |
| v2 | float | 1 |
| r1 | typedef Int32 sdword | 1 |
| v3 | float | 1 |
| b1 | typedef Int32 sdword | 1 |
| g1 | typedef Int32 sdword | 1 |
| r2 | typedef Int32 sdword | 1 |
| a1 | typedef Int32 sdword | 1 |
| b2 | typedef Int32 sdword | 1 |
| g2 | typedef Int32 sdword | 1 |
| r3 | typedef Int32 sdword | 1 |
| a2 | typedef Int32 sdword | 1 |
| b3 | typedef Int32 sdword | 1 |
| g3 | typedef Int32 sdword | 1 |
| a3 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x1000035a, 8) | 0x536da4 | COPY@0x536da4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 52

## Decompiler AST

Nodes: 529 | Edges: 528

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536cd8 | — |
| block_1 | BlockNode | B1 | 0x536d80 | — |
| block_2 | BlockNode | B2 | 0x536da4 | — |
| block_3 | BlockNode | B3 | 0x536dc0 | — |
| block_4 | BlockNode | B4 | 0x536dc8 | — |
| block_5 | BlockNode | B5 | 0x536df8 | — |
| block_6 | BlockNode | B6 | 0x536e04 | — |
| block_7 | BlockNode | B7 | 0x536e10 | — |
| stmt_0 | StmtNode | assignment | 0x536cd8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000032e, 8) (ram, 0xb06368, 8) | — | — |
| stmt_2 | StmtNode | store | 0x536d0c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x536d0c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x536d0c | 3 |
| expr_7 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x536d0c | 4 |
| expr_9 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x536d0c | 5 |
| expr_11 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x536d0c | 6 |
| expr_13 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x536d0c | 7 |
| expr_15 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x536d0c | 8 |
| expr_17 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x536d0c | 9 |
| expr_19 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x536d0c | 10 |
| expr_21 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x536d0c | 11 |
| expr_23 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x536d0c | 12 |
| expr_25 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x536d0c | 13 |
| expr_27 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x536d0c | 14 |
| expr_29 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x536d0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000146, 8) (ram, 0xb06368, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x536d0c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x536d0c | 17 |
| expr_35 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x536d0c | 18 |
| expr_37 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000014e, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x536d10 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x536d10 | 20 |
| expr_41 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x536d10 | 21 |
| expr_43 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x536d10 | 22 |
| expr_45 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x536d10 | 23 |
| expr_47 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x536d10 | 24 |
| expr_49 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x536d10 | 25 |
| expr_51 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x536d10 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x536d10 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x536d10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000336, 8) (ram, 0xb06368, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x536d1c | 29 |
| expr_59 | ExprNode | (unique, 0x28700, 4) (unique, 0x1000008f, 4), (unique, 0x10000023, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x536d1c | 30 |
| expr_61 | ExprNode | (unique, 0x10000023, 4) (unique, 0x100000b3, 4), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x536d1c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x536d1c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x536d20 | 33 |
| expr_67 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000097, 4), (unique, 0x1000002f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x536d20 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x100000bb, 4), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x536d20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 4) (register, 0x4020, 4), (const, 0xff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x536d20 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 4) (register, 0x4028, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x536d24 | 37 |
| expr_75 | ExprNode | (unique, 0x28700, 4) (unique, 0x28700, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x536d24 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x100000c3, 4), (const, 0x10, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x536d24 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c3, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x536d28 | 40 |
| expr_81 | ExprNode | (unique, 0x28400, 4) (register, 0x4060, 4), (unique, 0x10000047, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x536d28 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (stack, 0x38, 4), (const, 0xff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x536d28 | 42 |
| expr_85 | ExprNode | (unique, 0x10000047, 4) (unique, 0x100000d3, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x536d28 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d3, 4) (stack, 0x40, 4), (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x536d2c | 44 |
| expr_89 | ExprNode | (unique, 0x28700, 4) (unique, 0x28700, 4), (unique, 0x10000053, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x536d2c | 45 |
| expr_91 | ExprNode | (unique, 0x10000053, 4) (unique, 0x100000db, 4), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x536d2c | 46 |
| expr_93 | ExprNode | (unique, 0x100000db, 4) (register, 0x4030, 4), (const, 0xff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x536d30 | 47 |
| expr_95 | ExprNode | (unique, 0x28400, 4) (unique, 0x28700, 4), (unique, 0x1000005f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x536d30 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4018, 4), (const, 0x18, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x536d34 | 49 |
| expr_99 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x536d34 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x100000f3, 4), (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x536d34 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 4) (stack, 0x48, 4), (const, 0xff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x536d38 | 52 |
| expr_105 | ExprNode | (unique, 0x28400, 4) (unique, 0x28700, 4), (unique, 0x10000077, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x536d38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000077, 4) (register, 0x4038, 4), (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x536d3c | 54 |
| expr_109 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x10000083, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x536d3c | 55 |
| expr_111 | ExprNode | (unique, 0x10000083, 4) (stack, 0x50, 4), (const, 0x18, 4) | — | — |
| stmt_112 | StmtNode | store | 0x536d40 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x1000036e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x536d40 | 57 |
| expr_115 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xd5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x536d40 | 58 |
| expr_117 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xd5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x536d40 | 59 |
| expr_119 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x536d40 | 60 |
| expr_121 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xd5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x536d40 | 61 |
| expr_123 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0xd5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x536d40 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (ram, 0xb06368, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x536d40 | 63 |
| expr_127 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x536d40 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x536d40 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033e, 4) (ram, 0xb06378, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x536d40 | 66 |
| expr_133 | ExprNode | (unique, 0x1000036e, 4) (unique, 0x28400, 4) | — | — |
| stmt_134 | StmtNode | store | 0x536d48 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d6, 8), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | store | 0x536d48 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x536d48 | 69 |
| expr_139 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xda, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x536d48 | 70 |
| expr_141 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xdc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x536d48 | 71 |
| expr_143 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xda, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x536d48 | 72 |
| expr_145 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xdc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x536d48 | 73 |
| expr_147 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xda, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x536d48 | 74 |
| expr_149 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xdc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x536d48 | 75 |
| expr_151 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xda, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x536d48 | 76 |
| expr_153 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xdc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x536d48 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x536d48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000186, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x536d48 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018e, 8) (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x536d48 | 80 |
| expr_161 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x536d48 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x536d48 | 82 |
| expr_165 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x536d4c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x536d4c | 84 |
| expr_169 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xde, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x536d4c | 85 |
| expr_171 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xde, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x536d4c | 86 |
| expr_173 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xde, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x536d4c | 87 |
| expr_175 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xde, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x536d4c | 88 |
| expr_177 | ExprNode | (unique, 0x100001a6, 8) (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x536d4c | 89 |
| expr_179 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x536d4c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x536d50 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000372, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x536d50 | 92 |
| expr_185 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xe0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x536d50 | 93 |
| expr_187 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xe0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x536d50 | 94 |
| expr_189 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xe0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x536d50 | 95 |
| expr_191 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xe0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x536d50 | 96 |
| expr_193 | ExprNode | (unique, 0x100001be, 8) (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x536d50 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x536d50 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x536d50 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x536d50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000372, 4) (unique, 0x28400, 4) | — | — |
| stmt_202 | StmtNode | store | 0x536d54 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x50c0, 4) | — | — |
| stmt_204 | StmtNode | store | 0x536d54 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x536d54 | 103 |
| expr_207 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xe2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x536d54 | 104 |
| expr_209 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xe4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x536d54 | 105 |
| expr_211 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xe2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x536d54 | 106 |
| expr_213 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xe4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x536d54 | 107 |
| expr_215 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xe2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x536d54 | 108 |
| expr_217 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xe4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x536d54 | 109 |
| expr_219 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xe2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x536d54 | 110 |
| expr_221 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xe4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x536d54 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x536d54 | 112 |
| expr_225 | ExprNode | (unique, 0x100001de, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x536d54 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e6, 8) (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x536d54 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x536d54 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x536d54 | 116 |
| expr_233 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x536d58 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x536d58 | 118 |
| expr_237 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x536d58 | 119 |
| expr_239 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x536d58 | 120 |
| expr_241 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xe6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x536d58 | 121 |
| expr_243 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x536d58 | 122 |
| expr_245 | ExprNode | (unique, 0x100001fe, 8) (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x536d58 | 123 |
| expr_247 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x536d58 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x536d5c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000376, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x536d5c | 126 |
| expr_253 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0xe8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x536d5c | 127 |
| expr_255 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0xe8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x536d5c | 128 |
| expr_257 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0xe8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x536d5c | 129 |
| expr_259 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0xe8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x536d5c | 130 |
| expr_261 | ExprNode | (unique, 0x10000216, 8) (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x536d5c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x536d5c | 132 |
| expr_265 | ExprNode | (unique, 0x10000226, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x536d5c | 133 |
| expr_267 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x536d5c | 134 |
| expr_269 | ExprNode | (unique, 0x10000376, 4) (unique, 0x28400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x536d68 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (ram, 0xb06368, 8), (const, 0x3, 8), (const, 0x24, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x536d70 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06378, 4), (const, 0x3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x536d7c | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06358, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x536d7c | 138 |
| expr_277 | ExprNode | None (ram, 0x536da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x536d7c | 139 |
| expr_279 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | store | 0x536d98 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (stack, 0x28, 4) | — | — |
| stmt_282 | StmtNode | store | 0x536d98 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x30, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x536d98 | 142 |
| expr_285 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x127, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x536d98 | 143 |
| expr_287 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x129, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x536d98 | 144 |
| expr_289 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x127, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x536d98 | 145 |
| expr_291 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x129, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x536d98 | 146 |
| expr_293 | ExprNode | (ram, 0xb06368, 8) (unique, 0x10000342, 8), (const, 0x127, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x536d98 | 147 |
| expr_295 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x129, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x536d98 | 148 |
| expr_297 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x127, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x536d98 | 149 |
| expr_299 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x129, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x536d98 | 150 |
| expr_301 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x127, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x536d98 | 151 |
| expr_303 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x129, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x536d98 | 152 |
| expr_305 | ExprNode | (ram, 0xb06378, 4) (unique, 0x22f00, 4), (const, 0x127, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x536d98 | 153 |
| expr_307 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x129, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x536d98 | 154 |
| expr_309 | ExprNode | (unique, 0x10000236, 8) (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x536d98 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000236, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x536d98 | 156 |
| expr_313 | ExprNode | (unique, 0x10000246, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x536d98 | 157 |
| expr_315 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000336, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_316 | StmtNode | assignment | 0x536d98 | 158 |
| expr_317 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x536d98 | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x536d98 | 160 |
| expr_321 | ExprNode | (unique, 0x10000342, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | store | 0x536d9c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (stack, 0x8, 4) | — | — |
| stmt_324 | StmtNode | store | 0x536d9c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x10, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x536d9c | 163 |
| expr_327 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x12b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x536d9c | 164 |
| expr_329 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x12d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x536d9c | 165 |
| expr_331 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x12b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x536d9c | 166 |
| expr_333 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x12d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x536d9c | 167 |
| expr_335 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x12b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x536d9c | 168 |
| expr_337 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x12d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x536d9c | 169 |
| expr_339 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x12b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x536d9c | 170 |
| expr_341 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x12d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x536d9c | 171 |
| expr_343 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x12b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x536d9c | 172 |
| expr_345 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x12d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x536d9c | 173 |
| expr_347 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x12b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x536d9c | 174 |
| expr_349 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x12d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x536d9c | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000336, 8), (const, 0x1c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x536d9c | 176 |
| expr_353 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x536d9c | 177 |
| expr_355 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000336, 8), (const, 0x1c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x536d9c | 178 |
| expr_357 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x536da0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (stack, 0x18, 4) | — | — |
| stmt_360 | StmtNode | store | 0x536da0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x20, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x536da0 | 181 |
| expr_363 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x12f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x536da0 | 182 |
| expr_365 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x131, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x536da0 | 183 |
| expr_367 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x12f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x536da0 | 184 |
| expr_369 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x131, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x536da0 | 185 |
| expr_371 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x12f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x536da0 | 186 |
| expr_373 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x131, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x536da0 | 187 |
| expr_375 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x12f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x536da0 | 188 |
| expr_377 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x131, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x536da0 | 189 |
| expr_379 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x12f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x536da0 | 190 |
| expr_381 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x131, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x536da0 | 191 |
| expr_383 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x12f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x536da0 | 192 |
| expr_385 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x131, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x536da0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_388 | StmtNode | assignment | 0x536da0 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000286, 8), (const, 0x1c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x536da0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000296, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x536da0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x536da0 | 197 |
| expr_395 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x1c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x536da0 | 198 |
| expr_397 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002a6, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x536da0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000352, 8) (ram, 0xb06368, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x536da4 | 200 |
| expr_401 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (ram, 0xb06358, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x536da4 | 201 |
| expr_403 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (ram, 0xb06360, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x536da4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000034a, 8), (unique, 0x10000352, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x536da4 | 203 |
| expr_407 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (ram, 0xb06370, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x536da4 | 204 |
| expr_409 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (ram, 0xb06374, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x536da4 | 205 |
| expr_411 | ExprNode | (ram, 0xb06378, 4) (unique, 0x22f00, 4), (ram, 0xb06378, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x536da4 | 206 |
| expr_413 | ExprNode | (ram, 0xb06368, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x536db0 | 207 |
| expr_415 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06374, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x536dbc | 208 |
| expr_417 | ExprNode | (unique, 0x2800, 1) (const, 0xffd, 4), (ram, 0xb06374, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x536dbc | 209 |
| expr_419 | ExprNode | None (ram, 0x536dc8, 1), (unique, 0x2800, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x536dc4 | 210 |
| expr_421 | ExprNode | (unique, 0x2400, 1) (const, 0x7f9, 4), (unique, 0x1000033e, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x536dc4 | 211 |
| expr_423 | ExprNode | None (ram, 0x536e10, 1), (unique, 0x2400, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x536dc4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000366, 4) (unique, 0x22f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x536ddc | 213 |
| expr_427 | ExprNode | (unique, 0x10000127, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_428 | StmtNode | call | 0x536df0 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000037a, 8), (unique, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x536df0 | 215 |
| expr_431 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x173, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x536df0 | 216 |
| expr_433 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x173, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x536df0 | 217 |
| expr_435 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x173, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x536df0 | 218 |
| expr_437 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x173, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x536df0 | 219 |
| expr_439 | ExprNode | (ram, 0xb06374, 4) (unique, 0x10000362, 4), (const, 0x173, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x536df0 | 220 |
| expr_441 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x173, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x536df0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x536df0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000362, 4) (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x536df0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000013e, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x536df4 | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x536df4 | 225 |
| expr_451 | ExprNode | None (ram, 0x536e04, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | call | 0x536dfc | 226 |
| expr_453 | ExprNode | None (ram, 0x32f760, 8), (const, 0x3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x536dfc | 227 |
| expr_455 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x17a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x536dfc | 228 |
| expr_457 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x17a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x536dfc | 229 |
| expr_459 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x17a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x536dfc | 230 |
| expr_461 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x17a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x536dfc | 231 |
| expr_463 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x17a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x536dfc | 232 |
| expr_465 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x17a, 4) | — | — |
| stmt_466 | StmtNode | call | 0x536e00 | 233 |
| expr_467 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x536e00 | 234 |
| expr_469 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x17c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x536e00 | 235 |
| expr_471 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x17c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x536e00 | 236 |
| expr_473 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x17c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x536e00 | 237 |
| expr_475 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x17c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x536e00 | 238 |
| expr_477 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x17c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x536e00 | 239 |
| expr_479 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x17c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x536e04 | 240 |
| expr_481 | ExprNode | (ram, 0xb06374, 4) (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x536e04 | 241 |
| expr_483 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (ram, 0xb06358, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x536e04 | 242 |
| expr_485 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (ram, 0xb06360, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x536e04 | 243 |
| expr_487 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (ram, 0xb06370, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x536e08 | 244 |
| expr_489 | ExprNode | (ram, 0xb06378, 4) (const, 0x0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x536e0c | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536cd8 | (unique, 0x1000032e, 8) = copy((ram, 0xb06368, 8)) | (unique, 0x1000032e, 8) | (ram, 0xb06368, 8) | inferred |
| 1 | 0x536d0c | *((unique, 0x100002b6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (register, 0x5000, 4) | exact |
| 2 | 0x536d0c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 3 | 0x536d0c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x2e, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x2e, 4) | inferred |
| 4 | 0x536d0c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x30, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x30, 4) | inferred |
| 5 | 0x536d0c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x2e, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x536d0c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x30, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x30, 4) | inferred |
| 7 | 0x536d0c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x2e, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x536d0c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x30, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x30, 4) | inferred |
| 9 | 0x536d0c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x2e, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x536d0c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x30, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x30, 4) | inferred |
| 11 | 0x536d0c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x2e, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x2e, 4) | inferred |
| 12 | 0x536d0c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x30, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x30, 4) | inferred |
| 13 | 0x536d0c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x2e, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x536d0c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x30, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x30, 4) | inferred |
| 15 | 0x536d0c | (unique, 0x10000146, 8) = ptrsub((ram, 0xb06368, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (ram, 0xb06368, 8), (const, 0x0, 8) | inferred |
| 16 | 0x536d0c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x536d0c | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 18 | 0x536d0c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000014e, 8), (const, 0x4, 8) | inferred |
| 19 | 0x536d10 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 20 | 0x536d10 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x32, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x32, 4) | inferred |
| 21 | 0x536d10 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x32, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x32, 4) | inferred |
| 22 | 0x536d10 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x32, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x32, 4) | inferred |
| 23 | 0x536d10 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x32, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x32, 4) | inferred |
| 24 | 0x536d10 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x32, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x32, 4) | inferred |
| 25 | 0x536d10 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x32, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x32, 4) | inferred |
| 26 | 0x536d10 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x536d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 28 | 0x536d10 | (unique, 0x10000336, 8) = copy((ram, 0xb06368, 8)) | (unique, 0x10000336, 8) | (ram, 0xb06368, 8) | inferred |
| 29 | 0x536d1c | (unique, 0x28700, 4) = int_or((unique, 0x1000008f, 4), (unique, 0x10000023, 4)) | (unique, 0x28700, 4) | (unique, 0x1000008f, 4), (unique, 0x10000023, 4) | inferred |
| 30 | 0x536d1c | (unique, 0x10000023, 4) = int_left((unique, 0x100000b3, 4), (const, 0x8, 4)) | (unique, 0x10000023, 4) | (unique, 0x100000b3, 4), (const, 0x8, 4) | inferred |
| 31 | 0x536d1c | (unique, 0x1000008f, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x1000008f, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 32 | 0x536d1c | (unique, 0x100000b3, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x100000b3, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 33 | 0x536d20 | (unique, 0x28700, 4) = int_or((unique, 0x10000097, 4), (unique, 0x1000002f, 4)) | (unique, 0x28700, 4) | (unique, 0x10000097, 4), (unique, 0x1000002f, 4) | inferred |
| 34 | 0x536d20 | (unique, 0x1000002f, 4) = int_left((unique, 0x100000bb, 4), (const, 0x8, 4)) | (unique, 0x1000002f, 4) | (unique, 0x100000bb, 4), (const, 0x8, 4) | inferred |
| 35 | 0x536d20 | (unique, 0x10000097, 4) = int_and((register, 0x4020, 4), (const, 0xff, 4)) | (unique, 0x10000097, 4) | (register, 0x4020, 4), (const, 0xff, 4) | inferred |
| 36 | 0x536d20 | (unique, 0x100000bb, 4) = int_and((register, 0x4028, 4), (const, 0xff, 4)) | (unique, 0x100000bb, 4) | (register, 0x4028, 4), (const, 0xff, 4) | inferred |
| 37 | 0x536d24 | (unique, 0x28700, 4) = int_or((unique, 0x28700, 4), (unique, 0x1000003b, 4)) | (unique, 0x28700, 4) | (unique, 0x28700, 4), (unique, 0x1000003b, 4) | inferred |
| 38 | 0x536d24 | (unique, 0x1000003b, 4) = int_left((unique, 0x100000c3, 4), (const, 0x10, 4)) | (unique, 0x1000003b, 4) | (unique, 0x100000c3, 4), (const, 0x10, 4) | inferred |
| 39 | 0x536d24 | (unique, 0x100000c3, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x100000c3, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 40 | 0x536d28 | (unique, 0x28400, 4) = int_or((register, 0x4060, 4), (unique, 0x10000047, 4)) | (unique, 0x28400, 4) | (register, 0x4060, 4), (unique, 0x10000047, 4) | inferred |
| 41 | 0x536d28 | (register, 0x4060, 4) = int_and((stack, 0x38, 4), (const, 0xff, 4)) | (register, 0x4060, 4) | (stack, 0x38, 4), (const, 0xff, 4) | inferred |
| 42 | 0x536d28 | (unique, 0x10000047, 4) = int_left((unique, 0x100000d3, 4), (const, 0x8, 4)) | (unique, 0x10000047, 4) | (unique, 0x100000d3, 4), (const, 0x8, 4) | inferred |
| 43 | 0x536d28 | (unique, 0x100000d3, 4) = int_and((stack, 0x40, 4), (const, 0xff, 4)) | (unique, 0x100000d3, 4) | (stack, 0x40, 4), (const, 0xff, 4) | inferred |
| 44 | 0x536d2c | (unique, 0x28700, 4) = int_or((unique, 0x28700, 4), (unique, 0x10000053, 4)) | (unique, 0x28700, 4) | (unique, 0x28700, 4), (unique, 0x10000053, 4) | inferred |
| 45 | 0x536d2c | (unique, 0x10000053, 4) = int_left((unique, 0x100000db, 4), (const, 0x10, 4)) | (unique, 0x10000053, 4) | (unique, 0x100000db, 4), (const, 0x10, 4) | inferred |
| 46 | 0x536d2c | (unique, 0x100000db, 4) = int_and((register, 0x4030, 4), (const, 0xff, 4)) | (unique, 0x100000db, 4) | (register, 0x4030, 4), (const, 0xff, 4) | inferred |
| 47 | 0x536d30 | (unique, 0x28400, 4) = int_or((unique, 0x28700, 4), (unique, 0x1000005f, 4)) | (unique, 0x28400, 4) | (unique, 0x28700, 4), (unique, 0x1000005f, 4) | inferred |
| 48 | 0x536d30 | (unique, 0x1000005f, 4) = int_left((register, 0x4018, 4), (const, 0x18, 4)) | (unique, 0x1000005f, 4) | (register, 0x4018, 4), (const, 0x18, 4) | inferred |
| 49 | 0x536d34 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x1000006b, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x1000006b, 4) | inferred |
| 50 | 0x536d34 | (unique, 0x1000006b, 4) = int_left((unique, 0x100000f3, 4), (const, 0x10, 4)) | (unique, 0x1000006b, 4) | (unique, 0x100000f3, 4), (const, 0x10, 4) | inferred |
| 51 | 0x536d34 | (unique, 0x100000f3, 4) = int_and((stack, 0x48, 4), (const, 0xff, 4)) | (unique, 0x100000f3, 4) | (stack, 0x48, 4), (const, 0xff, 4) | inferred |
| 52 | 0x536d38 | (unique, 0x28400, 4) = int_or((unique, 0x28700, 4), (unique, 0x10000077, 4)) | (unique, 0x28400, 4) | (unique, 0x28700, 4), (unique, 0x10000077, 4) | inferred |
| 53 | 0x536d38 | (unique, 0x10000077, 4) = int_left((register, 0x4038, 4), (const, 0x18, 4)) | (unique, 0x10000077, 4) | (register, 0x4038, 4), (const, 0x18, 4) | inferred |
| 54 | 0x536d3c | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x10000083, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x10000083, 4) | inferred |
| 55 | 0x536d3c | (unique, 0x10000083, 4) = int_left((stack, 0x50, 4), (const, 0x18, 4)) | (unique, 0x10000083, 4) | (stack, 0x50, 4), (const, 0x18, 4) | inferred |
| 56 | 0x536d40 | *((unique, 0x100002ce, 8)) = (unique, 0x1000036e, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x1000036e, 4) | exact |
| 57 | 0x536d40 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xd5, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xd5, 4) | inferred |
| 58 | 0x536d40 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xd5, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xd5, 4) | inferred |
| 59 | 0x536d40 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xd5, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xd5, 4) | inferred |
| 60 | 0x536d40 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xd5, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xd5, 4) | inferred |
| 61 | 0x536d40 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0xd5, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0xd5, 4) | inferred |
| 62 | 0x536d40 | (unique, 0xc000, 8) = ptrsub((ram, 0xb06368, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xb06368, 8), (const, 0x18, 8) | inferred |
| 63 | 0x536d40 | (unique, 0x10000176, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x536d40 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 65 | 0x536d40 | (unique, 0x1000033e, 4) = copy((ram, 0xb06378, 4)) | (unique, 0x1000033e, 4) | (ram, 0xb06378, 4) | inferred |
| 66 | 0x536d40 | (unique, 0x1000036e, 4) = cast((unique, 0x28400, 4)) | (unique, 0x1000036e, 4) | (unique, 0x28400, 4) | inferred |
| 67 | 0x536d48 | *((unique, 0x100002d6, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (register, 0x5060, 4) | exact |
| 68 | 0x536d48 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 69 | 0x536d48 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xda, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xda, 4) | inferred |
| 70 | 0x536d48 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xdc, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xdc, 4) | inferred |
| 71 | 0x536d48 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xda, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xda, 4) | inferred |
| 72 | 0x536d48 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xdc, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xdc, 4) | inferred |
| 73 | 0x536d48 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xda, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xda, 4) | inferred |
| 74 | 0x536d48 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xdc, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xdc, 4) | inferred |
| 75 | 0x536d48 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xda, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xda, 4) | inferred |
| 76 | 0x536d48 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xdc, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xdc, 4) | inferred |
| 77 | 0x536d48 | (unique, 0xef00, 8) = ptradd((ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 78 | 0x536d48 | (unique, 0x10000186, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x536d48 | (unique, 0x1000018e, 8) = ptradd((ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x1000018e, 8) | (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 80 | 0x536d48 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 81 | 0x536d48 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 82 | 0x536d48 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 83 | 0x536d4c | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 84 | 0x536d4c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xde, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xde, 4) | inferred |
| 85 | 0x536d4c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xde, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xde, 4) | inferred |
| 86 | 0x536d4c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xde, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xde, 4) | inferred |
| 87 | 0x536d4c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xde, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xde, 4) | inferred |
| 88 | 0x536d4c | (unique, 0x100001a6, 8) = ptradd((ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100001a6, 8) | (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 89 | 0x536d4c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x536d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 91 | 0x536d50 | *((unique, 0x100002ee, 8)) = (unique, 0x10000372, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000372, 4) | exact |
| 92 | 0x536d50 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xe0, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xe0, 4) | inferred |
| 93 | 0x536d50 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xe0, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xe0, 4) | inferred |
| 94 | 0x536d50 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xe0, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xe0, 4) | inferred |
| 95 | 0x536d50 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xe0, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xe0, 4) | inferred |
| 96 | 0x536d50 | (unique, 0x100001be, 8) = ptradd((ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100001be, 8) | (ram, 0xb06368, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 97 | 0x536d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x18, 8) | inferred |
| 98 | 0x536d50 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x536d50 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 100 | 0x536d50 | (unique, 0x10000372, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000372, 4) | (unique, 0x28400, 4) | inferred |
| 101 | 0x536d54 | *((unique, 0x100002f6, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x50c0, 4) | exact |
| 102 | 0x536d54 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 103 | 0x536d54 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xe2, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xe2, 4) | inferred |
| 104 | 0x536d54 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xe4, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xe4, 4) | inferred |
| 105 | 0x536d54 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xe2, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xe2, 4) | inferred |
| 106 | 0x536d54 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xe4, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xe4, 4) | inferred |
| 107 | 0x536d54 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xe2, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xe2, 4) | inferred |
| 108 | 0x536d54 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xe4, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xe4, 4) | inferred |
| 109 | 0x536d54 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xe2, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xe2, 4) | inferred |
| 110 | 0x536d54 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xe4, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xe4, 4) | inferred |
| 111 | 0x536d54 | (unique, 0xef00, 8) = ptradd((ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 112 | 0x536d54 | (unique, 0x100001de, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x536d54 | (unique, 0x100001e6, 8) = ptradd((ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100001e6, 8) | (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 114 | 0x536d54 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 115 | 0x536d54 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 116 | 0x536d54 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 117 | 0x536d58 | *((unique, 0xc000, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0x0, 4) | exact |
| 118 | 0x536d58 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xe6, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xe6, 4) | inferred |
| 119 | 0x536d58 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xe6, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xe6, 4) | inferred |
| 120 | 0x536d58 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xe6, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xe6, 4) | inferred |
| 121 | 0x536d58 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xe6, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xe6, 4) | inferred |
| 122 | 0x536d58 | (unique, 0x100001fe, 8) = ptradd((ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100001fe, 8) | (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 123 | 0x536d58 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 124 | 0x536d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 125 | 0x536d5c | *((unique, 0x1000030e, 8)) = (unique, 0x10000376, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x10000376, 4) | exact |
| 126 | 0x536d5c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0xe8, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0xe8, 4) | inferred |
| 127 | 0x536d5c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0xe8, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0xe8, 4) | inferred |
| 128 | 0x536d5c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0xe8, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0xe8, 4) | inferred |
| 129 | 0x536d5c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0xe8, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0xe8, 4) | inferred |
| 130 | 0x536d5c | (unique, 0x10000216, 8) = ptradd((ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000216, 8) | (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 131 | 0x536d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 132 | 0x536d5c | (unique, 0x10000226, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x536d5c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 134 | 0x536d5c | (unique, 0x10000376, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000376, 4) | (unique, 0x28400, 4) | inferred |
| 135 | 0x536d68 | (unique, 0x23700, 8) = ptradd((ram, 0xb06368, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (ram, 0xb06368, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 136 | 0x536d70 | (unique, 0x22f00, 4) = (ram, 0xb06378, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xb06378, 4), (const, 0x3, 4) | exact |
| 137 | 0x536d7c | (unique, 0x31600, 1) = int_notequal((ram, 0xb06358, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06358, 8), (const, 0x0, 8) | inferred |
| 138 | 0x536d7c | if ((unique, 0x31600, 1)) goto (ram, 0x536da4, 1) |  | (ram, 0x536da4, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x536d7c | (unique, 0x1000034a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x536d98 | *((unique, 0x10000246, 8)) = (stack, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (stack, 0x28, 4) | exact |
| 141 | 0x536d98 | *((unique, 0x282500, 8)) = (stack, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x30, 4) | exact |
| 142 | 0x536d98 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x127, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x127, 4) | inferred |
| 143 | 0x536d98 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x129, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x129, 4) | inferred |
| 144 | 0x536d98 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x127, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x127, 4) | inferred |
| 145 | 0x536d98 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x129, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x129, 4) | inferred |
| 146 | 0x536d98 | (ram, 0xb06368, 8) = indirect((unique, 0x10000342, 8), (const, 0x127, 4)) | (ram, 0xb06368, 8) | (unique, 0x10000342, 8), (const, 0x127, 4) | inferred |
| 147 | 0x536d98 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x129, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x129, 4) | inferred |
| 148 | 0x536d98 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x127, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x127, 4) | inferred |
| 149 | 0x536d98 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x129, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x129, 4) | inferred |
| 150 | 0x536d98 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x127, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x127, 4) | inferred |
| 151 | 0x536d98 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x129, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x129, 4) | inferred |
| 152 | 0x536d98 | (ram, 0xb06378, 4) = indirect((unique, 0x22f00, 4), (const, 0x127, 4)) | (ram, 0xb06378, 4) | (unique, 0x22f00, 4), (const, 0x127, 4) | inferred |
| 153 | 0x536d98 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x129, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x129, 4) | inferred |
| 154 | 0x536d98 | (unique, 0x10000236, 8) = ptradd((ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000236, 8) | (ram, 0xb06368, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 155 | 0x536d98 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000236, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x536d98 | (unique, 0x10000246, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x536d98 | (unique, 0x1000024e, 8) = ptradd((unique, 0x10000336, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000336, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 158 | 0x536d98 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x1c, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x1c, 8) | inferred |
| 159 | 0x536d98 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 160 | 0x536d98 | (unique, 0x10000342, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000342, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x536d9c | *((unique, 0x1000026e, 8)) = (stack, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (stack, 0x8, 4) | exact |
| 162 | 0x536d9c | *((unique, 0x282500, 8)) = (stack, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x10, 4) | exact |
| 163 | 0x536d9c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x12b, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x12b, 4) | inferred |
| 164 | 0x536d9c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x12d, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x12d, 4) | inferred |
| 165 | 0x536d9c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x12b, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x12b, 4) | inferred |
| 166 | 0x536d9c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x12d, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x12d, 4) | inferred |
| 167 | 0x536d9c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x12b, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x12b, 4) | inferred |
| 168 | 0x536d9c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x12d, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x12d, 4) | inferred |
| 169 | 0x536d9c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x12b, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x12b, 4) | inferred |
| 170 | 0x536d9c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x12d, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x12d, 4) | inferred |
| 171 | 0x536d9c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x12b, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x12b, 4) | inferred |
| 172 | 0x536d9c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x12d, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x12d, 4) | inferred |
| 173 | 0x536d9c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x12b, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x12b, 4) | inferred |
| 174 | 0x536d9c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x12d, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x12d, 4) | inferred |
| 175 | 0x536d9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000336, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x536d9c | (unique, 0x1000026e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 177 | 0x536d9c | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x1c, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000336, 8), (const, 0x1c, 8) | inferred |
| 178 | 0x536d9c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 179 | 0x536da0 | *((unique, 0x10000296, 8)) = (stack, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (stack, 0x18, 4) | exact |
| 180 | 0x536da0 | *((unique, 0x282500, 8)) = (stack, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x20, 4) | exact |
| 181 | 0x536da0 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x12f, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x12f, 4) | inferred |
| 182 | 0x536da0 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x131, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x131, 4) | inferred |
| 183 | 0x536da0 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x12f, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x12f, 4) | inferred |
| 184 | 0x536da0 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x131, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x131, 4) | inferred |
| 185 | 0x536da0 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x12f, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x12f, 4) | inferred |
| 186 | 0x536da0 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x131, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x131, 4) | inferred |
| 187 | 0x536da0 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x12f, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x12f, 4) | inferred |
| 188 | 0x536da0 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x131, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x131, 4) | inferred |
| 189 | 0x536da0 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x12f, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x12f, 4) | inferred |
| 190 | 0x536da0 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x131, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x131, 4) | inferred |
| 191 | 0x536da0 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x12f, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x12f, 4) | inferred |
| 192 | 0x536da0 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x131, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x131, 4) | inferred |
| 193 | 0x536da0 | (unique, 0x10000286, 8) = ptradd((unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 194 | 0x536da0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000286, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x536da0 | (unique, 0x10000296, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x536da0 | (unique, 0x1000029e, 8) = ptradd((unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000336, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 197 | 0x536da0 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x1c, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x536da0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002a6, 8), (const, 0x4, 8) | inferred |
| 199 | 0x536da0 | (unique, 0x10000352, 8) = copy((ram, 0xb06368, 8)) | (unique, 0x10000352, 8) | (ram, 0xb06368, 8) | inferred |
| 200 | 0x536da4 | (ram, 0xb06358, 8) = phi((ram, 0xb06358, 8), (ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (ram, 0xb06358, 8) | inferred |
| 201 | 0x536da4 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 202 | 0x536da4 | (unique, 0x1000035a, 8) = phi((unique, 0x1000034a, 8), (unique, 0x10000352, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000034a, 8), (unique, 0x10000352, 8) | inferred |
| 203 | 0x536da4 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 204 | 0x536da4 | (ram, 0xb06374, 4) = phi((ram, 0xb06374, 4), (ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (ram, 0xb06374, 4) | inferred |
| 205 | 0x536da4 | (ram, 0xb06378, 4) = phi((unique, 0x22f00, 4), (ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (unique, 0x22f00, 4), (ram, 0xb06378, 4) | inferred |
| 206 | 0x536da4 | (ram, 0xb06368, 8) = copy((unique, 0x1000035a, 8)) | (ram, 0xb06368, 8) | (unique, 0x1000035a, 8) | inferred |
| 207 | 0x536db0 | (unique, 0x22f00, 4) = (ram, 0xb06374, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06374, 4), (const, 0x1, 4) | exact |
| 208 | 0x536dbc | (unique, 0x2800, 1) = int_sless((const, 0xffd, 4), (ram, 0xb06374, 4)) | (unique, 0x2800, 1) | (const, 0xffd, 4), (ram, 0xb06374, 4) | inferred |
| 209 | 0x536dbc | if ((unique, 0x2800, 1)) goto (ram, 0x536dc8, 1) |  | (ram, 0x536dc8, 1), (unique, 0x2800, 1) | inferred |
| 210 | 0x536dc4 | (unique, 0x2400, 1) = int_sless((const, 0x7f9, 4), (unique, 0x1000033e, 4)) | (unique, 0x2400, 1) | (const, 0x7f9, 4), (unique, 0x1000033e, 4) | inferred |
| 211 | 0x536dc4 | if ((unique, 0x2400, 1)) goto (ram, 0x536e10, 1) |  | (ram, 0x536e10, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x536dc4 | (unique, 0x10000366, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000366, 4) | (unique, 0x22f00, 4) | inferred |
| 213 | 0x536ddc | (unique, 0x10000127, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000127, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 214 | 0x536df0 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000037a, 8), (unique, 0x10000127, 4), (ram, 0xb06360, 8), (ram, 0xb06370, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000037a, 8), (unique, 0x10000127, 4... | inferred |
| 215 | 0x536df0 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x173, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x173, 4) | inferred |
| 216 | 0x536df0 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x173, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x173, 4) | inferred |
| 217 | 0x536df0 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x173, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x173, 4) | inferred |
| 218 | 0x536df0 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x173, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x173, 4) | inferred |
| 219 | 0x536df0 | (ram, 0xb06374, 4) = indirect((unique, 0x10000362, 4), (const, 0x173, 4)) | (ram, 0xb06374, 4) | (unique, 0x10000362, 4), (const, 0x173, 4) | inferred |
| 220 | 0x536df0 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x173, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x173, 4) | inferred |
| 221 | 0x536df0 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 222 | 0x536df0 | (unique, 0x10000362, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000362, 4) | (unique, 0x22f00, 4) | inferred |
| 223 | 0x536df0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 4)) | (unique, 0x1000037a, 8) | (unique, 0x1000013e, 8), (const, 0x0, 4) | inferred |
| 224 | 0x536df4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x536df4 | if ((unique, 0x31600, 1)) goto (ram, 0x536e04, 1) |  | (ram, 0x536e04, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x536dfc | (ram, 0x32f760, 8)((const, 0x3, 4)) |  | (ram, 0x32f760, 8), (const, 0x3, 4) | inferred |
| 227 | 0x536dfc | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x17a, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x17a, 4) | inferred |
| 228 | 0x536dfc | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x17a, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x17a, 4) | inferred |
| 229 | 0x536dfc | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x17a, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x17a, 4) | inferred |
| 230 | 0x536dfc | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x17a, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x17a, 4) | inferred |
| 231 | 0x536dfc | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x17a, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x17a, 4) | inferred |
| 232 | 0x536dfc | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x17a, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x17a, 4) | inferred |
| 233 | 0x536e00 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 234 | 0x536e00 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x17c, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x17c, 4) | inferred |
| 235 | 0x536e00 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x17c, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x17c, 4) | inferred |
| 236 | 0x536e00 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x17c, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x17c, 4) | inferred |
| 237 | 0x536e00 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x17c, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x17c, 4) | inferred |
| 238 | 0x536e00 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x17c, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x17c, 4) | inferred |
| 239 | 0x536e00 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x17c, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x17c, 4) | inferred |
| 240 | 0x536e04 | (ram, 0xb06374, 4) = copy((const, 0x0, 4)) | (ram, 0xb06374, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x536e04 | (ram, 0xb06358, 8) = phi((ram, 0xb06358, 8), (ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (ram, 0xb06358, 8) | inferred |
| 242 | 0x536e04 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 243 | 0x536e04 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 244 | 0x536e08 | (ram, 0xb06378, 4) = copy((const, 0x0, 4)) | (ram, 0xb06378, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x536e0c | (unique, 0x10000382, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000382, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 246 | 0x536e0c | (ram, 0xb06368, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 4)) | (ram, 0xb06368, 8) | (unique, 0x10000382, 8), (const, 0x0, 4) | inferred |
| 247 | 0x536e10 | (ram, 0xb06358, 8) = phi((ram, 0xb06358, 8), (ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (ram, 0xb06358, 8) | inferred |
| 248 | 0x536e10 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 249 | 0x536e10 | (ram, 0xb06368, 8) = phi((ram, 0xb06368, 8), (ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (ram, 0xb06368, 8) | inferred |
| 250 | 0x536e10 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 251 | 0x536e10 | (ram, 0xb06374, 4) = phi((unique, 0x10000366, 4), (ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (unique, 0x10000366, 4), (ram, 0xb06374, 4) | inferred |
| 252 | 0x536e10 | (ram, 0xb06378, 4) = phi((ram, 0xb06378, 4), (ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (ram, 0xb06378, 4) | inferred |
| 253 | 0x536e1c | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x536e1c | (ram, 0xb06358, 8) = copy((ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8) | inferred |
| 255 | 0x536e1c | (ram, 0xb06360, 8) = copy((ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8) | inferred |
| 256 | 0x536e1c | (ram, 0xb06368, 8) = copy((ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8) | inferred |
| 257 | 0x536e1c | (ram, 0xb06370, 4) = copy((ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4) | inferred |
| 258 | 0x536e1c | (ram, 0xb06374, 4) = copy((ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4) | inferred |
| 259 | 0x536e1c | (ram, 0xb06378, 4) = copy((ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | z3 | float | parameter | 0 | 0 | 0 |
| 8 | u1 | float | parameter | 0 | 0 | 0 |
| 16 | v1 | float | parameter | 0 | 0 | 0 |
| 24 | u2 | float | parameter | 0 | 0 | 0 |
| 32 | v2 | float | parameter | 0 | 0 | 0 |
| 40 | u3 | float | parameter | 0 | 0 | 0 |
| 48 | v3 | float | parameter | 0 | 0 | 0 |
| 56 | r3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 64 | g3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 72 | b3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 80 | a3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x536cd8\n0x536d7c"]
    BB1["Block 1\n0x536d80\n0x536da0"]
    BB2["Block 2\n0x536da4\n0x536dbc"]
    BB3["Block 3\n0x536dc0\n0x536dc4"]
    BB4["Block 4\n0x536dc8\n0x536df4"]
    BB5["Block 5\n0x536df8\n0x536e00"]
    BB6["Block 6\n0x536e04\n0x536e0c"]
    BB7["Block 7\n0x536e10\n0x536e1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
| 0 | 0x536cd8 | 0x536d7c | 0 | 2 |
| 1 | 0x536d80 | 0x536da0 | 1 | 1 |
| 2 | 0x536da4 | 0x536dbc | 2 | 2 |
| 3 | 0x536dc0 | 0x536dc4 | 1 | 2 |
| 4 | 0x536dc8 | 0x536df4 | 2 | 2 |
| 5 | 0x536df8 | 0x536e00 | 1 | 1 |
| 6 | 0x536e04 | 0x536e0c | 2 | 1 |
| 7 | 0x536e10 | 0x536e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x536cd8\n0x536d7f"]
    BB1["Block 1\n0x536d80\n0x536da3"]
    BB2["Block 2\n0x536da4\n0x536dbf"]
    BB3["Block 3\n0x536dc0\n0x536dc7"]
    BB4["Block 4\n0x536dc8\n0x536df7"]
    BB5["Block 5\n0x536df8\n0x536e03"]
    BB6["Block 6\n0x536e04\n0x536e0f"]
    BB7["Block 7\n0x536e10\n0x536e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536cd8 | 0x536d7f | 42 |
| 1 | 0x536d80 | 0x536da3 | 9 |
| 2 | 0x536da4 | 0x536dbf | 7 |
| 3 | 0x536dc0 | 0x536dc7 | 2 |
| 4 | 0x536dc8 | 0x536df7 | 12 |
| 5 | 0x536df8 | 0x536e03 | 3 |
| 6 | 0x536e04 | 0x536e0f | 3 |
| 7 | 0x536e10 | 0x536e1f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | z1 | float |
| parameter | z2 | float |
| parameter | y2 | float |
| parameter | y3 | float |
| parameter | x3 | float |
| parameter | u1 | float |
| parameter | z3 | float |
| parameter | u2 | float |
| parameter | v1 | float |
| parameter | u3 | float |
| parameter | v2 | float |
| parameter | r1 | typedef Int32 sdword |
| parameter | v3 | float |
| parameter | b1 | typedef Int32 sdword |
| parameter | g1 | typedef Int32 sdword |
| parameter | r2 | typedef Int32 sdword |
| parameter | a1 | typedef Int32 sdword |
| parameter | b2 | typedef Int32 sdword |
| parameter | g2 | typedef Int32 sdword |
| parameter | r3 | typedef Int32 sdword |
| parameter | a2 | typedef Int32 sdword |
| parameter | b3 | typedef Int32 sdword |
| parameter | g3 | typedef Int32 sdword |
| parameter | a3 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAddTri["RenderAddTri"]
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RenderAddTri
    Render_caller["Render"]
    Render_caller --> RenderAddTri
    RenderAddTri_caller["RenderAddTri"]
    RenderAddTri_caller --> RenderAddTri
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderAddTri -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderAddTri -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderAddTri -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `RenderAddTri` | `—` | `0x32ac30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x319110` | `0x536df0` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x536dfc` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x536e00` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466c8` | — | — | DATA | No | Yes |
| `0x32ac3c` | RenderAddTri | — | COMPUTED_CALL | Yes | Yes |
| `0x873558` | — | — | INDIRECTION | No | Yes |
| `0x8bbdd8` | — | — | DATA | No | Yes |
| `0x538248` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5382f0` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538b8c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538c30` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RenderAddTri | — | WRITE | Yes | Yes |
