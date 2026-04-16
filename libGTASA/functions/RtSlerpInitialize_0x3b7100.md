# Function: `RtSlerpInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b7100` |
| **Signature** | `RtSlerp * RtSlerpInitialize(RtSlerp * spSlerp, RwMatrix * mpMat1, RwMatrix * mpMat2)` |
| **Return Type** | `RtSlerp *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x3b7100` .. `0x3b71fb` |

## Function Metadata

**Comment:**

rtslerp.cpp:193
DWARF DIE: 19f833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b7100
 * Signature: RtSlerp * RtSlerpInitialize(RtSlerp * spSlerp, RwMatrix * mpMat1, RwMatrix * mpMat2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: RwMatrixQueryRotate @ 0x32dfe0 | (global)
 * TYPE: RtSlerp * | RtSlerp
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 */

/* rtslerp.cpp:193
   DWARF DIE: 19f833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtSlerp * RtSlerpInitialize(RtSlerp *spSlerp,RwMatrix *mpMat1,RwMatrix *mpMat2)

{
  uint uVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwMatrix *pRVar4;
  RwMatrix local_70;
  RwV3d RStack_30;
  
                    /* Unresolved local var: RwMatrix mScratch@[???]
                       Unresolved local var: RwV3d vCentre@[???] */
  local_70.at.z = 1.0;
  local_70.up.x = 0.0;
  local_70.up.y = 1.0;
  local_70.right.x = 1.0;
  local_70.right.y = 0.0;
  local_70.right.z = 0.0;
  local_70.flags = 0xffffffff;
  local_70.at.x = 0.0;
  local_70.at.y = 0.0;
  local_70.up.z = 0.0;
  local_70.pos.y = 0.0;
  local_70.pos.z = 0.0;
  local_70.pos.x = 0.0;
  uVar1 = spSlerp->matRefMask;
  if ((uVar1 & 1) == 0) {
    pRVar4 = spSlerp->startMat;
    RVar2 = (mpMat1->pos).x;
    RVar3 = (mpMat1->pos).y;
    *(undefined8 *)&(pRVar4->pos).z = *(undefined8 *)&(mpMat1->pos).z;
    (pRVar4->pos).x = RVar2;
    (pRVar4->pos).y = RVar3;
    RVar2 = (mpMat1->at).x;
    RVar3 = (mpMat1->at).y;
    *(undefined8 *)&(pRVar4->at).z = *(undefined8 *)&(mpMat1->at).z;
    (pRVar4->at).x = RVar2;
    (pRVar4->at).y = RVar3;
    RVar2 = (mpMat1->up).x;
    RVar3 = (mpMat1->up).y;
    *(undefined8 *)&(pRVar4->up).z = *(undefined8 *)&(mpMat1->up).z;
    (pRVar4->up).x = RVar2;
    (pRVar4->up).y = RVar3;
    RVar2 = (mpMat1->right).x;
    RVar3 = (mpMat1->right).y;
    *(undefined8 *)&(pRVar4->right).z = *(undefined8 *)&(mpMat1->right).z;
    (pRVar4->right).x = RVar2;
    (pRVar4->right).y = RVar3;
    uVar1 = spSlerp->matRefMask;
  }
  else {
    spSlerp->startMat = mpMat1;
  }
  if ((uVar1 >> 1 & 1) == 0) {
    pRVar4 = spSlerp->endMat;
    RVar2 = (mpMat2->pos).x;
    RVar3 = (mpMat2->pos).y;
    *(undefined8 *)&(pRVar4->pos).z = *(undefined8 *)&(mpMat2->pos).z;
    (pRVar4->pos).x = RVar2;
    (pRVar4->pos).y = RVar3;
    RVar2 = (mpMat2->at).x;
    RVar3 = (mpMat2->at).y;
    *(undefined8 *)&(pRVar4->at).z = *(undefined8 *)&(mpMat2->at).z;
    (pRVar4->at).x = RVar2;
    (pRVar4->at).y = RVar3;
    RVar2 = (mpMat2->up).x;
    RVar3 = (mpMat2->up).y;
    *(undefined8 *)&(pRVar4->up).z = *(undefined8 *)&(mpMat2->up).z;
    (pRVar4->up).x = RVar2;
    (pRVar4->up).y = RVar3;
    RVar2 = (mpMat2->right).x;
    RVar3 = (mpMat2->right).y;
    *(undefined8 *)&(pRVar4->right).z = *(undefined8 *)&(mpMat2->right).z;
    (pRVar4->right).x = RVar2;
    (pRVar4->right).y = RVar3;
  }
  else {
    spSlerp->endMat = mpMat2;
  }
  RwMatrixInvert(&local_70,spSlerp->startMat);
  RwMatrixTransform(&local_70,spSlerp->endMat,rwCOMBINEPOSTCONCAT);
  RwMatrixQueryRotate(&local_70,&spSlerp->axis,&spSlerp->angle,&RStack_30);
  spSlerp->useLerp = (uint)(spSlerp->angle < 2.0);
  return spSlerp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b7100` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b7100` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b7100` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b7114` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x3b7118` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3b7118` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x3b711c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 7 | `0x3b711c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x3b711c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3b7128` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3b7128` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x3b712c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 12 | `0x3b712c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3b712c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b7130` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3b7134` | **PIECE** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4)` | Concatenate two values into a larger one |
| 16 | `0x3b7134` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3b7134` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3b7138` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3b713c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 20 | `0x3b713c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b7140` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3b7140` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3b7140` | **CBRANCH** | `` | `(ram, 0x3b7178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3b7144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3b7144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b7148` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 27 | `0x3b7148` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b7148` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b7148` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b7148` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b7148` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b7148` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b7148` | **LOAD** | `(unique, 0x10000351, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 34 | `0x3b7148` | **LOAD** | `(unique, 0x10000355, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 35 | `0x3b7148` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 36 | `0x3b714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (register, 0x5008, 8)` | Store value to memory address |
| 37 | `0x3b714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000351, 4)` | Store value to memory address |
| 38 | `0x3b714c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b714c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b714c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b714c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b714c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b714c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000355, 4)` | Store value to memory address |
| 45 | `0x3b714c` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 46 | `0x3b7150` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 47 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b7150` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b7150` | **LOAD** | `(unique, 0x10000399, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 54 | `0x3b7150` | **LOAD** | `(unique, 0x1000039d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 55 | `0x3b7150` | **CAST** | `(unique, 0x10000581, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 56 | `0x3b7154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000589, 8), (register, 0x5008, 8)` | Store value to memory address |
| 57 | `0x3b7154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000399, 4)` | Store value to memory address |
| 58 | `0x3b7154` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b7154` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b7154` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b7154` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b7154` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b7154` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b7154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x1000039d, 4)` | Store value to memory address |
| 65 | `0x3b7154` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 66 | `0x3b7158` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 67 | `0x3b7158` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b7158` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b7158` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b7158` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b7158` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b7158` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b7158` | **LOAD** | `(unique, 0x100003e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 74 | `0x3b7158` | **LOAD** | `(unique, 0x100003e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 75 | `0x3b7158` | **CAST** | `(unique, 0x10000591, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 76 | `0x3b715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000599, 8), (register, 0x5008, 8)` | Store value to memory address |
| 77 | `0x3b715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (unique, 0x100003e1, 4)` | Store value to memory address |
| 78 | `0x3b715c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b715c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b715c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b715c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b715c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b715c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x100003e5, 4)` | Store value to memory address |
| 85 | `0x3b715c` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 86 | `0x3b7160` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 87 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b7160` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3b7160` | **LOAD** | `(unique, 0x10000429, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 94 | `0x3b7160` | **LOAD** | `(unique, 0x1000042d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 95 | `0x3b7160` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 96 | `0x3b7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 97 | `0x3b7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x10000429, 4)` | Store value to memory address |
| 98 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b7164` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x1000042d, 4)` | Store value to memory address |
| 105 | `0x3b7164` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 106 | `0x3b7168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 107 | `0x3b7168` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b7170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 109 | `0x3b7170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b7174` | **BRANCH** | `` | `(ram, 0x3b71a4, 1)` | Unconditional jump to target address |
| 111 | `0x3b7178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 112 | `0x3b7178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b717c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x3b717c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x3b717c` | **INT_EQUAL** | `(unique, 0x100000b0, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3b717c` | **CBRANCH** | `` | `(ram, 0x3b7170, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3b717c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3b7180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3b7180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b7184` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 121 | `0x3b7184` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b7184` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b7184` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b7184` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b7184` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b7184` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b7184` | **LOAD** | `(unique, 0x10000471, 4)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 128 | `0x3b7184` | **LOAD** | `(unique, 0x10000475, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 129 | `0x3b7184` | **CAST** | `(unique, 0x100005b1, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 130 | `0x3b7188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 131 | `0x3b7188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (unique, 0x10000471, 4)` | Store value to memory address |
| 132 | `0x3b7188` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3b7188` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3b7188` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3b7188` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b7188` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b7188` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b7188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x10000475, 4)` | Store value to memory address |
| 139 | `0x3b7188` | **CAST** | `(unique, 0x100005b9, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 140 | `0x3b718c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8)` | Load value from memory address |
| 141 | `0x3b718c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b718c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b718c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b718c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b718c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b718c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b718c` | **LOAD** | `(unique, 0x100004b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 148 | `0x3b718c` | **LOAD** | `(unique, 0x100004bd, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 149 | `0x3b718c` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 150 | `0x3b7190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 151 | `0x3b7190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004b9, 4)` | Store value to memory address |
| 152 | `0x3b7190` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b7190` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3b7190` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3b7190` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3b7190` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b7190` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3b7190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x100004bd, 4)` | Store value to memory address |
| 159 | `0x3b7190` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 160 | `0x3b7194` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 161 | `0x3b7194` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3b7194` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3b7194` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b7194` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3b7194` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b7194` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b7194` | **LOAD** | `(unique, 0x10000501, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8)` | Load value from memory address |
| 168 | `0x3b7194` | **LOAD** | `(unique, 0x10000505, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8)` | Load value from memory address |
| 169 | `0x3b7194` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 170 | `0x3b7198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 171 | `0x3b7198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4)` | Store value to memory address |
| 172 | `0x3b7198` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b7198` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b7198` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b7198` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b7198` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b7198` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b7198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000505, 4)` | Store value to memory address |
| 179 | `0x3b7198` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 180 | `0x3b719c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 181 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b719c` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b719c` | **LOAD** | `(unique, 0x10000549, 4)` | `(const, 0x1b1, 4), (unique, 0x10000531, 8)` | Load value from memory address |
| 188 | `0x3b719c` | **LOAD** | `(unique, 0x1000054d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 189 | `0x3b719c` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 190 | `0x3b71a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 191 | `0x3b71a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x10000549, 4)` | Store value to memory address |
| 192 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b71a0` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3b71a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x1000054d, 4)` | Store value to memory address |
| 199 | `0x3b71a0` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 200 | `0x3b71a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x3b71a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3b71ac` | **CALL** | `` | `(ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 203 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3b71ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3b71b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x3b71b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3b71bc` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 216 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3b71bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3b71c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3b71c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3b71cc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b71d0` | **CALL** | `` | `(ram, 0x32dfe0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 230 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3b71d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3b71d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x3b71d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b71dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 243 | `0x3b71e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 244 | `0x3b71e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 245 | `0x3b71e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x3b71e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3b71f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| spSlerp | (register, 0x4000, 8) | ? | — | 137 | 507 | 370 |
| mpMat1 | (register, 0x4008, 8) | ? | — | 198 | 568 | 370 |
| mpMat2 | (register, 0x4010, 8) | ? | — | 95 | 612 | 517 |
| RVar2 | (unique, 0x10000351, 4) | ? | — | 235 | 537 | 302 |
| RVar2 | (unique, 0x10000399, 4) | ? | — | 238 | 548 | 310 |
| RVar2 | (unique, 0x100003e1, 4) | ? | — | 241 | 559 | 318 |
| RVar2 | (unique, 0x10000429, 4) | ? | — | 244 | 570 | 326 |
| RVar2 | (unique, 0x10000471, 4) | ? | — | 247 | 581 | 334 |
| RVar2 | (unique, 0x100004b9, 4) | ? | — | 250 | 592 | 342 |
| RVar2 | (unique, 0x10000501, 4) | ? | — | 253 | 603 | 350 |
| RVar2 | (unique, 0x10000549, 4) | ? | — | 256 | 614 | 358 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 199 | 443 | 244 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 443 | 390 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 87 | 443 | 356 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 61 | 574 | 513 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 172 | 618 | 446 |
| RVar3 | (unique, 0x10000355, 4) | ? | — | 538 | 543 | 5 |
| RVar3 | (unique, 0x1000039d, 4) | ? | — | 549 | 554 | 5 |
| RVar3 | (unique, 0x100003e5, 4) | ? | — | 560 | 565 | 5 |
| RVar3 | (unique, 0x1000042d, 4) | ? | — | 571 | 576 | 5 |
| RVar3 | (unique, 0x10000475, 4) | ? | — | 582 | 587 | 5 |
| RVar3 | (unique, 0x100004bd, 4) | ? | — | 593 | 598 | 5 |
| RVar3 | (unique, 0x10000505, 4) | ? | — | 604 | 609 | 5 |
| RVar3 | (unique, 0x1000054d, 4) | ? | — | 615 | 620 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 396 | 524 | 128 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 396 | 397 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 397 | 398 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 398 | 398 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| spSlerp | RtSlerp * | 1 |
| mpMat1 | RwMatrix * | 1 |
| mpMat2 | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| spSlerp | RtSlerp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x3b717c | INT_RIGHT@0x3b717c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 111

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b7100 | — |
| block_1 | BlockNode | B1 | 0x3b7178 | — |
| block_2 | BlockNode | B2 | 0x3b7144 | — |
| block_3 | BlockNode | B3 | 0x3b717c | — |
| block_4 | BlockNode | B4 | 0x3b7180 | — |
| block_5 | BlockNode | B5 | 0x3b7170 | — |
| block_6 | BlockNode | B6 | 0x3b71a4 | — |
| stmt_0 | StmtNode | assignment | 0x3b7100 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b7100 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7100 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b7114 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b7118 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b7118 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b711c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x3b711c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b711c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b7128 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b7128 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b712c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b712c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b712c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b7130 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b7134 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x3b7134 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b7134 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b7138 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3b713c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b713c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b7140 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b7140 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3b7140 | 23 |
| expr_47 | ExprNode | None (ram, 0x3b7178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3b7144 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b7144 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b7148 | 26 |
| expr_53 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000571, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b7148 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b7148 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b7148 | 29 |
| expr_59 | ExprNode | (unique, 0x10000331, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b7148 | 30 |
| expr_61 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b7148 | 31 |
| expr_63 | ExprNode | (unique, 0x10000341, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b7148 | 32 |
| expr_65 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3b7148 | 33 |
| expr_67 | ExprNode | (unique, 0x10000351, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3b7148 | 34 |
| expr_69 | ExprNode | (unique, 0x10000355, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b7148 | 35 |
| expr_71 | ExprNode | (unique, 0x10000571, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b714c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000579, 8), (register, 0x5008, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3b714c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000351, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b714c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b714c | 39 |
| expr_79 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b714c | 40 |
| expr_81 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b714c | 41 |
| expr_83 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b714c | 42 |
| expr_85 | ExprNode | (unique, 0x10000369, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b714c | 43 |
| expr_87 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b714c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000355, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b714c | 45 |
| expr_91 | ExprNode | (unique, 0x10000579, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3b7150 | 46 |
| expr_93 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000581, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b7150 | 47 |
| expr_95 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b7150 | 48 |
| expr_97 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b7150 | 49 |
| expr_99 | ExprNode | (unique, 0x10000379, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b7150 | 50 |
| expr_101 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b7150 | 51 |
| expr_103 | ExprNode | (unique, 0x10000389, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b7150 | 52 |
| expr_105 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3b7150 | 53 |
| expr_107 | ExprNode | (unique, 0x10000399, 4) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b7150 | 54 |
| expr_109 | ExprNode | (unique, 0x1000039d, 4) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b7150 | 55 |
| expr_111 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000023, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3b7154 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000589, 8), (register, 0x5008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3b7154 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000399, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b7154 | 58 |
| expr_117 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b7154 | 59 |
| expr_119 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b7154 | 60 |
| expr_121 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b7154 | 61 |
| expr_123 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b7154 | 62 |
| expr_125 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b7154 | 63 |
| expr_127 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3b7154 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x1000039d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b7154 | 65 |
| expr_131 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000063, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b7158 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000591, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b7158 | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b7158 | 68 |
| expr_137 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b7158 | 69 |
| expr_139 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b7158 | 70 |
| expr_141 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b7158 | 71 |
| expr_143 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b7158 | 72 |
| expr_145 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b7158 | 73 |
| expr_147 | ExprNode | (unique, 0x100003e1, 4) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3b7158 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e5, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b7158 | 75 |
| expr_151 | ExprNode | (unique, 0x10000591, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3b715c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000599, 8), (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3b715c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (unique, 0x100003e1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b715c | 78 |
| expr_157 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b715c | 79 |
| expr_159 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b715c | 80 |
| expr_161 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b715c | 81 |
| expr_163 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b715c | 82 |
| expr_165 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b715c | 83 |
| expr_167 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3b715c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x100003e5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b715c | 85 |
| expr_171 | ExprNode | (unique, 0x10000599, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3b7160 | 86 |
| expr_173 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005a1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b7160 | 87 |
| expr_175 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b7160 | 88 |
| expr_177 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b7160 | 89 |
| expr_179 | ExprNode | (unique, 0x10000409, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b7160 | 90 |
| expr_181 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b7160 | 91 |
| expr_183 | ExprNode | (unique, 0x10000419, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b7160 | 92 |
| expr_185 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3b7160 | 93 |
| expr_187 | ExprNode | (unique, 0x10000429, 4) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3b7160 | 94 |
| expr_189 | ExprNode | (unique, 0x1000042d, 4) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b7160 | 95 |
| expr_191 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000033, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3b7164 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5008, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3b7164 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x10000429, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b7164 | 98 |
| expr_197 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b7164 | 99 |
| expr_199 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b7164 | 100 |
| expr_201 | ExprNode | (unique, 0x10000431, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b7164 | 101 |
| expr_203 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b7164 | 102 |
| expr_205 | ExprNode | (unique, 0x10000441, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b7164 | 103 |
| expr_207 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000441, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3b7164 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x1000042d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b7164 | 105 |
| expr_211 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000073, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3b7168 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b7168 | 107 |
| expr_215 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3b7170 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b7170 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x3b7174 | 110 |
| expr_221 | ExprNode | None (ram, 0x3b71a4, 1) | — | — |
| stmt_222 | StmtNode | store | 0x3b7178 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b7178 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b717c | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b717c | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b717c | 115 |
| expr_231 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3b717c | 116 |
| expr_233 | ExprNode | None (ram, 0x3b7170, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b717c | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3b7180 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b7180 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3b7184 | 120 |
| expr_241 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005b1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b7184 | 121 |
| expr_243 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b7184 | 122 |
| expr_245 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b7184 | 123 |
| expr_247 | ExprNode | (unique, 0x10000451, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b7184 | 124 |
| expr_249 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b7184 | 125 |
| expr_251 | ExprNode | (unique, 0x10000461, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b7184 | 126 |
| expr_253 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3b7184 | 127 |
| expr_255 | ExprNode | (unique, 0x10000471, 4) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3b7184 | 128 |
| expr_257 | ExprNode | (unique, 0x10000475, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b7184 | 129 |
| expr_259 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3b7188 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b9, 8), (register, 0x5008, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3b7188 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000481, 8), (unique, 0x10000471, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b7188 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b7188 | 133 |
| expr_267 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b7188 | 134 |
| expr_269 | ExprNode | (unique, 0x10000479, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b7188 | 135 |
| expr_271 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b7188 | 136 |
| expr_273 | ExprNode | (unique, 0x10000489, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b7188 | 137 |
| expr_275 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3b7188 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x10000475, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b7188 | 139 |
| expr_279 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3b718c | 140 |
| expr_281 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005c1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b718c | 141 |
| expr_283 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b718c | 142 |
| expr_285 | ExprNode | (unique, 0x10000043, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b718c | 143 |
| expr_287 | ExprNode | (unique, 0x10000499, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b718c | 144 |
| expr_289 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b718c | 145 |
| expr_291 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b718c | 146 |
| expr_293 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004a9, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3b718c | 147 |
| expr_295 | ExprNode | (unique, 0x100004b9, 4) (const, 0x1b1, 4), (unique, 0x100004a1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3b718c | 148 |
| expr_297 | ExprNode | (unique, 0x100004bd, 4) (const, 0x1b1, 4), (unique, 0x100004b1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b718c | 149 |
| expr_299 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000043, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3b7190 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c9, 8), (register, 0x5008, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3b7190 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004b9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b7190 | 152 |
| expr_305 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b7190 | 153 |
| expr_307 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b7190 | 154 |
| expr_309 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b7190 | 155 |
| expr_311 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100004c1, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b7190 | 156 |
| expr_313 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b7190 | 157 |
| expr_315 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004d1, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3b7190 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x100004bd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b7190 | 159 |
| expr_319 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000083, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3b7194 | 160 |
| expr_321 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b7194 | 161 |
| expr_323 | ExprNode | (unique, 0x10000221, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b7194 | 162 |
| expr_325 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b7194 | 163 |
| expr_327 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b7194 | 164 |
| expr_329 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b7194 | 165 |
| expr_331 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b7194 | 166 |
| expr_333 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004f1, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3b7194 | 167 |
| expr_335 | ExprNode | (unique, 0x10000501, 4) (const, 0x1b1, 4), (unique, 0x100004e9, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3b7194 | 168 |
| expr_337 | ExprNode | (unique, 0x10000505, 4) (const, 0x1b1, 4), (unique, 0x100004f9, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b7194 | 169 |
| expr_339 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3b7198 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8) | — | — |
| stmt_342 | StmtNode | store | 0x3b7198 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b7198 | 172 |
| expr_345 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b7198 | 173 |
| expr_347 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b7198 | 174 |
| expr_349 | ExprNode | (unique, 0x10000509, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b7198 | 175 |
| expr_351 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b7198 | 176 |
| expr_353 | ExprNode | (unique, 0x10000519, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b7198 | 177 |
| expr_355 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000519, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3b7198 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000505, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b7198 | 179 |
| expr_359 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3b719c | 180 |
| expr_361 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b719c | 181 |
| expr_363 | ExprNode | (unique, 0x10000251, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b719c | 182 |
| expr_365 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000251, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b719c | 183 |
| expr_367 | ExprNode | (unique, 0x10000529, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b719c | 184 |
| expr_369 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000529, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b719c | 185 |
| expr_371 | ExprNode | (unique, 0x10000539, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b719c | 186 |
| expr_373 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000539, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3b719c | 187 |
| expr_375 | ExprNode | (unique, 0x10000549, 4) (const, 0x1b1, 4), (unique, 0x10000531, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3b719c | 188 |
| expr_377 | ExprNode | (unique, 0x1000054d, 4) (const, 0x1b1, 4), (unique, 0x10000541, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b719c | 189 |
| expr_379 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000053, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3b71a0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8) | — | — |
| stmt_382 | StmtNode | store | 0x3b71a0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x10000549, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b71a0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000269, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b71a0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b71a0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000551, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b71a0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b71a0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000561, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b71a0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000561, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3b71a0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x1000054d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b71a0 | 199 |
| expr_399 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000093, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3b71a4 | 200 |
| expr_401 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b71a4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x3b71ac | 202 |
| expr_405 | ExprNode | None (ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b71ac | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b71ac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x65, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b71ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x65, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b71ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x65, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b71ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x65, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b71ac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b71ac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x65, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b71ac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b71ac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b71ac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x65, 4) | — | — |
| stmt_426 | StmtNode | load | 0x3b71b0 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b71b0 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | call | 0x3b71bc | 215 |
| expr_431 | ExprNode | None (ram, 0x325550, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x3b71bc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b71bc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b71bc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b71bc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b71bc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x6b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b71bc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b71bc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b71bc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b71bc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b71bc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x6b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b71c0 | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b71c4 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b71cc | 228 |
| expr_457 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_458 | StmtNode | call | 0x3b71d0 | 229 |
| expr_459 | ExprNode | None (ram, 0x32dfe0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_460 | StmtNode | assignment | 0x3b71d0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b71d0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b71d0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3b71d0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b71d0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b71d0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3b71d0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b71d0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3b71d0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3b71d0 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x7d, 4) | — | — |
| stmt_480 | StmtNode | load | 0x3b71d4 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3b71d4 | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3b71dc | 242 |
| expr_485 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3b71e0 | 243 |
| expr_487 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_488 | StmtNode | store | 0x3b71e8 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x3b71e8 | 245 |
| expr_491 | ExprNode | (register, 0x4040, 4) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b7100 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3b7100 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3b7100 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3b7114 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x3b7118 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3b7118 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x3b711c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 7 | 0x3b711c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x3b711c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3b7128 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3b7128 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x3b712c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 12 | 0x3b712c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3b712c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3b7130 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3b7134 | (stack, 0xffffffffffffffc4, 8) = piece((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 16 | 0x3b7134 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3b7134 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x3b7138 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3b713c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 20 | 0x3b713c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3b7140 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3b7140 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3b7140 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b7178, 1) |  | (ram, 0x3b7178, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3b7144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3b7144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3b7148 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 27 | 0x3b7148 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 28 | 0x3b7148 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3b7148 | (unique, 0x10000331, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 30 | 0x3b7148 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b7148 | (unique, 0x10000341, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 32 | 0x3b7148 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3b7148 | (unique, 0x10000351, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000351, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 34 | 0x3b7148 | (unique, 0x10000355, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000355, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 35 | 0x3b7148 | (unique, 0x10000571, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000571, 8) | (unique, 0x1000001b, 8) | inferred |
| 36 | 0x3b714c | *((unique, 0x10000579, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (register, 0x5008, 8) | exact |
| 37 | 0x3b714c | *((unique, 0x10000361, 8)) = (unique, 0x10000351, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000351, 4) | exact |
| 38 | 0x3b714c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x3b714c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3b714c | (unique, 0x10000359, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x3b714c | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b714c | (unique, 0x10000369, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x3b714c | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3b714c | *((unique, 0x10000371, 8)) = (unique, 0x10000355, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000355, 4) | exact |
| 45 | 0x3b714c | (unique, 0x10000579, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x10000579, 8) | (unique, 0x1000005b, 8) | inferred |
| 46 | 0x3b7150 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 47 | 0x3b7150 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 48 | 0x3b7150 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3b7150 | (unique, 0x10000379, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000379, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 50 | 0x3b7150 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3b7150 | (unique, 0x10000389, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000389, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x3b7150 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x4, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3b7150 | (unique, 0x10000399, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000399, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 54 | 0x3b7150 | (unique, 0x1000039d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000039d, 4) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 55 | 0x3b7150 | (unique, 0x10000581, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000023, 8) | inferred |
| 56 | 0x3b7154 | *((unique, 0x10000589, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000589, 8), (register, 0x5008, 8) | exact |
| 57 | 0x3b7154 | *((unique, 0x100003a9, 8)) = (unique, 0x10000399, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10000399, 4) | exact |
| 58 | 0x3b7154 | (unique, 0x10000129, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 59 | 0x3b7154 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3b7154 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003a1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 61 | 0x3b7154 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3b7154 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 63 | 0x3b7154 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3b7154 | *((unique, 0x100003b9, 8)) = (unique, 0x1000039d, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x1000039d, 4) | exact |
| 65 | 0x3b7154 | (unique, 0x10000589, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000063, 8) | inferred |
| 66 | 0x3b7158 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 67 | 0x3b7158 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 68 | 0x3b7158 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3b7158 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3b7158 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b7158 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 72 | 0x3b7158 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x4, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3b7158 | (unique, 0x100003e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e1, 4) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 74 | 0x3b7158 | (unique, 0x100003e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e5, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 75 | 0x3b7158 | (unique, 0x10000591, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000591, 8) | (unique, 0x1000002b, 8) | inferred |
| 76 | 0x3b715c | *((unique, 0x10000599, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000599, 8), (register, 0x5008, 8) | exact |
| 77 | 0x3b715c | *((unique, 0x100003f1, 8)) = (unique, 0x100003e1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (unique, 0x100003e1, 4) | exact |
| 78 | 0x3b715c | (unique, 0x10000159, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 79 | 0x3b715c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3b715c | (unique, 0x100003e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 81 | 0x3b715c | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3b715c | (unique, 0x100003f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 83 | 0x3b715c | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 84 | 0x3b715c | *((unique, 0x10000401, 8)) = (unique, 0x100003e5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x100003e5, 4) | exact |
| 85 | 0x3b715c | (unique, 0x10000599, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x10000599, 8) | (unique, 0x1000006b, 8) | inferred |
| 86 | 0x3b7160 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 87 | 0x3b7160 | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3b7160 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3b7160 | (unique, 0x10000409, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3b7160 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3b7160 | (unique, 0x10000419, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b7160 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3b7160 | (unique, 0x10000429, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000429, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 94 | 0x3b7160 | (unique, 0x1000042d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000042d, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 95 | 0x3b7160 | (unique, 0x100005a1, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000033, 8) | inferred |
| 96 | 0x3b7164 | *((unique, 0x100005a9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5008, 8) | exact |
| 97 | 0x3b7164 | *((unique, 0x10000439, 8)) = (unique, 0x10000429, 4) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x10000429, 4) | exact |
| 98 | 0x3b7164 | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3b7164 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3b7164 | (unique, 0x10000431, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3b7164 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3b7164 | (unique, 0x10000441, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3b7164 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x4, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x4, 8) | inferred |
| 104 | 0x3b7164 | *((unique, 0x10000449, 8)) = (unique, 0x1000042d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x1000042d, 4) | exact |
| 105 | 0x3b7164 | (unique, 0x100005a9, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000073, 8) | inferred |
| 106 | 0x3b7168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 107 | 0x3b7168 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3b7170 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 109 | 0x3b7170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x3b7174 | branch((ram, 0x3b71a4, 1)) |  | (ram, 0x3b71a4, 1) | inferred |
| 111 | 0x3b7178 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 112 | 0x3b7178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3b717c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 114 | 0x3b717c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3b717c | (unique, 0x100000b0, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000b0, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3b717c | if ((unique, 0x100000b0, 1)) goto (ram, 0x3b7170, 1) |  | (ram, 0x3b7170, 1), (unique, 0x100000b0, 1) | inferred |
| 117 | 0x3b717c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 118 | 0x3b7180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3b7180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 120 | 0x3b7184 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 121 | 0x3b7184 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100001c1, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 122 | 0x3b7184 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3b7184 | (unique, 0x10000451, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000451, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 124 | 0x3b7184 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3b7184 | (unique, 0x10000461, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000461, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 126 | 0x3b7184 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 127 | 0x3b7184 | (unique, 0x10000471, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000471, 4) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 128 | 0x3b7184 | (unique, 0x10000475, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000475, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 129 | 0x3b7184 | (unique, 0x100005b1, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100005b1, 8) | (unique, 0x1000003b, 8) | inferred |
| 130 | 0x3b7188 | *((unique, 0x100005b9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b9, 8), (register, 0x5008, 8) | exact |
| 131 | 0x3b7188 | *((unique, 0x10000481, 8)) = (unique, 0x10000471, 4) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (unique, 0x10000471, 4) | exact |
| 132 | 0x3b7188 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x3b7188 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3b7188 | (unique, 0x10000479, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 135 | 0x3b7188 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3b7188 | (unique, 0x10000489, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000489, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x3b7188 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x4, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x4, 8) | inferred |
| 138 | 0x3b7188 | *((unique, 0x10000491, 8)) = (unique, 0x10000475, 4) |  | (const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x10000475, 4) | exact |
| 139 | 0x3b7188 | (unique, 0x100005b9, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100005b9, 8) | (unique, 0x1000007b, 8) | inferred |
| 140 | 0x3b718c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005c1, 8) | exact |
| 141 | 0x3b718c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100001f1, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 142 | 0x3b718c | (unique, 0x10000043, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x10000043, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3b718c | (unique, 0x10000499, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000499, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 144 | 0x3b718c | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3b718c | (unique, 0x100004a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100004a9, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 146 | 0x3b718c | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3b718c | (unique, 0x100004b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b9, 4) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 148 | 0x3b718c | (unique, 0x100004bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bd, 4) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 149 | 0x3b718c | (unique, 0x100005c1, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000043, 8) | inferred |
| 150 | 0x3b7190 | *((unique, 0x100005c9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (register, 0x5008, 8) | exact |
| 151 | 0x3b7190 | *((unique, 0x100004c9, 8)) = (unique, 0x100004b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004b9, 4) | exact |
| 152 | 0x3b7190 | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 153 | 0x3b7190 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3b7190 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100004c1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 155 | 0x3b7190 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3b7190 | (unique, 0x100004d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100004d1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 157 | 0x3b7190 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x4, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x4, 8) | inferred |
| 158 | 0x3b7190 | *((unique, 0x100004d9, 8)) = (unique, 0x100004bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x100004bd, 4) | exact |
| 159 | 0x3b7190 | (unique, 0x100005c9, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000083, 8) | inferred |
| 160 | 0x3b7194 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 161 | 0x3b7194 | (unique, 0x10000221, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 162 | 0x3b7194 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3b7194 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004e1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 164 | 0x3b7194 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3b7194 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004f1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 166 | 0x3b7194 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x4, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | inferred |
| 167 | 0x3b7194 | (unique, 0x10000501, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000501, 4) | (const, 0x1b1, 4), (unique, 0x100004e9, 8) | exact |
| 168 | 0x3b7194 | (unique, 0x10000505, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000505, 4) | (const, 0x1b1, 4), (unique, 0x100004f9, 8) | exact |
| 169 | 0x3b7194 | (unique, 0x100005d1, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100005d1, 8) | (unique, 0x1000004b, 8) | inferred |
| 170 | 0x3b7198 | *((unique, 0x100005d9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8) | exact |
| 171 | 0x3b7198 | *((unique, 0x10000511, 8)) = (unique, 0x10000501, 4) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4) | exact |
| 172 | 0x3b7198 | (unique, 0x10000239, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 173 | 0x3b7198 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3b7198 | (unique, 0x10000509, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000509, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 175 | 0x3b7198 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3b7198 | (unique, 0x10000519, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000519, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 177 | 0x3b7198 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x4, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | inferred |
| 178 | 0x3b7198 | *((unique, 0x10000521, 8)) = (unique, 0x10000505, 4) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000505, 4) | exact |
| 179 | 0x3b7198 | (unique, 0x100005d9, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100005d9, 8) | (unique, 0x1000008b, 8) | inferred |
| 180 | 0x3b719c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 181 | 0x3b719c | (unique, 0x10000251, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3b719c | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000251, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3b719c | (unique, 0x10000529, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3b719c | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3b719c | (unique, 0x10000539, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3b719c | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x4, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3b719c | (unique, 0x10000549, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000549, 4) | (const, 0x1b1, 4), (unique, 0x10000531, 8) | exact |
| 188 | 0x3b719c | (unique, 0x1000054d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000054d, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 189 | 0x3b719c | (unique, 0x100005e1, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000053, 8) | inferred |
| 190 | 0x3b71a0 | *((unique, 0x100005e9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8) | exact |
| 191 | 0x3b71a0 | *((unique, 0x10000559, 8)) = (unique, 0x10000549, 4) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x10000549, 4) | exact |
| 192 | 0x3b71a0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3b71a0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 194 | 0x3b71a0 | (unique, 0x10000551, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3b71a0 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b71a0 | (unique, 0x10000561, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3b71a0 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x4, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x4, 8) | inferred |
| 198 | 0x3b71a0 | *((unique, 0x10000569, 8)) = (unique, 0x1000054d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x1000054d, 4) | exact |
| 199 | 0x3b71a0 | (unique, 0x100005e9, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000093, 8) | inferred |
| 200 | 0x3b71a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x3b71a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3b71ac | (ram, 0x325b40, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x325b40, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x3b71ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | inferred |
| 204 | 0x3b71ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x65, 4) | inferred |
| 205 | 0x3b71ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x65, 4) | inferred |
| 206 | 0x3b71ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x65, 4) | inferred |
| 207 | 0x3b71ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x65, 4) | inferred |
| 208 | 0x3b71ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | inferred |
| 209 | 0x3b71ac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x65, 4) | inferred |
| 210 | 0x3b71ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 211 | 0x3b71ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 212 | 0x3b71ac | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x65, 4) | inferred |
| 213 | 0x3b71b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x3b71b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x3b71bc | (ram, 0x325550, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 216 | 0x3b71bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | inferred |
| 217 | 0x3b71bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | inferred |
| 218 | 0x3b71bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4) | inferred |
| 219 | 0x3b71bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4) | inferred |
| 220 | 0x3b71bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6b, 4) | inferred |
| 221 | 0x3b71bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | inferred |
| 222 | 0x3b71bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4) | inferred |
| 223 | 0x3b71bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | inferred |
| 224 | 0x3b71bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | inferred |
| 225 | 0x3b71bc | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x6b, 4) | inferred |
| 226 | 0x3b71c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 227 | 0x3b71c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 228 | 0x3b71cc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 229 | 0x3b71d0 | (ram, 0x32dfe0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x32dfe0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 230 | 0x3b71d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | inferred |
| 231 | 0x3b71d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | inferred |
| 232 | 0x3b71d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | inferred |
| 233 | 0x3b71d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4) | inferred |
| 234 | 0x3b71d0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4) | inferred |
| 235 | 0x3b71d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4) | inferred |
| 236 | 0x3b71d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4) | inferred |
| 237 | 0x3b71d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | inferred |
| 238 | 0x3b71d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | inferred |
| 239 | 0x3b71d0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x7d, 4) | inferred |
| 240 | 0x3b71d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x3b71d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 242 | 0x3b71dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 243 | 0x3b71e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 244 | 0x3b71e8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 245 | 0x3b71e8 | (register, 0x4040, 4) = int_zext((register, 0x100, 1)) | (register, 0x4040, 4) | (register, 0x100, 1) | inferred |
| 246 | 0x3b71e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 247 | 0x3b71f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7100\n0x3b7140"]
    BB1["Block 1\n0x3b7178\n0x3b717c"]
    BB2["Block 2\n0x3b7144\n0x3b716c"]
    BB3["Block 3\n0x3b717c\n0x3b717c"]
    BB4["Block 4\n0x3b7180\n0x3b71a0"]
    BB5["Block 5\n0x3b7170\n0x3b7174"]
    BB6["Block 6\n0x3b71a4\n0x3b71f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b7100 | 0x3b7140 | 0 | 2 |
| 1 | 0x3b7178 | 0x3b717c | 1 | 1 |
| 2 | 0x3b7144 | 0x3b716c | 1 | 1 |
| 3 | 0x3b717c | 0x3b717c | 2 | 2 |
| 4 | 0x3b7180 | 0x3b71a0 | 1 | 1 |
| 5 | 0x3b7170 | 0x3b7174 | 1 | 1 |
| 6 | 0x3b71a4 | 0x3b71f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7100\n0x3b7143"]
    BB1["Block 1\n0x3b7144\n0x3b716f"]
    BB2["Block 2\n0x3b7170\n0x3b7177"]
    BB3["Block 3\n0x3b7178\n0x3b717f"]
    BB4["Block 4\n0x3b7180\n0x3b71a3"]
    BB5["Block 5\n0x3b71a4\n0x3b71fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b7100 | 0x3b7143 | 17 |
| 1 | 0x3b7144 | 0x3b716f | 11 |
| 2 | 0x3b7170 | 0x3b7177 | 2 |
| 3 | 0x3b7178 | 0x3b717f | 2 |
| 4 | 0x3b7180 | 0x3b71a3 | 9 |
| 5 | 0x3b71a4 | 0x3b71fb | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | spSlerp | RtSlerp * |
| parameter | mpMat1 | RwMatrix * |
| parameter | mpMat2 | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000579, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000589, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x10000599, 8) |
| global_write | addr: (unique, 0x100003f1, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0x100005a9, 8) |
| global_write | addr: (unique, 0x10000439, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005b9, 8) |
| global_write | addr: (unique, 0x10000481, 8) |
| global_write | addr: (unique, 0x10000491, 8) |
| global_write | addr: (unique, 0x100005c9, 8) |
| global_write | addr: (unique, 0x100004c9, 8) |
| global_write | addr: (unique, 0x100004d9, 8) |
| global_write | addr: (unique, 0x100005d9, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (unique, 0x100005e9, 8) |
| global_write | addr: (unique, 0x10000559, 8) |
| global_write | addr: (unique, 0x10000569, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x32dfe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RtSlerpInitialize["RtSlerpInitialize"]
    RwMatrixInvert_callee["RwMatrixInvert"]
    RtSlerpInitialize -->|"call"| RwMatrixInvert_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    RtSlerpInitialize -->|"call"| RwMatrixTransform_callee
    RwMatrixQueryRotate_callee["RwMatrixQueryRotate"]
    RtSlerpInitialize -->|"call"| RwMatrixQueryRotate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x3b71ac` | No | Yes | RwMatrixInvert |
| `RwMatrixTransform` | `—` | `0x325550` | `0x3b71bc` | No | Yes | RwMatrixTransform |
| `RwMatrixQueryRotate` | `—` | `0x32dfe0` | `0x3b71d0` | No | Yes | RwMatrixQueryRotate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86abf0` | — | — | INDIRECTION | No | Yes |
| `0x897a78` | — | — | DATA | No | Yes |
