# Function: `RtSlerpGetMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b724c` |
| **Signature** | `RwMatrix * RtSlerpGetMatrix(RtSlerp * spSlerp, RwMatrix * mpResultMat, RwReal nDelta)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x3b724c` .. `0x3b74c3` |

## Function Metadata

**Comment:**

rtslerp.cpp:299
DWARF DIE: 19f8c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b724c
 * Signature: RwMatrix * RtSlerpGetMatrix(RtSlerp * spSlerp, RwMatrix * mpResultMat, RwReal nDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * TYPE: float | float
 * TYPE: RtSlerp * | RtSlerp
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* rtslerp.cpp:299
   DWARF DIE: 19f8c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RtSlerpGetMatrix(RtSlerp *spSlerp,RwMatrix *mpResultMat,RwReal nDelta)

{
  RwMatrix *pRVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwMatrix *pRVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  if (nDelta <= 0.0) {
    pRVar4 = spSlerp->startMat;
  }
  else {
    if (nDelta < 1.0) {
      if (spSlerp->useLerp != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix mLerpMat@[???] */
        pRVar4 = spSlerp->startMat;
        pRVar1 = spSlerp->endMat;
        fVar6 = (pRVar1->right).y;
        fVar7 = (pRVar4->right).x;
        fVar9 = (pRVar4->right).y;
        fVar10 = (pRVar1->right).z;
        fVar11 = (pRVar4->right).z;
        fVar12 = (pRVar1->up).x;
        fVar13 = (pRVar1->up).y;
        fVar14 = (pRVar4->up).x;
        fVar15 = (pRVar4->up).y;
        fVar16 = (pRVar1->up).z;
        fVar17 = (pRVar4->up).z;
        fVar18 = (pRVar1->at).x;
        fVar19 = (pRVar1->at).y;
        fVar20 = (pRVar4->at).x;
        fVar21 = (pRVar4->at).y;
        fVar22 = (pRVar1->at).z;
        fVar23 = (pRVar4->at).z;
        fVar24 = (pRVar1->pos).x;
        fVar25 = (pRVar1->pos).y;
        fVar26 = (pRVar4->pos).x;
        fVar27 = (pRVar4->pos).y;
        fVar28 = (pRVar1->pos).z;
        fVar8 = (pRVar4->pos).z;
        (mpResultMat->right).x = fVar7 + nDelta * ((pRVar1->right).x - fVar7);
        (mpResultMat->right).y = (spSlerp->startMat->right).y + nDelta * (fVar6 - fVar9);
        (mpResultMat->right).z = (spSlerp->startMat->right).z + nDelta * (fVar10 - fVar11);
        (mpResultMat->up).x = (spSlerp->startMat->up).x + nDelta * (fVar12 - fVar14);
        (mpResultMat->up).y = (spSlerp->startMat->up).y + nDelta * (fVar13 - fVar15);
        (mpResultMat->up).z = (spSlerp->startMat->up).z + nDelta * (fVar16 - fVar17);
        (mpResultMat->at).x = (spSlerp->startMat->at).x + nDelta * (fVar18 - fVar20);
        (mpResultMat->at).y = (spSlerp->startMat->at).y + nDelta * (fVar19 - fVar21);
        (mpResultMat->at).z = (spSlerp->startMat->at).z + nDelta * (fVar22 - fVar23);
        (mpResultMat->pos).x = (spSlerp->startMat->pos).x + nDelta * (fVar24 - fVar26);
        (mpResultMat->pos).y = (spSlerp->startMat->pos).y + nDelta * (fVar25 - fVar27);
        (mpResultMat->pos).z = (spSlerp->startMat->pos).z + nDelta * (fVar28 - fVar8);
        RwV3dNormalize(&mpResultMat->right,&mpResultMat->right);
        RwV3dNormalize(&mpResultMat->up,&mpResultMat->up);
        RwV3dNormalize(&mpResultMat->at,&mpResultMat->at);
        return mpResultMat;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwV3d vStartPos@[???]
                       Unresolved local var: RwV3d vEndPos@[???] */
      pRVar4 = spSlerp->startMat;
      pRVar1 = spSlerp->endMat;
      RVar2 = (pRVar4->pos).x;
      RVar3 = (pRVar4->pos).y;
      fVar6 = (pRVar4->pos).x;
      fVar7 = (pRVar4->pos).y;
      fVar8 = (pRVar4->pos).z;
      fVar9 = (pRVar1->pos).x;
      fVar10 = (pRVar1->pos).y;
      fVar11 = (pRVar1->pos).z;
      *(undefined8 *)&(mpResultMat->pos).z = *(undefined8 *)&(pRVar4->pos).z;
      (mpResultMat->pos).x = RVar2;
      (mpResultMat->pos).y = RVar3;
      RVar2 = (pRVar4->at).x;
      RVar3 = (pRVar4->at).y;
      *(undefined8 *)&(mpResultMat->at).z = *(undefined8 *)&(pRVar4->at).z;
      (mpResultMat->at).x = RVar2;
      (mpResultMat->at).y = RVar3;
      RVar2 = (pRVar4->up).x;
      RVar3 = (pRVar4->up).y;
      *(undefined8 *)&(mpResultMat->up).z = *(undefined8 *)&(pRVar4->up).z;
      (mpResultMat->up).x = RVar2;
      (mpResultMat->up).y = RVar3;
      uVar5 = *(undefined8 *)&(pRVar4->right).z;
      RVar2 = (pRVar4->right).x;
      RVar3 = (pRVar4->right).y;
      (mpResultMat->pos).x = 0.0;
      (mpResultMat->pos).y = 0.0;
      (mpResultMat->pos).z = 0.0;
      *(undefined8 *)&(mpResultMat->right).z = uVar5;
      (mpResultMat->right).x = RVar2;
      (mpResultMat->right).y = RVar3;
      RwMatrixRotate(mpResultMat,&spSlerp->axis,spSlerp->angle * nDelta,rwCOMBINEPOSTCONCAT);
      (mpResultMat->pos).x = fVar6 + nDelta * (fVar9 - fVar6);
      (mpResultMat->pos).y = fVar7 + nDelta * (fVar10 - fVar7);
      (mpResultMat->pos).z = fVar8 + nDelta * (fVar11 - fVar8);
      return mpResultMat;
    }
    pRVar4 = spSlerp->endMat;
  }
  if (pRVar4 != mpResultMat) {
    RVar2 = (pRVar4->pos).x;
    RVar3 = (pRVar4->pos).y;
    *(undefined8 *)&(mpResultMat->pos).z = *(undefined8 *)&(pRVar4->pos).z;
    (mpResultMat->pos).x = RVar2;
    (mpResultMat->pos).y = RVar3;
    RVar2 = (pRVar4->at).x;
    RVar3 = (pRVar4->at).y;
    *(undefined8 *)&(mpResultMat->at).z = *(undefined8 *)&(pRVar4->at).z;
    (mpResultMat->at).x = RVar2;
    (mpResultMat->at).y = RVar3;
    RVar2 = (pRVar4->up).x;
    RVar3 = (pRVar4->up).y;
    *(undefined8 *)&(mpResultMat->up).z = *(undefined8 *)&(pRVar4->up).z;
    (mpResultMat->up).x = RVar2;
    (mpResultMat->up).y = RVar3;
    RVar2 = (pRVar4->right).x;
    RVar3 = (pRVar4->right).y;
    *(undefined8 *)&(mpResultMat->right).z = *(undefined8 *)&(pRVar4->right).z;
    (mpResultMat->right).x = RVar2;
    (mpResultMat->right).y = RVar3;
  }
  return mpResultMat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b7278` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1 | `0x3b7278` | **CBRANCH** | `` | `(ram, 0x3b73ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b7280` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3 | `0x3b7284` | **CBRANCH** | `` | `(ram, 0x3b73fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b7288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3b7288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b728c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3b728c` | **CBRANCH** | `` | `(ram, 0x3b744c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b7290` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x3b7290` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x3b7290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b7290` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b7298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b729c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b72a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 15 | `0x3b72a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x3b72a0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b72a0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b72a0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b72a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b72a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 21 | `0x3b72a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x3b72a4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b72a4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b72a4` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b72a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b72a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3b72a8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b72a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b72ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b72ac` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b72ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b72b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 33 | `0x3b72b0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x3b72b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b72b0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b72b0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b72b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b72b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 39 | `0x3b72b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x3b72b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x3b72bc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 42 | `0x3b72bc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x3b72bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b72bc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b72bc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b72bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b72c0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x3b72c0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b72c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b72c4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3b72c4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b72c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b72c8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 54 | `0x3b72c8` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x3b72c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b72c8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b72c8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x48700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b72c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b72cc` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 60 | `0x3b72cc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x3b72cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b72cc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b72cc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b72cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b72d0` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x3b72d0` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x48700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b72d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b72d4` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3b72d4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b72d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b72d8` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 72 | `0x3b72d8` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x3b72d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b72d8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b72d8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3b72d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b72dc` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 78 | `0x3b72dc` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x3b72dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b72dc` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b72dc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b72dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000229, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b72e0` | **LOAD** | `(register, 0x53c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x3b72e0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b72e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b72e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x3b72e4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b72e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b72e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000712, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x3b72e8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b72e8` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b72ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3b72ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b72f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 95 | `0x3b72f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x3b72f4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b72f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b72f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x3b72f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x3b72fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x3b72fc` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b72fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b7300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3b7300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b7304` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x3b7308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3b7308` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b7308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b730c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x3b730c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x3b7310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x3b7310` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b7310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b7314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3b7314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b7318` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 117 | `0x3b731c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 118 | `0x3b731c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b731c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b7320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x3b7320` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x3b7324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x3b7324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b7324` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b7328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3b7328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b732c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 128 | `0x3b7330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x3b7330` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3b7330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b7334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x3b7334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x3b7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x3b7338` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3b7338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b733c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x3b733c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b7340` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 139 | `0x3b7344` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x3b7344` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b7344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b7348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 143 | `0x3b7348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x3b734c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 145 | `0x3b734c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b734c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b7350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x3b7350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3b7354` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 150 | `0x3b7358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 151 | `0x3b7358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b7358` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b735c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 154 | `0x3b735c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x3b7360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x3b7360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b7360` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3b7364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x3b7364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b7368` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 161 | `0x3b736c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3b736c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3b736c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b7370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 165 | `0x3b7370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x3b7374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 167 | `0x3b7374` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3b7374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b7378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x3b7378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b737c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 172 | `0x3b7380` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x3b7380` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b7380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b7384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 176 | `0x3b7384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x3b7388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x3b7388` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b7388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b738c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x3b738c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3b7390` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5340, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 183 | `0x3b7394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 184 | `0x3b7394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b7394` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b7398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 187 | `0x3b7398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x3b739c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 189 | `0x3b739c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b739c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3b73a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x3b73a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b73a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5360, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 194 | `0x3b73a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x3b73a8` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b73a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b73ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 198 | `0x3b73ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x3b73b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 200 | `0x3b73b0` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3b73b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3b73b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x3b73b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b73b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x53c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 205 | `0x3b73c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x3b73c0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b73c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3b73c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 209 | `0x3b73c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x3b73c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 211 | `0x3b73c8` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3b73c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3b73cc` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x10000af4, 8), (unique, 0x10000afc, 8)` | Direct function call |
| 214 | `0x3b73cc` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x3b73cc` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x3b73d8` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 217 | `0x3b73e4` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x3b73ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3b73ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3b73f0` | **INT_NOTEQUAL** | `(unique, 0x10000681, 1)` | `(unique, 0x10000679, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 221 | `0x3b73f4` | **CBRANCH** | `` | `(ram, 0x3b7408, 1), (unique, 0x10000681, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3b73f4` | **MULTIEQUAL** | `(unique, 0x10000679, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3b73fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3b73fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3b7408` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 226 | `0x3b7408` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3b7408` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3b7408` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b7408` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3b7408` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3b7408` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b7408` | **LOAD** | `(unique, 0x10000874, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8)` | Load value from memory address |
| 233 | `0x3b7408` | **LOAD** | `(unique, 0x10000878, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 234 | `0x3b7408` | **CAST** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 235 | `0x3b740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 236 | `0x3b740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000884, 8), (unique, 0x10000874, 4)` | Store value to memory address |
| 237 | `0x3b740c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b740c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3b740c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b740c` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x1000087c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b740c` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b740c` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000088c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3b740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000894, 8), (unique, 0x10000878, 4)` | Store value to memory address |
| 244 | `0x3b740c` | **CAST** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 245 | `0x3b7410` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8)` | Load value from memory address |
| 246 | `0x3b7410` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3b7410` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3b7410` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3b7410` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3b7410` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3b7410` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3b7410` | **LOAD** | `(unique, 0x100008bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a4, 8)` | Load value from memory address |
| 253 | `0x3b7410` | **LOAD** | `(unique, 0x100008c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 254 | `0x3b7410` | **CAST** | `(unique, 0x10000b14, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 255 | `0x3b7414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 256 | `0x3b7414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8), (unique, 0x100008bc, 4)` | Store value to memory address |
| 257 | `0x3b7414` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b7414` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b7414` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3b7414` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b7414` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3b7414` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x100008d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3b7414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008dc, 8), (unique, 0x100008c0, 4)` | Store value to memory address |
| 264 | `0x3b7414` | **CAST** | `(unique, 0x10000b1c, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 265 | `0x3b7418` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 266 | `0x3b7418` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b7418` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3b7418` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x10000679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3b7418` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3b7418` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x10000679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b7418` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b7418` | **LOAD** | `(unique, 0x10000904, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8)` | Load value from memory address |
| 273 | `0x3b7418` | **LOAD** | `(unique, 0x10000908, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8)` | Load value from memory address |
| 274 | `0x3b7418` | **CAST** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 275 | `0x3b741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 276 | `0x3b741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000914, 8), (unique, 0x10000904, 4)` | Store value to memory address |
| 277 | `0x3b741c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b741c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b741c` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3b741c` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x1000090c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3b741c` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3b741c` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x1000091c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3b741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000924, 8), (unique, 0x10000908, 4)` | Store value to memory address |
| 284 | `0x3b741c` | **CAST** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 285 | `0x3b7420` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8)` | Load value from memory address |
| 286 | `0x3b7420` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b7420` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100004c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3b7420` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3b7420` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3b7420` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3b7420` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b7420` | **LOAD** | `(unique, 0x1000094c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000934, 8)` | Load value from memory address |
| 293 | `0x3b7420` | **LOAD** | `(unique, 0x10000950, 4)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 294 | `0x3b7420` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 295 | `0x3b7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 296 | `0x3b7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8), (unique, 0x1000094c, 4)` | Store value to memory address |
| 297 | `0x3b7424` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3b7424` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x100004d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b7424` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3b7424` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3b7424` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3b7424` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3b7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8), (unique, 0x10000950, 4)` | Store value to memory address |
| 304 | `0x3b7424` | **CAST** | `(unique, 0x10000b3c, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 305 | `0x3b7428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 306 | `0x3b7428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 307 | `0x3b7428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 308 | `0x3b7448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 309 | `0x3b7448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 310 | `0x3b7448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x3b744c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 312 | `0x3b744c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 313 | `0x3b744c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3b744c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3b7450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3b7458` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 317 | `0x3b7458` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3b7458` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000509, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3b7458` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3b7458` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3b7458` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3b7458` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b7458` | **LOAD** | `(unique, 0x10000994, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 324 | `0x3b7458` | **LOAD** | `(unique, 0x10000998, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 325 | `0x3b7458` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 326 | `0x3b745c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 327 | `0x3b745c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 328 | `0x3b745c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3b745c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3b745c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3b745c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3b7460` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x3b7460` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3b7460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3b7464` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 336 | `0x3b7464` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 337 | `0x3b7464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3b7464` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3b7464` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3b7464` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3b7468` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x3b7468` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x48700, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3b7468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3b746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 345 | `0x3b746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a4, 8), (unique, 0x10000994, 4)` | Store value to memory address |
| 346 | `0x3b746c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3b746c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000581, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3b746c` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3b746c` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000099c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3b746c` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3b746c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8), (unique, 0x10000998, 4)` | Store value to memory address |
| 353 | `0x3b746c` | **CAST** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 354 | `0x3b7470` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8)` | Load value from memory address |
| 355 | `0x3b7470` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3b7470` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3b7470` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3b7470` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3b7470` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3b7470` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3b7470` | **LOAD** | `(unique, 0x100009dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c4, 8)` | Load value from memory address |
| 362 | `0x3b7470` | **LOAD** | `(unique, 0x100009e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 363 | `0x3b7470` | **CAST** | `(unique, 0x10000ac4, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 364 | `0x3b7474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 365 | `0x3b7474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8), (unique, 0x100009dc, 4)` | Store value to memory address |
| 366 | `0x3b7474` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3b7474` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x100005b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3b7474` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3b7474` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3b7474` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b7474` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3b7474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x100009e0, 4)` | Store value to memory address |
| 373 | `0x3b7474` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 374 | `0x3b7478` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8)` | Load value from memory address |
| 375 | `0x3b7478` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3b7478` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x100005c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3b7478` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3b7478` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3b7478` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3b7478` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3b7478` | **LOAD** | `(unique, 0x10000a24, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8)` | Load value from memory address |
| 382 | `0x3b7478` | **LOAD** | `(unique, 0x10000a28, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 383 | `0x3b7478` | **CAST** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 384 | `0x3b747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000adc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 385 | `0x3b747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8), (unique, 0x10000a24, 4)` | Store value to memory address |
| 386 | `0x3b747c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3b747c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3b747c` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3b747c` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3b747c` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3b747c` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3b747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a44, 8), (unique, 0x10000a28, 4)` | Store value to memory address |
| 393 | `0x3b747c` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 394 | `0x3b7480` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8)` | Load value from memory address |
| 395 | `0x3b7480` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3b7480` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x100005f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3b7480` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3b7480` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3b7480` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b7480` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b7480` | **LOAD** | `(unique, 0x10000a8c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8)` | Load value from memory address |
| 402 | `0x3b7480` | **LOAD** | `(unique, 0x10000a90, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8)` | Load value from memory address |
| 403 | `0x3b7480` | **CAST** | `(unique, 0x10000ae4, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 404 | `0x3b7484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x3b7484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3b7484` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3b7488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 4)` | Store value to memory address |
| 408 | `0x3b7488` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3b7488` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3b7488` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3b7488` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3b7488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x3b748c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aec, 8), (register, 0x5008, 8)` | Store value to memory address |
| 414 | `0x3b748c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8), (unique, 0x10000a8c, 4)` | Store value to memory address |
| 415 | `0x3b748c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3b748c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3b748c` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3b748c` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3b748c` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3b748c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3b748c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8), (unique, 0x10000a90, 4)` | Store value to memory address |
| 422 | `0x3b748c` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 423 | `0x3b7490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x3b7490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3b7498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 426 | `0x3b749c` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 427 | `0x3b74a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 428 | `0x3b74a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 429 | `0x3b74a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 430 | `0x3b74ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 431 | `0x3b74ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 432 | `0x3b74b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 433 | `0x3b74b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 434 | `0x3b74b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 435 | `0x3b74b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x3b74b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000651, 8), (register, 0x5000, 4)` | Store value to memory address |
| 437 | `0x3b74b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 438 | `0x3b74b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3b74b8` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3b74b8` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3b74b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000659, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x3b74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 443 | `0x3b74bc` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3b74bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000669, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar23 | (register, 0x5320, 4) | ? | — | 210 | 374 | 164 |
| fVar24 | (register, 0x5340, 4) | ? | — | 216 | 391 | 175 |
| spSlerp | (register, 0x4000, 8) | ? | — | 1879 | 2055 | 176 |
| fVar21 | (register, 0x52e0, 4) | ? | — | 198 | 357 | 159 |
| mpResultMat | (register, 0x4008, 8) | ? | — | 452 | 2230 | 1778 |
| fVar22 | (register, 0x5300, 4) | ? | — | 204 | 374 | 170 |
| nDelta | (register, 0x5000, 4) | ? | — | 53 | 1752 | 1699 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 234 | 408 | 174 |
| fVar28 | (register, 0x53c0, 4) | ? | — | 240 | 425 | 185 |
| fVar25 | (register, 0x5360, 4) | ? | — | 222 | 408 | 186 |
| fVar26 | (register, 0x5380, 4) | ? | — | 228 | 391 | 163 |
| fVar15 | (register, 0x5220, 4) | ? | — | 162 | 306 | 144 |
| fVar16 | (register, 0x5240, 4) | ? | — | 168 | 323 | 155 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 143 | 306 | 163 |
| fVar14 | (register, 0x5200, 4) | ? | — | 156 | 289 | 133 |
| fVar19 | (register, 0x52a0, 4) | ? | — | 186 | 357 | 171 |
| fVar20 | (register, 0x52c0, 4) | ? | — | 192 | 340 | 148 |
| fVar17 | (register, 0x5260, 4) | ? | — | 174 | 323 | 149 |
| fVar18 | (register, 0x5280, 4) | ? | — | 180 | 340 | 160 |
| fVar7 | (register, 0x5040, 4) | ? | — | 113 | 154 | 41 |
| fVar7 | (register, 0x5140, 4) | ? | — | 530 | 618 | 88 |
| fVar8 | (register, 0x5040, 4) | ? | — | 246 | 425 | 179 |
| fVar8 | (register, 0x5160, 4) | ? | — | 536 | 620 | 84 |
| uVar5 | (register, 0x5008, 8) | ? | — | 707 | 721 | 14 |
| fVar6 | (register, 0x5020, 4) | ? | — | 107 | 255 | 148 |
| fVar6 | (register, 0x5120, 4) | ? | — | 524 | 616 | 92 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 131 | 272 | 141 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 554 | 610 | 56 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 137 | 289 | 152 |
| fVar9 | (register, 0x5060, 4) | ? | — | 119 | 255 | 136 |
| fVar9 | (register, 0x5180, 4) | ? | — | 542 | 600 | 58 |
| fVar10 | (register, 0x5080, 4) | ? | — | 125 | 272 | 147 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 548 | 605 | 57 |
| RVar3 | (unique, 0x10000878, 4) | ? | — | 2133 | 2138 | 5 |
| RVar3 | (unique, 0x100008c0, 4) | ? | — | 2144 | 2149 | 5 |
| RVar3 | (unique, 0x10000908, 4) | ? | — | 2155 | 2160 | 5 |
| RVar3 | (unique, 0x10000950, 4) | ? | — | 2166 | 2171 | 5 |
| RVar3 | (unique, 0x10000998, 4) | ? | — | 2177 | 2182 | 5 |
| RVar3 | (unique, 0x100009e0, 4) | ? | — | 2188 | 2193 | 5 |
| RVar3 | (unique, 0x10000a28, 4) | ? | — | 2199 | 2204 | 5 |
| RVar3 | (unique, 0x10000a90, 4) | ? | — | 2215 | 2220 | 5 |
| pRVar4 | (unique, 0x48400, 8) | ? | — | 506 | 2212 | 1706 |
| pRVar4 | (unique, 0x48400, 8) | ? | — | 80 | 1928 | 1848 |
| pRVar4 | (unique, 0x10000679, 8) | ? | — | 670 | 2163 | 1493 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 665 | 2062 | 1397 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 629 | 2062 | 1433 |
| pRVar1 | (unique, 0x48700, 8) | ? | — | 508 | 2028 | 1520 |
| pRVar1 | (unique, 0x48700, 8) | ? | — | 82 | 1926 | 1844 |
| RVar2 | (unique, 0x10000874, 4) | ? | — | 725 | 2132 | 1407 |
| RVar2 | (unique, 0x100008bc, 4) | ? | — | 728 | 2143 | 1415 |
| RVar2 | (unique, 0x10000904, 4) | ? | — | 731 | 2154 | 1423 |
| RVar2 | (unique, 0x1000094c, 4) | ? | — | 734 | 2165 | 1431 |
| RVar2 | (unique, 0x10000994, 4) | ? | — | 713 | 2176 | 1463 |
| RVar2 | (unique, 0x100009dc, 4) | ? | — | 716 | 2187 | 1471 |
| RVar2 | (unique, 0x10000a24, 4) | ? | — | 719 | 2198 | 1479 |
| RVar2 | (unique, 0x10000a8c, 4) | ? | — | 722 | 2214 | 1492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| spSlerp | RtSlerp * | 1 |
| mpResultMat | RwMatrix * | 1 |
| nDelta | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| spSlerp | RtSlerp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x10000679, 8) | 0x3b73f4 | INT_NOTEQUAL@0x3b73f0, PTRSUB@0x3b7408, PTRSUB@0x3b7408, PTRSUB@0x3b7408, PTRSUB@0x3b74... |

### SSA Def-Use Graph

Nodes: 56 | Edges: 249

## Decompiler AST

Nodes: 901 | Edges: 900

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b724c | — |
| block_1 | BlockNode | B1 | 0x3b73ec | — |
| block_2 | BlockNode | B2 | 0x3b727c | — |
| block_3 | BlockNode | B3 | 0x3b7288 | — |
| block_4 | BlockNode | B4 | 0x3b7428 | — |
| block_5 | BlockNode | B5 | 0x3b7290 | — |
| block_6 | BlockNode | B6 | 0x3b73fc | — |
| block_7 | BlockNode | B7 | 0x3b73f4 | — |
| block_8 | BlockNode | B8 | 0x3b7408 | — |
| block_9 | BlockNode | B9 | 0x3b7428 | — |
| stmt_0 | StmtNode | assignment | 0x3b7278 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3b7278 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b73ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7280 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b7284 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b73fc, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3b7288 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b7288 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b728c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3b728c | 7 |
| expr_15 | ExprNode | None (ram, 0x3b744c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3b7290 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b7290 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b7290 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b7290 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b7298 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b729c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3b72a0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3b72a0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b72a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b72a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b72a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b72a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3b72a4 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3b72a4 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b72a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b72a4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000109, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b72a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000692, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b72a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b72a8 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b72a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000119, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b72a8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3b72ac | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b72ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000129, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b72ac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b72b0 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3b72b0 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b72b0 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b72b0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000141, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b72b0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000149, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b72b0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b72b4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b72b8 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b72b8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | load | 0x3b72bc | 41 |
| expr_83 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3b72bc | 42 |
| expr_85 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b72bc | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b72bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000161, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b72bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000169, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b72bc | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3b72c0 | 47 |
| expr_95 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b72c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000179, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b72c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b72c4 | 50 |
| expr_101 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b72c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000189, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b72c4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3b72c8 | 53 |
| expr_107 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b72c8 | 54 |
| expr_109 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b72c8 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x48700, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b72c8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b72c8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x48700, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b72c8 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3b72cc | 59 |
| expr_119 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3b72cc | 60 |
| expr_121 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b72cc | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b72cc | 62 |
| expr_125 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b72cc | 63 |
| expr_127 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b72cc | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3b72d0 | 65 |
| expr_131 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b72d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x48700, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b72d0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3b72d4 | 68 |
| expr_137 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b72d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b72d4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b72d8 | 71 |
| expr_143 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b72d8 | 72 |
| expr_145 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b72d8 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x48700, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b72d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000201, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b72d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000209, 8) (unique, 0x48700, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b72d8 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3b72dc | 77 |
| expr_155 | ExprNode | (register, 0x5380, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3b72dc | 78 |
| expr_157 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b72dc | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x48400, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b72dc | 80 |
| expr_161 | ExprNode | (unique, 0x10000221, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b72dc | 81 |
| expr_163 | ExprNode | (unique, 0x10000229, 8) (unique, 0x48400, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b72dc | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000229, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3b72e0 | 83 |
| expr_167 | ExprNode | (register, 0x53c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b72e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000239, 8) (unique, 0x48700, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b72e0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3b72e4 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b72e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000249, 8) (unique, 0x48400, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b72e4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3b72e8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000712, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b72e8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000259, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b72e8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3b72ec | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b72ec | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b72f0 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | load | 0x3b72f4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b72f4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000269, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b72f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b72f8 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b72f8 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | store | 0x3b72fc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b72fc | 101 |
| expr_203 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b72fc | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3b7300 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b7300 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b7304 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x3b7308 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b7308 | 107 |
| expr_215 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b7308 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b730c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b730c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | store | 0x3b7310 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b7310 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b7310 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3b7314 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b7314 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b7318 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_234 | StmtNode | load | 0x3b731c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b731c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b731c | 119 |
| expr_239 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b7320 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b7320 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3b7324 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b7324 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b7324 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3b7328 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b7328 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b732c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_256 | StmtNode | load | 0x3b7330 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b7330 | 129 |
| expr_259 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b7330 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b7334 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b7334 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | store | 0x3b7338 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b7338 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b7338 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3b733c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b733c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b7340 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_278 | StmtNode | load | 0x3b7344 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b7344 | 140 |
| expr_281 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b7344 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000309, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b7348 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b7348 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3b734c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b734c | 145 |
| expr_291 | ExprNode | (unique, 0x10000319, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b734c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3b7350 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b7350 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b7354 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x52c0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x3b7358 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b7358 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b7358 | 152 |
| expr_305 | ExprNode | (unique, 0x10000339, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b735c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b735c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x3b7360 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b7360 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b7360 | 157 |
| expr_315 | ExprNode | (unique, 0x10000349, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3b7364 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b7364 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b7368 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x52a0, 4), (register, 0x52e0, 4) | — | — |
| stmt_322 | StmtNode | load | 0x3b736c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b736c | 162 |
| expr_325 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b736c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000359, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b7370 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b7370 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | store | 0x3b7374 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b7374 | 167 |
| expr_335 | ExprNode | (unique, 0x10000369, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b7374 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3b7378 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b7378 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b737c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5300, 4), (register, 0x5320, 4) | — | — |
| stmt_344 | StmtNode | load | 0x3b7380 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b7380 | 173 |
| expr_347 | ExprNode | (unique, 0x10000381, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b7380 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b7384 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b7384 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3b7388 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b7388 | 178 |
| expr_357 | ExprNode | (unique, 0x10000391, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b7388 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000391, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3b738c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b738c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b7390 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5340, 4), (register, 0x5380, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3b7394 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b7394 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b7394 | 185 |
| expr_371 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b7398 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b7398 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3b739c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b739c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b739c | 190 |
| expr_381 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3b73a0 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b73a0 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b73a4 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5360, 4), (register, 0x53a0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x3b73a8 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b73a8 | 195 |
| expr_391 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b73a8 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d1, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b73ac | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b73ac | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | store | 0x3b73b0 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b73b0 | 200 |
| expr_401 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b73b0 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e1, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3b73b4 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b73b4 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b73b8 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x53c0, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3b73c0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b73c0 | 206 |
| expr_413 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b73c0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f9, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b73c4 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b73c4 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | store | 0x3b73c8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b73c8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000409, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b73c8 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000409, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x3b73cc | 213 |
| expr_427 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x10000af4, 8), (unique, 0x10000afc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b73cc | 214 |
| expr_429 | ExprNode | (unique, 0x10000af4, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b73cc | 215 |
| expr_431 | ExprNode | (unique, 0x10000afc, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | call | 0x3b73d8 | 216 |
| expr_433 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | call | 0x3b73e4 | 217 |
| expr_435 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | load | 0x3b73ec | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b73ec | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b73f0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000681, 1) (unique, 0x10000679, 8), (register, 0x4008, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x3b73f4 | 221 |
| expr_443 | ExprNode | None (ram, 0x3b7408, 1), (unique, 0x10000681, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b73f4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000679, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3b73fc | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b73fc | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | load | 0x3b7408 | 225 |
| expr_451 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000b04, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b7408 | 226 |
| expr_453 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b7408 | 227 |
| expr_455 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000431, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b7408 | 228 |
| expr_457 | ExprNode | (unique, 0x10000854, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b7408 | 229 |
| expr_459 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000854, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3b7408 | 230 |
| expr_461 | ExprNode | (unique, 0x10000864, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b7408 | 231 |
| expr_463 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000864, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | load | 0x3b7408 | 232 |
| expr_465 | ExprNode | (unique, 0x10000874, 4) (const, 0x1b1, 4), (unique, 0x1000085c, 8) | — | — |
| stmt_466 | StmtNode | load | 0x3b7408 | 233 |
| expr_467 | ExprNode | (unique, 0x10000878, 4) (const, 0x1b1, 4), (unique, 0x1000086c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b7408 | 234 |
| expr_469 | ExprNode | (unique, 0x10000b04, 8) (unique, 0x10000024, 8) | — | — |
| stmt_470 | StmtNode | store | 0x3b740c | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b0c, 8), (register, 0x5008, 8) | — | — |
| stmt_472 | StmtNode | store | 0x3b740c | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000884, 8), (unique, 0x10000874, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b740c | 237 |
| expr_475 | ExprNode | (unique, 0x10000449, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3b740c | 238 |
| expr_477 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000449, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3b740c | 239 |
| expr_479 | ExprNode | (unique, 0x1000087c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3b740c | 240 |
| expr_481 | ExprNode | (unique, 0x10000884, 8) (unique, 0x1000087c, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3b740c | 241 |
| expr_483 | ExprNode | (unique, 0x1000088c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3b740c | 242 |
| expr_485 | ExprNode | (unique, 0x10000894, 8) (unique, 0x1000088c, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | store | 0x3b740c | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000894, 8), (unique, 0x10000878, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x3b740c | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b7278 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3b7278 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b73ec, 1) |  | (ram, 0x3b73ec, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x3b7280 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x3b7284 | if ((register, 0x100, 1)) goto (ram, 0x3b73fc, 1) |  | (ram, 0x3b73fc, 1), (register, 0x100, 1) | inferred |
| 4 | 0x3b7288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3b7288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x3b728c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3b728c | if ((unique, 0x31500, 1)) goto (ram, 0x3b744c, 1) |  | (ram, 0x3b744c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3b7290 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x3b7290 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x3b7290 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3b7290 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3b7298 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3b729c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 14 | 0x3b72a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 15 | 0x3b72a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x3b72a0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b72a0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b72a0 | (unique, 0x10000682, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b72a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3b72a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 21 | 0x3b72a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x3b72a4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b72a4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3b72a4 | (unique, 0x10000692, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b72a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3b72a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3b72a8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3b72a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3b72ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b72ac | (unique, 0x10000129, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b72ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3b72b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 33 | 0x3b72b0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x3b72b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 35 | 0x3b72b0 | (unique, 0x10000141, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3b72b0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0x10000149, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 37 | 0x3b72b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3b72b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x3b72b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x3b72b8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x3b72bc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 42 | 0x3b72bc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x3b72bc | (unique, 0xef00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 44 | 0x3b72bc | (unique, 0x10000161, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3b72bc | (unique, 0x10000169, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 46 | 0x3b72bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3b72c0 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x3b72c0 | (unique, 0x10000179, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0x10000179, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3b72c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3b72c4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3b72c4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000189, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3b72c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3b72c8 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 54 | 0x3b72c8 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x3b72c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x48700, 8), (const, 0x20, 8) | inferred |
| 56 | 0x3b72c8 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b72c8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x48700, 8), (const, 0x20, 8)) | (unique, 0x100001a9, 8) | (unique, 0x48700, 8), (const, 0x20, 8) | inferred |
| 58 | 0x3b72c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 59 | 0x3b72cc | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 60 | 0x3b72cc | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x3b72cc | (unique, 0xef00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 62 | 0x3b72cc | (unique, 0x100001c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3b72cc | (unique, 0x100001c9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0x100001c9, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 64 | 0x3b72cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 65 | 0x3b72d0 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x3b72d0 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x48700, 8), (const, 0x20, 8)) | (unique, 0x100001d9, 8) | (unique, 0x48700, 8), (const, 0x20, 8) | inferred |
| 67 | 0x3b72d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3b72d4 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3b72d4 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0x100001e9, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 70 | 0x3b72d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3b72d8 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 72 | 0x3b72d8 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x3b72d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 74 | 0x3b72d8 | (unique, 0x10000201, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3b72d8 | (unique, 0x10000209, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0x10000209, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 76 | 0x3b72d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3b72dc | (register, 0x5380, 4) = *((const, 0x1b1, 4)) | (register, 0x5380, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 78 | 0x3b72dc | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x3b72dc | (unique, 0xef00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 80 | 0x3b72dc | (unique, 0x10000221, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3b72dc | (unique, 0x10000229, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000229, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 82 | 0x3b72dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000229, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3b72e0 | (register, 0x53c0, 4) = *((const, 0x1b1, 4)) | (register, 0x53c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x3b72e0 | (unique, 0x10000239, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0x10000239, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 85 | 0x3b72e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3b72e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x3b72e4 | (unique, 0x10000249, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000249, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 88 | 0x3b72e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3b72e8 | *((unique, 0x10000712, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000712, 8), (register, 0x5000, 4) | exact |
| 90 | 0x3b72e8 | (unique, 0x10000259, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3b72e8 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b72ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3b72ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3b72f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x3b72f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x3b72f4 | (unique, 0x10000269, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3b72f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3b72f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x3b72f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x3b72fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 101 | 0x3b72fc | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3b72fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 103 | 0x3b7300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3b7300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3b7304 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x3b7308 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3b7308 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3b7308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3b730c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x3b730c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x3b7310 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 112 | 0x3b7310 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3b7310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3b7314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3b7314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3b7318 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 117 | 0x3b731c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 118 | 0x3b731c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 119 | 0x3b731c | (unique, 0x100002c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3b7320 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x3b7320 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x3b7324 | *((unique, 0x100002d1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5000, 4) | exact |
| 123 | 0x3b7324 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 124 | 0x3b7324 | (unique, 0x100002d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3b7328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3b7328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3b732c | (register, 0x5020, 4) = float_sub((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 128 | 0x3b7330 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x3b7330 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002e1, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 130 | 0x3b7330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 131 | 0x3b7334 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x3b7334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x3b7338 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 134 | 0x3b7338 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 135 | 0x3b7338 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3b733c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x3b733c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3b7340 | (register, 0x5020, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 139 | 0x3b7344 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x3b7344 | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 141 | 0x3b7344 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3b7348 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x3b7348 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x3b734c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 145 | 0x3b734c | (unique, 0x10000319, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 146 | 0x3b734c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3b7350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x3b7350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x3b7354 | (register, 0x5020, 4) = float_sub((register, 0x5280, 4), (register, 0x52c0, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x52c0, 4) | inferred |
| 150 | 0x3b7358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 151 | 0x3b7358 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 152 | 0x3b7358 | (unique, 0x10000339, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3b735c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x3b735c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x3b7360 | *((unique, 0x10000349, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4) | exact |
| 156 | 0x3b7360 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 157 | 0x3b7360 | (unique, 0x10000349, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3b7364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x3b7364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3b7368 | (register, 0x5020, 4) = float_sub((register, 0x52a0, 4), (register, 0x52e0, 4)) | (register, 0x5020, 4) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 161 | 0x3b736c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3b736c | (unique, 0x10000359, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 163 | 0x3b736c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x4, 8) | inferred |
| 164 | 0x3b7370 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x3b7370 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x3b7374 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 167 | 0x3b7374 | (unique, 0x10000369, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000369, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 168 | 0x3b7374 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3b7378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x3b7378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3b737c | (register, 0x5020, 4) = float_sub((register, 0x5300, 4), (register, 0x5320, 4)) | (register, 0x5020, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 172 | 0x3b7380 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x3b7380 | (unique, 0x10000381, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000381, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 174 | 0x3b7380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3b7384 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x3b7384 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x3b7388 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x3b7388 | (unique, 0x10000391, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 179 | 0x3b7388 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3b738c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x3b738c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3b7390 | (register, 0x5020, 4) = float_sub((register, 0x5340, 4), (register, 0x5380, 4)) | (register, 0x5020, 4) | (register, 0x5340, 4), (register, 0x5380, 4) | inferred |
| 183 | 0x3b7394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 184 | 0x3b7394 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 185 | 0x3b7394 | (unique, 0x100003b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3b7398 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x3b7398 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x3b739c | *((unique, 0x100003c1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4) | exact |
| 189 | 0x3b739c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 190 | 0x3b739c | (unique, 0x100003c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3b73a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x3b73a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3b73a4 | (register, 0x5020, 4) = float_sub((register, 0x5360, 4), (register, 0x53a0, 4)) | (register, 0x5020, 4) | (register, 0x5360, 4), (register, 0x53a0, 4) | inferred |
| 194 | 0x3b73a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x3b73a8 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100003d1, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 196 | 0x3b73a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x4, 8) | inferred |
| 197 | 0x3b73ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x3b73ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x3b73b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 200 | 0x3b73b0 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 201 | 0x3b73b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 202 | 0x3b73b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x3b73b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3b73b8 | (register, 0x5020, 4) = float_sub((register, 0x53c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x53c0, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x3b73c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x3b73c0 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 207 | 0x3b73c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3b73c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x3b73c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x3b73c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 211 | 0x3b73c8 | (unique, 0x10000409, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000409, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 212 | 0x3b73c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3b73cc | (ram, 0x32e070, 8)((unique, 0x10000af4, 8), (unique, 0x10000afc, 8)) |  | (ram, 0x32e070, 8), (unique, 0x10000af4, 8), (unique, 0x10000afc, 8) | inferred |
| 214 | 0x3b73cc | (unique, 0x10000af4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000af4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 215 | 0x3b73cc | (unique, 0x10000afc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000afc, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 216 | 0x3b73d8 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 217 | 0x3b73e4 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x3b73ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3b73ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3b73f0 | (unique, 0x10000681, 1) = int_notequal((unique, 0x10000679, 8), (register, 0x4008, 8)) | (unique, 0x10000681, 1) | (unique, 0x10000679, 8), (register, 0x4008, 8) | inferred |
| 221 | 0x3b73f4 | if ((unique, 0x10000681, 1)) goto (ram, 0x3b7408, 1) |  | (ram, 0x3b7408, 1), (unique, 0x10000681, 1) | inferred |
| 222 | 0x3b73f4 | (unique, 0x10000679, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000679, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 223 | 0x3b73fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3b73fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 225 | 0x3b7408 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b04, 8) | exact |
| 226 | 0x3b7408 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 227 | 0x3b7408 | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3b7408 | (unique, 0x10000854, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 229 | 0x3b7408 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3b7408 | (unique, 0x10000864, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000864, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 231 | 0x3b7408 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x4, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x4, 8) | inferred |
| 232 | 0x3b7408 | (unique, 0x10000874, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000874, 4) | (const, 0x1b1, 4), (unique, 0x1000085c, 8) | exact |
| 233 | 0x3b7408 | (unique, 0x10000878, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000878, 4) | (const, 0x1b1, 4), (unique, 0x1000086c, 8) | exact |
| 234 | 0x3b7408 | (unique, 0x10000b04, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000024, 8) | inferred |
| 235 | 0x3b740c | *((unique, 0x10000b0c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b0c, 8), (register, 0x5008, 8) | exact |
| 236 | 0x3b740c | *((unique, 0x10000884, 8)) = (unique, 0x10000874, 4) |  | (const, 0x1b1, 4), (unique, 0x10000884, 8), (unique, 0x10000874, 4) | exact |
| 237 | 0x3b740c | (unique, 0x10000449, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000449, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 238 | 0x3b740c | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3b740c | (unique, 0x1000087c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000087c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 240 | 0x3b740c | (unique, 0x10000884, 8) = ptrsub((unique, 0x1000087c, 8), (const, 0x0, 8)) | (unique, 0x10000884, 8) | (unique, 0x1000087c, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3b740c | (unique, 0x1000088c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000088c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 242 | 0x3b740c | (unique, 0x10000894, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x4, 8)) | (unique, 0x10000894, 8) | (unique, 0x1000088c, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3b740c | *((unique, 0x10000894, 8)) = (unique, 0x10000878, 4) |  | (const, 0x1b1, 4), (unique, 0x10000894, 8), (unique, 0x10000878, 4) | exact |
| 244 | 0x3b740c | (unique, 0x10000b0c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000084, 8) | inferred |
| 245 | 0x3b7410 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b14, 8) | exact |
| 246 | 0x3b7410 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 247 | 0x3b7410 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3b7410 | (unique, 0x1000089c, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 249 | 0x3b7410 | (unique, 0x100008a4, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x0, 8)) | (unique, 0x100008a4, 8) | (unique, 0x1000089c, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3b7410 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0x100008ac, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 251 | 0x3b7410 | (unique, 0x100008b4, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x4, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100008ac, 8), (const, 0x4, 8) | inferred |
| 252 | 0x3b7410 | (unique, 0x100008bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008bc, 4) | (const, 0x1b1, 4), (unique, 0x100008a4, 8) | exact |
| 253 | 0x3b7410 | (unique, 0x100008c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008c0, 4) | (const, 0x1b1, 4), (unique, 0x100008b4, 8) | exact |
| 254 | 0x3b7410 | (unique, 0x10000b14, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000b14, 8) | (unique, 0x1000002c, 8) | inferred |
| 255 | 0x3b7414 | *((unique, 0x10000b1c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b1c, 8), (register, 0x5008, 8) | exact |
| 256 | 0x3b7414 | *((unique, 0x100008cc, 8)) = (unique, 0x100008bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cc, 8), (unique, 0x100008bc, 4) | exact |
| 257 | 0x3b7414 | (unique, 0x10000479, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000479, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 258 | 0x3b7414 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000479, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3b7414 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100008c4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 260 | 0x3b7414 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3b7414 | (unique, 0x100008d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100008d4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 262 | 0x3b7414 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x4, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100008d4, 8), (const, 0x4, 8) | inferred |
| 263 | 0x3b7414 | *((unique, 0x100008dc, 8)) = (unique, 0x100008c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008dc, 8), (unique, 0x100008c0, 4) | exact |
| 264 | 0x3b7414 | (unique, 0x10000b1c, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x1000008c, 8) | inferred |
| 265 | 0x3b7418 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b24, 8) | exact |
| 266 | 0x3b7418 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x10, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000679, 8), (const, 0x10, 8) | inferred |
| 267 | 0x3b7418 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3b7418 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x10, 8)) | (unique, 0x100008e4, 8) | (unique, 0x10000679, 8), (const, 0x10, 8) | inferred |
| 269 | 0x3b7418 | (unique, 0x100008ec, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x0, 8)) | (unique, 0x100008ec, 8) | (unique, 0x100008e4, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3b7418 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x10, 8)) | (unique, 0x100008f4, 8) | (unique, 0x10000679, 8), (const, 0x10, 8) | inferred |
| 271 | 0x3b7418 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x4, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100008f4, 8), (const, 0x4, 8) | inferred |
| 272 | 0x3b7418 | (unique, 0x10000904, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000904, 4) | (const, 0x1b1, 4), (unique, 0x100008ec, 8) | exact |
| 273 | 0x3b7418 | (unique, 0x10000908, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000908, 4) | (const, 0x1b1, 4), (unique, 0x100008fc, 8) | exact |
| 274 | 0x3b7418 | (unique, 0x10000b24, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000034, 8) | inferred |
| 275 | 0x3b741c | *((unique, 0x10000b2c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (register, 0x5008, 8) | exact |
| 276 | 0x3b741c | *((unique, 0x10000914, 8)) = (unique, 0x10000904, 4) |  | (const, 0x1b1, 4), (unique, 0x10000914, 8), (unique, 0x10000904, 4) | exact |
| 277 | 0x3b741c | (unique, 0x100004a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100004a9, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 278 | 0x3b741c | (unique, 0x10000094, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3b741c | (unique, 0x1000090c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000090c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 280 | 0x3b741c | (unique, 0x10000914, 8) = ptrsub((unique, 0x1000090c, 8), (const, 0x0, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000090c, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3b741c | (unique, 0x1000091c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000091c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 282 | 0x3b741c | (unique, 0x10000924, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x4, 8)) | (unique, 0x10000924, 8) | (unique, 0x1000091c, 8), (const, 0x4, 8) | inferred |
| 283 | 0x3b741c | *((unique, 0x10000924, 8)) = (unique, 0x10000908, 4) |  | (const, 0x1b1, 4), (unique, 0x10000924, 8), (unique, 0x10000908, 4) | exact |
| 284 | 0x3b741c | (unique, 0x10000b2c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000094, 8) | inferred |
| 285 | 0x3b7420 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b34, 8) | exact |
| 286 | 0x3b7420 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 287 | 0x3b7420 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100004c1, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3b7420 | (unique, 0x1000092c, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x1000092c, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 289 | 0x3b7420 | (unique, 0x10000934, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x0, 8)) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3b7420 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 291 | 0x3b7420 | (unique, 0x10000944, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x4, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x4, 8) | inferred |
| 292 | 0x3b7420 | (unique, 0x1000094c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000094c, 4) | (const, 0x1b1, 4), (unique, 0x10000934, 8) | exact |
| 293 | 0x3b7420 | (unique, 0x10000950, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000950, 4) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 294 | 0x3b7420 | (unique, 0x10000b34, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000b34, 8) | (unique, 0x1000003c, 8) | inferred |
| 295 | 0x3b7424 | *((unique, 0x10000b3c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b3c, 8), (register, 0x5008, 8) | exact |
| 296 | 0x3b7424 | *((unique, 0x1000095c, 8)) = (unique, 0x1000094c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095c, 8), (unique, 0x1000094c, 4) | exact |
| 297 | 0x3b7424 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3b7424 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x100004d9, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3b7424 | (unique, 0x10000954, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3b7424 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x0, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x0, 8) | inferred |
| 301 | 0x3b7424 | (unique, 0x10000964, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3b7424 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x4, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x4, 8) | inferred |
| 303 | 0x3b7424 | *((unique, 0x1000096c, 8)) = (unique, 0x10000950, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096c, 8), (unique, 0x10000950, 4) | exact |
| 304 | 0x3b7424 | (unique, 0x10000b3c, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x1000009c, 8) | inferred |
| 305 | 0x3b7428 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 306 | 0x3b7428 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 307 | 0x3b7428 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 308 | 0x3b7448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x3b7448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 310 | 0x3b7448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x3b744c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 312 | 0x3b744c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 313 | 0x3b744c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 314 | 0x3b744c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 315 | 0x3b7450 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 316 | 0x3b7458 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ab4, 8) | exact |
| 317 | 0x3b7458 | (unique, 0x10000509, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000509, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 318 | 0x3b7458 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000509, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3b7458 | (unique, 0x10000974, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000974, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 320 | 0x3b7458 | (unique, 0x1000097c, 8) = ptrsub((unique, 0x10000974, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x10000974, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3b7458 | (unique, 0x10000984, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000984, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 322 | 0x3b7458 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x4, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x4, 8) | inferred |
| 323 | 0x3b7458 | (unique, 0x10000994, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000994, 4) | (const, 0x1b1, 4), (unique, 0x1000097c, 8) | exact |
| 324 | 0x3b7458 | (unique, 0x10000998, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000998, 4) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 325 | 0x3b7458 | (unique, 0x10000ab4, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000044, 8) | inferred |
| 326 | 0x3b745c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 327 | 0x3b745c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 328 | 0x3b745c | (unique, 0xef00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 329 | 0x3b745c | (unique, 0x10000521, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 330 | 0x3b745c | (unique, 0x10000529, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000529, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 331 | 0x3b745c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | inferred |
| 332 | 0x3b7460 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x3b7460 | (unique, 0x10000539, 8) = ptrsub((unique, 0x48400, 8), (const, 0x30, 8)) | (unique, 0x10000539, 8) | (unique, 0x48400, 8), (const, 0x30, 8) | inferred |
| 334 | 0x3b7460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000539, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3b7464 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 336 | 0x3b7464 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 337 | 0x3b7464 | (unique, 0xef00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 338 | 0x3b7464 | (unique, 0x10000551, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 339 | 0x3b7464 | (unique, 0x10000559, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0x10000559, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 340 | 0x3b7464 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000559, 8), (const, 0x4, 8) | inferred |
| 341 | 0x3b7468 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x3b7468 | (unique, 0x10000569, 8) = ptrsub((unique, 0x48700, 8), (const, 0x30, 8)) | (unique, 0x10000569, 8) | (unique, 0x48700, 8), (const, 0x30, 8) | inferred |
| 343 | 0x3b7468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000569, 8), (const, 0x8, 8) | inferred |
| 344 | 0x3b746c | *((unique, 0x10000abc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000abc, 8), (register, 0x5008, 8) | exact |
| 345 | 0x3b746c | *((unique, 0x100009a4, 8)) = (unique, 0x10000994, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a4, 8), (unique, 0x10000994, 4) | exact |
| 346 | 0x3b746c | (unique, 0x10000581, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000581, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 347 | 0x3b746c | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000581, 8), (const, 0x8, 8) | inferred |
| 348 | 0x3b746c | (unique, 0x1000099c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000099c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 349 | 0x3b746c | (unique, 0x100009a4, 8) = ptrsub((unique, 0x1000099c, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1000099c, 8), (const, 0x0, 8) | inferred |
| 350 | 0x3b746c | (unique, 0x100009ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100009ac, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 351 | 0x3b746c | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x4, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009ac, 8), (const, 0x4, 8) | inferred |
| 352 | 0x3b746c | *((unique, 0x100009b4, 8)) = (unique, 0x10000998, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b4, 8), (unique, 0x10000998, 4) | exact |
| 353 | 0x3b746c | (unique, 0x10000abc, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000064, 8) | inferred |
| 354 | 0x3b7470 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ac4, 8) | exact |
| 355 | 0x3b7470 | (unique, 0x10000599, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0x10000599, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 356 | 0x3b7470 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3b7470 | (unique, 0x100009bc, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0x100009bc, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 358 | 0x3b7470 | (unique, 0x100009c4, 8) = ptrsub((unique, 0x100009bc, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x100009bc, 8), (const, 0x0, 8) | inferred |
| 359 | 0x3b7470 | (unique, 0x100009cc, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0x100009cc, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 360 | 0x3b7470 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x4, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100009cc, 8), (const, 0x4, 8) | inferred |
| 361 | 0x3b7470 | (unique, 0x100009dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009dc, 4) | (const, 0x1b1, 4), (unique, 0x100009c4, 8) | exact |
| 362 | 0x3b7470 | (unique, 0x100009e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009e0, 4) | (const, 0x1b1, 4), (unique, 0x100009d4, 8) | exact |
| 363 | 0x3b7470 | (unique, 0x10000ac4, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x1000004c, 8) | inferred |
| 364 | 0x3b7474 | *((unique, 0x10000acc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000acc, 8), (register, 0x5008, 8) | exact |
| 365 | 0x3b7474 | *((unique, 0x100009ec, 8)) = (unique, 0x100009dc, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ec, 8), (unique, 0x100009dc, 4) | exact |
| 366 | 0x3b7474 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100005b1, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 367 | 0x3b7474 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100005b1, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3b7474 | (unique, 0x100009e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100009e4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 369 | 0x3b7474 | (unique, 0x100009ec, 8) = ptrsub((unique, 0x100009e4, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100009e4, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3b7474 | (unique, 0x100009f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100009f4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 371 | 0x3b7474 | (unique, 0x100009fc, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x4, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100009f4, 8), (const, 0x4, 8) | inferred |
| 372 | 0x3b7474 | *((unique, 0x100009fc, 8)) = (unique, 0x100009e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x100009e0, 4) | exact |
| 373 | 0x3b7474 | (unique, 0x10000acc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000acc, 8) | (unique, 0x1000006c, 8) | inferred |
| 374 | 0x3b7478 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ad4, 8) | exact |
| 375 | 0x3b7478 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100005c9, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 376 | 0x3b7478 | (unique, 0x10000054, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x100005c9, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3b7478 | (unique, 0x10000a04, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000a04, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 378 | 0x3b7478 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 379 | 0x3b7478 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000a14, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 380 | 0x3b7478 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x4, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (const, 0x4, 8) | inferred |
| 381 | 0x3b7478 | (unique, 0x10000a24, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a24, 4) | (const, 0x1b1, 4), (unique, 0x10000a0c, 8) | exact |
| 382 | 0x3b7478 | (unique, 0x10000a28, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a28, 4) | (const, 0x1b1, 4), (unique, 0x10000a1c, 8) | exact |
| 383 | 0x3b7478 | (unique, 0x10000ad4, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000054, 8) | inferred |
| 384 | 0x3b747c | *((unique, 0x10000adc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000adc, 8), (register, 0x5008, 8) | exact |
| 385 | 0x3b747c | *((unique, 0x10000a34, 8)) = (unique, 0x10000a24, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a34, 8), (unique, 0x10000a24, 4) | exact |
| 386 | 0x3b747c | (unique, 0x100005e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100005e1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 387 | 0x3b747c | (unique, 0x10000074, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x100005e1, 8), (const, 0x8, 8) | inferred |
| 388 | 0x3b747c | (unique, 0x10000a2c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 389 | 0x3b747c | (unique, 0x10000a34, 8) = ptrsub((unique, 0x10000a2c, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0x0, 8) | inferred |
| 390 | 0x3b747c | (unique, 0x10000a3c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 391 | 0x3b747c | (unique, 0x10000a44, 8) = ptrsub((unique, 0x10000a3c, 8), (const, 0x4, 8)) | (unique, 0x10000a44, 8) | (unique, 0x10000a3c, 8), (const, 0x4, 8) | inferred |
| 392 | 0x3b747c | *((unique, 0x10000a44, 8)) = (unique, 0x10000a28, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a44, 8), (unique, 0x10000a28, 4) | exact |
| 393 | 0x3b747c | (unique, 0x10000adc, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000074, 8) | inferred |
| 394 | 0x3b7480 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ae4, 8) | exact |
| 395 | 0x3b7480 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 396 | 0x3b7480 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100005f9, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3b7480 | (unique, 0x10000a6c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 398 | 0x3b7480 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x10000a6c, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x0, 8) | inferred |
| 399 | 0x3b7480 | (unique, 0x10000a7c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 400 | 0x3b7480 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x10000a7c, 8), (const, 0x4, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000a7c, 8), (const, 0x4, 8) | inferred |
| 401 | 0x3b7480 | (unique, 0x10000a8c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a8c, 4) | (const, 0x1b1, 4), (unique, 0x10000a74, 8) | exact |
| 402 | 0x3b7480 | (unique, 0x10000a90, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a90, 4) | (const, 0x1b1, 4), (unique, 0x10000a84, 8) | exact |
| 403 | 0x3b7480 | (unique, 0x10000ae4, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x1000005c, 8) | inferred |
| 404 | 0x3b7484 | *((unique, 0x10000611, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000611, 8), (const, 0x0, 4) | exact |
| 405 | 0x3b7484 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 406 | 0x3b7484 | (unique, 0x10000611, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x3b7488 | *((unique, 0x10000a54, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 4) | exact |
| 408 | 0x3b7488 | (unique, 0x10000a4c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 409 | 0x3b7488 | (unique, 0x10000a54, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x4, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x4, 8) | inferred |
| 410 | 0x3b7488 | (unique, 0x10000a5c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a5c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 411 | 0x3b7488 | (unique, 0x10000a64, 8) = ptrsub((unique, 0x10000a5c, 8), (const, 0x8, 8)) | (unique, 0x10000a64, 8) | (unique, 0x10000a5c, 8), (const, 0x8, 8) | inferred |
| 412 | 0x3b7488 | *((unique, 0x10000a64, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 4) | exact |
| 413 | 0x3b748c | *((unique, 0x10000aec, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000aec, 8), (register, 0x5008, 8) | exact |
| 414 | 0x3b748c | *((unique, 0x10000a9c, 8)) = (unique, 0x10000a8c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a9c, 8), (unique, 0x10000a8c, 4) | exact |
| 415 | 0x3b748c | (unique, 0x10000631, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 416 | 0x3b748c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000631, 8), (const, 0x8, 8) | inferred |
| 417 | 0x3b748c | (unique, 0x10000a94, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 418 | 0x3b748c | (unique, 0x10000a9c, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x0, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3b748c | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3b748c | (unique, 0x10000aac, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x4, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x4, 8) | inferred |
| 421 | 0x3b748c | *((unique, 0x10000aac, 8)) = (unique, 0x10000a90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aac, 8), (unique, 0x10000a90, 4) | exact |
| 422 | 0x3b748c | (unique, 0x10000aec, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000aec, 8) | (unique, 0x1000007c, 8) | inferred |
| 423 | 0x3b7490 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x3b7490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 425 | 0x3b7498 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 426 | 0x3b749c | (ram, 0x31a630, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 427 | 0x3b74a0 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 428 | 0x3b74a4 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5140, 4) | inferred |
| 429 | 0x3b74a8 | (register, 0x5040, 4) = float_sub((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 430 | 0x3b74ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x3b74ac | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 432 | 0x3b74b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 433 | 0x3b74b0 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 434 | 0x3b74b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x3b74b4 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x3b74b8 | *((unique, 0x10000651, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000651, 8), (register, 0x5000, 4) | exact |
| 437 | 0x3b74b8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 438 | 0x3b74b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 439 | 0x3b74b8 | (unique, 0x10000651, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 440 | 0x3b74b8 | (unique, 0x10000659, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000659, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 441 | 0x3b74b8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000659, 8), (const, 0x4, 8) | inferred |
| 442 | 0x3b74bc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 443 | 0x3b74bc | (unique, 0x10000669, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000669, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 444 | 0x3b74bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000669, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b724c\n0x3b7278"]
    BB1["Block 1\n0x3b73ec\n0x3b73f4"]
    BB2["Block 2\n0x3b727c\n0x3b7284"]
    BB3["Block 3\n0x3b7288\n0x3b728c"]
    BB4["Block 4\n0x3b7428\n0x3b74c0"]
    BB5["Block 5\n0x3b7290\n0x3b7448"]
    BB6["Block 6\n0x3b73fc\n0x3b7404"]
    BB7["Block 7\n0x3b73f4\n0x3b73f4"]
    BB8["Block 8\n0x3b7408\n0x3b7424"]
    BB9["Block 9\n0x3b7428\n0x3b7448"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b724c | 0x3b7278 | 0 | 2 |
| 1 | 0x3b73ec | 0x3b73f4 | 1 | 1 |
| 2 | 0x3b727c | 0x3b7284 | 1 | 2 |
| 3 | 0x3b7288 | 0x3b728c | 1 | 2 |
| 4 | 0x3b7428 | 0x3b74c0 | 1 | 0 |
| 5 | 0x3b7290 | 0x3b7448 | 1 | 0 |
| 6 | 0x3b73fc | 0x3b7404 | 1 | 1 |
| 7 | 0x3b73f4 | 0x3b73f4 | 2 | 2 |
| 8 | 0x3b7408 | 0x3b7424 | 1 | 1 |
| 9 | 0x3b7428 | 0x3b7448 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3b724c\n0x3b727b"]
    BB1["Block 1\n0x3b727c\n0x3b7287"]
    BB2["Block 2\n0x3b7288\n0x3b728f"]
    BB3["Block 3\n0x3b7290\n0x3b73eb"]
    BB4["Block 4\n0x3b73ec\n0x3b73f7"]
    BB5["Block 5\n0x3b73f8\n0x3b73fb"]
    BB6["Block 6\n0x3b73fc\n0x3b7407"]
    BB7["Block 7\n0x3b7408\n0x3b7427"]
    BB8["Block 8\n0x3b7428\n0x3b744b"]
    BB9["Block 9\n0x3b744c\n0x3b74c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b724c | 0x3b727b | 12 |
| 1 | 0x3b727c | 0x3b7287 | 3 |
| 2 | 0x3b7288 | 0x3b728f | 2 |
| 3 | 0x3b7290 | 0x3b73eb | 87 |
| 4 | 0x3b73ec | 0x3b73f7 | 3 |
| 5 | 0x3b73f8 | 0x3b73fb | 1 |
| 6 | 0x3b73fc | 0x3b7407 | 3 |
| 7 | 0x3b7408 | 0x3b7427 | 8 |
| 8 | 0x3b7428 | 0x3b744b | 9 |
| 9 | 0x3b744c | 0x3b74c3 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | spSlerp | RtSlerp * |
| parameter | mpResultMat | RwMatrix * |
| parameter | nDelta | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000712, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x10000b0c, 8) |
| global_write | addr: (unique, 0x10000884, 8) |
| global_write | addr: (unique, 0x10000894, 8) |
| global_write | addr: (unique, 0x10000b1c, 8) |
| global_write | addr: (unique, 0x100008cc, 8) |
| global_write | addr: (unique, 0x100008dc, 8) |
| global_write | addr: (unique, 0x10000b2c, 8) |
| global_write | addr: (unique, 0x10000914, 8) |
| global_write | addr: (unique, 0x10000924, 8) |
| global_write | addr: (unique, 0x10000b3c, 8) |
| global_write | addr: (unique, 0x1000095c, 8) |
| global_write | addr: (unique, 0x1000096c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtSlerpGetMatrix["RtSlerpGetMatrix"]
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtSlerpGetMatrix -->|"call"| RwV3dNormalize_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtSlerpGetMatrix -->|"call"| RwV3dNormalize_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtSlerpGetMatrix -->|"call"| RwV3dNormalize_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RtSlerpGetMatrix -->|"call"| RwMatrixRotate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b73cc` | No | Yes | RwV3dNormalize |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b73d8` | No | Yes | RwV3dNormalize |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b73e4` | No | Yes | RwV3dNormalize |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x3b749c` | No | Yes | RwMatrixRotate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac00` | — | — | INDIRECTION | No | Yes |
| `0x897ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RtSlerpGetMatrix | — | WRITE | Yes | Yes |
