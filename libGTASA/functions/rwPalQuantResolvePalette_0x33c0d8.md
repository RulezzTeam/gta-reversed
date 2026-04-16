# Function: `_rwPalQuantResolvePalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33c0d8` |
| **Signature** | `RwInt32 _rwPalQuantResolvePalette(RwRGBA * palette, RwInt32 maxcols, rwPalQuant * pq)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 301 |
| **Body Range** | `0x33c0d8` .. `0x33c58b` |

## Function Metadata

**Comment:**

palquant.cpp:793
DWARF DIE: d0e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33c0d8
 * Signature: RwInt32 _rwPalQuantResolvePalette(RwRGBA * palette, RwInt32 maxcols, rwPalQuant * pq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountLeafs @ 0x33c58c | (global)
 * CALLEE: addvolume @ 0x33d53c | (global)
 * CALLEE: nMaximize @ 0x33cf70 | (global)
 * CALLEE: assignindex @ 0x33d39c | (global)
 * CALLEE: ExtractNodes @ 0x33c700 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: box * | box
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: /DWARF/palquant.h/LeafNode
pack()
Structure LeafNode {
   0   RwReal   4   weight   ""
   4   RwRGBA | /DWARF/palquant.h/LeafNode
pack()
Structure LeafNode {
   0   RwReal   4   weight   ""
   4   RwRGBAReal   16   ac   ""
   20   RwReal   4   m2   ""
   24   RwUInt8   1   palIndex   ""
}
Length: 28 Alignment: 4
 * TYPE: OctNode * | OctNode
 * TYPE: RwUInt8[4] | RwUInt8[4
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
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
 */

/* palquant.cpp:793
   DWARF DIE: d0e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rwPalQuantResolvePalette(RwRGBA *palette,RwInt32 maxcols,rwPalQuant *pq)

{
  box *region;
  int iVar1;
  float *pfVar2;
  RwInt32 RVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  RwUInt8 *pRVar7;
  OctNode *pOVar8;
  long lVar9;
  box *pbVar10;
  RwReal RVar11;
  RwReal RVar12;
  RwReal RVar13;
  RwReal RVar14;
  float fVar15;
  RwUInt8 local_ac [4];
  RwUInt8 local_a8 [4];
  RwUInt8 local_a4 [4];
  LeafNode local_a0;
  RwUInt8 local_78 [4];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_74;
  
                    /* Unresolved local var: RwInt32 numcols@[???]
                       Unresolved local var: RwInt32 uniquecols@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 next@[???]
                       Unresolved local var: RwInt32 k@[???] */
  pOVar8 = pq->root;
  RVar3 = CountLeafs(pOVar8,5);
  if (maxcols < RVar3) {
                    /* Begin: inline RwReal nVar(OctNode * root, box * cube)
                       Unresolved local var: LeafNode Node@[???]
                       Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube)
                       Unresolved local var: RwRGBA origin@[???]
                       Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
    (pq->Mcube->col0).super_RwRGBA_Base.field_0.field_0.red = '\0';
    (pq->Mcube->col0).super_RwRGBA_Base.field_0.field_0.green = '\0';
    (pq->Mcube->col0).super_RwRGBA_Base.field_0.field_0.blue = '\0';
    (pq->Mcube->col0).super_RwRGBA_Base.field_0.field_0.alpha = '\0';
    (pq->Mcube->col1).super_RwRGBA_Base.field_0.field_0.red = ' ';
    (pq->Mcube->col1).super_RwRGBA_Base.field_0.field_0.green = ' ';
    (pq->Mcube->col1).super_RwRGBA_Base.field_0.field_0.blue = ' ';
    (pq->Mcube->col1).super_RwRGBA_Base.field_0.field_0.alpha = ' ';
    local_74 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    local_a0.palIndex = 0xff;
    local_a0.weight = 0.0;
    local_a0.ac.red = 0.0;
    local_a0.ac.green = 0.0;
    local_a0.ac.blue = 0.0;
    local_a0.ac.alpha = 0.0;
    local_a0.m2 = 0.0;
    addvolume(pq->root,(RwRGBA *)&local_74.field_0,5,pq->Mcube,&local_a0);
    *pq->Mvv = local_a0.m2 -
               (local_a0.ac.green * local_a0.ac.green + local_a0.ac.red * local_a0.ac.red +
                local_a0.ac.blue * local_a0.ac.blue + local_a0.ac.alpha * local_a0.ac.alpha) /
               local_a0.weight;
    if (1 < maxcols) {
      uVar5 = 1;
      do {
        if ((int)uVar5 < 1) break;
        uVar6 = 0;
        fVar15 = 0.0;
        iVar4 = -1;
        do {
          pfVar2 = pq->Mvv + uVar6;
          iVar1 = (int)uVar6;
          if (*pfVar2 <= fVar15) {
            iVar1 = iVar4;
          }
          uVar6 = uVar6 + 1;
          fVar15 = *pfVar2;
          iVar4 = iVar1;
        } while (uVar5 != uVar6);
        if (iVar1 == -1) break;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float maxvar@[???] */
        pbVar10 = pq->Mcube;
        pOVar8 = pq->root;
                    /* Begin: inline RwBool nCut(OctNode * root, box * set1, box * set2)
                       Unresolved local var: LeafNode whole@[???]
                       Unresolved local var: RwInt32 cutr@[???]
                       Unresolved local var: RwReal maxr@[???]
                       Unresolved local var: RwInt32 cutg@[???]
                       Unresolved local var: RwReal maxg@[???]
                       Unresolved local var: RwInt32 cutb@[???]
                       Unresolved local var: RwReal maxb@[???]
                       Unresolved local var: RwInt32 cuta@[???]
                       Unresolved local var: RwReal maxa@[???]
                       Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        region = pbVar10 + iVar1;
        local_74 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_a0.palIndex = 0xff;
        local_a0.weight = 0.0;
        local_a0.ac.red = 0.0;
        local_a0.ac.green = 0.0;
        local_a0.ac.blue = 0.0;
        local_a0.ac.alpha = 0.0;
        local_a0.m2 = 0.0;
        addvolume(pOVar8,(RwRGBA *)&local_74.field_0,5,region,&local_a0);
        RVar11 = nMaximize(pOVar8,region,1,(RwInt32 *)local_78,&local_a0);
        RVar12 = nMaximize(pOVar8,region,2,(RwInt32 *)local_a4,&local_a0);
        RVar13 = nMaximize(pOVar8,region,3,(RwInt32 *)local_a8,&local_a0);
        RVar14 = nMaximize(pOVar8,region,4,(RwInt32 *)local_ac,&local_a0);
        if ((((0.0 < RVar11) || (0.0 < RVar12)) || (0.0 < RVar13)) || (0.0 < RVar14)) {
          pbVar10[(int)uVar5] = *region;
          if (RVar12 <= RVar11) {
            if (RVar11 < RVar13) goto LAB_0033c2f8;
            if (RVar11 < RVar14) goto LAB_0033c320;
            pbVar10[(int)uVar5].col0.super_RwRGBA_Base.field_0.field_0.red = local_78[0];
            pbVar10[iVar1].col1.super_RwRGBA_Base.field_0.field_0.red = local_78[0];
          }
          else {
            if (RVar12 < RVar13) {
LAB_0033c2f8:
              if (RVar14 <= RVar13) {
                pbVar10[(int)uVar5].col0.super_RwRGBA_Base.field_0.field_0.blue = local_a8[0];
                pbVar10[iVar1].col1.super_RwRGBA_Base.field_0.field_0.blue = local_a8[0];
                goto LAB_0033c334;
              }
            }
            else if (RVar14 <= RVar12) {
              pbVar10[(int)uVar5].col0.super_RwRGBA_Base.field_0.field_0.green = local_a4[0];
              pbVar10[iVar1].col1.super_RwRGBA_Base.field_0.field_0.green = local_a4[0];
              goto LAB_0033c334;
            }
LAB_0033c320:
            pbVar10[(int)uVar5].col0.super_RwRGBA_Base.field_0.field_0.alpha = local_ac[0];
            pbVar10[iVar1].col1.super_RwRGBA_Base.field_0.field_0.alpha = local_ac[0];
          }
LAB_0033c334:
                    /* Begin: inline RwReal nVar(OctNode * root, box * cube)
                       Unresolved local var: LeafNode Node@[???]
                       Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
          local_74 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
          local_a0.palIndex = 0xff;
          local_a0.weight = 0.0;
          local_a0.ac.red = 0.0;
          local_a0.ac.green = 0.0;
          local_a0.ac.blue = 0.0;
          local_a0.ac.alpha = 0.0;
          local_a0.m2 = 0.0;
          addvolume(pq->root,(RwRGBA *)&local_74.field_0,5,pq->Mcube + iVar1,&local_a0);
                    /* Begin: inline RwReal nVar(OctNode * root, box * cube)
                       Unresolved local var: LeafNode Node@[???]
                       Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
          pq->Mvv[iVar1] =
               local_a0.m2 -
               (local_a0.ac.green * local_a0.ac.green + local_a0.ac.red * local_a0.ac.red +
                local_a0.ac.blue * local_a0.ac.blue + local_a0.ac.alpha * local_a0.ac.alpha) /
               local_a0.weight;
          local_74 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
          local_a0.palIndex = 0xff;
          local_a0.weight = 0.0;
          local_a0.ac.red = 0.0;
          local_a0.ac.green = 0.0;
          local_a0.ac.blue = 0.0;
          local_a0.ac.alpha = 0.0;
          local_a0.m2 = 0.0;
          addvolume(pq->root,(RwRGBA *)&local_74.field_0,5,pq->Mcube + (int)uVar5,&local_a0);
          pq->Mvv[(int)uVar5] =
               local_a0.m2 -
               (local_a0.ac.green * local_a0.ac.green + local_a0.ac.red * local_a0.ac.red +
                local_a0.ac.blue * local_a0.ac.blue + local_a0.ac.alpha * local_a0.ac.alpha) /
               local_a0.weight;
        }
        else {
          uVar5 = uVar5 - 1;
          pq->Mvv[iVar1] = 0.0;
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < maxcols);
    }
    RVar3 = maxcols;
    if (0 < maxcols) {
      lVar9 = 0;
      uVar6 = 0;
      pRVar7 = &(palette->super_RwRGBA_Base).field_0.field_0.green;
      do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: LeafNode Node@[???] */
                    /* Begin: inline void nAssign(RwInt32 palIndex, OctNode * root, box * cube) */
        local_a0._0_8_ = local_a0._0_8_ & 0xffffffff00000000;
        assignindex(pq->root,(RwRGBA *)&local_a0,5,
                    (box *)((long)&(pq->Mcube->col0).super_RwRGBA_Base.field_0 + lVar9),
                    (RwInt32)uVar6);
                    /* Begin: inline LeafNode * nVol(LeafNode * Vol, OctNode * root, box * cube) */
        local_74 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
                    /* Begin: inline LeafNode * InitLeaf(LeafNode * Leaf) */
        local_a0.palIndex = 0xff;
        local_a0.weight = 0.0;
        local_a0.ac.red = 0.0;
        local_a0.ac.green = 0.0;
        local_a0.ac.blue = 0.0;
        local_a0.ac.alpha = 0.0;
        local_a0.m2 = 0.0;
        addvolume(pq->root,(RwRGBA *)&local_74.field_0,5,
                  (box *)((long)&(pq->Mcube->col0).super_RwRGBA_Base.field_0 + lVar9),&local_a0);
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwInt32 quantize@[???] */
        uVar6 = uVar6 + 1;
        lVar9 = lVar9 + 8;
        fVar15 = 255.9999 / local_a0.weight;
        if (local_a0.weight <= 0.0) {
          fVar15 = 0.0;
        }
        ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)(pRVar7 + -1))
        ->red = (RwUInt8)(int)(local_a0.ac.red * fVar15);
        *pRVar7 = (RwUInt8)(int)(fVar15 * local_a0.ac.green);
        pRVar7[1] = (RwUInt8)(int)(fVar15 * local_a0.ac.blue);
        pRVar7[2] = (RwUInt8)(int)(fVar15 * local_a0.ac.alpha);
        pRVar7 = pRVar7 + 4;
      } while ((uint)maxcols != uVar6);
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: int kk@[???] */
    iVar4 = ExtractNodes(pOVar8,palette,0,5);
    if (iVar4 < maxcols) {
      memset(palette + iVar4,0,(ulong)(uint)((maxcols + -1) - iVar4) * 4 + 4);
    }
  }
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33c104` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x33c104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33c118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x40b8, 8), (const, 0x5, 4)` | Direct function call |
| 3 | `0x33c118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33c118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x33c118` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x33c118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x33c124` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 8 | `0x33c124` | **CBRANCH** | `` | `(ram, 0x33c524, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x33c128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 10 | `0x33c128` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33c134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x33c138` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33c138` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33c138` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33c138` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33c138` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x33c13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 19 | `0x33c13c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33c144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33c148` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000076a, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x33c148` | **CAST** | `(unique, 0x1000076a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 23 | `0x33c14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x33c14c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x33c14c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33c14c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33c14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33c14c` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x33c150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 30 | `0x33c150` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x33c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x33c154` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33c154` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33c154` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x33c154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000776, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x33c154` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x33c158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 38 | `0x33c158` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33c15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x33c15c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33c15c` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33c15c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x33c15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x33c15c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x33c160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 46 | `0x33c160` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33c164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x20, 1)` | Store value to memory address |
| 48 | `0x33c164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33c164` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x33c164` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x33c164` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33c164` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x33c168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 54 | `0x33c168` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33c16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 56 | `0x33c16c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x33c16c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x33c16c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x33c16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x33c16c` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x33c170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 62 | `0x33c170` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x33c174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 64 | `0x33c174` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x33c174` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x33c174` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x33c174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000796, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33c174` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x33c178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 70 | `0x33c178` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x33c17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 72 | `0x33c17c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x33c17c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x33c17c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x33c17c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x33c17c` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x33c180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x33c180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x33c184` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 80 | `0x33c184` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x33c188` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x33c18c` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 83 | `0x33c190` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 84 | `0x33c190` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x33c190` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x33c190` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 87 | `0x33c190` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x33c190` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x33c194` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 90 | `0x33c194` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x33c194` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x33c198` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100007ae, 8), (...` | Direct function call |
| 93 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x33c198` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x33c198` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x33c198` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 104 | `0x33c19c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x33c19c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x33c1a0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x33c1a4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x33c1a4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x33c1a8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x33c1ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 111 | `0x33c1b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 112 | `0x33c1b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x33c1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x33c1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x33c1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 116 | `0x33c1b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x33c1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 118 | `0x33c1bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x33c1c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point division |
| 120 | `0x33c1c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 121 | `0x33c1cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x33c1d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 123 | `0x33c1d0` | **CBRANCH** | `` | `(ram, 0x33c450, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x33c1d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 125 | `0x33c1d8` | **BRANCH** | `` | `(ram, 0x33c410, 1)` | Unconditional jump to target address |
| 126 | `0x33c1dc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 127 | `0x33c1dc` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x33c1e0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x33c1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x33c1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x33c1ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x33c1ec` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x33c1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x33c1fc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x33c200` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x33c204` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 143 | `0x33c208` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 144 | `0x33c208` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x33c208` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x33c208` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 147 | `0x33c208` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x33c208` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x33c20c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 150 | `0x33c20c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x33c20c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x33c210` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x40c0, 8), (unique, 0x100007c2, 8), (...` | Direct function call |
| 153 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x33c210` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x33c210` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x33c210` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 164 | `0x33c218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x33c21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x33c228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 167 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x33c228` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x33c228` | **CAST** | `(unique, 0x100007ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x33c230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x33c234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x33c244` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 180 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x33c244` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x33c244` | **CAST** | `(unique, 0x100007d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x33c24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x33c250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x33c260` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 193 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x33c260` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x33c260` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x33c268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x33c26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x33c27c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 206 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x33c27c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x33c27c` | **CAST** | `(unique, 0x100007e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x33c284` | **CBRANCH** | `` | `(ram, 0x33c2b0, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 217 | `0x33c284` | **FLOAT_LESS** | `(unique, 0x1000012f, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 218 | `0x33c28c` | **CBRANCH** | `` | `(ram, 0x33c2b0, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 219 | `0x33c28c` | **FLOAT_LESS** | `(unique, 0x10000130, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 220 | `0x33c294` | **CBRANCH** | `` | `(ram, 0x33c2b0, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| 221 | `0x33c294` | **FLOAT_LESS** | `(unique, 0x10000131, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 222 | `0x33c29c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 223 | `0x33c29c` | **CBRANCH** | `` | `(ram, 0x33c2b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 224 | `0x33c2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x33c2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x33c2a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 227 | `0x33c2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 228 | `0x33c2a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x33c2ac` | **BRANCH** | `` | `(ram, 0x33c3ec, 1)` | Unconditional jump to target address |
| 230 | `0x33c2b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 231 | `0x33c2b4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000085e, 4)` | Sign-extend integer to a larger bit-width |
| 232 | `0x33c2b4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000812, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x33c2b4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100007fe, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x33c2b4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000826, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x33c2b4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000084a, 4)` | Sign-extend integer to a larger bit-width |
| 236 | `0x33c2b4` | **CAST** | `(unique, 0x100007fe, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 237 | `0x33c2b4` | **CAST** | `(unique, 0x10000812, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 238 | `0x33c2b4` | **CAST** | `(unique, 0x10000826, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 239 | `0x33c2b4` | **CAST** | `(unique, 0x1000084a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 240 | `0x33c2b4` | **CAST** | `(unique, 0x1000085e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 241 | `0x33c2b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100007ea, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x33c2b8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x33c2b8` | **CAST** | `(unique, 0x100007ea, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 244 | `0x33c2bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 245 | `0x33c2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4048, 8)` | Store value to memory address |
| 246 | `0x33c2c4` | **CBRANCH** | `` | `(ram, 0x33c2f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x33c2c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 248 | `0x33c2cc` | **CBRANCH** | `` | `(ram, 0x33c2f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x33c2d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 250 | `0x33c2d4` | **CBRANCH** | `` | `(ram, 0x33c320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x33c2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1)` | Store value to memory address |
| 252 | `0x33c2e4` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x33c2e4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x33c2e4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x33c2e4` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x33c2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000816, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x33c2e4` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x33c2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1)` | Store value to memory address |
| 259 | `0x33c2e8` | **PTRADD** | `(unique, 0x100003be, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x33c2e8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x33c2e8` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x33c2e8` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x33c2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000081e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x33c2e8` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x33c2ec` | **BRANCH** | `` | `(ram, 0x33c334, 1)` | Unconditional jump to target address |
| 266 | `0x33c2f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 267 | `0x33c2f4` | **CBRANCH** | `` | `(ram, 0x33c318, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 268 | `0x33c2f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 269 | `0x33c2fc` | **CBRANCH** | `` | `(ram, 0x33c320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x33c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff58, 1)` | Store value to memory address |
| 271 | `0x33c30c` | **PTRADD** | `(unique, 0x100003e6, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x33c30c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x33c30c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x33c30c` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x33c30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000802, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x33c30c` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x33c310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff58, 1)` | Store value to memory address |
| 278 | `0x33c310` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x33c310` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x33c310` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x33c310` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x33c310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x33c310` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x33c314` | **BRANCH** | `` | `(ram, 0x33c334, 1)` | Unconditional jump to target address |
| 285 | `0x33c318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 286 | `0x33c31c` | **CBRANCH** | `` | `(ram, 0x33c3fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 287 | `0x33c32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1)` | Store value to memory address |
| 288 | `0x33c32c` | **PTRADD** | `(unique, 0x10000426, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x33c32c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x33c32c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x33c32c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x33c32c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x33c32c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x33c330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1)` | Store value to memory address |
| 295 | `0x33c330` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x33c330` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x33c330` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x33c330` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x33c330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000832, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x33c330` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x33c334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000246, 8)` | Load value from memory address |
| 302 | `0x33c334` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x33c338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x33c338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x33c33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x33c344` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x33c348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x33c34c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x33c350` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 310 | `0x33c354` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 311 | `0x33c354` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x33c354` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x33c354` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 314 | `0x33c354` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x33c354` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x33c358` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 317 | `0x33c358` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x33c358` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x33c35c` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000842, 8), (...` | Direct function call |
| 320 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x33c35c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x33c35c` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x33c35c` | **CAST** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 331 | `0x33c360` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x33c360` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x33c364` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x33c364` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x33c368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x33c368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x33c36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x33c370` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 339 | `0x33c374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 340 | `0x33c374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x33c378` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x33c37c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 343 | `0x33c37c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 344 | `0x33c380` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x33c384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 346 | `0x33c384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x33c388` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point division |
| 348 | `0x33c390` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 349 | `0x33c394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 350 | `0x33c394` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x33c398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 352 | `0x33c398` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x33c39c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x33c39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x33c3a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x33c3a4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x33c3a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x33c3ac` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 359 | `0x33c3b0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 360 | `0x33c3b0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x33c3b0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x33c3b0` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 363 | `0x33c3b0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x33c3b0` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x33c3b4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 366 | `0x33c3b4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x33c3b4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x33c3b8` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000856, 8), (...` | Direct function call |
| 369 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x33c3b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x33c3b8` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x33c3b8` | **CAST** | `(unique, 0x10000856, 8)` | `(unique, 0x1000084e, 8)` | Type cast without changing bit representation |
| 380 | `0x33c3bc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x33c3bc` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x33c3c0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x33c3c4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x33c3c4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x33c3c8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x33c3cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 387 | `0x33c3d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 388 | `0x33c3d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x33c3d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 390 | `0x33c3d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 391 | `0x33c3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x33c3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x33c3dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 394 | `0x33c3dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 395 | `0x33c3e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point division |
| 396 | `0x33c3e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 397 | `0x33c3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 398 | `0x33c3e8` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x33c3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 400 | `0x33c3ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x33c3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x33c3f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000862, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 411 | `0x33c3f4` | **CBRANCH** | `` | `(ram, 0x33c410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x33c3f4` | **CAST** | `(unique, 0x10000862, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 413 | `0x33c404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 414 | `0x33c404` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x33c404` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x33c404` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x33c404` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x33c404` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x33c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 420 | `0x33c408` | **PTRADD** | `(unique, 0x10000476, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x33c408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x33c408` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x33c408` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x33c408` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x33c408` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x33c40c` | **BRANCH** | `` | `(ram, 0x33c334, 1)` | Unconditional jump to target address |
| 427 | `0x33c410` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x33c410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x33c414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100007b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 438 | `0x33c414` | **CBRANCH** | `` | `(ram, 0x33c450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 439 | `0x33c414` | **CAST** | `(unique, 0x100007b6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 440 | `0x33c418` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x33c418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x33c41c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 443 | `0x33c420` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x33c424` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 445 | `0x33c428` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x33c428` | **COPY** | `(unique, 0x1000073e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 447 | `0x33c428` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 448 | `0x33c42c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 449 | `0x33c42c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x33c42c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000073e, 4), (unique, 0x10000742, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x33c42c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000746, 4), (unique, 0x1000074a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x33c42c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x33c434` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 454 | `0x33c434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x33c434` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000736, 4), (unique, 0x1000073a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x33c434` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x33c434` | **COPY** | `(unique, 0x10000736, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 458 | `0x33c434` | **COPY** | `(unique, 0x1000073a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 459 | `0x33c438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 460 | `0x33c43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 461 | `0x33c444` | **CBRANCH** | `` | `(ram, 0x33c42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x33c444` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 463 | `0x33c444` | **COPY** | `(unique, 0x1000074a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 464 | `0x33c448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 465 | `0x33c44c` | **CBRANCH** | `` | `(ram, 0x33c1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x33c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x33c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x33c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x33c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x33c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x33c454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 472 | `0x33c454` | **CBRANCH** | `` | `(ram, 0x33c560, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x33c454` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 474 | `0x33c460` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 475 | `0x33c464` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 476 | `0x33c468` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x33c468` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x33c468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000866, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x33c468` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x33c474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 481 | `0x33c474` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x33c474` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x33c474` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x33c474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x33c474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x33c474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x33c474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x33c474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x33c474` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x33c478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x33c478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x33c47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x33c484` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x33c484` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x33c484` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x33c484` | **INT_ADD** | `(unique, 0x10000876, 8)` | `(unique, 0x1000086e, 8), (register, 0x40b8, 8)` | Integer addition |
| 497 | `0x33c484` | **CAST** | `(unique, 0x1000086e, 8)` | `(unique, 0x100006ae, 8)` | Type cast without changing bit representation |
| 498 | `0x33c484` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000876, 8)` | Type cast without changing bit representation |
| 499 | `0x33c48c` | **INT_AND** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 500 | `0x33c490` | **CALL** | `` | `(ram, 0x33d39c, 8), (register, 0x4000, 8), (unique, 0x1000087e, 8), (...` | Direct function call |
| 501 | `0x33c490` | **SUBPIECE** | `(unique, 0x100000f1, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x33c490` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x33c490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x33c490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x33c490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x33c490` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x33c490` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 508 | `0x33c494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 509 | `0x33c494` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x33c498` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x33c498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x33c49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x33c4a4` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x33c4a4` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x33c4a4` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x33c4a4` | **INT_ADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (register, 0x40b8, 8)` | Integer addition |
| 517 | `0x33c4a4` | **CAST** | `(unique, 0x10000886, 8)` | `(unique, 0x100006be, 8)` | Type cast without changing bit representation |
| 518 | `0x33c4a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 519 | `0x33c4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x33c4ac` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 521 | `0x33c4b0` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 522 | `0x33c4b4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 523 | `0x33c4b4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 524 | `0x33c4b4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x33c4b4` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 526 | `0x33c4b4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x33c4b4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x33c4b8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 529 | `0x33c4b8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 530 | `0x33c4b8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 531 | `0x33c4bc` | **CALL** | `` | `(ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x1000089e, 8), (...` | Direct function call |
| 532 | `0x33c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x33c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x33c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x33c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x33c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x33c4bc` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x33c4bc` | **CAST** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000896, 8)` | Type cast without changing bit representation |
| 539 | `0x33c4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x33c4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x33c4c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 542 | `0x33c4c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 543 | `0x33c4d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x437ffff9, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point division |
| 544 | `0x33c4d4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 545 | `0x33c4d4` | **CBRANCH** | `` | `(ram, 0x33c4d8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 546 | `0x33c4d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x33c4d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 548 | `0x33c4d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x33c4dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 550 | `0x33c4e0` | **PTRADD** | `(unique, 0x100008a6, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x33c4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 552 | `0x33c4e0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x33c4e0` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x33c4e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008a6, 8)` | Type cast without changing bit representation |
| 555 | `0x33c4e4` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 556 | `0x33c4e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 557 | `0x33c4ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 558 | `0x33c4f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 559 | `0x33c4f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 560 | `0x33c4f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x33c4f8` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x33c4fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 563 | `0x33c500` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 564 | `0x33c504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x33c504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 566 | `0x33c504` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x33c508` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x33c50c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 569 | `0x33c510` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 570 | `0x33c514` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x33c514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 572 | `0x33c514` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x33c518` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x33c51c` | **CBRANCH** | `` | `(ram, 0x33c474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 575 | `0x33c534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 576 | `0x33c53c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 577 | `0x33c53c` | **CBRANCH** | `` | `(ram, 0x33c560, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 578 | `0x33c53c` | **COPY** | `(unique, 0x10000752, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 579 | `0x33c540` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 580 | `0x33c544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 581 | `0x33c544` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000075e, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x33c544` | **CAST** | `(unique, 0x1000075e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 583 | `0x33c548` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 584 | `0x33c548` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x33c54c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 586 | `0x33c550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 587 | `0x33c55c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 588 | `0x33c55c` | **COPY** | `(unique, 0x10000756, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 589 | `0x33c560` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000074e, 4), (unique, 0x10000752, 4), (unique, 0x10000756...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x33c588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 591 | `0x33c588` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| palette | (register, 0x4000, 8) | ? | — | 1283 | 3736 | 2453 |
| maxcols | (register, 0x4008, 4) | ? | — | 70 | 3939 | 3869 |
| pq | (register, 0x4010, 8) | ? | — | 3684 | 3733 | 49 |
| region | (unique, 0x22800, 8) | ? | — | 680 | 3752 | 3072 |
| iVar4 | (unique, 0x10000746, 4) | ? | — | 3110 | 3931 | 821 |
| iVar4 | (unique, 0x1000074a, 4) | ? | — | 3110 | 3932 | 822 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1283 | 1299 | 16 |
| iVar4 | (register, 0x4040, 4) | ? | — | 3110 | 3928 | 818 |
| RVar3 | (unique, 0x1000074e, 4) | ? | — | 3174 | 3933 | 759 |
| RVar3 | (unique, 0x10000752, 4) | ? | — | 3174 | 3934 | 760 |
| RVar3 | (unique, 0x10000756, 4) | ? | — | 3174 | 3935 | 761 |
| RVar3 | (register, 0x4000, 4) | ? | — | 58 | 3935 | 3877 |
| RVar3 | (register, 0x4098, 4) | ? | — | 1926 | 3174 | 1248 |
| pfVar2 | (unique, 0x1a5b00, 8) | ? | — | 260 | 3726 | 3466 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 319 | 3932 | 3613 |
| iVar1 | (unique, 0x10000736, 4) | ? | — | 1581 | 3927 | 2346 |
| iVar1 | (unique, 0x1000073a, 4) | ? | — | 1581 | 3928 | 2347 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3257 | 3870 | 613 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3244 | 3269 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3258 | 3886 | 628 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3258 | 3259 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3259 | 3260 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3260 | 3261 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3261 | 3262 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3262 | 3267 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3263 | 3900 | 637 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3245 | 3263 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3264 | 3909 | 645 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3246 | 3267 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3267 | 3269 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3268 | 3269 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3269 | 3271 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3253 | 3271 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3253 | 3265 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3265 | 3265 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3266 | 3918 | 652 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3247 | 3271 | 24 |
| pOVar8 | (register, 0x40b8, 8) | ? | — | 52 | 1283 | 1231 |
| pOVar8 | (register, 0x40c0, 8) | ? | — | 633 | 767 | 134 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3226 | 3226 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3226 | 3229 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3229 | 3240 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3230 | 3231 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3231 | 3232 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3232 | 3233 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3233 | 3234 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 945 | 3239 | 2294 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3235 | 3236 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3236 | 3239 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3239 | 3240 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 3230 | 3240 | 10 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 2150 | 3819 | 1669 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 562 | 2150 | 1588 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 500 | 2150 | 1650 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3208 | 3208 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3208 | 3211 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3211 | 3222 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3212 | 3213 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3213 | 3214 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3214 | 3215 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3215 | 3216 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1226 | 3221 | 1995 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3217 | 3218 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3218 | 3221 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3221 | 3222 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 3212 | 3222 | 10 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 287 | 2123 | 1836 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 448 | 2171 | 1723 |
| uVar6 | (register, 0x4048, 8) | ? | — | 287 | 3726 | 3439 |
| uVar6 | (register, 0x4048, 8) | ? | — | 249 | 2123 | 1874 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 448 | 3128 | 2680 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 346 | 2171 | 1825 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3190 | 3190 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3190 | 3193 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3193 | 3204 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3194 | 3195 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3195 | 3196 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3196 | 3197 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3197 | 3198 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1187 | 3203 | 2016 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3199 | 3200 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3200 | 3203 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3203 | 3204 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3194 | 3204 | 10 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 851 | 3974 | 3123 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 838 | 3101 | 2263 |
| uVar5 | (register, 0x4040, 4) | ? | — | 250 | 3973 | 3723 |
| uVar5 | (register, 0x4040, 4) | ? | — | 3097 | 3098 | 1 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 851 | 3101 | 2250 |
| RVar12 | (register, 0x5000, 4) | ? | — | 721 | 3188 | 2467 |
| RVar11 | (register, 0x5000, 4) | ? | — | 699 | 3187 | 2488 |
| pbVar10 | (register, 0x40d8, 8) | ? | — | 631 | 3782 | 3151 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 455 | 2179 | 1724 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 455 | 3856 | 3401 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 345 | 2179 | 1834 |
| fVar15 | (unique, 0x1000073e, 4) | ? | — | 2222 | 3929 | 1707 |
| fVar15 | (unique, 0x10000742, 4) | ? | — | 2222 | 3930 | 1708 |
| fVar15 | (register, 0x5000, 4) | ? | — | 279 | 2222 | 1943 |
| fVar15 | (register, 0x5000, 4) | ? | — | 492 | 2225 | 1733 |
| fVar15 | (register, 0x5000, 4) | ? | — | 472 | 2225 | 1753 |
| fVar15 | (register, 0x5000, 4) | ? | — | 487 | 2225 | 1738 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 142 | 3380 | 3238 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3380 | 3392 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 664 | 3381 | 2717 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3381 | 3382 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3382 | 3383 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3383 | 3384 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3384 | 3385 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3385 | 3390 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 979 | 3386 | 2407 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3386 | 3386 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1079 | 3387 | 2308 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3387 | 3390 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3390 | 3392 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3391 | 3392 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3392 | 3394 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3388 | 3394 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3388 | 3388 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 416 | 3389 | 2973 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3389 | 3394 | 5 |
| RVar14 | (register, 0x5000, 4) | ? | — | 767 | 3088 | 2321 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3359 | 3359 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3359 | 3362 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3362 | 3373 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3363 | 3364 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3364 | 3365 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3365 | 3366 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3366 | 3367 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1272 | 3372 | 2100 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3368 | 3369 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3369 | 3372 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3372 | 3373 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 3363 | 3373 | 10 |
| RVar13 | (register, 0x5000, 4) | ? | — | 745 | 3189 | 2444 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| palette | RwRGBA * | 1 |
| maxcols | typedef RwInt32 sdword | 1 |
| pq | rwPalQuant * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x33c42c | COPY@0x33c434 |
| RVar3 | (register, 0x4098, 4) | 0x33c560 | COPY@0x33c588 |
| iVar1 | (unique, 0x3b200, 4) | 0x33c434 | COPY@0x33c444, INT_EQUAL@0x33c448, INT_SEXT@0x33c1ec, INT_SEXT@0x33c1fc, INT_SEXT@0x33c... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x33c3ec | MULTIEQUAL@0x33c410, MULTIEQUAL@0x33c450 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x33c410 | MULTIEQUAL@0x33c450, MULTIEQUAL@0x33c450 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x33c450 | MULTIEQUAL@0x33c474 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x33c474 | INT_AND@0x33c48c |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x33c3ec | MULTIEQUAL@0x33c410 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x33c410 | INDIRECT@0x33c210 |
| pRVar7 | (register, 0x40a8, 8) | 0x33c474 | PTRADD@0x33c4e0, STORE@0x33c4f4, PTRADD@0x33c504, PTRADD@0x33c514, PTRADD@0x33c518 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x33c3ec | MULTIEQUAL@0x33c410 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x33c410 | INDIRECT@0x33c210 |
| uVar6 | (register, 0x4048, 8) | 0x33c42c | PTRADD@0x33c42c, SUBPIECE@0x33c434, INT_ADD@0x33c438 |
| uVar6 | (register, 0x40b0, 8) | 0x33c474 | SUBPIECE@0x33c490, INT_ADD@0x33c4c4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x33c3ec | MULTIEQUAL@0x33c410 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x33c410 | INDIRECT@0x33c210 |
| uVar5 | (register, 0x4040, 4) | 0x33c410 | CAST@0x33c414, INT_ZEXT@0x33c420, CAST@0x33c2b8, CAST@0x33c2b4, CAST@0x33c2b4, CAST@0x3... |
| uVar5 | (register, 0x40b8, 4) | 0x33c3ec | INT_ADD@0x33c3ec |
| lVar9 | (register, 0x40b8, 8) | 0x33c474 | INT_ADD@0x33c484, INT_ADD@0x33c4a4, INT_ADD@0x33c4c8 |
| fVar15 | (register, 0x5000, 4) | 0x33c42c | FLOAT_LESSEQUAL@0x33c434 |
| fVar15 | (register, 0x5000, 4) | 0x33c4d8 | FLOAT_MULT@0x33c4d8, FLOAT_MULT@0x33c4ec, FLOAT_MULT@0x33c4fc, FLOAT_MULT@0x33c50c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x33c3ec | MULTIEQUAL@0x33c410, MULTIEQUAL@0x33c450 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x33c410 | MULTIEQUAL@0x33c450, MULTIEQUAL@0x33c450 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x33c450 | MULTIEQUAL@0x33c474 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x33c474 | INDIRECT@0x33c490 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x33c3ec | MULTIEQUAL@0x33c410 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x33c410 | INDIRECT@0x33c210 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 385

## Decompiler AST

Nodes: 1219 | Edges: 1218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33c0d8 | — |
| block_1 | BlockNode | B1 | 0x33c524 | — |
| block_2 | BlockNode | B2 | 0x33c540 | — |
| block_3 | BlockNode | B3 | 0x33c128 | — |
| block_4 | BlockNode | B4 | 0x33c1d4 | — |
| block_5 | BlockNode | B5 | 0x33c410 | — |
| block_6 | BlockNode | B6 | 0x33c418 | — |
| block_7 | BlockNode | B7 | 0x33c42c | — |
| block_8 | BlockNode | B8 | 0x33c434 | — |
| block_9 | BlockNode | B9 | 0x33c434 | — |
| block_10 | BlockNode | B10 | 0x33c448 | — |
| block_11 | BlockNode | B11 | 0x33c1dc | — |
| block_12 | BlockNode | B12 | 0x33c288 | — |
| block_13 | BlockNode | B13 | 0x33c290 | — |
| block_14 | BlockNode | B14 | 0x33c298 | — |
| block_15 | BlockNode | B15 | 0x33c2b0 | — |
| block_16 | BlockNode | B16 | 0x33c2f0 | — |
| block_17 | BlockNode | B17 | 0x33c318 | — |
| block_18 | BlockNode | B18 | 0x33c3fc | — |
| block_19 | BlockNode | B19 | 0x33c2c8 | — |
| block_20 | BlockNode | B20 | 0x33c2f8 | — |
| block_21 | BlockNode | B21 | 0x33c300 | — |
| block_22 | BlockNode | B22 | 0x33c2d0 | — |
| block_23 | BlockNode | B23 | 0x33c2d8 | — |
| block_24 | BlockNode | B24 | 0x33c320 | — |
| block_25 | BlockNode | B25 | 0x33c334 | — |
| block_26 | BlockNode | B26 | 0x33c2a0 | — |
| block_27 | BlockNode | B27 | 0x33c3ec | — |
| block_28 | BlockNode | B28 | 0x33c450 | — |
| block_29 | BlockNode | B29 | 0x33c458 | — |
| block_30 | BlockNode | B30 | 0x33c474 | — |
| block_31 | BlockNode | B31 | 0x33c4d4 | — |
| block_32 | BlockNode | B32 | 0x33c4d8 | — |
| block_33 | BlockNode | B33 | 0x33c560 | — |
| stmt_0 | StmtNode | load | 0x33c104 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33c104 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x33c118 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x40b8, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33c118 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33c118 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33c118 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33c118 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33c124 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x33c124 | 8 |
| expr_17 | ExprNode | None (ram, 0x33c524, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x33c128 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33c128 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33c134 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x33c138 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x33c138 | 13 |
| expr_27 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33c138 | 14 |
| expr_29 | ExprNode | (unique, 0x100004be, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33c138 | 15 |
| expr_31 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100004be, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33c138 | 16 |
| expr_33 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x10000762, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33c138 | 17 |
| expr_35 | ExprNode | (unique, 0x10000762, 8) (unique, 0x100005ce, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x33c13c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33c13c | 19 |
| expr_39 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33c144 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33c148 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (unique, 0x1000076a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33c148 | 22 |
| expr_45 | ExprNode | (unique, 0x1000076a, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | store | 0x33c14c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x33c14c | 24 |
| expr_49 | ExprNode | (unique, 0x10000316, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33c14c | 25 |
| expr_51 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33c14c | 26 |
| expr_53 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100004c6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33c14c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000076e, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33c14c | 28 |
| expr_57 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x100005d6, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x33c150 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33c150 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x33c154 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x33c154 | 32 |
| expr_65 | ExprNode | (unique, 0x10000326, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33c154 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33c154 | 34 |
| expr_69 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33c154 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000776, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33c154 | 36 |
| expr_73 | ExprNode | (unique, 0x10000776, 8) (unique, 0x100005e6, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x33c158 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33c158 | 38 |
| expr_77 | ExprNode | (unique, 0x10000196, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x33c15c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33c15c | 40 |
| expr_81 | ExprNode | (unique, 0x10000336, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33c15c | 41 |
| expr_83 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33c15c | 42 |
| expr_85 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100004e6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33c15c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000077e, 8), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33c15c | 44 |
| expr_89 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x100005f6, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x33c160 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33c160 | 46 |
| expr_93 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x33c164 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x20, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33c164 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33c164 | 49 |
| expr_99 | ExprNode | (unique, 0x1000034e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33c164 | 50 |
| expr_101 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33c164 | 51 |
| expr_103 | ExprNode | (unique, 0x10000606, 8) (unique, 0x10000786, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33c164 | 52 |
| expr_105 | ExprNode | (unique, 0x10000786, 8) (unique, 0x100004f6, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x33c168 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33c168 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x33c16c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33c16c | 56 |
| expr_113 | ExprNode | (unique, 0x10000356, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33c16c | 57 |
| expr_115 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33c16c | 58 |
| expr_117 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x100004fe, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33c16c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000078e, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33c16c | 60 |
| expr_121 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x1000060e, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x33c170 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33c170 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x33c174 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x33c174 | 64 |
| expr_129 | ExprNode | (unique, 0x10000366, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33c174 | 65 |
| expr_131 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33c174 | 66 |
| expr_133 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33c174 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000796, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33c174 | 68 |
| expr_137 | ExprNode | (unique, 0x10000796, 8) (unique, 0x1000061e, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x33c178 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33c178 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x33c17c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x33c17c | 72 |
| expr_145 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33c17c | 73 |
| expr_147 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33c17c | 74 |
| expr_149 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x1000051e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33c17c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000079e, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33c17c | 76 |
| expr_153 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x1000062e, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x33c180 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33c180 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x33c184 | 79 |
| expr_159 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33c184 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33c188 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33c18c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 1) (const, 0xff, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x33c190 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x33c190 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33c190 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33c190 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x33c190 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33c190 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x33c194 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x33c194 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33c194 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x33c198 | 92 |
| expr_185 | ExprNode | None (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100007ae, 8), (con... | — | — |
| stmt_186 | StmtNode | assignment | 0x33c198 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33c198 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x9e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33c198 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33c198 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33c198 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x9e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33c198 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33c198 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x9e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33c198 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x9e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33c198 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33c198 | 102 |
| expr_205 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33c198 | 103 |
| expr_207 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100007a6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33c19c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33c19c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33c1a0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33c1a4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33c1a4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33c1a8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33c1ac | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x33c1b0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x33c1b0 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | load | 0x33c1b4 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33c1b4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33c1b8 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x33c1b8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33c1bc | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x33c1bc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x33c1c0 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33c1c4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | store | 0x33c1cc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33c1d0 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x33c1d0 | 123 |
| expr_247 | ExprNode | None (ram, 0x33c450, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x33c1d4 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x33c1d8 | 125 |
| expr_251 | ExprNode | None (ram, 0x33c410, 1) | — | — |
| stmt_252 | StmtNode | load | 0x33c1dc | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33c1dc | 127 |
| expr_255 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x33c1e0 | 128 |
| expr_257 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33c1e0 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x33c1e4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33c1ec | 131 |
| expr_263 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x33c1ec | 132 |
| expr_265 | ExprNode | (unique, 0x22800, 8) (register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33c1f0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x33c1fc | 134 |
| expr_269 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33c1fc | 135 |
| expr_271 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33c1fc | 136 |
| expr_273 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33c1fc | 137 |
| expr_275 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33c1fc | 138 |
| expr_277 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33c1fc | 139 |
| expr_279 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33c1fc | 140 |
| expr_281 | ExprNode | (register, 0x40d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33c200 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33c204 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 1) (const, 0xff, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x33c208 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x33c208 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33c208 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33c208 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x33c208 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33c208 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x33c20c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x33c20c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33c20c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x33c210 | 152 |
| expr_305 | ExprNode | None (ram, 0x33d53c, 8), (register, 0x40c0, 8), (unique, 0x100007c2, 8), (con... | — | — |
| stmt_306 | StmtNode | assignment | 0x33c210 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x2a8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33c210 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x2a8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33c210 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2a8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33c210 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2a8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x33c210 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2a8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x33c210 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2a8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33c210 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x2a8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33c210 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2a8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33c210 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2a8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33c210 | 162 |
| expr_325 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x33c210 | 163 |
| expr_327 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100007ba, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x33c218 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x33c21c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_332 | StmtNode | call | 0x33c228 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x2... | — | — |
| stmt_334 | StmtNode | assignment | 0x33c228 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x2bb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33c228 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x2bb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33c228 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2bb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33c228 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2bb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33c228 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2bb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33c228 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33c228 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x2bb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33c228 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2bb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33c228 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2bb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33c228 | 176 |
| expr_353 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33c230 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33c234 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_358 | StmtNode | call | 0x33c244 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x2... | — | — |
| stmt_360 | StmtNode | assignment | 0x33c244 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x2d1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33c244 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x2d1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33c244 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2d1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33c244 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x33c244 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33c244 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2d1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33c244 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x2d1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33c244 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2d1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33c244 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x33c244 | 189 |
| expr_379 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x33c24c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33c250 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_384 | StmtNode | call | 0x33c260 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x33c260 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x2e9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x33c260 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x2e9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33c260 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2e9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33c260 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2e9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x33c260 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2e9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x33c260 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2e9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x33c260 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x2e9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x33c260 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2e9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33c260 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2e9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33c260 | 202 |
| expr_405 | ExprNode | (unique, 0x100007da, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x33c268 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x33c26c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_410 | StmtNode | call | 0x33c27c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x2... | — | — |
| stmt_412 | StmtNode | assignment | 0x33c27c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x2ff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x33c27c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x2ff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33c27c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2ff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33c27c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33c27c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2ff, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33c27c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33c27c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x2ff, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x33c27c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2ff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x33c27c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33c27c | 215 |
| expr_431 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x33c284 | 216 |
| expr_433 | ExprNode | None (ram, 0x33c2b0, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x33c284 | 217 |
| expr_435 | ExprNode | (unique, 0x1000012f, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x33c28c | 218 |
| expr_437 | ExprNode | None (ram, 0x33c2b0, 1), (unique, 0x10000130, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x33c28c | 219 |
| expr_439 | ExprNode | (unique, 0x10000130, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x33c294 | 220 |
| expr_441 | ExprNode | None (ram, 0x33c2b0, 1), (unique, 0x10000131, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33c294 | 221 |
| expr_443 | ExprNode | (unique, 0x10000131, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x33c29c | 222 |
| expr_445 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x33c29c | 223 |
| expr_447 | ExprNode | None (ram, 0x33c2b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_448 | StmtNode | load | 0x33c2a0 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x33c2a0 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x33c2a4 | 226 |
| expr_453 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | store | 0x33c2a8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x33c2a8 | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4... | — | — |
| stmt_458 | StmtNode | branch | 0x33c2ac | 229 |
| expr_459 | ExprNode | None (ram, 0x33c3ec, 1) | — | — |
| stmt_460 | StmtNode | load | 0x33c2b0 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x33c2b4 | 231 |
| expr_463 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000085e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x33c2b4 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33c104 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x33c104 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 2 | 0x33c118 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x40b8, 8), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x40b8, 8), (const, 0x5, 4) | inferred |
| 3 | 0x33c118 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x3a, 4) | inferred |
| 4 | 0x33c118 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x3a, 4) | inferred |
| 5 | 0x33c118 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x3a, 4) | inferred |
| 6 | 0x33c118 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3a, 4) | inferred |
| 7 | 0x33c124 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x33c124 | if ((unique, 0x2b00, 1)) goto (ram, 0x33c524, 1) |  | (ram, 0x33c524, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x33c128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 10 | 0x33c128 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x33c134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 12 | 0x33c138 | *((unique, 0x100006ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 1) | exact |
| 13 | 0x33c138 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x33c138 | (unique, 0x100004be, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33c138 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 16 | 0x33c138 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 17 | 0x33c138 | (unique, 0x10000762, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 4)) | (unique, 0x10000762, 8) | (unique, 0x100005ce, 8), (const, 0x0, 4) | inferred |
| 18 | 0x33c13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 19 | 0x33c13c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x33c144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 21 | 0x33c148 | (register, 0x4098, 8) = int_zext((unique, 0x1000076a, 4)) | (register, 0x4098, 8) | (unique, 0x1000076a, 4) | inferred |
| 22 | 0x33c148 | (unique, 0x1000076a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000076a, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x33c14c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x33c14c | (unique, 0x10000316, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x33c14c | (unique, 0x100004c6, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 26 | 0x33c14c | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x33c14c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000076e, 8), (const, 0x1, 8) | inferred |
| 28 | 0x33c14c | (unique, 0x1000076e, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 4)) | (unique, 0x1000076e, 8) | (unique, 0x100005d6, 8), (const, 0x0, 4) | inferred |
| 29 | 0x33c150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 30 | 0x33c150 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x33c154 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x33c154 | (unique, 0x10000326, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33c154 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 34 | 0x33c154 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x33c154 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000776, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000776, 8), (const, 0x2, 8) | inferred |
| 36 | 0x33c154 | (unique, 0x10000776, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 4)) | (unique, 0x10000776, 8) | (unique, 0x100005e6, 8), (const, 0x0, 4) | inferred |
| 37 | 0x33c158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 38 | 0x33c158 | (unique, 0x10000196, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x33c15c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x33c15c | (unique, 0x10000336, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x33c15c | (unique, 0x100004e6, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33c15c | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x33c15c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077e, 8), (const, 0x3, 8) | inferred |
| 44 | 0x33c15c | (unique, 0x1000077e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 4)) | (unique, 0x1000077e, 8) | (unique, 0x100005f6, 8), (const, 0x0, 4) | inferred |
| 45 | 0x33c160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 46 | 0x33c160 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33c164 | *((unique, 0x10000606, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x20, 1) | exact |
| 48 | 0x33c164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 49 | 0x33c164 | (unique, 0x1000034e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x33c164 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x33c164 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 52 | 0x33c164 | (unique, 0x10000786, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 4)) | (unique, 0x10000786, 8) | (unique, 0x100004f6, 8), (const, 0x0, 4) | inferred |
| 53 | 0x33c168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 54 | 0x33c168 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x33c16c | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 56 | 0x33c16c | (unique, 0x10000356, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x33c16c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 58 | 0x33c16c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 59 | 0x33c16c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000078e, 8), (const, 0x1, 8) | inferred |
| 60 | 0x33c16c | (unique, 0x1000078e, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 4)) | (unique, 0x1000078e, 8) | (unique, 0x1000060e, 8), (const, 0x0, 4) | inferred |
| 61 | 0x33c170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 62 | 0x33c170 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x33c174 | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 64 | 0x33c174 | (unique, 0x10000366, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000366, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x33c174 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 66 | 0x33c174 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x33c174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000796, 8), (const, 0x2, 8) | inferred |
| 68 | 0x33c174 | (unique, 0x10000796, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 4)) | (unique, 0x10000796, 8) | (unique, 0x1000061e, 8), (const, 0x0, 4) | inferred |
| 69 | 0x33c178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 70 | 0x33c178 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x33c17c | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 72 | 0x33c17c | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 73 | 0x33c17c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 74 | 0x33c17c | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x33c17c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000079e, 8), (const, 0x3, 8) | inferred |
| 76 | 0x33c17c | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 4)) | (unique, 0x1000079e, 8) | (unique, 0x1000062e, 8), (const, 0x0, 4) | inferred |
| 77 | 0x33c180 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x33c180 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 79 | 0x33c184 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 80 | 0x33c184 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 81 | 0x33c188 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x33c18c | (stack, 0xffffffffffffff78, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0xff, 1) | inferred |
| 83 | 0x33c190 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 84 | 0x33c190 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x33c190 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x33c190 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 87 | 0x33c190 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x33c190 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x33c194 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 90 | 0x33c194 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x33c194 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x33c198 | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x100007ae, 8), (const, 0x5, 4), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x100007ae, 8),... | inferred |
| 93 | 0x33c198 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x9e, 4) | inferred |
| 94 | 0x33c198 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x9e, 4) | inferred |
| 95 | 0x33c198 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x9e, 4) | inferred |
| 96 | 0x33c198 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | inferred |
| 97 | 0x33c198 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9e, 4) | inferred |
| 98 | 0x33c198 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9e, 4) | inferred |
| 99 | 0x33c198 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x9e, 4) | inferred |
| 100 | 0x33c198 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x9e, 4) | inferred |
| 101 | 0x33c198 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | inferred |
| 102 | 0x33c198 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007a6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 103 | 0x33c198 | (unique, 0x100007ae, 8) = cast((unique, 0x100007a6, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100007a6, 8) | inferred |
| 104 | 0x33c19c | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 105 | 0x33c19c | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 106 | 0x33c1a0 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 107 | 0x33c1a4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 108 | 0x33c1a4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 109 | 0x33c1a8 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 110 | 0x33c1ac | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 111 | 0x33c1b0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 112 | 0x33c1b0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x33c1b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x33c1b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 115 | 0x33c1b8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 116 | 0x33c1b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x33c1bc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 118 | 0x33c1bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x33c1c0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 120 | 0x33c1c4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x33c1cc | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 122 | 0x33c1d0 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (register, 0x4008, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 123 | 0x33c1d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x33c450, 1) |  | (ram, 0x33c450, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x33c1d4 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 125 | 0x33c1d8 | branch((ram, 0x33c410, 1)) |  | (ram, 0x33c410, 1) | inferred |
| 126 | 0x33c1dc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 127 | 0x33c1dc | (unique, 0x100001d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 128 | 0x33c1e0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x33c1e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 130 | 0x33c1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 131 | 0x33c1ec | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 132 | 0x33c1ec | (unique, 0x22800, 8) = ptradd((register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 133 | 0x33c1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 134 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 135 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 136 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 137 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 138 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 139 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 140 | 0x33c1fc | (register, 0x40d0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40d0, 8) | (unique, 0x3b200, 4) | inferred |
| 141 | 0x33c200 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x33c204 | (stack, 0xffffffffffffff78, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0xff, 1) | inferred |
| 143 | 0x33c208 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 144 | 0x33c208 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x33c208 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x33c208 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 147 | 0x33c208 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x33c208 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x33c20c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 150 | 0x33c20c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x33c20c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x33c210 | (ram, 0x33d53c, 8)((register, 0x40c0, 8), (unique, 0x100007c2, 8), (const, 0x5, 4), (unique, 0x22800, 8), (unique, 0x23700, 8)) |  | (ram, 0x33d53c, 8), (register, 0x40c0, 8), (unique, 0x100007c2, 8),... | inferred |
| 153 | 0x33c210 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x2a8, 4) | inferred |
| 154 | 0x33c210 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x2a8, 4) | inferred |
| 155 | 0x33c210 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2a8, 4) | inferred |
| 156 | 0x33c210 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2a8, 4) | inferred |
| 157 | 0x33c210 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2a8, 4) | inferred |
| 158 | 0x33c210 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2a8, 4) | inferred |
| 159 | 0x33c210 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x2a8, 4) | inferred |
| 160 | 0x33c210 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2a8, 4) | inferred |
| 161 | 0x33c210 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2a8, 4) | inferred |
| 162 | 0x33c210 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007ba, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 163 | 0x33c210 | (unique, 0x100007c2, 8) = cast((unique, 0x100007ba, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8) | inferred |
| 164 | 0x33c218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 165 | 0x33c21c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 166 | 0x33c228 | (register, 0x5000, 4) = (ram, 0x33cf70, 8)((register, 0x40c0, 8), (unique, 0x22800, 8), (const, 0x1, 4), (unique, 0x100007ca, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (c... | inferred |
| 167 | 0x33c228 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x2bb, 4) | inferred |
| 168 | 0x33c228 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x2bb, 4) | inferred |
| 169 | 0x33c228 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2bb, 4) | inferred |
| 170 | 0x33c228 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2bb, 4) | inferred |
| 171 | 0x33c228 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2bb, 4) | inferred |
| 172 | 0x33c228 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4) | inferred |
| 173 | 0x33c228 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x2bb, 4) | inferred |
| 174 | 0x33c228 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2bb, 4) | inferred |
| 175 | 0x33c228 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2bb, 4) | inferred |
| 176 | 0x33c228 | (unique, 0x100007ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ca, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x33c230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 178 | 0x33c234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 179 | 0x33c244 | (register, 0x5000, 4) = (ram, 0x33cf70, 8)((register, 0x40c0, 8), (unique, 0x22800, 8), (const, 0x2, 4), (unique, 0x100007d2, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (c... | inferred |
| 180 | 0x33c244 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x2d1, 4) | inferred |
| 181 | 0x33c244 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x2d1, 4) | inferred |
| 182 | 0x33c244 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2d1, 4) | inferred |
| 183 | 0x33c244 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4) | inferred |
| 184 | 0x33c244 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4) | inferred |
| 185 | 0x33c244 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2d1, 4) | inferred |
| 186 | 0x33c244 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x2d1, 4) | inferred |
| 187 | 0x33c244 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2d1, 4) | inferred |
| 188 | 0x33c244 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4) | inferred |
| 189 | 0x33c244 | (unique, 0x100007d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d2, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x33c24c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 191 | 0x33c250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 192 | 0x33c260 | (register, 0x5000, 4) = (ram, 0x33cf70, 8)((register, 0x40c0, 8), (unique, 0x22800, 8), (const, 0x3, 4), (unique, 0x100007da, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (c... | inferred |
| 193 | 0x33c260 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x2e9, 4) | inferred |
| 194 | 0x33c260 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x2e9, 4) | inferred |
| 195 | 0x33c260 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2e9, 4) | inferred |
| 196 | 0x33c260 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e9, 4) | inferred |
| 197 | 0x33c260 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2e9, 4) | inferred |
| 198 | 0x33c260 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2e9, 4) | inferred |
| 199 | 0x33c260 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x2e9, 4) | inferred |
| 200 | 0x33c260 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2e9, 4) | inferred |
| 201 | 0x33c260 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2e9, 4) | inferred |
| 202 | 0x33c260 | (unique, 0x100007da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007da, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x33c268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 204 | 0x33c26c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 205 | 0x33c27c | (register, 0x5000, 4) = (ram, 0x33cf70, 8)((register, 0x40c0, 8), (unique, 0x22800, 8), (const, 0x4, 4), (unique, 0x100007e2, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x33cf70, 8), (register, 0x40c0, 8), (unique, 0x22800, 8), (c... | inferred |
| 206 | 0x33c27c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x2ff, 4) | inferred |
| 207 | 0x33c27c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x2ff, 4) | inferred |
| 208 | 0x33c27c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2ff, 4) | inferred |
| 209 | 0x33c27c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4) | inferred |
| 210 | 0x33c27c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2ff, 4) | inferred |
| 211 | 0x33c27c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4) | inferred |
| 212 | 0x33c27c | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x2ff, 4) | inferred |
| 213 | 0x33c27c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2ff, 4) | inferred |
| 214 | 0x33c27c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4) | inferred |
| 215 | 0x33c27c | (unique, 0x100007e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e2, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x33c284 | if ((unique, 0x1000012f, 1)) goto (ram, 0x33c2b0, 1) |  | (ram, 0x33c2b0, 1), (unique, 0x1000012f, 1) | inferred |
| 217 | 0x33c284 | (unique, 0x1000012f, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x1000012f, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x33c28c | if ((unique, 0x10000130, 1)) goto (ram, 0x33c2b0, 1) |  | (ram, 0x33c2b0, 1), (unique, 0x10000130, 1) | inferred |
| 219 | 0x33c28c | (unique, 0x10000130, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000130, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x33c294 | if ((unique, 0x10000131, 1)) goto (ram, 0x33c2b0, 1) |  | (ram, 0x33c2b0, 1), (unique, 0x10000131, 1) | inferred |
| 221 | 0x33c294 | (unique, 0x10000131, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000131, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x33c29c | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x33c29c | if ((unique, 0x2800, 1)) goto (ram, 0x33c2b0, 1) |  | (ram, 0x33c2b0, 1), (unique, 0x2800, 1) | inferred |
| 224 | 0x33c2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x33c2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 226 | 0x33c2a4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 227 | 0x33c2a8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 228 | 0x33c2a8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 229 | 0x33c2ac | branch((ram, 0x33c3ec, 1)) |  | (ram, 0x33c3ec, 1) | inferred |
| 230 | 0x33c2b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 231 | 0x33c2b4 | (register, 0x40b8, 8) = int_sext((unique, 0x1000085e, 4)) | (register, 0x40b8, 8) | (unique, 0x1000085e, 4) | inferred |
| 232 | 0x33c2b4 | (register, 0x40b8, 8) = int_sext((unique, 0x10000812, 4)) | (register, 0x40b8, 8) | (unique, 0x10000812, 4) | inferred |
| 233 | 0x33c2b4 | (register, 0x40b8, 8) = int_sext((unique, 0x100007fe, 4)) | (register, 0x40b8, 8) | (unique, 0x100007fe, 4) | inferred |
| 234 | 0x33c2b4 | (register, 0x40b8, 8) = int_sext((unique, 0x10000826, 4)) | (register, 0x40b8, 8) | (unique, 0x10000826, 4) | inferred |
| 235 | 0x33c2b4 | (register, 0x40b8, 8) = int_sext((unique, 0x1000084a, 4)) | (register, 0x40b8, 8) | (unique, 0x1000084a, 4) | inferred |
| 236 | 0x33c2b4 | (unique, 0x100007fe, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007fe, 4) | (register, 0x4040, 4) | inferred |
| 237 | 0x33c2b4 | (unique, 0x10000812, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000812, 4) | (register, 0x4040, 4) | inferred |
| 238 | 0x33c2b4 | (unique, 0x10000826, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000826, 4) | (register, 0x4040, 4) | inferred |
| 239 | 0x33c2b4 | (unique, 0x1000084a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000084a, 4) | (register, 0x4040, 4) | inferred |
| 240 | 0x33c2b4 | (unique, 0x1000085e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000085e, 4) | (register, 0x4040, 4) | inferred |
| 241 | 0x33c2b8 | (unique, 0xb700, 8) = int_sext((unique, 0x100007ea, 4)) | (unique, 0xb700, 8) | (unique, 0x100007ea, 4) | inferred |
| 242 | 0x33c2b8 | (unique, 0x22800, 8) = ptradd((register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 243 | 0x33c2b8 | (unique, 0x100007ea, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007ea, 4) | (register, 0x4040, 4) | inferred |
| 244 | 0x33c2bc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x33c2c0 | *((unique, 0x22800, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4048, 8) | exact |
| 246 | 0x33c2c4 | if ((register, 0x100, 1)) goto (ram, 0x33c2f0, 1) |  | (ram, 0x33c2f0, 1), (register, 0x100, 1) | inferred |
| 247 | 0x33c2c8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x33c2cc | if ((register, 0x100, 1)) goto (ram, 0x33c2f8, 1) |  | (ram, 0x33c2f8, 1), (register, 0x100, 1) | inferred |
| 249 | 0x33c2d0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x33c2d4 | if ((register, 0x100, 1)) goto (ram, 0x33c320, 1) |  | (ram, 0x33c320, 1), (register, 0x100, 1) | inferred |
| 251 | 0x33c2e4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff5c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1) | exact |
| 252 | 0x33c2e4 | (unique, 0x100003a6, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100003a6, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 253 | 0x33c2e4 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 254 | 0x33c2e4 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 255 | 0x33c2e4 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 256 | 0x33c2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000816, 8), (const, 0x1, 8) | inferred |
| 257 | 0x33c2e4 | (unique, 0x10000816, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 4)) | (unique, 0x10000816, 8) | (unique, 0x1000063e, 8), (const, 0x0, 4) | inferred |
| 258 | 0x33c2e8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff5c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5c, 1) | exact |
| 259 | 0x33c2e8 | (unique, 0x100003be, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100003be, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 260 | 0x33c2e8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | inferred |
| 261 | 0x33c2e8 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 262 | 0x33c2e8 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 263 | 0x33c2e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000081e, 8), (const, 0x1, 8) | inferred |
| 264 | 0x33c2e8 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 4)) | (unique, 0x1000081e, 8) | (unique, 0x1000064e, 8), (const, 0x0, 4) | inferred |
| 265 | 0x33c2ec | branch((ram, 0x33c334, 1)) |  | (ram, 0x33c334, 1) | inferred |
| 266 | 0x33c2f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 267 | 0x33c2f4 | if ((register, 0x100, 1)) goto (ram, 0x33c318, 1) |  | (ram, 0x33c318, 1), (register, 0x100, 1) | inferred |
| 268 | 0x33c2f8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x33c2fc | if ((register, 0x100, 1)) goto (ram, 0x33c320, 1) |  | (ram, 0x33c320, 1), (register, 0x100, 1) | inferred |
| 270 | 0x33c30c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff58, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff58, 1) | exact |
| 271 | 0x33c30c | (unique, 0x100003e6, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 272 | 0x33c30c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 273 | 0x33c30c | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 274 | 0x33c30c | (unique, 0x1000065e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 275 | 0x33c30c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000802, 8), (const, 0x2, 8) | inferred |
| 276 | 0x33c30c | (unique, 0x10000802, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 4)) | (unique, 0x10000802, 8) | (unique, 0x1000065e, 8), (const, 0x0, 4) | inferred |
| 277 | 0x33c310 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff58, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff58, 1) | exact |
| 278 | 0x33c310 | (unique, 0x100003fe, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x100003fe, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 279 | 0x33c310 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x4, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x4, 8) | inferred |
| 280 | 0x33c310 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 281 | 0x33c310 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 282 | 0x33c310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000080a, 8), (const, 0x2, 8) | inferred |
| 283 | 0x33c310 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 4)) | (unique, 0x1000080a, 8) | (unique, 0x1000066e, 8), (const, 0x0, 4) | inferred |
| 284 | 0x33c314 | branch((ram, 0x33c334, 1)) |  | (ram, 0x33c334, 1) | inferred |
| 285 | 0x33c318 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x33c31c | if ((register, 0x100, 1)) goto (ram, 0x33c3fc, 1) |  | (ram, 0x33c3fc, 1), (register, 0x100, 1) | inferred |
| 287 | 0x33c32c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff54, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1) | exact |
| 288 | 0x33c32c | (unique, 0x10000426, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000426, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 289 | 0x33c32c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 290 | 0x33c32c | (unique, 0x1000056e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 291 | 0x33c32c | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 292 | 0x33c32c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082a, 8), (const, 0x3, 8) | inferred |
| 293 | 0x33c32c | (unique, 0x1000082a, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 4)) | (unique, 0x1000082a, 8) | (unique, 0x1000067e, 8), (const, 0x0, 4) | inferred |
| 294 | 0x33c330 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff54, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1) | exact |
| 295 | 0x33c330 | (unique, 0x1000043e, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x1000043e, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 296 | 0x33c330 | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x4, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x4, 8) | inferred |
| 297 | 0x33c330 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 298 | 0x33c330 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 299 | 0x33c330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000832, 8), (const, 0x3, 8) | inferred |
| 300 | 0x33c330 | (unique, 0x10000832, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 4)) | (unique, 0x10000832, 8) | (unique, 0x1000068e, 8), (const, 0x0, 4) | inferred |
| 301 | 0x33c334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000246, 8) | exact |
| 302 | 0x33c334 | (unique, 0x10000246, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 303 | 0x33c338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x33c338 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 305 | 0x33c33c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 306 | 0x33c344 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 307 | 0x33c348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 308 | 0x33c34c | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x33c350 | (stack, 0xffffffffffffff78, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0xff, 1) | inferred |
| 310 | 0x33c354 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 311 | 0x33c354 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x33c354 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x33c354 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 314 | 0x33c354 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x33c354 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 316 | 0x33c358 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 317 | 0x33c358 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x33c358 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x33c35c | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x10000842, 8), (const, 0x5, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000842, 8),... | inferred |
| 320 | 0x33c35c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x3e3, 4) | inferred |
| 321 | 0x33c35c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x3e3, 4) | inferred |
| 322 | 0x33c35c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x3e3, 4) | inferred |
| 323 | 0x33c35c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3e3, 4) | inferred |
| 324 | 0x33c35c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3e3, 4) | inferred |
| 325 | 0x33c35c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3e3, 4) | inferred |
| 326 | 0x33c35c | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x3e3, 4) | inferred |
| 327 | 0x33c35c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3e3, 4) | inferred |
| 328 | 0x33c35c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3e3, 4) | inferred |
| 329 | 0x33c35c | (unique, 0x1000083a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000083a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 330 | 0x33c35c | (unique, 0x10000842, 8) = cast((unique, 0x1000083a, 8)) | (unique, 0x10000842, 8) | (unique, 0x1000083a, 8) | inferred |
| 331 | 0x33c360 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 332 | 0x33c360 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 333 | 0x33c364 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 334 | 0x33c364 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 335 | 0x33c368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x33c368 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 337 | 0x33c36c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 338 | 0x33c370 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 339 | 0x33c374 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 340 | 0x33c374 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x33c378 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 342 | 0x33c37c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 343 | 0x33c37c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 344 | 0x33c380 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 345 | 0x33c384 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 346 | 0x33c384 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x33c388 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 348 | 0x33c390 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x33c394 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 350 | 0x33c394 | (unique, 0x284300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 351 | 0x33c398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 352 | 0x33c398 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 353 | 0x33c39c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x33c39c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 355 | 0x33c3a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 356 | 0x33c3a4 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x33c3a8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 358 | 0x33c3ac | (stack, 0xffffffffffffff78, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0xff, 1) | inferred |
| 359 | 0x33c3b0 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 360 | 0x33c3b0 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x33c3b0 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 362 | 0x33c3b0 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 363 | 0x33c3b0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x33c3b0 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x33c3b4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 366 | 0x33c3b4 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 367 | 0x33c3b4 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 368 | 0x33c3b8 | (ram, 0x33d53c, 8)((register, 0x4000, 8), (unique, 0x10000856, 8), (const, 0x5, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x33d53c, 8), (register, 0x4000, 8), (unique, 0x10000856, 8),... | inferred |
| 369 | 0x33c3b8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x44f, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x44f, 4) | inferred |
| 370 | 0x33c3b8 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x44f, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x44f, 4) | inferred |
| 371 | 0x33c3b8 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x44f, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x44f, 4) | inferred |
| 372 | 0x33c3b8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x44f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x44f, 4) | inferred |
| 373 | 0x33c3b8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x44f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x44f, 4) | inferred |
| 374 | 0x33c3b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x44f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x44f, 4) | inferred |
| 375 | 0x33c3b8 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x44f, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x44f, 4) | inferred |
| 376 | 0x33c3b8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x44f, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x44f, 4) | inferred |
| 377 | 0x33c3b8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x44f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x44f, 4) | inferred |
| 378 | 0x33c3b8 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000084e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 379 | 0x33c3b8 | (unique, 0x10000856, 8) = cast((unique, 0x1000084e, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000084e, 8) | inferred |
| 380 | 0x33c3bc | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 381 | 0x33c3bc | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 382 | 0x33c3c0 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 383 | 0x33c3c4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 384 | 0x33c3c4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 385 | 0x33c3c8 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 386 | 0x33c3cc | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 387 | 0x33c3d0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 388 | 0x33c3d0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x33c3d4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 390 | 0x33c3d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 391 | 0x33c3d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x33c3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 393 | 0x33c3dc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 394 | 0x33c3dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 395 | 0x33c3e0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 396 | 0x33c3e4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 397 | 0x33c3e8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 398 | 0x33c3e8 | (unique, 0x284300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 399 | 0x33c3ec | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 400 | 0x33c3ec | (register, 0x40b8, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4)) | (register, 0x40b8, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 401 | 0x33c3ec | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 402 | 0x33c3ec | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 403 | 0x33c3ec | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 404 | 0x33c3ec | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 405 | 0x33c3ec | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 406 | 0x33c3ec | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 407 | 0x33c3ec | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 408 | 0x33c3ec | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 409 | 0x33c3ec | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 410 | 0x33c3f4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000862, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x10000862, 4), (register, 0x4008, 4) | inferred |
| 411 | 0x33c3f4 | if ((unique, 0x2400, 1)) goto (ram, 0x33c410, 1) |  | (ram, 0x33c410, 1), (unique, 0x2400, 1) | inferred |
| 412 | 0x33c3f4 | (unique, 0x10000862, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000862, 4) | (unique, 0x22f00, 4) | inferred |
| 413 | 0x33c404 | *((unique, 0x1000069e, 8)) = (stack, 0xffffffffffffff88, 1) |  | (const, 0x1b1, 4), (unique, 0x1000069e, 8), (stack, 0xfffffffffffff... | exact |
| 414 | 0x33c404 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 415 | 0x33c404 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 416 | 0x33c404 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 417 | 0x33c404 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100007ee, 8), (const, 0x0, 8) | inferred |
| 418 | 0x33c404 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 4)) | (unique, 0x100007ee, 8) | (unique, 0x1000058e, 8), (const, 0x0, 4) | inferred |
| 419 | 0x33c408 | *((unique, 0x100006a6, 8)) = (stack, 0xffffffffffffff88, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a6, 8), (stack, 0xfffffffffffff... | exact |
| 420 | 0x33c408 | (unique, 0x10000476, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x10000476, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 421 | 0x33c408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000476, 8), (const, 0x4, 8) | inferred |
| 422 | 0x33c408 | (unique, 0x10000486, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 423 | 0x33c408 | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 424 | 0x33c408 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 425 | 0x33c408 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 4)) | (unique, 0x100007f6, 8) | (unique, 0x10000596, 8), (const, 0x0, 4) | inferred |
| 426 | 0x33c40c | branch((ram, 0x33c334, 1)) |  | (ram, 0x33c334, 1) | inferred |
| 427 | 0x33c410 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 428 | 0x33c410 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 429 | 0x33c410 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 430 | 0x33c410 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 431 | 0x33c410 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 432 | 0x33c410 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 433 | 0x33c410 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 434 | 0x33c410 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 435 | 0x33c410 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 436 | 0x33c410 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 437 | 0x33c414 | (unique, 0x2400, 1) = int_sless((unique, 0x100007b6, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100007b6, 4), (const, 0x1, 4) | inferred |
| 438 | 0x33c414 | if ((unique, 0x2400, 1)) goto (ram, 0x33c450, 1) |  | (ram, 0x33c450, 1), (unique, 0x2400, 1) | inferred |
| 439 | 0x33c414 | (unique, 0x100007b6, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007b6, 4) | (register, 0x4040, 4) | inferred |
| 440 | 0x33c418 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x33c418 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 442 | 0x33c41c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 443 | 0x33c420 | (register, 0x40e0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 444 | 0x33c424 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 445 | 0x33c428 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x33c428 | (unique, 0x1000073e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000073e, 4) | (register, 0x5000, 4) | inferred |
| 447 | 0x33c428 | (unique, 0x10000746, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000746, 4) | (register, 0x4040, 4) | inferred |
| 448 | 0x33c42c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 449 | 0x33c42c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 450 | 0x33c42c | (register, 0x5000, 4) = phi((unique, 0x1000073e, 4), (unique, 0x10000742, 4)) | (register, 0x5000, 4) | (unique, 0x1000073e, 4), (unique, 0x10000742, 4) | inferred |
| 451 | 0x33c42c | (register, 0x4040, 4) = phi((unique, 0x10000746, 4), (unique, 0x1000074a, 4)) | (register, 0x4040, 4) | (unique, 0x10000746, 4), (unique, 0x1000074a, 4) | inferred |
| 452 | 0x33c42c | (unique, 0x1a5b00, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 453 | 0x33c434 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x33c434 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 455 | 0x33c434 | (unique, 0x3b200, 4) = phi((unique, 0x10000736, 4), (unique, 0x1000073a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000736, 4), (unique, 0x1000073a, 4) | inferred |
| 456 | 0x33c434 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 457 | 0x33c434 | (unique, 0x10000736, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000736, 4) | (register, 0x4048, 4) | inferred |
| 458 | 0x33c434 | (unique, 0x1000073a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000073a, 4) | (register, 0x4040, 4) | inferred |
| 459 | 0x33c438 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 460 | 0x33c43c | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 461 | 0x33c444 | if ((register, 0x108, 1)) goto (ram, 0x33c42c, 1) |  | (ram, 0x33c42c, 1), (register, 0x108, 1) | inferred |
| 462 | 0x33c444 | (unique, 0x10000742, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000742, 4) | (register, 0x5020, 4) | inferred |
| 463 | 0x33c444 | (unique, 0x1000074a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000074a, 4) | (unique, 0x3b200, 4) | inferred |
| 464 | 0x33c448 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 465 | 0x33c44c | if ((register, 0x108, 1)) goto (ram, 0x33c1dc, 1) |  | (ram, 0x33c1dc, 1), (register, 0x108, 1) | inferred |
| 466 | 0x33c450 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 467 | 0x33c450 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 468 | 0x33c450 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 469 | 0x33c450 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (st... | inferred |
| 470 | 0x33c450 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 471 | 0x33c454 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 472 | 0x33c454 | if ((unique, 0x2400, 1)) goto (ram, 0x33c560, 1) |  | (ram, 0x33c560, 1), (unique, 0x2400, 1) | inferred |
| 473 | 0x33c454 | (unique, 0x1000074e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000074e, 4) | (register, 0x4008, 4) | inferred |
| 474 | 0x33c460 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 475 | 0x33c464 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 476 | 0x33c468 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x33c468 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 478 | 0x33c468 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000866, 8), (const, 0x1, 8) | inferred |
| 479 | 0x33c468 | (unique, 0x10000866, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 4)) | (unique, 0x10000866, 8) | (unique, 0x1000048e, 8), (const, 0x0, 4) | inferred |
| 480 | 0x33c474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 481 | 0x33c474 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 482 | 0x33c474 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 483 | 0x33c474 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 484 | 0x33c474 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 485 | 0x33c474 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 486 | 0x33c474 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 487 | 0x33c474 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 488 | 0x33c474 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 489 | 0x33c474 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 490 | 0x33c478 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x33c478 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 492 | 0x33c47c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 493 | 0x33c484 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 494 | 0x33c484 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 495 | 0x33c484 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 496 | 0x33c484 | (unique, 0x10000876, 8) = (unique, 0x1000086e, 8) + (register, 0x40b8, 8) | (unique, 0x10000876, 8) | (unique, 0x1000086e, 8), (register, 0x40b8, 8) | exact |
| 497 | 0x33c484 | (unique, 0x1000086e, 8) = cast((unique, 0x100006ae, 8)) | (unique, 0x1000086e, 8) | (unique, 0x100006ae, 8) | inferred |
| 498 | 0x33c484 | (unique, 0x24100, 8) = cast((unique, 0x10000876, 8)) | (unique, 0x24100, 8) | (unique, 0x10000876, 8) | inferred |
| 499 | 0x33c48c | (stack, 0xffffffffffffff60, 8) = int_and((stack, 0xffffffffffffff60, 8), (const, 0xffffffff00000000, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xffffffff00000000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x33c0d8\n0x33c124"]
    BB1["Block 1\n0x33c524\n0x33c53c"]
    BB2["Block 2\n0x33c540\n0x33c55c"]
    BB3["Block 3\n0x33c128\n0x33c1d0"]
    BB4["Block 4\n0x33c1d4\n0x33c1d8"]
    BB5["Block 5\n0x33c410\n0x33c414"]
    BB6["Block 6\n0x33c418\n0x33c428"]
    BB7["Block 7\n0x33c42c\n0x33c434"]
    BB8["Block 8\n0x33c434\n0x33c434"]
    BB9["Block 9\n0x33c434\n0x33c444"]
    BB10["Block 10\n0x33c448\n0x33c44c"]
    BB11["Block 11\n0x33c1dc\n0x33c284"]
    BB12["Block 12\n0x33c288\n0x33c28c"]
    BB13["Block 13\n0x33c290\n0x33c294"]
    BB14["Block 14\n0x33c298\n0x33c29c"]
    BB15["Block 15\n0x33c2b0\n0x33c2c4"]
    BB16["Block 16\n0x33c2f0\n0x33c2f4"]
    BB17["Block 17\n0x33c318\n0x33c31c"]
    BB18["Block 18\n0x33c3fc\n0x33c40c"]
    BB19["Block 19\n0x33c2c8\n0x33c2cc"]
    BB20["Block 20\n0x33c2f8\n0x33c2fc"]
    BB21["Block 21\n0x33c300\n0x33c314"]
    BB22["Block 22\n0x33c2d0\n0x33c2d4"]
    BB23["Block 23\n0x33c2d8\n0x33c2ec"]
    BB24["Block 24\n0x33c320\n0x33c330"]
    BB25["Block 25\n0x33c334\n0x33c3e8"]
    BB26["Block 26\n0x33c2a0\n0x33c2ac"]
    BB27["Block 27\n0x33c3ec\n0x33c3f4"]
    BB28["Block 28\n0x33c450\n0x33c454"]
    BB29["Block 29\n0x33c458\n0x33c470"]
    BB30["Block 30\n0x33c474\n0x33c4d4"]
    BB31["Block 31\n0x33c4d4\n0x33c4d4"]
    BB32["Block 32\n0x33c4d8\n0x33c51c"]
    BB33["Block 33\n0x33c560\n0x33c588"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB33
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB28
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB5
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33c0d8 | 0x33c124 | 0 | 2 |
| 1 | 0x33c524 | 0x33c53c | 1 | 2 |
| 2 | 0x33c540 | 0x33c55c | 1 | 1 |
| 3 | 0x33c128 | 0x33c1d0 | 1 | 2 |
| 4 | 0x33c1d4 | 0x33c1d8 | 1 | 1 |
| 5 | 0x33c410 | 0x33c414 | 2 | 2 |
| 6 | 0x33c418 | 0x33c428 | 1 | 1 |
| 7 | 0x33c42c | 0x33c434 | 2 | 2 |
| 8 | 0x33c434 | 0x33c434 | 1 | 1 |
| 9 | 0x33c434 | 0x33c444 | 2 | 2 |
| 10 | 0x33c448 | 0x33c44c | 1 | 2 |
| 11 | 0x33c1dc | 0x33c284 | 1 | 2 |
| 12 | 0x33c288 | 0x33c28c | 1 | 2 |
| 13 | 0x33c290 | 0x33c294 | 1 | 2 |
| 14 | 0x33c298 | 0x33c29c | 1 | 2 |
| 15 | 0x33c2b0 | 0x33c2c4 | 4 | 2 |
| 16 | 0x33c2f0 | 0x33c2f4 | 1 | 2 |
| 17 | 0x33c318 | 0x33c31c | 1 | 2 |
| 18 | 0x33c3fc | 0x33c40c | 1 | 1 |
| 19 | 0x33c2c8 | 0x33c2cc | 1 | 2 |
| 20 | 0x33c2f8 | 0x33c2fc | 2 | 2 |
| 21 | 0x33c300 | 0x33c314 | 1 | 1 |
| 22 | 0x33c2d0 | 0x33c2d4 | 1 | 2 |
| 23 | 0x33c2d8 | 0x33c2ec | 1 | 1 |
| 24 | 0x33c320 | 0x33c330 | 3 | 1 |
| 25 | 0x33c334 | 0x33c3e8 | 4 | 1 |
| 26 | 0x33c2a0 | 0x33c2ac | 1 | 1 |
| 27 | 0x33c3ec | 0x33c3f4 | 2 | 2 |
| 28 | 0x33c450 | 0x33c454 | 4 | 2 |
| 29 | 0x33c458 | 0x33c470 | 1 | 1 |
| 30 | 0x33c474 | 0x33c4d4 | 2 | 2 |
| 31 | 0x33c4d4 | 0x33c4d4 | 1 | 1 |
| 32 | 0x33c4d8 | 0x33c51c | 2 | 2 |
| 33 | 0x33c560 | 0x33c588 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x33c0d8\n0x33c127"]
    BB1["Block 1\n0x33c128\n0x33c1d3"]
    BB2["Block 2\n0x33c1d4\n0x33c1db"]
    BB3["Block 3\n0x33c1dc\n0x33c287"]
    BB4["Block 4\n0x33c288\n0x33c28f"]
    BB5["Block 5\n0x33c290\n0x33c297"]
    BB6["Block 6\n0x33c298\n0x33c29f"]
    BB7["Block 7\n0x33c2a0\n0x33c2af"]
    BB8["Block 8\n0x33c2b0\n0x33c2c7"]
    BB9["Block 9\n0x33c2c8\n0x33c2cf"]
    BB10["Block 10\n0x33c2d0\n0x33c2d7"]
    BB11["Block 11\n0x33c2d8\n0x33c2ef"]
    BB12["Block 12\n0x33c2f0\n0x33c2f7"]
    BB13["Block 13\n0x33c2f8\n0x33c2ff"]
    BB14["Block 14\n0x33c300\n0x33c317"]
    BB15["Block 15\n0x33c318\n0x33c31f"]
    BB16["Block 16\n0x33c320\n0x33c333"]
    BB17["Block 17\n0x33c334\n0x33c3eb"]
    BB18["Block 18\n0x33c3ec\n0x33c3f7"]
    BB19["Block 19\n0x33c3f8\n0x33c3fb"]
    BB20["Block 20\n0x33c3fc\n0x33c40f"]
    BB21["Block 21\n0x33c410\n0x33c417"]
    BB22["Block 22\n0x33c418\n0x33c42b"]
    BB23["Block 23\n0x33c42c\n0x33c447"]
    BB24["Block 24\n0x33c448\n0x33c44f"]
    BB25["Block 25\n0x33c450\n0x33c457"]
    BB26["Block 26\n0x33c458\n0x33c473"]
    BB27["Block 27\n0x33c474\n0x33c51f"]
    BB28["Block 28\n0x33c520\n0x33c523"]
    BB29["Block 29\n0x33c524\n0x33c53f"]
    BB30["Block 30\n0x33c540\n0x33c55f"]
    BB31["Block 31\n0x33c560\n0x33c58b"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"UNCONDITIONAL JUMP"| BB17
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB3
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33c0d8 | 0x33c127 | 20 |
| 1 | 0x33c128 | 0x33c1d3 | 43 |
| 2 | 0x33c1d4 | 0x33c1db | 2 |
| 3 | 0x33c1dc | 0x33c287 | 43 |
| 4 | 0x33c288 | 0x33c28f | 2 |
| 5 | 0x33c290 | 0x33c297 | 2 |
| 6 | 0x33c298 | 0x33c29f | 2 |
| 7 | 0x33c2a0 | 0x33c2af | 4 |
| 8 | 0x33c2b0 | 0x33c2c7 | 6 |
| 9 | 0x33c2c8 | 0x33c2cf | 2 |
| 10 | 0x33c2d0 | 0x33c2d7 | 2 |
| 11 | 0x33c2d8 | 0x33c2ef | 6 |
| 12 | 0x33c2f0 | 0x33c2f7 | 2 |
| 13 | 0x33c2f8 | 0x33c2ff | 2 |
| 14 | 0x33c300 | 0x33c317 | 6 |
| 15 | 0x33c318 | 0x33c31f | 2 |
| 16 | 0x33c320 | 0x33c333 | 5 |
| 17 | 0x33c334 | 0x33c3eb | 46 |
| 18 | 0x33c3ec | 0x33c3f7 | 3 |
| 19 | 0x33c3f8 | 0x33c3fb | 1 |
| 20 | 0x33c3fc | 0x33c40f | 5 |
| 21 | 0x33c410 | 0x33c417 | 2 |
| 22 | 0x33c418 | 0x33c42b | 5 |
| 23 | 0x33c42c | 0x33c447 | 7 |
| 24 | 0x33c448 | 0x33c44f | 2 |
| 25 | 0x33c450 | 0x33c457 | 2 |
| 26 | 0x33c458 | 0x33c473 | 7 |
| 27 | 0x33c474 | 0x33c51f | 43 |
| 28 | 0x33c520 | 0x33c523 | 1 |
| 29 | 0x33c524 | 0x33c53f | 7 |
| 30 | 0x33c540 | 0x33c55f | 8 |
| 31 | 0x33c560 | 0x33c58b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 15 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 15 | 24 |
| 15 | 25 |
| 14 | 26 |
| 11 | 27 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | palette | RwRGBA * |
| parameter | maxcols | typedef RwInt32 sdword |
| parameter | pq | rwPalQuant * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33c58c, 8) |
| global_write | addr: (unique, 0x100006ce, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000606, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| call_arg | callee: (ram, 0x33cf70, 8) |
| call_arg | callee: (ram, 0x33cf70, 8) |
| call_arg | callee: (ram, 0x33cf70, 8) |
| call_arg | callee: (ram, 0x33cf70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x33d53c, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x1000069e, 8) |
| global_write | addr: (unique, 0x100006a6, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantResolvePalette["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> _rwPalQuantResolvePalette
    CountLeafs_callee["CountLeafs"]
    _rwPalQuantResolvePalette -->|"call"| CountLeafs_callee
    addvolume_callee["addvolume"]
    _rwPalQuantResolvePalette -->|"call"| addvolume_callee
    addvolume_callee["addvolume"]
    _rwPalQuantResolvePalette -->|"call"| addvolume_callee
    nMaximize_callee["nMaximize"]
    _rwPalQuantResolvePalette -->|"call"| nMaximize_callee
    nMaximize_callee["nMaximize"]
    _rwPalQuantResolvePalette -->|"call"| nMaximize_callee
    nMaximize_callee["nMaximize"]
    _rwPalQuantResolvePalette -->|"call"| nMaximize_callee
    nMaximize_callee["nMaximize"]
    _rwPalQuantResolvePalette -->|"call"| nMaximize_callee
    addvolume_callee["addvolume"]
    _rwPalQuantResolvePalette -->|"call"| addvolume_callee
    addvolume_callee["addvolume"]
    _rwPalQuantResolvePalette -->|"call"| addvolume_callee
    assignindex_callee["assignindex"]
    _rwPalQuantResolvePalette -->|"call"| assignindex_callee
    addvolume_callee["addvolume"]
    _rwPalQuantResolvePalette -->|"call"| addvolume_callee
    ExtractNodes_callee["ExtractNodes"]
    _rwPalQuantResolvePalette -->|"call"| ExtractNodes_callee
    memset_callee["memset"]
    _rwPalQuantResolvePalette -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantResolvePalette` | `—` | `0x31c130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c118` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33c198` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33c210` | No | No |  |
| `nMaximize` | `—` | `0x33cf70` | `0x33c228` | No | No |  |
| `nMaximize` | `—` | `0x33cf70` | `0x33c244` | No | No |  |
| `nMaximize` | `—` | `0x33cf70` | `0x33c260` | No | No |  |
| `nMaximize` | `—` | `0x33cf70` | `0x33c27c` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33c35c` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33c3b8` | No | No |  |
| `assignindex` | `—` | `0x33d39c` | `0x33c490` | No | No |  |
| `addvolume` | `—` | `0x33d53c` | `0x33c4bc` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c534` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33c55c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f148` | — | — | DATA | No | Yes |
| `0x31c13c` | _rwPalQuantResolvePalette | — | COMPUTED_CALL | Yes | Yes |
| `0x866e10` | — | — | INDIRECTION | No | Yes |
| `0x8881f0` | — | — | DATA | No | Yes |
