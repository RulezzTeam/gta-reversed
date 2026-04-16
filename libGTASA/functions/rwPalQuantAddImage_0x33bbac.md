# Function: `_rwPalQuantAddImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33bbac` |
| **Signature** | `void _rwPalQuantAddImage(rwPalQuant * pq, RwImage * img, RwReal weight)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 331 |
| **Body Range** | `0x33bbac` .. `0x33c0d7` |

## Function Metadata

**Comment:**

palquant.cpp:134
DWARF DIE: cd44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33bbac
 * Signature: void _rwPalQuantAddImage(rwPalQuant * pq, RwImage * img, RwReal weight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: OctNode * | OctNode
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: RwImage * | RwImage
 */

/* palquant.cpp:134
   DWARF DIE: cd44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwPalQuantAddImage(rwPalQuant *pq,RwImage *img,RwReal weight)

{
  byte *pbVar1;
  RwRGBA *pRVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  RwUInt8 *pRVar7;
  RwRGBA *pRVar8;
  ulong uVar9;
  RwUInt8 *pRVar10;
  long lVar11;
  OctNode *pOVar12;
  long lVar13;
  long lVar14;
  RwUInt8 *pRVar15;
  ulong uVar16;
  int iVar17;
  RwUInt8 *pRVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte bVar22;
  float fVar23;
  
                    /* Unresolved local var: RwInt32 ColShift@[???]
                       Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwRGBA * palette@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 stride@[???] */
  iVar4 = img->stride;
  pRVar7 = img->cpPixels;
  iVar3 = img->height;
  iVar17 = img->depth;
  pRVar8 = img->palette;
  if ((iVar17 == 4) || (iVar17 == 8)) {
    while (iVar3 != 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt8 * linePixels@[???] */
      iVar3 = iVar3 + -1;
      iVar17 = img->width;
      if (iVar17 != 0) {
        lVar11 = 0;
        do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: OctantMap Octs@[???]
                       Unresolved local var: RwRGBAReal rColor@[???]
                       Unresolved local var: OctNode * leaf@[???]
                       Unresolved local var: RwRGBA * color@[???] */
                    /* Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
          pRVar2 = pRVar8 + pRVar7[lVar11];
          pRVar18 = &(pRVar2->super_RwRGBA_Base).field_0.field_0.green;
          pRVar10 = &(pRVar2->super_RwRGBA_Base).field_0.field_0.blue;
          pRVar15 = &(pRVar2->super_RwRGBA_Base).field_0.field_0.alpha;
          pOVar12 = pq->root;
          uVar9 = *(long *)((long)splice + ((ulong)*pRVar18 & 0xf8)) << 2 |
                  *(long *)((long)splice +
                           ((ulong)(pRVar2->super_RwRGBA_Base).field_0.field_0.red & 0xf8)) << 3 |
                  *(long *)((long)splice + ((ulong)*pRVar10 & 0xf8)) << 1 |
                  *(ulong *)((long)splice + ((ulong)*pRVar15 & 0xf8));
                    /* Begin: inline OctNode * AllocateToLeaf(rwPalQuant * pq, OctNode * root,
                       OctantMap Octs, int depth) */
          lVar14 = *(long *)((long)pOVar12 + (uVar9 & 0xf) * 8);
          if (lVar14 == 0) {
                    /* Begin: lexical_block_1_0_1_0 - Disjoint
                       Unresolved local var: OctNode * node@[???]
                       Begin: inline OctNode * CreateCube(RwFreeList * fl)
                       Unresolved local var: OctNode * cube@[???] */
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = (uVar9 & 0xf) * 8;
                    /* Begin: inline BranchNode * InitBranch(BranchNode * Branch)
                       Unresolved local var: int i@[???] */
            *(void **)((long)pOVar12 + lVar14) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar14 = *(long *)((long)pOVar12 + lVar14);
          }
          uVar16 = uVar9 >> 4 & 0xf;
          lVar13 = *(long *)(lVar14 + uVar16 * 8);
          if (lVar13 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar13 = uVar16 * 8;
            *(void **)(lVar14 + lVar13) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar13 = *(long *)(lVar14 + lVar13);
          }
          uVar16 = uVar9 >> 8 & 0xf;
          lVar14 = *(long *)(lVar13 + uVar16 * 8);
          if (lVar14 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = uVar16 * 8;
            *(void **)(lVar13 + lVar14) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar14 = *(long *)(lVar13 + lVar14);
          }
          uVar16 = uVar9 >> 0xc & 0xf;
          lVar13 = *(long *)(lVar14 + uVar16 * 8);
          if (lVar13 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar13 = uVar16 * 8;
            *(void **)(lVar14 + lVar13) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar13 = *(long *)(lVar14 + lVar13);
          }
          uVar9 = uVar9 >> 0x10 & 0xf;
          puVar6 = *(undefined8 **)(lVar13 + uVar9 * 8);
          if (puVar6 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = uVar9 * 8;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
            *(undefined8 **)(lVar13 + lVar14) = puVar6;
            *(undefined1 *)(puVar6 + 3) = 0xff;
            puVar6[1] = 0;
            puVar6[2] = 0;
            *puVar6 = 0;
            puVar6 = *(undefined8 **)(lVar13 + lVar14);
          }
          fVar20 = (float)NEON_ucvtf((uint)*pRVar15);
          fVar21 = fVar20 * 0.003921569 * weight;
          fVar20 = (float)NEON_ucvtf((uint)(pRVar2->super_RwRGBA_Base).field_0.field_0.red);
          bVar22 = *pRVar10;
          fVar19 = (float)NEON_ucvtf((uint)*pRVar18);
          *(float *)(puVar6 + 2) = fVar21 + *(float *)(puVar6 + 2);
          fVar20 = fVar20 * 0.003921569 * weight;
          fVar19 = fVar19 * 0.003921569 * weight;
          fVar23 = (float)NEON_ucvtf((uint)bVar22);
          fVar23 = fVar23 * 0.003921569 * weight;
          puVar6[1] = CONCAT44(fVar23 + (float)((ulong)puVar6[1] >> 0x20),fVar19 + (float)puVar6[1])
          ;
          *puVar6 = CONCAT44(fVar20 + (float)((ulong)*puVar6 >> 0x20),weight + (float)*puVar6);
          lVar11 = lVar11 + 1;
          *(float *)((long)puVar6 + 0x14) =
               *(float *)((long)puVar6 + 0x14) +
               weight * (fVar19 * fVar19 + fVar20 * fVar20 + fVar23 * fVar23 + fVar21 * fVar21);
        } while (iVar17 != (int)lVar11);
      }
      pRVar7 = pRVar7 + iVar4;
    }
  }
  else if (iVar17 == 0x20) {
    while (iVar3 != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * color@[???] */
      iVar3 = iVar3 + -1;
      iVar17 = img->width;
      if (iVar17 != 0) {
        lVar11 = 0;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: OctantMap Octs@[???]
                       Unresolved local var: RwRGBAReal rColor@[???]
                       Unresolved local var: OctNode * leaf@[???]
                       Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
          pOVar12 = pq->root;
          pbVar1 = pRVar7 + lVar11;
          uVar9 = *(long *)((long)splice + ((ulong)pbVar1[1] & 0xf8)) << 2 |
                  *(long *)((long)splice + ((ulong)*pbVar1 & 0xf8)) << 3 |
                  *(long *)((long)splice + ((ulong)pbVar1[2] & 0xf8)) << 1 |
                  *(ulong *)((long)splice + ((ulong)pbVar1[3] & 0xf8));
                    /* Begin: inline OctNode * AllocateToLeaf(rwPalQuant * pq, OctNode * root,
                       OctantMap Octs, int depth) */
          lVar14 = *(long *)((long)pOVar12 + (uVar9 & 0xf) * 8);
          if (lVar14 == 0) {
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: OctNode * node@[???]
                       Begin: inline OctNode * CreateCube(RwFreeList * fl)
                       Unresolved local var: OctNode * cube@[???] */
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = (uVar9 & 0xf) * 8;
                    /* Begin: inline BranchNode * InitBranch(BranchNode * Branch)
                       Unresolved local var: int i@[???] */
            *(void **)((long)pOVar12 + lVar14) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar14 = *(long *)((long)pOVar12 + lVar14);
          }
          uVar16 = uVar9 >> 4 & 0xf;
          lVar13 = *(long *)(lVar14 + uVar16 * 8);
          if (lVar13 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar13 = uVar16 * 8;
            *(void **)(lVar14 + lVar13) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar13 = *(long *)(lVar14 + lVar13);
          }
          uVar16 = uVar9 >> 8 & 0xf;
          lVar14 = *(long *)(lVar13 + uVar16 * 8);
          if (lVar14 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = uVar16 * 8;
            *(void **)(lVar13 + lVar14) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar14 = *(long *)(lVar13 + lVar14);
          }
          uVar16 = uVar9 >> 0xc & 0xf;
          lVar13 = *(long *)(lVar14 + uVar16 * 8);
          if (lVar13 == 0) {
            pvVar5 = (void *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar13 = uVar16 * 8;
            *(void **)(lVar14 + lVar13) = pvVar5;
            memset(pvVar5,0,0x80);
            lVar13 = *(long *)(lVar14 + lVar13);
          }
          uVar9 = uVar9 >> 0x10 & 0xf;
          puVar6 = *(undefined8 **)(lVar13 + uVar9 * 8);
          iVar17 = iVar17 + -1;
          if (puVar6 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)(**(code **)((long)RwEngineInstance + 0x268))(pq->cubefreelist);
            lVar14 = uVar9 * 8;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
            *(undefined8 **)(lVar13 + lVar14) = puVar6;
            *(undefined1 *)(puVar6 + 3) = 0xff;
            puVar6[1] = 0;
            puVar6[2] = 0;
            *puVar6 = 0;
            puVar6 = *(undefined8 **)(lVar13 + lVar14);
          }
          fVar20 = (float)NEON_ucvtf((uint)pbVar1[3]);
          bVar22 = pbVar1[2];
          fVar21 = fVar20 * 0.003921569 * weight;
          fVar20 = (float)NEON_ucvtf((uint)*pbVar1);
          fVar19 = (float)NEON_ucvtf((uint)pbVar1[1]);
          *(float *)(puVar6 + 2) = fVar21 + *(float *)(puVar6 + 2);
          fVar20 = fVar20 * 0.003921569 * weight;
          fVar19 = fVar19 * 0.003921569 * weight;
          fVar23 = (float)NEON_ucvtf((uint)bVar22);
          fVar23 = fVar23 * 0.003921569 * weight;
          lVar11 = lVar11 + 4;
          puVar6[1] = CONCAT44(fVar23 + (float)((ulong)puVar6[1] >> 0x20),fVar19 + (float)puVar6[1])
          ;
          *puVar6 = CONCAT44(fVar20 + (float)((ulong)*puVar6 >> 0x20),weight + (float)*puVar6);
          *(float *)((long)puVar6 + 0x14) =
               *(float *)((long)puVar6 + 0x14) +
               weight * (fVar19 * fVar19 + fVar20 * fVar20 + fVar23 * fVar23 + fVar21 * fVar21);
        } while (iVar17 != 0);
      }
      pRVar7 = pRVar7 + iVar4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33bbd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33bbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33bbd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x33bbd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x33bbe0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x33bbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33bbe4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x33bbe4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x33bbe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33bbe4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33bbf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x33bbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33bbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 13 | `0x33bbfc` | **CBRANCH** | `` | `(ram, 0x33be44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33bc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 15 | `0x33bc04` | **CBRANCH** | `` | `(ram, 0x33be44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33bc08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 17 | `0x33bc0c` | **CBRANCH** | `` | `(ram, 0x33c0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33bc10` | **INT_NOTEQUAL** | `(unique, 0x10000328, 1)` | `(unique, 0x10000324, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x33bc10` | **CBRANCH** | `` | `(ram, 0x33c0b4, 1), (unique, 0x10000328, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33bc10` | **MULTIEQUAL** | `(unique, 0x1000031c, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x33bc10` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(unique, 0x78c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33bc10` | **MULTIEQUAL** | `(unique, 0x10000329, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33bc30` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000324, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x33bc34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x33bc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33bc3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x33bc3c` | **CBRANCH** | `` | `(ram, 0x33be28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x33bc40` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x33bc44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x33bc44` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33bc44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000329, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33bc48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x33bc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33bc4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000031c, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x33bc50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x33bc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x33bc50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x33bc54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 39 | `0x33bc54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x33bc58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x33bc58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x33bc58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x33bc5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x33bc5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x33bc5c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x33bc60` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xf8, 8)` | Bitwise AND |
| 47 | `0x33bc64` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Bitwise AND |
| 48 | `0x33bc68` | **INT_ADD** | `(unique, 0x10000589, 8)` | `(unique, 0x10000581, 8), (register, 0x4048, 8)` | Integer addition |
| 49 | `0x33bc68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x33bc68` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x33bc68` | **CAST** | `(unique, 0x10000581, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 52 | `0x33bc68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000589, 8)` | Type cast without changing bit representation |
| 53 | `0x33bc6c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xf8, 8)` | Bitwise AND |
| 54 | `0x33bc70` | **INT_ADD** | `(unique, 0x10000599, 8)` | `(unique, 0x10000591, 8), (register, 0x4040, 8)` | Integer addition |
| 55 | `0x33bc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x33bc70` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x33bc70` | **CAST** | `(unique, 0x10000591, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 58 | `0x33bc70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000599, 8)` | Type cast without changing bit representation |
| 59 | `0x33bc74` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xf8, 8)` | Bitwise AND |
| 60 | `0x33bc78` | **INT_ADD** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (register, 0x4050, 8)` | Integer addition |
| 61 | `0x33bc78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x33bc78` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x33bc78` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 64 | `0x33bc78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a9, 8)` | Type cast without changing bit representation |
| 65 | `0x33bc7c` | **INT_ADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005b1, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x33bc7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x33bc7c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33bc7c` | **CAST** | `(unique, 0x100005b1, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 69 | `0x33bc7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005b9, 8)` | Type cast without changing bit representation |
| 70 | `0x33bc80` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 71 | `0x33bc84` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x3, 4)` | Left bit shift |
| 72 | `0x33bc84` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 73 | `0x33bc88` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x1, 4)` | Left bit shift |
| 74 | `0x33bc88` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 75 | `0x33bc8c` | **INT_OR** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Bitwise OR |
| 76 | `0x33bc90` | **INT_AND** | `(register, 0x40d0, 8)` | `(register, 0x4098, 8), (const, 0xf, 8)` | Bitwise AND |
| 77 | `0x33bc94` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 78 | `0x33bc94` | **INT_ADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (unique, 0xda00, 8)` | Integer addition |
| 79 | `0x33bc94` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x33bc94` | **CAST** | `(unique, 0x100005c1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 81 | `0x33bc94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005c9, 8)` | Type cast without changing bit representation |
| 82 | `0x33bc98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x33bc98` | **CBRANCH** | `` | `(ram, 0x33bcc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x33bca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x33bca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x33bca4` | **INT_ADD** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005d1, 8), (const, 0x268, 8)` | Integer addition |
| 87 | `0x33bca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x33bca4` | **CAST** | `(unique, 0x100005d1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x33bca4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005d9, 8)` | Type cast without changing bit representation |
| 90 | `0x33bca8` | **CALLIND** | `(unique, 0x100005e1, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x33bca8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x33bca8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 93 | `0x33bcac` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 94 | `0x33bcb8` | **INT_ADD** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (register, 0x40b8, 8)` | Integer addition |
| 95 | `0x33bcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 96 | `0x33bcb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x33bcb8` | **CAST** | `(unique, 0x100005e9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 98 | `0x33bcb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005f1, 8)` | Type cast without changing bit representation |
| 99 | `0x33bcbc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 100 | `0x33bcbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x33bcc0` | **INT_ADD** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (register, 0x40b8, 8)` | Integer addition |
| 102 | `0x33bcc0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x33bcc0` | **CAST** | `(unique, 0x100005f9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 104 | `0x33bcc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 105 | `0x33bcc4` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 106 | `0x33bcc4` | **INT_AND** | `(register, 0x40d0, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 107 | `0x33bcc4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x33bcc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x33bcc8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 110 | `0x33bcc8` | **INT_ADD** | `(unique, 0x10000609, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 111 | `0x33bcc8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x33bcc8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000609, 8)` | Type cast without changing bit representation |
| 113 | `0x33bccc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x33bccc` | **CBRANCH** | `` | `(ram, 0x33bcf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x33bcd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x33bcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x33bcd8` | **INT_ADD** | `(unique, 0x10000619, 8)` | `(unique, 0x10000611, 8), (const, 0x268, 8)` | Integer addition |
| 118 | `0x33bcd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x33bcd8` | **CAST** | `(unique, 0x10000611, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 120 | `0x33bcd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 121 | `0x33bcdc` | **CALLIND** | `(unique, 0x10000621, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x33bcdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x33bcdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 124 | `0x33bce0` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 125 | `0x33bcec` | **INT_ADD** | `(unique, 0x10000629, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 126 | `0x33bcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x33bcec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x33bcec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 129 | `0x33bcf0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 130 | `0x33bcf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x33bcf4` | **INT_ADD** | `(unique, 0x10000631, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 132 | `0x33bcf4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x33bcf4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000631, 8)` | Type cast without changing bit representation |
| 134 | `0x33bcf8` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 135 | `0x33bcf8` | **INT_AND** | `(register, 0x40d0, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 136 | `0x33bcf8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x33bcf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x33bcfc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 139 | `0x33bcfc` | **INT_ADD** | `(unique, 0x10000639, 8)` | `(register, 0x40b0, 8), (unique, 0xda00, 8)` | Integer addition |
| 140 | `0x33bcfc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 141 | `0x33bcfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000639, 8)` | Type cast without changing bit representation |
| 142 | `0x33bd00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x33bd00` | **CBRANCH** | `` | `(ram, 0x33bd2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x33bd08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x33bd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x33bd0c` | **INT_ADD** | `(unique, 0x10000649, 8)` | `(unique, 0x10000641, 8), (const, 0x268, 8)` | Integer addition |
| 147 | `0x33bd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x33bd0c` | **CAST** | `(unique, 0x10000641, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 149 | `0x33bd0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000649, 8)` | Type cast without changing bit representation |
| 150 | `0x33bd10` | **CALLIND** | `(unique, 0x10000651, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x33bd10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x33bd10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 153 | `0x33bd14` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 154 | `0x33bd20` | **INT_ADD** | `(unique, 0x10000659, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8)` | Integer addition |
| 155 | `0x33bd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 156 | `0x33bd20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x33bd20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 158 | `0x33bd24` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 159 | `0x33bd24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x33bd28` | **INT_ADD** | `(unique, 0x10000661, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8)` | Integer addition |
| 161 | `0x33bd28` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x33bd28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000661, 8)` | Type cast without changing bit representation |
| 163 | `0x33bd2c` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 164 | `0x33bd2c` | **INT_AND** | `(register, 0x40d0, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 165 | `0x33bd2c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x33bd2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x33bd30` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 168 | `0x33bd30` | **INT_ADD** | `(unique, 0x10000669, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 169 | `0x33bd30` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x33bd30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 171 | `0x33bd34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x33bd34` | **CBRANCH** | `` | `(ram, 0x33bd60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x33bd3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x33bd3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x33bd40` | **INT_ADD** | `(unique, 0x10000679, 8)` | `(unique, 0x10000671, 8), (const, 0x268, 8)` | Integer addition |
| 176 | `0x33bd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x33bd40` | **CAST** | `(unique, 0x10000671, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 178 | `0x33bd40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8)` | Type cast without changing bit representation |
| 179 | `0x33bd44` | **CALLIND** | `(unique, 0x10000681, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 180 | `0x33bd44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x33bd44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000681, 8)` | Type cast without changing bit representation |
| 182 | `0x33bd48` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 183 | `0x33bd54` | **INT_ADD** | `(unique, 0x10000689, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 184 | `0x33bd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 185 | `0x33bd54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x33bd54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000689, 8)` | Type cast without changing bit representation |
| 187 | `0x33bd58` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 188 | `0x33bd58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x33bd5c` | **INT_ADD** | `(unique, 0x10000691, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 190 | `0x33bd5c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x33bd5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000691, 8)` | Type cast without changing bit representation |
| 192 | `0x33bd60` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 193 | `0x33bd60` | **INT_AND** | `(register, 0x4098, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 194 | `0x33bd60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x33bd60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x33bd64` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 197 | `0x33bd64` | **INT_ADD** | `(unique, 0x10000699, 8)` | `(register, 0x40b0, 8), (unique, 0xda00, 8)` | Integer addition |
| 198 | `0x33bd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x33bd64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 200 | `0x33bd68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 201 | `0x33bd6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x33bd6c` | **CBRANCH** | `` | `(ram, 0x33bd9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x33bd74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x33bd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x33bd78` | **INT_ADD** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x268, 8)` | Integer addition |
| 206 | `0x33bd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x33bd78` | **CAST** | `(unique, 0x100006a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 208 | `0x33bd78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 209 | `0x33bd7c` | **CALLIND** | `(unique, 0x100006b1, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 210 | `0x33bd7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x33bd7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 212 | `0x33bd80` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 213 | `0x33bd88` | **INT_ADD** | `(unique, 0x100006b9, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer addition |
| 214 | `0x33bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 215 | `0x33bd88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x33bd88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 217 | `0x33bd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xff, 1)` | Store value to memory address |
| 218 | `0x33bd8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x33bd8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x33bd8c` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 221 | `0x33bd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 222 | `0x33bd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 223 | `0x33bd90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x33bd90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x33bd90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x33bd90` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x33bd94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x33bd94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x33bd98` | **INT_ADD** | `(unique, 0x100006c9, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer addition |
| 230 | `0x33bd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 231 | `0x33bd98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 232 | `0x33bd9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x33bd9c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x33bd9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x33bd9c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x33bd9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x33bda0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 238 | `0x33bda0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x33bda8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x33bda8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x33bdac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 242 | `0x33bdac` | **INT_ADD** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x14, 8)` | Integer addition |
| 243 | `0x33bdac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 244 | `0x33bdac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x33bdac` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 246 | `0x33bdac` | **CAST** | `(unique, 0x100006d9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 247 | `0x33bdac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 248 | `0x33bdb0` | **CALLOTHER** | `(unique, 0x100006e9, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 249 | `0x33bdb0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| 250 | `0x33bdb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 251 | `0x33bdb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x33bdb8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x33bdb8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x33bdbc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 255 | `0x33bdc0` | **CALLOTHER** | `(unique, 0x100006ed, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 256 | `0x33bdc0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| 257 | `0x33bdc4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 258 | `0x33bdc8` | **CALLOTHER** | `(unique, 0x100006f1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x33bdc8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x33bdc8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| 261 | `0x33bdcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 262 | `0x33bdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8), (register, 0x5080, 4)` | Store value to memory address |
| 263 | `0x33bdd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x33bdd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x33bdd0` | **CAST** | `(unique, 0x100006f5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 266 | `0x33bdd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 267 | `0x33bddc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 268 | `0x33bde0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x33bdec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 270 | `0x33bdf0` | **CALLOTHER** | `(unique, 0x100006fd, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 271 | `0x33bdf0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| 272 | `0x33bdf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 273 | `0x33bdf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x33bdf8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 275 | `0x33bdf8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 276 | `0x33bdf8` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x33bdfc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 278 | `0x33be00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 279 | `0x33be04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 280 | `0x33be04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x33be0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 282 | `0x33be0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x33be10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 284 | `0x33be10` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 285 | `0x33be10` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5020, 4), (register, 0x5028, 4)` | Floating-point addition |
| 286 | `0x33be10` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x5060, 4), (register, 0x502c, 4)` | Floating-point addition |
| 287 | `0x33be10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x33be10` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000399, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x33be10` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 290 | `0x33be10` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x33be10` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x100003a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x33be10` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 293 | `0x33be10` | **INT_RIGHT** | `(unique, 0x10000399, 8)` | `(unique, 0x10000701, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x33be10` | **INT_RIGHT** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000709, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x33be10` | **CAST** | `(unique, 0x10000701, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 296 | `0x33be10` | **CAST** | `(unique, 0x10000709, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 297 | `0x33be14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 298 | `0x33be14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x33be18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 300 | `0x33be1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5028, 8)` | Store value to memory address |
| 301 | `0x33be1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 8)` | Store value to memory address |
| 302 | `0x33be1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x33be1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x33be1c` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x33be20` | **INT_ADD** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x14, 8)` | Integer addition |
| 306 | `0x33be20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x33be20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x33be20` | **CAST** | `(unique, 0x10000711, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 309 | `0x33be20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 310 | `0x33be24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 311 | `0x33be24` | **CBRANCH** | `` | `(ram, 0x33bc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x33be28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000329, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x33be30` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x33be44` | **INT_NOTEQUAL** | `(unique, 0x10000313, 1)` | `(unique, 0x1000030f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x33be44` | **CBRANCH** | `` | `(ram, 0x33c0b4, 1), (unique, 0x10000313, 1)` | Conditional branch based on boolean condition |
| 316 | `0x33be44` | **MULTIEQUAL** | `(unique, 0x10000307, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x33be44` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(unique, 0x78c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x33be44` | **MULTIEQUAL** | `(unique, 0x10000314, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x33be54` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000030f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 320 | `0x33be58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x33be58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x33be64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 323 | `0x33be64` | **CBRANCH** | `` | `(ram, 0x33c09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x33be68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 325 | `0x33be6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x33be6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000314, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x33be74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000307, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x33be74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 329 | `0x33be74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x33be78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x33be7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 332 | `0x33be7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x33be7c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x33be7c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x33be7c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x33be7c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x33be8c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Bitwise AND |
| 338 | `0x33be94` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (register, 0x4040, 8)` | Integer addition |
| 339 | `0x33be94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x33be94` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x33be94` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 342 | `0x33be94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 343 | `0x33be98` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 344 | `0x33be98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x33be98` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x33be98` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x33be98` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100003d1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x33be98` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x33bea4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xf8, 8)` | Bitwise AND |
| 350 | `0x33bea8` | **INT_ADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (register, 0x4048, 8)` | Integer addition |
| 351 | `0x33bea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 352 | `0x33bea8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x33bea8` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 354 | `0x33bea8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 355 | `0x33beac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 356 | `0x33beac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x33beac` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x33beac` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x33beac` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100003e9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x33beac` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x33beb0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 362 | `0x33beb4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xf8, 8)` | Bitwise AND |
| 363 | `0x33beb8` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (register, 0x4050, 8)` | Integer addition |
| 364 | `0x33beb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 365 | `0x33beb8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x33beb8` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 367 | `0x33beb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 368 | `0x33bebc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 369 | `0x33bebc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x33bebc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x33bebc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x33bebc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000401, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x33bebc` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x33bec0` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x3, 4)` | Left bit shift |
| 375 | `0x33bec0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 376 | `0x33bec4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x33bec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x33bec8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x1, 4)` | Left bit shift |
| 379 | `0x33bec8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 380 | `0x33becc` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xf8, 8)` | Bitwise AND |
| 381 | `0x33bed0` | **INT_ADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (register, 0x4058, 8)` | Integer addition |
| 382 | `0x33bed0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 383 | `0x33bed0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x33bed0` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 385 | `0x33bed0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 386 | `0x33bed4` | **INT_OR** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Bitwise OR |
| 387 | `0x33bed8` | **INT_AND** | `(register, 0x40c8, 8)` | `(register, 0x40d0, 8), (const, 0xf, 8)` | Bitwise AND |
| 388 | `0x33bedc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 389 | `0x33bedc` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (unique, 0xda00, 8)` | Integer addition |
| 390 | `0x33bedc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 391 | `0x33bedc` | **CAST** | `(unique, 0x10000419, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 392 | `0x33bedc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 393 | `0x33bee0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 394 | `0x33bee0` | **CBRANCH** | `` | `(ram, 0x33bf14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x33beec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x33beec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x33bef4` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x268, 8)` | Integer addition |
| 398 | `0x33bef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x33bef4` | **CAST** | `(unique, 0x10000429, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 400 | `0x33bef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 401 | `0x33bef8` | **CALLIND** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 402 | `0x33bef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x33bef8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 404 | `0x33befc` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 405 | `0x33bf08` | **INT_ADD** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (register, 0x40c8, 8)` | Integer addition |
| 406 | `0x33bf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 407 | `0x33bf08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x33bf08` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 409 | `0x33bf08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 410 | `0x33bf0c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 411 | `0x33bf0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x33bf10` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (register, 0x40c8, 8)` | Integer addition |
| 413 | `0x33bf10` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 414 | `0x33bf10` | **CAST** | `(unique, 0x10000451, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 415 | `0x33bf10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 416 | `0x33bf14` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 417 | `0x33bf14` | **INT_AND** | `(register, 0x40c8, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 418 | `0x33bf14` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x33bf14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x33bf18` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 421 | `0x33bf18` | **INT_ADD** | `(unique, 0x10000461, 8)` | `(register, 0x40e0, 8), (unique, 0xda00, 8)` | Integer addition |
| 422 | `0x33bf18` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 423 | `0x33bf18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 424 | `0x33bf1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x33bf1c` | **CBRANCH** | `` | `(ram, 0x33bf50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x33bf28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x33bf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x33bf30` | **INT_ADD** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x268, 8)` | Integer addition |
| 429 | `0x33bf30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x33bf30` | **CAST** | `(unique, 0x10000469, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 431 | `0x33bf30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8)` | Type cast without changing bit representation |
| 432 | `0x33bf34` | **CALLIND** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 433 | `0x33bf34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x33bf34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 435 | `0x33bf38` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 436 | `0x33bf44` | **INT_ADD** | `(unique, 0x10000481, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 437 | `0x33bf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 438 | `0x33bf44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x33bf44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000481, 8)` | Type cast without changing bit representation |
| 440 | `0x33bf48` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 441 | `0x33bf48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x33bf4c` | **INT_ADD** | `(unique, 0x10000489, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 443 | `0x33bf4c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 444 | `0x33bf4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 445 | `0x33bf50` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 446 | `0x33bf50` | **INT_AND** | `(register, 0x40c8, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 447 | `0x33bf50` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x33bf50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x33bf54` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 450 | `0x33bf54` | **INT_ADD** | `(unique, 0x10000491, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 451 | `0x33bf54` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 452 | `0x33bf54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000491, 8)` | Type cast without changing bit representation |
| 453 | `0x33bf58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 454 | `0x33bf58` | **CBRANCH** | `` | `(ram, 0x33bf8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x33bf64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x33bf64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x33bf6c` | **INT_ADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x268, 8)` | Integer addition |
| 458 | `0x33bf6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x33bf6c` | **CAST** | `(unique, 0x10000499, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 460 | `0x33bf6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 461 | `0x33bf70` | **CALLIND** | `(unique, 0x100004a9, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 462 | `0x33bf70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x33bf70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 464 | `0x33bf74` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 465 | `0x33bf80` | **INT_ADD** | `(unique, 0x100004b1, 8)` | `(register, 0x40b8, 8), (register, 0x40c8, 8)` | Integer addition |
| 466 | `0x33bf80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 467 | `0x33bf80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x33bf80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004b1, 8)` | Type cast without changing bit representation |
| 469 | `0x33bf84` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 470 | `0x33bf84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x33bf88` | **INT_ADD** | `(unique, 0x100004b9, 8)` | `(register, 0x40b8, 8), (register, 0x40c8, 8)` | Integer addition |
| 472 | `0x33bf88` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 473 | `0x33bf88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004b9, 8)` | Type cast without changing bit representation |
| 474 | `0x33bf8c` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x40d0, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 475 | `0x33bf8c` | **INT_AND** | `(register, 0x40c8, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 476 | `0x33bf8c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x33bf8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x33bf90` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 479 | `0x33bf90` | **INT_ADD** | `(unique, 0x100004c1, 8)` | `(register, 0x40e0, 8), (unique, 0xda00, 8)` | Integer addition |
| 480 | `0x33bf90` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 481 | `0x33bf90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 482 | `0x33bf94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 483 | `0x33bf94` | **CBRANCH** | `` | `(ram, 0x33bfc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 484 | `0x33bfa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x33bfa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x33bfa8` | **INT_ADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x268, 8)` | Integer addition |
| 487 | `0x33bfa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x33bfa8` | **CAST** | `(unique, 0x100004c9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 489 | `0x33bfa8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 490 | `0x33bfac` | **CALLIND** | `(unique, 0x100004d9, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 491 | `0x33bfac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x33bfac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 493 | `0x33bfb0` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 494 | `0x33bfbc` | **INT_ADD** | `(unique, 0x100004e1, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 495 | `0x33bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 496 | `0x33bfbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x33bfbc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 498 | `0x33bfc0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 499 | `0x33bfc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x33bfc4` | **INT_ADD** | `(unique, 0x100004e9, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 501 | `0x33bfc4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 502 | `0x33bfc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 503 | `0x33bfc8` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 504 | `0x33bfc8` | **INT_AND** | `(register, 0x40c8, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 505 | `0x33bfc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x33bfc8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x33bfcc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 508 | `0x33bfcc` | **INT_ADD** | `(unique, 0x100004f1, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 509 | `0x33bfcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 510 | `0x33bfcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 511 | `0x33bfd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 512 | `0x33bfd0` | **CBRANCH** | `` | `(ram, 0x33c008, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 513 | `0x33bfdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x33bfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x33bfe4` | **INT_ADD** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x268, 8)` | Integer addition |
| 516 | `0x33bfe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x33bfe4` | **CAST** | `(unique, 0x100004f9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 518 | `0x33bfe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000501, 8)` | Type cast without changing bit representation |
| 519 | `0x33bfe8` | **CALLIND** | `(unique, 0x10000509, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 520 | `0x33bfe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x33bfe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000509, 8)` | Type cast without changing bit representation |
| 522 | `0x33bfec` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 523 | `0x33bff4` | **INT_ADD** | `(unique, 0x10000511, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer addition |
| 524 | `0x33bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 525 | `0x33bff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x33bff4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000511, 8)` | Type cast without changing bit representation |
| 527 | `0x33bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0xff, 1)` | Store value to memory address |
| 528 | `0x33bff8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x33bff8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x33bff8` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 531 | `0x33bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 532 | `0x33bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 533 | `0x33bffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x33bffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x33bffc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x33bffc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x33c000` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 538 | `0x33c000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x33c004` | **INT_ADD** | `(unique, 0x10000521, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer addition |
| 540 | `0x33c004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 541 | `0x33c004` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000521, 8)` | Type cast without changing bit representation |
| 542 | `0x33c008` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 543 | `0x33c008` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x33c008` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 545 | `0x33c008` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x33c00c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 547 | `0x33c00c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 548 | `0x33c00c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x33c00c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x33c00c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x33c00c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 552 | `0x33c014` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 553 | `0x33c018` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000531, 8)` | Load value from memory address |
| 554 | `0x33c018` | **INT_ADD** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x14, 8)` | Integer addition |
| 555 | `0x33c018` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 556 | `0x33c018` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x33c018` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 558 | `0x33c018` | **CAST** | `(unique, 0x10000539, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 559 | `0x33c018` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 560 | `0x33c01c` | **CALLOTHER** | `(unique, 0x10000549, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 561 | `0x33c01c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| 562 | `0x33c020` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 563 | `0x33c024` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 564 | `0x33c028` | **CALLOTHER** | `(unique, 0x1000054d, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 565 | `0x33c028` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| 566 | `0x33c02c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 567 | `0x33c02c` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x33c030` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 569 | `0x33c034` | **CALLOTHER** | `(unique, 0x10000551, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 570 | `0x33c034` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x33c034` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| 572 | `0x33c038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 573 | `0x33c03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000555, 8), (register, 0x5080, 4)` | Store value to memory address |
| 574 | `0x33c03c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x33c03c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x33c03c` | **CAST** | `(unique, 0x10000555, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 577 | `0x33c044` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 578 | `0x33c048` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 579 | `0x33c04c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 580 | `0x33c058` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 581 | `0x33c05c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 582 | `0x33c05c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 583 | `0x33c060` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 584 | `0x33c060` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 585 | `0x33c060` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x33c064` | **CALLOTHER** | `(unique, 0x1000055d, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 587 | `0x33c064` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| 588 | `0x33c068` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 589 | `0x33c06c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 590 | `0x33c074` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 591 | `0x33c074` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 592 | `0x33c074` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5020, 4), (register, 0x5028, 4)` | Floating-point addition |
| 593 | `0x33c074` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x5060, 4), (register, 0x502c, 4)` | Floating-point addition |
| 594 | `0x33c074` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x33c074` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x33c074` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 597 | `0x33c074` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x33c074` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x33c074` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 600 | `0x33c074` | **INT_RIGHT** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000561, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x33c074` | **INT_RIGHT** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000569, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 602 | `0x33c074` | **CAST** | `(unique, 0x10000561, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 603 | `0x33c074` | **CAST** | `(unique, 0x10000569, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 604 | `0x33c078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5028, 8)` | Store value to memory address |
| 605 | `0x33c078` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 8)` | Store value to memory address |
| 606 | `0x33c078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x33c078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x33c078` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x33c080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 610 | `0x33c080` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 611 | `0x33c084` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 612 | `0x33c088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 613 | `0x33c088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x33c08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 615 | `0x33c08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x33c090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 617 | `0x33c090` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 618 | `0x33c094` | **INT_ADD** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x14, 8)` | Integer addition |
| 619 | `0x33c094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 620 | `0x33c094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x33c094` | **CAST** | `(unique, 0x10000571, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 622 | `0x33c094` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 623 | `0x33c098` | **CBRANCH** | `` | `(ram, 0x33be6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x33c09c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000314, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x33c0a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000307, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x33c0b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000329, 8), (unique, 0x10000314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x33c0d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 628 | `0x33c0d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weight | (register, 0x5000, 4) | ? | — | 445 | 1060 | 615 |
| fVar20 | (register, 0x5000, 4) | ? | — | 983 | 4628 | 3645 |
| fVar20 | (register, 0x5000, 4) | ? | — | 998 | 1040 | 42 |
| fVar20 | (register, 0x5000, 4) | ? | — | 457 | 4682 | 4225 |
| fVar20 | (register, 0x5000, 4) | ? | — | 472 | 518 | 46 |
| fVar20 | (register, 0x5040, 4) | ? | — | 960 | 4627 | 3667 |
| fVar20 | (register, 0x5040, 4) | ? | — | 434 | 4681 | 4247 |
| fVar19 | (register, 0x5020, 4) | ? | — | 993 | 4629 | 3636 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1003 | 1041 | 38 |
| fVar19 | (register, 0x5020, 4) | ? | — | 467 | 4683 | 4216 |
| fVar19 | (register, 0x5020, 4) | ? | — | 477 | 519 | 42 |
| pRVar18 | (register, 0x40d8, 8) | ? | — | 668 | 4567 | 3899 |
| iVar17 | (unique, 0x48000, 4) | ? | — | 60 | 99 | 39 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 621 | 1066 | 445 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 131 | 3665 | 3534 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 357 | 3665 | 3308 |
| iVar17 | (register, 0x40d8, 4) | ? | — | 357 | 3665 | 3308 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1026 | 4631 | 3605 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1031 | 1049 | 18 |
| fVar23 | (register, 0x5060, 4) | ? | — | 500 | 4685 | 4185 |
| fVar23 | (register, 0x5060, 4) | ? | — | 505 | 520 | 15 |
| bVar22 | (register, 0x5060, 1) | ? | — | 972 | 2845 | 1873 |
| bVar22 | (register, 0x5060, 1) | ? | — | 440 | 2843 | 2403 |
| fVar21 | (register, 0x5040, 4) | ? | — | 965 | 1058 | 93 |
| fVar21 | (register, 0x5040, 4) | ? | — | 445 | 515 | 70 |
| pOVar12 | (register, 0x40b0, 8) | ? | — | 141 | 4651 | 4510 |
| pOVar12 | (register, 0x40b8, 8) | ? | — | 694 | 4596 | 3902 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1054 | 2168 | 1114 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 528 | 2166 | 1638 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 637 | 2168 | 1531 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 629 | 2168 | 1539 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 145 | 2166 | 2021 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 137 | 2166 | 2029 |
| pRVar10 | (register, 0x4098, 8) | ? | — | 679 | 4568 | 3889 |
| uVar9 | (register, 0x4098, 8) | ? | — | 190 | 346 | 156 |
| uVar9 | (register, 0x4098, 8) | ? | — | 351 | 370 | 19 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 876 | 896 | 20 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 703 | 871 | 168 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 747 | 767 | 20 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 790 | 810 | 20 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 833 | 853 | 20 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 231 | 248 | 17 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 271 | 288 | 17 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 311 | 328 | 17 |
| pRVar15 | (register, 0x40c0, 8) | ? | — | 689 | 4569 | 3880 |
| lVar14 | (register, 0x4040, 8) | ? | — | 896 | 923 | 27 |
| lVar14 | (register, 0x4040, 8) | ? | — | 370 | 397 | 27 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 235 | 2187 | 1952 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 196 | 2187 | 1991 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 224 | 2187 | 1963 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 208 | 223 | 15 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 315 | 2181 | 1866 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 276 | 2181 | 1905 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 304 | 2181 | 1877 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 288 | 303 | 15 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 724 | 739 | 15 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 810 | 825 | 15 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 751 | 2226 | 1475 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 709 | 2226 | 1517 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 740 | 2226 | 1486 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 837 | 2219 | 1382 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 795 | 2219 | 1424 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 826 | 2219 | 1393 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 275 | 2175 | 1900 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 236 | 2175 | 1939 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 264 | 2175 | 1911 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 248 | 263 | 15 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 355 | 2172 | 1817 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 316 | 2172 | 1856 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 344 | 2172 | 1828 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 328 | 343 | 15 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 794 | 2188 | 1394 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 752 | 2188 | 1436 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 783 | 2188 | 1405 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 767 | 782 | 15 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 880 | 2184 | 1304 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 838 | 2184 | 1346 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 869 | 2184 | 1315 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 853 | 868 | 15 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 49 | 4572 | 4523 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 57 | 4555 | 4498 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 128 | 4555 | 4427 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 618 | 4551 | 3933 |
| iVar3 | (unique, 0x1000030f, 4) | ? | — | 607 | 4551 | 3944 |
| iVar3 | (unique, 0x10000324, 4) | ? | — | 106 | 4555 | 4449 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 4528 | 4545 | 17 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 145 | 439 | 294 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 69 | 4528 | 4459 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 545 | 4554 | 4009 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 1082 | 4550 | 3468 |
| pRVar7 | (unique, 0x10000307, 8) | ? | — | 637 | 4550 | 3913 |
| pRVar7 | (unique, 0x1000031c, 8) | ? | — | 145 | 4554 | 4409 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 55 | 4554 | 4499 |
| puVar6 | (register, 0x4000, 8) | ? | — | 905 | 4619 | 3714 |
| puVar6 | (register, 0x4000, 8) | ? | — | 379 | 4674 | 4295 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1133 | 4634 | 3501 |
| puVar6 | (register, 0x4040, 8) | ? | — | 881 | 1989 | 1108 |
| puVar6 | (register, 0x4040, 8) | ? | — | 924 | 1989 | 1065 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1130 | 4688 | 3558 |
| puVar6 | (register, 0x4040, 8) | ? | — | 356 | 1985 | 1629 |
| puVar6 | (register, 0x4040, 8) | ? | — | 398 | 1985 | 1587 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 733 | 4593 | 3860 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 776 | 4601 | 3825 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 819 | 4607 | 3788 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 862 | 4613 | 3751 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 217 | 4648 | 4431 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 257 | 4656 | 4399 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 297 | 4662 | 4365 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 337 | 4668 | 4331 |
| pq | (register, 0x4000, 8) | ? | — | 4514 | 4541 | 27 |
| img | (register, 0x4008, 8) | ? | — | 4508 | 4527 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weight | typedef RwReal float | 1 |
| pq | rwPalQuant * | 1 |
| img | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x40d8, 4) | 0x33bc44 | INT_ADD@0x33bd68 |
| lVar11 | (register, 0x40a8, 8) | 0x33be6c | PTRADD@0x33be74, INT_ADD@0x33c084 |
| lVar11 | (register, 0x40a8, 8) | 0x33bc44 | PTRADD@0x33bc4c, INT_ADD@0x33be18 |
| lVar14 | (register, 0x40b8, 8) | 0x33bcc4 | INT_ADD@0x33bcc8, INT_ADD@0x33bcec, INT_ADD@0x33bcf4 |
| lVar14 | (register, 0x40b8, 8) | 0x33bd2c | INT_ADD@0x33bd30, INT_ADD@0x33bd54, INT_ADD@0x33bd5c |
| lVar14 | (register, 0x40e0, 8) | 0x33bf14 | INT_ADD@0x33bf18, INT_ADD@0x33bf44, INT_ADD@0x33bf4c |
| lVar14 | (register, 0x40e0, 8) | 0x33bf8c | INT_ADD@0x33bf90, INT_ADD@0x33bfbc, INT_ADD@0x33bfc4 |
| lVar13 | (register, 0x40b0, 8) | 0x33bcf8 | INT_ADD@0x33bcfc, INT_ADD@0x33bd20, INT_ADD@0x33bd28 |
| lVar13 | (register, 0x40b0, 8) | 0x33bd60 | INT_ADD@0x33bd64, INT_ADD@0x33bd88, INT_ADD@0x33bd98 |
| lVar13 | (register, 0x40b8, 8) | 0x33bf50 | INT_ADD@0x33bf54, INT_ADD@0x33bf80, INT_ADD@0x33bf88 |
| lVar13 | (register, 0x40b8, 8) | 0x33bfc8 | INT_ADD@0x33bfcc, INT_ADD@0x33bff4, INT_ADD@0x33c004 |
| iVar3 | (unique, 0x1000030f, 4) | 0x33be44 | INT_NOTEQUAL@0x33be44, INT_ADD@0x33be54 |
| iVar3 | (unique, 0x10000324, 4) | 0x33bc10 | INT_NOTEQUAL@0x33bc10, INT_ADD@0x33bc30 |
| pRVar7 | (unique, 0x10000307, 8) | 0x33be44 | PTRADD@0x33be74, PTRADD@0x33c0a4 |
| pRVar7 | (unique, 0x1000031c, 8) | 0x33bc10 | PTRADD@0x33bc4c, PTRADD@0x33be30 |
| puVar6 | (register, 0x4040, 8) | 0x33c008 | PTRADD@0x33c018, CAST@0x33c018, PTRADD@0x33c03c, PTRADD@0x33c060, LOAD@0x33c060, PTRADD... |
| puVar6 | (register, 0x4040, 8) | 0x33bd9c | PTRADD@0x33bdac, CAST@0x33bdac, PTRADD@0x33bdd0, PTRADD@0x33bdf8, LOAD@0x33bdf8, PTRADD... |

### SSA Def-Use Graph

Nodes: 111 | Edges: 380

## Decompiler AST

Nodes: 1293 | Edges: 1292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33bbac | — |
| block_1 | BlockNode | B1 | 0x33bc00 | — |
| block_2 | BlockNode | B2 | 0x33be44 | — |
| block_3 | BlockNode | B3 | 0x33be50 | — |
| block_4 | BlockNode | B4 | 0x33be68 | — |
| block_5 | BlockNode | B5 | 0x33be6c | — |
| block_6 | BlockNode | B6 | 0x33bee4 | — |
| block_7 | BlockNode | B7 | 0x33bf14 | — |
| block_8 | BlockNode | B8 | 0x33bf20 | — |
| block_9 | BlockNode | B9 | 0x33bf50 | — |
| block_10 | BlockNode | B10 | 0x33bf5c | — |
| block_11 | BlockNode | B11 | 0x33bf8c | — |
| block_12 | BlockNode | B12 | 0x33bf98 | — |
| block_13 | BlockNode | B13 | 0x33bfc8 | — |
| block_14 | BlockNode | B14 | 0x33bfd4 | — |
| block_15 | BlockNode | B15 | 0x33c008 | — |
| block_16 | BlockNode | B16 | 0x33c09c | — |
| block_17 | BlockNode | B17 | 0x33bc08 | — |
| block_18 | BlockNode | B18 | 0x33bc10 | — |
| block_19 | BlockNode | B19 | 0x33bc2c | — |
| block_20 | BlockNode | B20 | 0x33bc40 | — |
| block_21 | BlockNode | B21 | 0x33bc44 | — |
| block_22 | BlockNode | B22 | 0x33bc9c | — |
| block_23 | BlockNode | B23 | 0x33bcc4 | — |
| block_24 | BlockNode | B24 | 0x33bcd0 | — |
| block_25 | BlockNode | B25 | 0x33bcf8 | — |
| block_26 | BlockNode | B26 | 0x33bd04 | — |
| block_27 | BlockNode | B27 | 0x33bd2c | — |
| block_28 | BlockNode | B28 | 0x33bd38 | — |
| block_29 | BlockNode | B29 | 0x33bd60 | — |
| block_30 | BlockNode | B30 | 0x33bd70 | — |
| block_31 | BlockNode | B31 | 0x33bd9c | — |
| block_32 | BlockNode | B32 | 0x33be28 | — |
| block_33 | BlockNode | B33 | 0x33c0b4 | — |
| stmt_0 | StmtNode | load | 0x33bbd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33bbd4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33bbd4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33bbd4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x33bbe0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33bbe0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33bbe4 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x33bbe4 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33bbe4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33bbe4 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33bbf0 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33bbf0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33bbf4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33bbfc | 13 |
| expr_27 | ExprNode | None (ram, 0x33be44, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33bc00 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33bc04 | 15 |
| expr_31 | ExprNode | None (ram, 0x33be44, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33bc08 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33bc0c | 17 |
| expr_35 | ExprNode | None (ram, 0x33c0b4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33bc10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000328, 1) (unique, 0x10000324, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33bc10 | 19 |
| expr_39 | ExprNode | None (ram, 0x33c0b4, 1), (unique, 0x10000328, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33bc10 | 20 |
| expr_41 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33bc10 | 21 |
| expr_43 | ExprNode | (unique, 0x10000324, 4) (unique, 0x78c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33bc10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000329, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33bc30 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000324, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | load | 0x33bc34 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33bc34 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33bc3c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x33bc3c | 27 |
| expr_55 | ExprNode | None (ram, 0x33be28, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33bc40 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33bc44 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33bc44 | 30 |
| expr_61 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33bc44 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000329, 8), (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | load | 0x33bc48 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33bc48 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33bc4c | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000031c, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x33bc50 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x33bc50 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33bc50 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x33bc54 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33bc54 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33bc58 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x33bc58 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33bc58 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x33bc5c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x33bc5c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33bc5c | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33bc60 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xf8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33bc64 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xf8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33bc68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000581, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | load | 0x33bc68 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33bc68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33bc68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000177, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33bc68 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000589, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33bc6c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xf8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33bc70 | 54 |
| expr_109 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000591, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | load | 0x33bc70 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33bc70 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33bc70 | 57 |
| expr_115 | ExprNode | (unique, 0x10000591, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33bc70 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000599, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33bc74 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xf8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33bc78 | 60 |
| expr_121 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100005a1, 8), (register, 0x4050, 8) | — | — |
| stmt_122 | StmtNode | load | 0x33bc78 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33bc78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33bc78 | 63 |
| expr_127 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000187, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33bc78 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005a9, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33bc7c | 65 |
| expr_131 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100005b1, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | load | 0x33bc7c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33bc7c | 67 |
| expr_135 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33bc7c | 68 |
| expr_137 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33bc7c | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005b9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33bc80 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33bc84 | 71 |
| expr_143 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33bc84 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x8800, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33bc88 | 73 |
| expr_147 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33bc88 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33bc8c | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33bc90 | 76 |
| expr_153 | ExprNode | (register, 0x40d0, 8) (register, 0x4098, 8), (const, 0xf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33bc94 | 77 |
| expr_155 | ExprNode | (unique, 0xda00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33bc94 | 78 |
| expr_157 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8), (unique, 0xda00, 8) | — | — |
| stmt_158 | StmtNode | load | 0x33bc94 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33bc94 | 80 |
| expr_161 | ExprNode | (unique, 0x100005c1, 8) (register, 0x40b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33bc94 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005c9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33bc98 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x33bc98 | 83 |
| expr_167 | ExprNode | None (ram, 0x33bcc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | load | 0x33bca0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33bca0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33bca4 | 86 |
| expr_173 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100005d1, 8), (const, 0x268, 8) | — | — |
| stmt_174 | StmtNode | load | 0x33bca4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33bca4 | 88 |
| expr_177 | ExprNode | (unique, 0x100005d1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33bca4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d9, 8) | — | — |
| stmt_180 | StmtNode | call | 0x33bca8 | 90 |
| expr_181 | ExprNode | (unique, 0x100005e1, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33bca8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33bca8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33bcac | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33bcb8 | 94 |
| expr_189 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8), (register, 0x40b8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x33bcb8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33bcb8 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33bcb8 | 97 |
| expr_195 | ExprNode | (unique, 0x100005e9, 8) (register, 0x40b0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x33bcb8 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005f1, 8) | — | — |
| stmt_198 | StmtNode | call | 0x33bcbc | 99 |
| expr_199 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_200 | StmtNode | assignment | 0x33bcbc | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33bcc0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100005f9, 8), (register, 0x40b8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x33bcc0 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33bcc0 | 103 |
| expr_207 | ExprNode | (unique, 0x100005f9, 8) (register, 0x40b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33bcc0 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000601, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33bcc4 | 105 |
| expr_211 | ExprNode | (unique, 0x82400, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33bcc4 | 106 |
| expr_213 | ExprNode | (register, 0x40d0, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33bcc4 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33bcc4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33bcc8 | 109 |
| expr_219 | ExprNode | (unique, 0xda00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33bcc8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000609, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x33bcc8 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33bcc8 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000609, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33bccc | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x33bccc | 114 |
| expr_229 | ExprNode | None (ram, 0x33bcf8, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | load | 0x33bcd4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x33bcd4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33bcd8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000611, 8), (const, 0x268, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33bcd8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33bcd8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000611, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33bcd8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000619, 8) | — | — |
| stmt_242 | StmtNode | call | 0x33bcdc | 121 |
| expr_243 | ExprNode | (unique, 0x10000621, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33bcdc | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33bcdc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x10000621, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33bce0 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33bcec | 125 |
| expr_251 | ExprNode | (unique, 0x10000629, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x33bcec | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33bcec | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x33bcec | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000629, 8) | — | — |
| stmt_258 | StmtNode | call | 0x33bcf0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_260 | StmtNode | assignment | 0x33bcf0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x33bcf4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000631, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x33bcf4 | 132 |
| expr_265 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33bcf4 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000631, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x33bcf8 | 134 |
| expr_269 | ExprNode | (unique, 0x82400, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33bcf8 | 135 |
| expr_271 | ExprNode | (register, 0x40d0, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33bcf8 | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33bcf8 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33bcfc | 138 |
| expr_277 | ExprNode | (unique, 0xda00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x33bcfc | 139 |
| expr_279 | ExprNode | (unique, 0x10000639, 8) (register, 0x40b0, 8), (unique, 0xda00, 8) | — | — |
| stmt_280 | StmtNode | load | 0x33bcfc | 140 |
| expr_281 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33bcfc | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000639, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x33bd00 | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x33bd00 | 143 |
| expr_287 | ExprNode | None (ram, 0x33bd2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | load | 0x33bd08 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33bd08 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x33bd0c | 146 |
| expr_293 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000641, 8), (const, 0x268, 8) | — | — |
| stmt_294 | StmtNode | load | 0x33bd0c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33bd0c | 148 |
| expr_297 | ExprNode | (unique, 0x10000641, 8) (ram, 0x99a358, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33bd0c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000649, 8) | — | — |
| stmt_300 | StmtNode | call | 0x33bd10 | 150 |
| expr_301 | ExprNode | (unique, 0x10000651, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33bd10 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33bd10 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x10000651, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33bd14 | 153 |
| expr_307 | ExprNode | (register, 0x40b8, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x33bd20 | 154 |
| expr_309 | ExprNode | (unique, 0x10000659, 8) (register, 0x40b0, 8), (register, 0x40b8, 8) | — | — |
| stmt_310 | StmtNode | store | 0x33bd20 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33bd20 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x33bd20 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000659, 8) | — | — |
| stmt_316 | StmtNode | call | 0x33bd24 | 158 |
| expr_317 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_318 | StmtNode | assignment | 0x33bd24 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33bd28 | 160 |
| expr_321 | ExprNode | (unique, 0x10000661, 8) (register, 0x40b0, 8), (register, 0x40b8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x33bd28 | 161 |
| expr_323 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33bd28 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000661, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33bd2c | 163 |
| expr_327 | ExprNode | (unique, 0x82400, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x33bd2c | 164 |
| expr_329 | ExprNode | (register, 0x40d0, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x33bd2c | 165 |
| expr_331 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x33bd2c | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x33bd30 | 167 |
| expr_335 | ExprNode | (unique, 0xda00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x33bd30 | 168 |
| expr_337 | ExprNode | (unique, 0x10000669, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_338 | StmtNode | load | 0x33bd30 | 169 |
| expr_339 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x33bd30 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000669, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33bd34 | 171 |
| expr_343 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x33bd34 | 172 |
| expr_345 | ExprNode | None (ram, 0x33bd60, 1), (unique, 0x31400, 1) | — | — |
| stmt_346 | StmtNode | load | 0x33bd3c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x33bd3c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x33bd40 | 175 |
| expr_351 | ExprNode | (unique, 0x10000679, 8) (unique, 0x10000671, 8), (const, 0x268, 8) | — | — |
| stmt_352 | StmtNode | load | 0x33bd40 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33bd40 | 177 |
| expr_355 | ExprNode | (unique, 0x10000671, 8) (ram, 0x99a358, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33bd40 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000679, 8) | — | — |
| stmt_358 | StmtNode | call | 0x33bd44 | 179 |
| expr_359 | ExprNode | (unique, 0x10000681, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33bd44 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x147, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33bd44 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (unique, 0x10000681, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33bd48 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33bd54 | 183 |
| expr_367 | ExprNode | (unique, 0x10000689, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_368 | StmtNode | store | 0x33bd54 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x33bd54 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x151, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33bd54 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000689, 8) | — | — |
| stmt_374 | StmtNode | call | 0x33bd58 | 187 |
| expr_375 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_376 | StmtNode | assignment | 0x33bd58 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x153, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x33bd5c | 189 |
| expr_379 | ExprNode | (unique, 0x10000691, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x33bd5c | 190 |
| expr_381 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33bd5c | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000691, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x33bd60 | 192 |
| expr_385 | ExprNode | (unique, 0x82400, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33bd60 | 193 |
| expr_387 | ExprNode | (register, 0x4098, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33bd60 | 194 |
| expr_389 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x33bd60 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x33bd64 | 196 |
| expr_393 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33bd64 | 197 |
| expr_395 | ExprNode | (unique, 0x10000699, 8) (register, 0x40b0, 8), (unique, 0xda00, 8) | — | — |
| stmt_396 | StmtNode | load | 0x33bd64 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x33bd64 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000699, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x33bd68 | 200 |
| expr_401 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33bd6c | 201 |
| expr_403 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x33bd6c | 202 |
| expr_405 | ExprNode | None (ram, 0x33bd9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_406 | StmtNode | load | 0x33bd74 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x33bd74 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x33bd78 | 205 |
| expr_411 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x100006a1, 8), (const, 0x268, 8) | — | — |
| stmt_412 | StmtNode | load | 0x33bd78 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x33bd78 | 207 |
| expr_415 | ExprNode | (unique, 0x100006a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x33bd78 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a9, 8) | — | — |
| stmt_418 | StmtNode | call | 0x33bd7c | 209 |
| expr_419 | ExprNode | (unique, 0x100006b1, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x33bd7c | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x171, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33bd7c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x100006b1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x33bd80 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x33bd88 | 213 |
| expr_427 | ExprNode | (unique, 0x100006b9, 8) (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | store | 0x33bd88 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x33bd88 | 215 |
| expr_431 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x33bd88 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006b9, 8) | — | — |
| stmt_434 | StmtNode | store | 0x33bd8c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xff, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x33bd8c | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33bd8c | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x33bd8c | 220 |
| expr_441 | ExprNode | (unique, 0x100006c1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | store | 0x33bd90 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x33bd90 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x33bd90 | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x184, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x33bd90 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x186, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x33bd90 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x33bd90 | 226 |
| expr_453 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x33bd94 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x33bd94 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x189, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x33bd98 | 229 |
| expr_459 | ExprNode | (unique, 0x100006c9, 8) (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | load | 0x33bd98 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x33bd98 | 231 |
| expr_463 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006c9, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x33bd9c | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33bbd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33bbd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x33bbd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x33bbd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x33bbe0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x33bbe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 6 | 0x33bbe4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x33bbe4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x33bbe4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33bbe4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 10 | 0x33bbf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x33bbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x33bbf4 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 13 | 0x33bbfc | if ((register, 0x108, 1)) goto (ram, 0x33be44, 1) |  | (ram, 0x33be44, 1), (register, 0x108, 1) | inferred |
| 14 | 0x33bc00 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 15 | 0x33bc04 | if ((register, 0x108, 1)) goto (ram, 0x33be44, 1) |  | (ram, 0x33be44, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33bc08 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x20, 4) | inferred |
| 17 | 0x33bc0c | if ((register, 0x108, 1)) goto (ram, 0x33c0b4, 1) |  | (ram, 0x33c0b4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33bc10 | (unique, 0x10000328, 1) = int_notequal((unique, 0x10000324, 4), (const, 0x0, 4)) | (unique, 0x10000328, 1) | (unique, 0x10000324, 4), (const, 0x0, 4) | inferred |
| 19 | 0x33bc10 | if ((unique, 0x10000328, 1)) goto (ram, 0x33c0b4, 1) |  | (ram, 0x33c0b4, 1), (unique, 0x10000328, 1) | inferred |
| 20 | 0x33bc10 | (unique, 0x1000031c, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x1000031c, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 21 | 0x33bc10 | (unique, 0x10000324, 4) = phi((unique, 0x78c00, 4), (unique, 0x47c00, 4)) | (unique, 0x10000324, 4) | (unique, 0x78c00, 4), (unique, 0x47c00, 4) | inferred |
| 22 | 0x33bc10 | (unique, 0x10000329, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000329, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 23 | 0x33bc30 | (unique, 0x78c00, 4) = (unique, 0x10000324, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000324, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x33bc34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x33bc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 26 | 0x33bc3c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x33bc3c | if ((unique, 0x31500, 1)) goto (ram, 0x33be28, 1) |  | (ram, 0x33be28, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x33bc40 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x33bc44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x33bc44 | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x33bc44 | (ram, 0x99a358, 8) = phi((unique, 0x10000329, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000329, 8), (ram, 0x99a358, 8) | inferred |
| 32 | 0x33bc48 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x33bc48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x33bc4c | (unique, 0x24100, 8) = ptradd((unique, 0x1000031c, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000031c, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 35 | 0x33bc50 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 36 | 0x33bc50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x33bc50 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x33bc54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 39 | 0x33bc54 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x33bc58 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 41 | 0x33bc58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x33bc58 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x33bc5c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 44 | 0x33bc5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x33bc5c | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x33bc60 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xf8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xf8, 8) | inferred |
| 47 | 0x33bc64 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xf8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xf8, 8) | inferred |
| 48 | 0x33bc68 | (unique, 0x10000589, 8) = (unique, 0x10000581, 8) + (register, 0x4048, 8) | (unique, 0x10000589, 8) | (unique, 0x10000581, 8), (register, 0x4048, 8) | exact |
| 49 | 0x33bc68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x33bc68 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 51 | 0x33bc68 | (unique, 0x10000581, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000177, 8) | inferred |
| 52 | 0x33bc68 | (unique, 0xe300, 8) = cast((unique, 0x10000589, 8)) | (unique, 0xe300, 8) | (unique, 0x10000589, 8) | inferred |
| 53 | 0x33bc6c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xf8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xf8, 8) | inferred |
| 54 | 0x33bc70 | (unique, 0x10000599, 8) = (unique, 0x10000591, 8) + (register, 0x4040, 8) | (unique, 0x10000599, 8) | (unique, 0x10000591, 8), (register, 0x4040, 8) | exact |
| 55 | 0x33bc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x33bc70 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 57 | 0x33bc70 | (unique, 0x10000591, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x10000591, 8) | (unique, 0x1000017f, 8) | inferred |
| 58 | 0x33bc70 | (unique, 0xe300, 8) = cast((unique, 0x10000599, 8)) | (unique, 0xe300, 8) | (unique, 0x10000599, 8) | inferred |
| 59 | 0x33bc74 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xf8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xf8, 8) | inferred |
| 60 | 0x33bc78 | (unique, 0x100005a9, 8) = (unique, 0x100005a1, 8) + (register, 0x4050, 8) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (register, 0x4050, 8) | exact |
| 61 | 0x33bc78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x33bc78 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 63 | 0x33bc78 | (unique, 0x100005a1, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000187, 8) | inferred |
| 64 | 0x33bc78 | (unique, 0xe300, 8) = cast((unique, 0x100005a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a9, 8) | inferred |
| 65 | 0x33bc7c | (unique, 0x100005b9, 8) = (unique, 0x100005b1, 8) + (register, 0x4058, 8) | (unique, 0x100005b9, 8) | (unique, 0x100005b1, 8), (register, 0x4058, 8) | exact |
| 66 | 0x33bc7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x33bc7c | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 68 | 0x33bc7c | (unique, 0x100005b1, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x100005b1, 8) | (unique, 0x1000018f, 8) | inferred |
| 69 | 0x33bc7c | (unique, 0xe300, 8) = cast((unique, 0x100005b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b9, 8) | inferred |
| 70 | 0x33bc80 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 71 | 0x33bc84 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x3, 4) | inferred |
| 72 | 0x33bc84 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | inferred |
| 73 | 0x33bc88 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x1, 4) | inferred |
| 74 | 0x33bc88 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 75 | 0x33bc8c | (register, 0x4098, 8) = int_or((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x4098, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 76 | 0x33bc90 | (register, 0x40d0, 8) = int_and((register, 0x4098, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (register, 0x4098, 8), (const, 0xf, 8) | inferred |
| 77 | 0x33bc94 | (unique, 0xda00, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 78 | 0x33bc94 | (unique, 0x100005c9, 8) = (unique, 0x100005c1, 8) + (unique, 0xda00, 8) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (unique, 0xda00, 8) | exact |
| 79 | 0x33bc94 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x33bc94 | (unique, 0x100005c1, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100005c1, 8) | (register, 0x40b0, 8) | inferred |
| 81 | 0x33bc94 | (unique, 0xe300, 8) = cast((unique, 0x100005c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c9, 8) | inferred |
| 82 | 0x33bc98 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x33bc98 | if ((unique, 0x31400, 1)) goto (ram, 0x33bcc4, 1) |  | (ram, 0x33bcc4, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x33bca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x33bca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x33bca4 | (unique, 0x100005d9, 8) = (unique, 0x100005d1, 8) + (const, 0x268, 8) | (unique, 0x100005d9, 8) | (unique, 0x100005d1, 8), (const, 0x268, 8) | exact |
| 87 | 0x33bca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x33bca4 | (unique, 0x100005d1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100005d1, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x33bca4 | (unique, 0xc200, 8) = cast((unique, 0x100005d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d9, 8) | inferred |
| 90 | 0x33bca8 | (unique, 0x100005e1, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100005e1, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x33bca8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 92 | 0x33bca8 | (register, 0x4000, 8) = cast((unique, 0x100005e1, 8)) | (register, 0x4000, 8) | (unique, 0x100005e1, 8) | inferred |
| 93 | 0x33bcac | (register, 0x40b8, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 94 | 0x33bcb8 | (unique, 0x100005f1, 8) = (unique, 0x100005e9, 8) + (register, 0x40b8, 8) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (register, 0x40b8, 8) | exact |
| 95 | 0x33bcb8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 96 | 0x33bcb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 97 | 0x33bcb8 | (unique, 0x100005e9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100005e9, 8) | (register, 0x40b0, 8) | inferred |
| 98 | 0x33bcb8 | (unique, 0xe300, 8) = cast((unique, 0x100005f1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005f1, 8) | inferred |
| 99 | 0x33bcbc | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 100 | 0x33bcbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 101 | 0x33bcc0 | (unique, 0x10000601, 8) = (unique, 0x100005f9, 8) + (register, 0x40b8, 8) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (register, 0x40b8, 8) | exact |
| 102 | 0x33bcc0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x33bcc0 | (unique, 0x100005f9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100005f9, 8) | (register, 0x40b0, 8) | inferred |
| 104 | 0x33bcc0 | (unique, 0xe300, 8) = cast((unique, 0x10000601, 8)) | (unique, 0xe300, 8) | (unique, 0x10000601, 8) | inferred |
| 105 | 0x33bcc4 | (unique, 0x82400, 8) = int_right((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 106 | 0x33bcc4 | (register, 0x40d0, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 107 | 0x33bcc4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x33bcc4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 109 | 0x33bcc8 | (unique, 0xda00, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x33bcc8 | (unique, 0x10000609, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x10000609, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 111 | 0x33bcc8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x33bcc8 | (unique, 0xe300, 8) = cast((unique, 0x10000609, 8)) | (unique, 0xe300, 8) | (unique, 0x10000609, 8) | inferred |
| 113 | 0x33bccc | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x33bccc | if ((unique, 0x31400, 1)) goto (ram, 0x33bcf8, 1) |  | (ram, 0x33bcf8, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x33bcd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x33bcd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x33bcd8 | (unique, 0x10000619, 8) = (unique, 0x10000611, 8) + (const, 0x268, 8) | (unique, 0x10000619, 8) | (unique, 0x10000611, 8), (const, 0x268, 8) | exact |
| 118 | 0x33bcd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x33bcd8 | (unique, 0x10000611, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000611, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x33bcd8 | (unique, 0xc200, 8) = cast((unique, 0x10000619, 8)) | (unique, 0xc200, 8) | (unique, 0x10000619, 8) | inferred |
| 121 | 0x33bcdc | (unique, 0x10000621, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000621, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x33bcdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 123 | 0x33bcdc | (register, 0x4000, 8) = cast((unique, 0x10000621, 8)) | (register, 0x4000, 8) | (unique, 0x10000621, 8) | inferred |
| 124 | 0x33bce0 | (register, 0x40b0, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 125 | 0x33bcec | (unique, 0x10000629, 8) = (register, 0x40b8, 8) + (register, 0x40b0, 8) | (unique, 0x10000629, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | exact |
| 126 | 0x33bcec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 127 | 0x33bcec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 128 | 0x33bcec | (unique, 0xe300, 8) = cast((unique, 0x10000629, 8)) | (unique, 0xe300, 8) | (unique, 0x10000629, 8) | inferred |
| 129 | 0x33bcf0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 130 | 0x33bcf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 131 | 0x33bcf4 | (unique, 0x10000631, 8) = (register, 0x40b8, 8) + (register, 0x40b0, 8) | (unique, 0x10000631, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | exact |
| 132 | 0x33bcf4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x33bcf4 | (unique, 0xe300, 8) = cast((unique, 0x10000631, 8)) | (unique, 0xe300, 8) | (unique, 0x10000631, 8) | inferred |
| 134 | 0x33bcf8 | (unique, 0x82400, 8) = int_right((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 135 | 0x33bcf8 | (register, 0x40d0, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 136 | 0x33bcf8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 137 | 0x33bcf8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 138 | 0x33bcfc | (unique, 0xda00, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 139 | 0x33bcfc | (unique, 0x10000639, 8) = (register, 0x40b0, 8) + (unique, 0xda00, 8) | (unique, 0x10000639, 8) | (register, 0x40b0, 8), (unique, 0xda00, 8) | exact |
| 140 | 0x33bcfc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 141 | 0x33bcfc | (unique, 0xe300, 8) = cast((unique, 0x10000639, 8)) | (unique, 0xe300, 8) | (unique, 0x10000639, 8) | inferred |
| 142 | 0x33bd00 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x33bd00 | if ((unique, 0x31400, 1)) goto (ram, 0x33bd2c, 1) |  | (ram, 0x33bd2c, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x33bd08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x33bd08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x33bd0c | (unique, 0x10000649, 8) = (unique, 0x10000641, 8) + (const, 0x268, 8) | (unique, 0x10000649, 8) | (unique, 0x10000641, 8), (const, 0x268, 8) | exact |
| 147 | 0x33bd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x33bd0c | (unique, 0x10000641, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000641, 8) | (ram, 0x99a358, 8) | inferred |
| 149 | 0x33bd0c | (unique, 0xc200, 8) = cast((unique, 0x10000649, 8)) | (unique, 0xc200, 8) | (unique, 0x10000649, 8) | inferred |
| 150 | 0x33bd10 | (unique, 0x10000651, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000651, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x33bd10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11f, 4) | inferred |
| 152 | 0x33bd10 | (register, 0x4000, 8) = cast((unique, 0x10000651, 8)) | (register, 0x4000, 8) | (unique, 0x10000651, 8) | inferred |
| 153 | 0x33bd14 | (register, 0x40b8, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 154 | 0x33bd20 | (unique, 0x10000659, 8) = (register, 0x40b0, 8) + (register, 0x40b8, 8) | (unique, 0x10000659, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8) | exact |
| 155 | 0x33bd20 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 156 | 0x33bd20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 157 | 0x33bd20 | (unique, 0xe300, 8) = cast((unique, 0x10000659, 8)) | (unique, 0xe300, 8) | (unique, 0x10000659, 8) | inferred |
| 158 | 0x33bd24 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 159 | 0x33bd24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 160 | 0x33bd28 | (unique, 0x10000661, 8) = (register, 0x40b0, 8) + (register, 0x40b8, 8) | (unique, 0x10000661, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8) | exact |
| 161 | 0x33bd28 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x33bd28 | (unique, 0xe300, 8) = cast((unique, 0x10000661, 8)) | (unique, 0xe300, 8) | (unique, 0x10000661, 8) | inferred |
| 163 | 0x33bd2c | (unique, 0x82400, 8) = int_right((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 164 | 0x33bd2c | (register, 0x40d0, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 165 | 0x33bd2c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 166 | 0x33bd2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 167 | 0x33bd30 | (unique, 0xda00, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 168 | 0x33bd30 | (unique, 0x10000669, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x10000669, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 169 | 0x33bd30 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x33bd30 | (unique, 0xe300, 8) = cast((unique, 0x10000669, 8)) | (unique, 0xe300, 8) | (unique, 0x10000669, 8) | inferred |
| 171 | 0x33bd34 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x33bd34 | if ((unique, 0x31400, 1)) goto (ram, 0x33bd60, 1) |  | (ram, 0x33bd60, 1), (unique, 0x31400, 1) | inferred |
| 173 | 0x33bd3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x33bd3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x33bd40 | (unique, 0x10000679, 8) = (unique, 0x10000671, 8) + (const, 0x268, 8) | (unique, 0x10000679, 8) | (unique, 0x10000671, 8), (const, 0x268, 8) | exact |
| 176 | 0x33bd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x33bd40 | (unique, 0x10000671, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000671, 8) | (ram, 0x99a358, 8) | inferred |
| 178 | 0x33bd40 | (unique, 0xc200, 8) = cast((unique, 0x10000679, 8)) | (unique, 0xc200, 8) | (unique, 0x10000679, 8) | inferred |
| 179 | 0x33bd44 | (unique, 0x10000681, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000681, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x33bd44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x147, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x147, 4) | inferred |
| 181 | 0x33bd44 | (register, 0x4000, 8) = cast((unique, 0x10000681, 8)) | (register, 0x4000, 8) | (unique, 0x10000681, 8) | inferred |
| 182 | 0x33bd48 | (register, 0x40b0, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 183 | 0x33bd54 | (unique, 0x10000689, 8) = (register, 0x40b8, 8) + (register, 0x40b0, 8) | (unique, 0x10000689, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | exact |
| 184 | 0x33bd54 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 185 | 0x33bd54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x151, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x151, 4) | inferred |
| 186 | 0x33bd54 | (unique, 0xe300, 8) = cast((unique, 0x10000689, 8)) | (unique, 0xe300, 8) | (unique, 0x10000689, 8) | inferred |
| 187 | 0x33bd58 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 188 | 0x33bd58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x153, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x153, 4) | inferred |
| 189 | 0x33bd5c | (unique, 0x10000691, 8) = (register, 0x40b8, 8) + (register, 0x40b0, 8) | (unique, 0x10000691, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | exact |
| 190 | 0x33bd5c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x33bd5c | (unique, 0xe300, 8) = cast((unique, 0x10000691, 8)) | (unique, 0xe300, 8) | (unique, 0x10000691, 8) | inferred |
| 192 | 0x33bd60 | (unique, 0x82400, 8) = int_right((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 193 | 0x33bd60 | (register, 0x4098, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4098, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 194 | 0x33bd60 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 195 | 0x33bd60 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 196 | 0x33bd64 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 197 | 0x33bd64 | (unique, 0x10000699, 8) = (register, 0x40b0, 8) + (unique, 0xda00, 8) | (unique, 0x10000699, 8) | (register, 0x40b0, 8), (unique, 0xda00, 8) | exact |
| 198 | 0x33bd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x33bd64 | (unique, 0xe300, 8) = cast((unique, 0x10000699, 8)) | (unique, 0xe300, 8) | (unique, 0x10000699, 8) | inferred |
| 200 | 0x33bd68 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | exact |
| 201 | 0x33bd6c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x33bd6c | if ((unique, 0x31400, 1)) goto (ram, 0x33bd9c, 1) |  | (ram, 0x33bd9c, 1), (unique, 0x31400, 1) | inferred |
| 203 | 0x33bd74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x33bd74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 205 | 0x33bd78 | (unique, 0x100006a9, 8) = (unique, 0x100006a1, 8) + (const, 0x268, 8) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x268, 8) | exact |
| 206 | 0x33bd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x33bd78 | (unique, 0x100006a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100006a1, 8) | (ram, 0x99a358, 8) | inferred |
| 208 | 0x33bd78 | (unique, 0xc200, 8) = cast((unique, 0x100006a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a9, 8) | inferred |
| 209 | 0x33bd7c | (unique, 0x100006b1, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100006b1, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x33bd7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 211 | 0x33bd7c | (register, 0x4000, 8) = cast((unique, 0x100006b1, 8)) | (register, 0x4000, 8) | (unique, 0x100006b1, 8) | inferred |
| 212 | 0x33bd80 | (register, 0x4040, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 213 | 0x33bd88 | (unique, 0x100006b9, 8) = (register, 0x40b0, 8) + (register, 0x4040, 8) | (unique, 0x100006b9, 8) | (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 214 | 0x33bd88 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 215 | 0x33bd88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17b, 4) | inferred |
| 216 | 0x33bd88 | (unique, 0xe300, 8) = cast((unique, 0x100006b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b9, 8) | inferred |
| 217 | 0x33bd8c | *((unique, 0x100006c1, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0xff, 1) | exact |
| 218 | 0x33bd8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17e, 4) | inferred |
| 219 | 0x33bd8c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 220 | 0x33bd8c | (unique, 0x100006c1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006c1, 8) | (unique, 0xbc00, 8) | inferred |
| 221 | 0x33bd90 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 222 | 0x33bd90 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 223 | 0x33bd90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x184, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x184, 4) | inferred |
| 224 | 0x33bd90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x186, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x186, 4) | inferred |
| 225 | 0x33bd90 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 226 | 0x33bd90 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 227 | 0x33bd94 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 228 | 0x33bd94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x189, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x189, 4) | inferred |
| 229 | 0x33bd98 | (unique, 0x100006c9, 8) = (register, 0x40b0, 8) + (register, 0x4040, 8) | (unique, 0x100006c9, 8) | (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 230 | 0x33bd98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 231 | 0x33bd98 | (unique, 0xe300, 8) = cast((unique, 0x100006c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100006c9, 8) | inferred |
| 232 | 0x33bd9c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 233 | 0x33bd9c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x33bd9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 235 | 0x33bd9c | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 236 | 0x33bd9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 237 | 0x33bda0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 238 | 0x33bda0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 239 | 0x33bda8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 240 | 0x33bda8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x33bdac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 242 | 0x33bdac | (unique, 0x100006e1, 8) = (unique, 0x100006d9, 8) + (const, 0x14, 8) | (unique, 0x100006e1, 8) | (unique, 0x100006d9, 8), (const, 0x14, 8) | exact |
| 243 | 0x33bdac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 244 | 0x33bdac | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 245 | 0x33bdac | (unique, 0x100006d1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006d1, 8) | (unique, 0xef00, 8) | inferred |
| 246 | 0x33bdac | (unique, 0x100006d9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006d9, 8) | (register, 0x4040, 8) | inferred |
| 247 | 0x33bdac | (unique, 0x1a2300, 8) = cast((unique, 0x100006e1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e1, 8) | inferred |
| 248 | 0x33bdb0 | (unique, 0x100006e9, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100006e9, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x33bdb0 | (register, 0x5040, 4) = cast((unique, 0x100006e9, 4)) | (register, 0x5040, 4) | (unique, 0x100006e9, 4) | inferred |
| 250 | 0x33bdb4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 251 | 0x33bdb8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 252 | 0x33bdb8 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x33bdb8 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 254 | 0x33bdbc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x33bdc0 | (unique, 0x100006ed, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100006ed, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x33bdc0 | (register, 0x5000, 4) = cast((unique, 0x100006ed, 4)) | (register, 0x5000, 4) | (unique, 0x100006ed, 4) | inferred |
| 257 | 0x33bdc4 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 258 | 0x33bdc8 | (unique, 0x100006f1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100006f1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x33bdc8 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 260 | 0x33bdc8 | (register, 0x5020, 4) = cast((unique, 0x100006f1, 4)) | (register, 0x5020, 4) | (unique, 0x100006f1, 4) | inferred |
| 261 | 0x33bdcc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 262 | 0x33bdd0 | *((unique, 0x100006f5, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f5, 8), (register, 0x5080, 4) | exact |
| 263 | 0x33bdd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cf, 4) | inferred |
| 264 | 0x33bdd0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 265 | 0x33bdd0 | (unique, 0x100006f5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006f5, 8) | (unique, 0xc000, 8) | inferred |
| 266 | 0x33bdd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b808081, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b808081, 4) | inferred |
| 267 | 0x33bddc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x33bde0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x33bdec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x33bdf0 | (unique, 0x100006fd, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100006fd, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x33bdf0 | (register, 0x5060, 4) = cast((unique, 0x100006fd, 4)) | (register, 0x5060, 4) | (unique, 0x100006fd, 4) | inferred |
| 272 | 0x33bdf4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x33bdf4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x33bdf8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 275 | 0x33bdf8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 276 | 0x33bdf8 | (unique, 0x100000a2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 277 | 0x33bdfc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3b808081, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3b808081, 4) | inferred |
| 278 | 0x33be00 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x33be04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 280 | 0x33be04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x33be0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 282 | 0x33be0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x33be10 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x33be10 | (register, 0x5024, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 285 | 0x33be10 | (register, 0x5028, 4) = float_add((register, 0x5020, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5020, 4), (register, 0x5028, 4) | inferred |
| 286 | 0x33be10 | (register, 0x502c, 4) = float_add((register, 0x5060, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x5060, 4), (register, 0x502c, 4) | inferred |
| 287 | 0x33be10 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 288 | 0x33be10 | (register, 0x5024, 4) = subpiece((unique, 0x10000399, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000399, 8), (const, 0x0, 4) | inferred |
| 289 | 0x33be10 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 290 | 0x33be10 | (register, 0x5028, 4) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 291 | 0x33be10 | (register, 0x502c, 4) = subpiece((unique, 0x100003a1, 8), (const, 0x0, 4)) | (register, 0x502c, 4) | (unique, 0x100003a1, 8), (const, 0x0, 4) | inferred |
| 292 | 0x33be10 | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 293 | 0x33be10 | (unique, 0x10000399, 8) = int_right((unique, 0x10000701, 8), (const, 0x20, 4)) | (unique, 0x10000399, 8) | (unique, 0x10000701, 8), (const, 0x20, 4) | inferred |
| 294 | 0x33be10 | (unique, 0x100003a1, 8) = int_right((unique, 0x10000709, 8), (const, 0x20, 4)) | (unique, 0x100003a1, 8) | (unique, 0x10000709, 8), (const, 0x20, 4) | inferred |
| 295 | 0x33be10 | (unique, 0x10000701, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000701, 8) | (register, 0x5020, 8) | inferred |
| 296 | 0x33be10 | (unique, 0x10000709, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000709, 8) | (register, 0x5028, 8) | inferred |
| 297 | 0x33be14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x33be14 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x33be18 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 300 | 0x33be1c | *((unique, 0x100000b2, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5028, 8) | exact |
| 301 | 0x33be1c | *((register, 0x4040, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 8) | exact |
| 302 | 0x33be1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46f, 4) | inferred |
| 303 | 0x33be1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x470, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x470, 4) | inferred |
| 304 | 0x33be1c | (unique, 0x100000b2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 305 | 0x33be20 | (unique, 0x10000719, 8) = (unique, 0x10000711, 8) + (const, 0x14, 8) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x14, 8) | exact |
| 306 | 0x33be20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x33be20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x217, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x217, 4) | inferred |
| 308 | 0x33be20 | (unique, 0x10000711, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000711, 8) | (register, 0x4040, 8) | inferred |
| 309 | 0x33be20 | (unique, 0xc000, 8) = cast((unique, 0x10000719, 8)) | (unique, 0xc000, 8) | (unique, 0x10000719, 8) | inferred |
| 310 | 0x33be24 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 311 | 0x33be24 | if ((unique, 0x31300, 1)) goto (ram, 0x33bc44, 1) |  | (ram, 0x33bc44, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x33be28 | (ram, 0x99a358, 8) = phi((unique, 0x10000329, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000329, 8), (ram, 0x99a358, 8) | inferred |
| 313 | 0x33be30 | (unique, 0x24100, 8) = ptradd((unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 314 | 0x33be44 | (unique, 0x10000313, 1) = int_notequal((unique, 0x1000030f, 4), (const, 0x0, 4)) | (unique, 0x10000313, 1) | (unique, 0x1000030f, 4), (const, 0x0, 4) | inferred |
| 315 | 0x33be44 | if ((unique, 0x10000313, 1)) goto (ram, 0x33c0b4, 1) |  | (ram, 0x33c0b4, 1), (unique, 0x10000313, 1) | inferred |
| 316 | 0x33be44 | (unique, 0x10000307, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000307, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 317 | 0x33be44 | (unique, 0x1000030f, 4) = phi((unique, 0x78c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (unique, 0x1000030f, 4) | (unique, 0x78c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 318 | 0x33be44 | (unique, 0x10000314, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000314, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 319 | 0x33be54 | (unique, 0x78c00, 4) = (unique, 0x1000030f, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x1000030f, 4), (const, 0xffffffff, 4) | exact |
| 320 | 0x33be58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x33be58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 322 | 0x33be64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 323 | 0x33be64 | if ((unique, 0x31500, 1)) goto (ram, 0x33c09c, 1) |  | (ram, 0x33c09c, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x33be68 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 325 | 0x33be6c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 326 | 0x33be6c | (ram, 0x99a358, 8) = phi((unique, 0x10000314, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000314, 8), (ram, 0x99a358, 8) | inferred |
| 327 | 0x33be74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000307, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000307, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 328 | 0x33be74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 329 | 0x33be74 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 330 | 0x33be78 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 331 | 0x33be7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 332 | 0x33be7c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 333 | 0x33be7c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 334 | 0x33be7c | (unique, 0x10000331, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 335 | 0x33be7c | (unique, 0x10000371, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 336 | 0x33be7c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 4)) | (unique, 0x100003b9, 8) | (unique, 0x10000331, 8), (const, 0x0, 4) | inferred |
| 337 | 0x33be8c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xf8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xf8, 8) | inferred |
| 338 | 0x33be94 | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (register, 0x4040, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (register, 0x4040, 8) | exact |
| 339 | 0x33be94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 340 | 0x33be94 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 341 | 0x33be94 | (unique, 0x100003c1, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000197, 8) | inferred |
| 342 | 0x33be94 | (unique, 0xe300, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c9, 8) | inferred |
| 343 | 0x33be98 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 344 | 0x33be98 | (register, 0x4048, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 8) | (unique, 0x49f00, 1) | inferred |
| 345 | 0x33be98 | (unique, 0x10000267, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 346 | 0x33be98 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 347 | 0x33be98 | (register, 0x40d8, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x100003d1, 8), (const, 0x1, 8) | inferred |
| 348 | 0x33be98 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 4)) | (unique, 0x100003d1, 8) | (unique, 0x10000339, 8), (const, 0x0, 4) | inferred |
| 349 | 0x33bea4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xf8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xf8, 8) | inferred |
| 350 | 0x33bea8 | (unique, 0x100003e1, 8) = (unique, 0x100003d9, 8) + (register, 0x4048, 8) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (register, 0x4048, 8) | exact |
| 351 | 0x33bea8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 352 | 0x33bea8 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 353 | 0x33bea8 | (unique, 0x100003d9, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x100003d9, 8) | (unique, 0x1000019f, 8) | inferred |
| 354 | 0x33bea8 | (unique, 0xe300, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e1, 8) | inferred |
| 355 | 0x33beac | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 356 | 0x33beac | (register, 0x4050, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 8) | (unique, 0x49f00, 1) | inferred |
| 357 | 0x33beac | (unique, 0x10000277, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 358 | 0x33beac | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 359 | 0x33beac | (register, 0x4098, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x2, 8)) | (register, 0x4098, 8) | (unique, 0x100003e9, 8), (const, 0x2, 8) | inferred |
| 360 | 0x33beac | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x10000349, 8), (const, 0x0, 4) | inferred |
| 361 | 0x33beb0 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 362 | 0x33beb4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xf8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xf8, 8) | inferred |
| 363 | 0x33beb8 | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (register, 0x4050, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (register, 0x4050, 8) | exact |
| 364 | 0x33beb8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 365 | 0x33beb8 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 366 | 0x33beb8 | (unique, 0x100003f1, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100001a7, 8) | inferred |
| 367 | 0x33beb8 | (unique, 0xe300, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f9, 8) | inferred |
| 368 | 0x33bebc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 369 | 0x33bebc | (register, 0x4058, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 8) | (unique, 0x49f00, 1) | inferred |
| 370 | 0x33bebc | (unique, 0x10000287, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 371 | 0x33bebc | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 372 | 0x33bebc | (register, 0x40c0, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x3, 8)) | (register, 0x40c0, 8) | (unique, 0x10000401, 8), (const, 0x3, 8) | inferred |
| 373 | 0x33bebc | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (unique, 0x10000359, 8), (const, 0x0, 4) | inferred |
| 374 | 0x33bec0 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x3, 4) | inferred |
| 375 | 0x33bec0 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | inferred |
| 376 | 0x33bec4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x33bec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 378 | 0x33bec8 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x1, 4) | inferred |
| 379 | 0x33bec8 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 380 | 0x33becc | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xf8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xf8, 8) | inferred |
| 381 | 0x33bed0 | (unique, 0x10000411, 8) = (unique, 0x10000409, 8) + (register, 0x4058, 8) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (register, 0x4058, 8) | exact |
| 382 | 0x33bed0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 383 | 0x33bed0 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 384 | 0x33bed0 | (unique, 0x10000409, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000409, 8) | (unique, 0x100001af, 8) | inferred |
| 385 | 0x33bed0 | (unique, 0xe300, 8) = cast((unique, 0x10000411, 8)) | (unique, 0xe300, 8) | (unique, 0x10000411, 8) | inferred |
| 386 | 0x33bed4 | (register, 0x40d0, 8) = int_or((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x40d0, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 387 | 0x33bed8 | (register, 0x40c8, 8) = int_and((register, 0x40d0, 8), (const, 0xf, 8)) | (register, 0x40c8, 8) | (register, 0x40d0, 8), (const, 0xf, 8) | inferred |
| 388 | 0x33bedc | (unique, 0xda00, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 389 | 0x33bedc | (unique, 0x10000421, 8) = (unique, 0x10000419, 8) + (unique, 0xda00, 8) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (unique, 0xda00, 8) | exact |
| 390 | 0x33bedc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 391 | 0x33bedc | (unique, 0x10000419, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000419, 8) | (register, 0x40b8, 8) | inferred |
| 392 | 0x33bedc | (unique, 0xe300, 8) = cast((unique, 0x10000421, 8)) | (unique, 0xe300, 8) | (unique, 0x10000421, 8) | inferred |
| 393 | 0x33bee0 | (unique, 0x31400, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x33bee0 | if ((unique, 0x31400, 1)) goto (ram, 0x33bf14, 1) |  | (ram, 0x33bf14, 1), (unique, 0x31400, 1) | inferred |
| 395 | 0x33beec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x33beec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 397 | 0x33bef4 | (unique, 0x10000431, 8) = (unique, 0x10000429, 8) + (const, 0x268, 8) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x268, 8) | exact |
| 398 | 0x33bef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x33bef4 | (unique, 0x10000429, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000429, 8) | (ram, 0x99a358, 8) | inferred |
| 400 | 0x33bef4 | (unique, 0xc200, 8) = cast((unique, 0x10000431, 8)) | (unique, 0xc200, 8) | (unique, 0x10000431, 8) | inferred |
| 401 | 0x33bef8 | (unique, 0x10000439, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000439, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 402 | 0x33bef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d3, 4) | inferred |
| 403 | 0x33bef8 | (register, 0x4000, 8) = cast((unique, 0x10000439, 8)) | (register, 0x4000, 8) | (unique, 0x10000439, 8) | inferred |
| 404 | 0x33befc | (register, 0x40c8, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 405 | 0x33bf08 | (unique, 0x10000449, 8) = (unique, 0x10000441, 8) + (register, 0x40c8, 8) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (register, 0x40c8, 8) | exact |
| 406 | 0x33bf08 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 407 | 0x33bf08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2dd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2dd, 4) | inferred |
| 408 | 0x33bf08 | (unique, 0x10000441, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000441, 8) | (register, 0x40b8, 8) | inferred |
| 409 | 0x33bf08 | (unique, 0xe300, 8) = cast((unique, 0x10000449, 8)) | (unique, 0xe300, 8) | (unique, 0x10000449, 8) | inferred |
| 410 | 0x33bf0c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 411 | 0x33bf0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2df, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2df, 4) | inferred |
| 412 | 0x33bf10 | (unique, 0x10000459, 8) = (unique, 0x10000451, 8) + (register, 0x40c8, 8) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (register, 0x40c8, 8) | exact |
| 413 | 0x33bf10 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 414 | 0x33bf10 | (unique, 0x10000451, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000451, 8) | (register, 0x40b8, 8) | inferred |
| 415 | 0x33bf10 | (unique, 0xe300, 8) = cast((unique, 0x10000459, 8)) | (unique, 0xe300, 8) | (unique, 0x10000459, 8) | inferred |
| 416 | 0x33bf14 | (unique, 0x82400, 8) = int_right((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 417 | 0x33bf14 | (register, 0x40c8, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40c8, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 418 | 0x33bf14 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 419 | 0x33bf14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 420 | 0x33bf18 | (unique, 0xda00, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 421 | 0x33bf18 | (unique, 0x10000461, 8) = (register, 0x40e0, 8) + (unique, 0xda00, 8) | (unique, 0x10000461, 8) | (register, 0x40e0, 8), (unique, 0xda00, 8) | exact |
| 422 | 0x33bf18 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 423 | 0x33bf18 | (unique, 0xe300, 8) = cast((unique, 0x10000461, 8)) | (unique, 0xe300, 8) | (unique, 0x10000461, 8) | inferred |
| 424 | 0x33bf1c | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 425 | 0x33bf1c | if ((unique, 0x31400, 1)) goto (ram, 0x33bf50, 1) |  | (ram, 0x33bf50, 1), (unique, 0x31400, 1) | inferred |
| 426 | 0x33bf28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x33bf28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 428 | 0x33bf30 | (unique, 0x10000471, 8) = (unique, 0x10000469, 8) + (const, 0x268, 8) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x268, 8) | exact |
| 429 | 0x33bf30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x33bf30 | (unique, 0x10000469, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000469, 8) | (ram, 0x99a358, 8) | inferred |
| 431 | 0x33bf30 | (unique, 0xc200, 8) = cast((unique, 0x10000471, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8) | inferred |
| 432 | 0x33bf34 | (unique, 0x10000479, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x33bf34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fe, 4) | inferred |
| 434 | 0x33bf34 | (register, 0x4000, 8) = cast((unique, 0x10000479, 8)) | (register, 0x4000, 8) | (unique, 0x10000479, 8) | inferred |
| 435 | 0x33bf38 | (register, 0x40b8, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 436 | 0x33bf44 | (unique, 0x10000481, 8) = (register, 0x40e0, 8) + (register, 0x40b8, 8) | (unique, 0x10000481, 8) | (register, 0x40e0, 8), (register, 0x40b8, 8) | exact |
| 437 | 0x33bf44 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 438 | 0x33bf44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x308, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x308, 4) | inferred |
| 439 | 0x33bf44 | (unique, 0xe300, 8) = cast((unique, 0x10000481, 8)) | (unique, 0xe300, 8) | (unique, 0x10000481, 8) | inferred |
| 440 | 0x33bf48 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 441 | 0x33bf48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30a, 4) | inferred |
| 442 | 0x33bf4c | (unique, 0x10000489, 8) = (register, 0x40e0, 8) + (register, 0x40b8, 8) | (unique, 0x10000489, 8) | (register, 0x40e0, 8), (register, 0x40b8, 8) | exact |
| 443 | 0x33bf4c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 444 | 0x33bf4c | (unique, 0xe300, 8) = cast((unique, 0x10000489, 8)) | (unique, 0xe300, 8) | (unique, 0x10000489, 8) | inferred |
| 445 | 0x33bf50 | (unique, 0x82400, 8) = int_right((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 446 | 0x33bf50 | (register, 0x40c8, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40c8, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 447 | 0x33bf50 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 448 | 0x33bf50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 449 | 0x33bf54 | (unique, 0xda00, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 450 | 0x33bf54 | (unique, 0x10000491, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x10000491, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 451 | 0x33bf54 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 452 | 0x33bf54 | (unique, 0xe300, 8) = cast((unique, 0x10000491, 8)) | (unique, 0xe300, 8) | (unique, 0x10000491, 8) | inferred |
| 453 | 0x33bf58 | (unique, 0x31400, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 454 | 0x33bf58 | if ((unique, 0x31400, 1)) goto (ram, 0x33bf8c, 1) |  | (ram, 0x33bf8c, 1), (unique, 0x31400, 1) | inferred |
| 455 | 0x33bf64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x33bf64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 457 | 0x33bf6c | (unique, 0x100004a1, 8) = (unique, 0x10000499, 8) + (const, 0x268, 8) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x268, 8) | exact |
| 458 | 0x33bf6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x33bf6c | (unique, 0x10000499, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000499, 8) | (ram, 0x99a358, 8) | inferred |
| 460 | 0x33bf6c | (unique, 0xc200, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a1, 8) | inferred |
| 461 | 0x33bf70 | (unique, 0x100004a9, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100004a9, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 462 | 0x33bf70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x329, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x329, 4) | inferred |
| 463 | 0x33bf70 | (register, 0x4000, 8) = cast((unique, 0x100004a9, 8)) | (register, 0x4000, 8) | (unique, 0x100004a9, 8) | inferred |
| 464 | 0x33bf74 | (register, 0x40c8, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 465 | 0x33bf80 | (unique, 0x100004b1, 8) = (register, 0x40b8, 8) + (register, 0x40c8, 8) | (unique, 0x100004b1, 8) | (register, 0x40b8, 8), (register, 0x40c8, 8) | exact |
| 466 | 0x33bf80 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 467 | 0x33bf80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x333, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x333, 4) | inferred |
| 468 | 0x33bf80 | (unique, 0xe300, 8) = cast((unique, 0x100004b1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b1, 8) | inferred |
| 469 | 0x33bf84 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 470 | 0x33bf84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x335, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x335, 4) | inferred |
| 471 | 0x33bf88 | (unique, 0x100004b9, 8) = (register, 0x40b8, 8) + (register, 0x40c8, 8) | (unique, 0x100004b9, 8) | (register, 0x40b8, 8), (register, 0x40c8, 8) | exact |
| 472 | 0x33bf88 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 473 | 0x33bf88 | (unique, 0xe300, 8) = cast((unique, 0x100004b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b9, 8) | inferred |
| 474 | 0x33bf8c | (unique, 0x82400, 8) = int_right((register, 0x40d0, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 475 | 0x33bf8c | (register, 0x40c8, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x40c8, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 476 | 0x33bf8c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 477 | 0x33bf8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 478 | 0x33bf90 | (unique, 0xda00, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 479 | 0x33bf90 | (unique, 0x100004c1, 8) = (register, 0x40e0, 8) + (unique, 0xda00, 8) | (unique, 0x100004c1, 8) | (register, 0x40e0, 8), (unique, 0xda00, 8) | exact |
| 480 | 0x33bf90 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 481 | 0x33bf90 | (unique, 0xe300, 8) = cast((unique, 0x100004c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c1, 8) | inferred |
| 482 | 0x33bf94 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 483 | 0x33bf94 | if ((unique, 0x31400, 1)) goto (ram, 0x33bfc8, 1) |  | (ram, 0x33bfc8, 1), (unique, 0x31400, 1) | inferred |
| 484 | 0x33bfa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x33bfa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 486 | 0x33bfa8 | (unique, 0x100004d1, 8) = (unique, 0x100004c9, 8) + (const, 0x268, 8) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x268, 8) | exact |
| 487 | 0x33bfa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x33bfa8 | (unique, 0x100004c9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100004c9, 8) | (ram, 0x99a358, 8) | inferred |
| 489 | 0x33bfa8 | (unique, 0xc200, 8) = cast((unique, 0x100004d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d1, 8) | inferred |
| 490 | 0x33bfac | (unique, 0x100004d9, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100004d9, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x33bfac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x354, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x354, 4) | inferred |
| 492 | 0x33bfac | (register, 0x4000, 8) = cast((unique, 0x100004d9, 8)) | (register, 0x4000, 8) | (unique, 0x100004d9, 8) | inferred |
| 493 | 0x33bfb0 | (register, 0x40b8, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 494 | 0x33bfbc | (unique, 0x100004e1, 8) = (register, 0x40e0, 8) + (register, 0x40b8, 8) | (unique, 0x100004e1, 8) | (register, 0x40e0, 8), (register, 0x40b8, 8) | exact |
| 495 | 0x33bfbc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 496 | 0x33bfbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35e, 4) | inferred |
| 497 | 0x33bfbc | (unique, 0xe300, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e1, 8) | inferred |
| 498 | 0x33bfc0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 499 | 0x33bfc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x360, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x360, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x33bbac\n0x33bbfc"]
    BB1["Block 1\n0x33bc00\n0x33bc04"]
    BB2["Block 2\n0x33be44\n0x33be44"]
    BB3["Block 3\n0x33be50\n0x33be64"]
    BB4["Block 4\n0x33be68\n0x33be68"]
    BB5["Block 5\n0x33be6c\n0x33bee0"]
    BB6["Block 6\n0x33bee4\n0x33bf10"]
    BB7["Block 7\n0x33bf14\n0x33bf1c"]
    BB8["Block 8\n0x33bf20\n0x33bf4c"]
    BB9["Block 9\n0x33bf50\n0x33bf58"]
    BB10["Block 10\n0x33bf5c\n0x33bf88"]
    BB11["Block 11\n0x33bf8c\n0x33bf94"]
    BB12["Block 12\n0x33bf98\n0x33bfc4"]
    BB13["Block 13\n0x33bfc8\n0x33bfd0"]
    BB14["Block 14\n0x33bfd4\n0x33c004"]
    BB15["Block 15\n0x33c008\n0x33c098"]
    BB16["Block 16\n0x33c09c\n0x33c0b0"]
    BB17["Block 17\n0x33bc08\n0x33bc0c"]
    BB18["Block 18\n0x33bc10\n0x33bc10"]
    BB19["Block 19\n0x33bc2c\n0x33bc3c"]
    BB20["Block 20\n0x33bc40\n0x33bc40"]
    BB21["Block 21\n0x33bc44\n0x33bc98"]
    BB22["Block 22\n0x33bc9c\n0x33bcc0"]
    BB23["Block 23\n0x33bcc4\n0x33bccc"]
    BB24["Block 24\n0x33bcd0\n0x33bcf4"]
    BB25["Block 25\n0x33bcf8\n0x33bd00"]
    BB26["Block 26\n0x33bd04\n0x33bd28"]
    BB27["Block 27\n0x33bd2c\n0x33bd34"]
    BB28["Block 28\n0x33bd38\n0x33bd5c"]
    BB29["Block 29\n0x33bd60\n0x33bd6c"]
    BB30["Block 30\n0x33bd70\n0x33bd98"]
    BB31["Block 31\n0x33bd9c\n0x33be24"]
    BB32["Block 32\n0x33be28\n0x33be3c"]
    BB33["Block 33\n0x33c0b4\n0x33c0d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"fallthrough"| BB2
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB21
    BB32 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33bbac | 0x33bbfc | 0 | 2 |
| 1 | 0x33bc00 | 0x33bc04 | 1 | 2 |
| 2 | 0x33be44 | 0x33be44 | 3 | 2 |
| 3 | 0x33be50 | 0x33be64 | 1 | 2 |
| 4 | 0x33be68 | 0x33be68 | 1 | 1 |
| 5 | 0x33be6c | 0x33bee0 | 2 | 2 |
| 6 | 0x33bee4 | 0x33bf10 | 1 | 1 |
| 7 | 0x33bf14 | 0x33bf1c | 2 | 2 |
| 8 | 0x33bf20 | 0x33bf4c | 1 | 1 |
| 9 | 0x33bf50 | 0x33bf58 | 2 | 2 |
| 10 | 0x33bf5c | 0x33bf88 | 1 | 1 |
| 11 | 0x33bf8c | 0x33bf94 | 2 | 2 |
| 12 | 0x33bf98 | 0x33bfc4 | 1 | 1 |
| 13 | 0x33bfc8 | 0x33bfd0 | 2 | 2 |
| 14 | 0x33bfd4 | 0x33c004 | 1 | 1 |
| 15 | 0x33c008 | 0x33c098 | 2 | 2 |
| 16 | 0x33c09c | 0x33c0b0 | 2 | 1 |
| 17 | 0x33bc08 | 0x33bc0c | 1 | 2 |
| 18 | 0x33bc10 | 0x33bc10 | 2 | 2 |
| 19 | 0x33bc2c | 0x33bc3c | 1 | 2 |
| 20 | 0x33bc40 | 0x33bc40 | 1 | 1 |
| 21 | 0x33bc44 | 0x33bc98 | 2 | 2 |
| 22 | 0x33bc9c | 0x33bcc0 | 1 | 1 |
| 23 | 0x33bcc4 | 0x33bccc | 2 | 2 |
| 24 | 0x33bcd0 | 0x33bcf4 | 1 | 1 |
| 25 | 0x33bcf8 | 0x33bd00 | 2 | 2 |
| 26 | 0x33bd04 | 0x33bd28 | 1 | 1 |
| 27 | 0x33bd2c | 0x33bd34 | 2 | 2 |
| 28 | 0x33bd38 | 0x33bd5c | 1 | 1 |
| 29 | 0x33bd60 | 0x33bd6c | 2 | 2 |
| 30 | 0x33bd70 | 0x33bd98 | 1 | 1 |
| 31 | 0x33bd9c | 0x33be24 | 2 | 2 |
| 32 | 0x33be28 | 0x33be3c | 2 | 1 |
| 33 | 0x33c0b4 | 0x33c0d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x33bbac\n0x33bbff"]
    BB1["Block 1\n0x33bc00\n0x33bc07"]
    BB2["Block 2\n0x33bc08\n0x33bc0f"]
    BB3["Block 3\n0x33bc10\n0x33bc13"]
    BB4["Block 4\n0x33bc14\n0x33bc2b"]
    BB5["Block 5\n0x33bc2c\n0x33bc3f"]
    BB6["Block 6\n0x33bc40\n0x33bc43"]
    BB7["Block 7\n0x33bc44\n0x33bc9b"]
    BB8["Block 8\n0x33bc9c\n0x33bcc3"]
    BB9["Block 9\n0x33bcc4\n0x33bccf"]
    BB10["Block 10\n0x33bcd0\n0x33bcf7"]
    BB11["Block 11\n0x33bcf8\n0x33bd03"]
    BB12["Block 12\n0x33bd04\n0x33bd2b"]
    BB13["Block 13\n0x33bd2c\n0x33bd37"]
    BB14["Block 14\n0x33bd38\n0x33bd5f"]
    BB15["Block 15\n0x33bd60\n0x33bd6f"]
    BB16["Block 16\n0x33bd70\n0x33bd9b"]
    BB17["Block 17\n0x33bd9c\n0x33be27"]
    BB18["Block 18\n0x33be28\n0x33be3f"]
    BB19["Block 19\n0x33be40\n0x33be43"]
    BB20["Block 20\n0x33be44\n0x33be47"]
    BB21["Block 21\n0x33be48\n0x33be4f"]
    BB22["Block 22\n0x33be50\n0x33be67"]
    BB23["Block 23\n0x33be68\n0x33be6b"]
    BB24["Block 24\n0x33be6c\n0x33bee3"]
    BB25["Block 25\n0x33bee4\n0x33bf13"]
    BB26["Block 26\n0x33bf14\n0x33bf1f"]
    BB27["Block 27\n0x33bf20\n0x33bf4f"]
    BB28["Block 28\n0x33bf50\n0x33bf5b"]
    BB29["Block 29\n0x33bf5c\n0x33bf8b"]
    BB30["Block 30\n0x33bf8c\n0x33bf97"]
    BB31["Block 31\n0x33bf98\n0x33bfc7"]
    BB32["Block 32\n0x33bfc8\n0x33bfd3"]
    BB33["Block 33\n0x33bfd4\n0x33c007"]
    BB34["Block 34\n0x33c008\n0x33c09b"]
    BB35["Block 35\n0x33c09c\n0x33c0b3"]
    BB36["Block 36\n0x33c0b4\n0x33c0d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB36
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB36
    BB20 -->|"CONDITIONAL JUMP"| BB36
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB24
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB22
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33bbac | 0x33bbff | 21 |
| 1 | 0x33bc00 | 0x33bc07 | 2 |
| 2 | 0x33bc08 | 0x33bc0f | 2 |
| 3 | 0x33bc10 | 0x33bc13 | 1 |
| 4 | 0x33bc14 | 0x33bc2b | 6 |
| 5 | 0x33bc2c | 0x33bc3f | 5 |
| 6 | 0x33bc40 | 0x33bc43 | 1 |
| 7 | 0x33bc44 | 0x33bc9b | 22 |
| 8 | 0x33bc9c | 0x33bcc3 | 10 |
| 9 | 0x33bcc4 | 0x33bccf | 3 |
| 10 | 0x33bcd0 | 0x33bcf7 | 10 |
| 11 | 0x33bcf8 | 0x33bd03 | 3 |
| 12 | 0x33bd04 | 0x33bd2b | 10 |
| 13 | 0x33bd2c | 0x33bd37 | 3 |
| 14 | 0x33bd38 | 0x33bd5f | 10 |
| 15 | 0x33bd60 | 0x33bd6f | 4 |
| 16 | 0x33bd70 | 0x33bd9b | 11 |
| 17 | 0x33bd9c | 0x33be27 | 35 |
| 18 | 0x33be28 | 0x33be3f | 6 |
| 19 | 0x33be40 | 0x33be43 | 1 |
| 20 | 0x33be44 | 0x33be47 | 1 |
| 21 | 0x33be48 | 0x33be4f | 2 |
| 22 | 0x33be50 | 0x33be67 | 6 |
| 23 | 0x33be68 | 0x33be6b | 1 |
| 24 | 0x33be6c | 0x33bee3 | 30 |
| 25 | 0x33bee4 | 0x33bf13 | 12 |
| 26 | 0x33bf14 | 0x33bf1f | 3 |
| 27 | 0x33bf20 | 0x33bf4f | 12 |
| 28 | 0x33bf50 | 0x33bf5b | 3 |
| 29 | 0x33bf5c | 0x33bf8b | 12 |
| 30 | 0x33bf8c | 0x33bf97 | 3 |
| 31 | 0x33bf98 | 0x33bfc7 | 12 |
| 32 | 0x33bfc8 | 0x33bfd3 | 3 |
| 33 | 0x33bfd4 | 0x33c007 | 13 |
| 34 | 0x33c008 | 0x33c09b | 37 |
| 35 | 0x33c09c | 0x33c0b3 | 6 |
| 36 | 0x33c0b4 | 0x33c0d7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 3 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 19 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weight | typedef RwReal float |
| parameter | pq | rwPalQuant * |
| parameter | img | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100006c1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100006f5, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantAddImage["_rwPalQuantAddImage"]
    _rwPalQuantAddImage_caller["_rwPalQuantAddImage"]
    _rwPalQuantAddImage_caller --> _rwPalQuantAddImage
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantAddImage -->|"call"| memset_callee
    None_callee[""]
    _rwPalQuantAddImage --->|"indirect"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
    None_callee[""]
    _rwPalQuantAddImage -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantAddImage` | `—` | `0x3225c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bca8` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bcbc` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bcdc` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bcf0` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bd10` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bd24` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bd44` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bd58` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bd7c` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33bdb0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33bdc0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33bdc8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33bdf0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bef8` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bf0c` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bf34` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bf48` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bf70` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bf84` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bfac` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33bfc0` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33bfe8` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33c01c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33c028` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33c034` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33c064` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942390` | — | — | DATA | No | Yes |
| `0x3225cc` | _rwPalQuantAddImage | — | COMPUTED_CALL | Yes | Yes |
| `0x866e08` | — | — | INDIRECTION | No | Yes |
| `0x8881c0` | — | — | DATA | No | Yes |
