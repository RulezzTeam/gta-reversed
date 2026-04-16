# Function: `RwMatrixInvert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e7c8` |
| **Signature** | `RwMatrix * RwMatrixInvert(RwMatrix * dst, RwMatrix * src)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x37e7c8` .. `0x37e8fb` |

## Function Metadata

**Comment:**

bamatrix.cpp:1419
DWARF DIE: 12f5cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e7c8
 * Signature: RwMatrix * RwMatrixInvert(RwMatrix * dst, RwMatrix * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MatrixInvertGeneric @ 0x37e8fc | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1419
   DWARF DIE: 12f5cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixInvert(RwMatrix *dst,RwMatrix *src)

{
  RwReal RVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((src->flags & *(uint *)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 8)) >> 0x11 & 1)
      == 0) {
    if ((~src->flags & 3) == 0) {
                    /* Begin: inline RwMatrix * MatrixInvertOrthoNormalized(RwMatrix * dst, RwMatrix
                       * src) */
      (dst->right).x = (src->right).x;
      (dst->right).y = (src->up).x;
      (dst->right).z = (src->at).x;
      (dst->up).x = (src->right).y;
      (dst->up).y = (src->up).y;
      (dst->up).z = (src->at).y;
      (dst->at).x = (src->right).z;
      (dst->at).y = (src->up).z;
      (dst->at).z = (src->at).z;
      (dst->pos).x = -((src->pos).z * (src->right).z) -
                     ((src->pos).y * (src->right).y + (src->right).x * (src->pos).x);
      (dst->pos).y = -((src->pos).z * (src->up).z) -
                     ((src->pos).y * (src->up).y + (src->up).x * (src->pos).x);
      fVar3 = (src->pos).x;
      fVar4 = (src->pos).y;
      fVar6 = (src->at).x;
      fVar5 = (src->at).y;
      fVar7 = (src->pos).z;
      fVar8 = (src->at).z;
      dst->flags = 3;
      (dst->pos).z = -(fVar7 * fVar8) - (fVar4 * fVar5 + fVar6 * fVar3);
    }
    else {
      MatrixInvertGeneric(dst,src);
    }
  }
  else {
    RVar1 = (src->pos).x;
    RVar2 = (src->pos).y;
    *(undefined8 *)&(dst->pos).z = *(undefined8 *)&(src->pos).z;
    (dst->pos).x = RVar1;
    (dst->pos).y = RVar2;
    RVar1 = (src->at).x;
    RVar2 = (src->at).y;
    *(undefined8 *)&(dst->at).z = *(undefined8 *)&(src->at).z;
    (dst->at).x = RVar1;
    (dst->at).y = RVar2;
    RVar1 = (src->up).x;
    RVar2 = (src->up).y;
    *(undefined8 *)&(dst->up).z = *(undefined8 *)&(src->up).z;
    (dst->up).x = RVar1;
    (dst->up).y = RVar2;
    RVar1 = (src->right).x;
    RVar2 = (src->right).y;
    *(undefined8 *)&(dst->right).z = *(undefined8 *)&(src->right).z;
    (dst->right).x = RVar1;
    (dst->right).y = RVar2;
  }
  return dst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e7e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37e7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37e7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37e7f4` | **INT_ADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (unique, 0x10000051, 8)` | Integer addition |
| 4 | `0x37e7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x37e7f4` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 6 | `0x37e7f4` | **CAST** | `(unique, 0x100005c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x37e7f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8)` | Type cast without changing bit representation |
| 8 | `0x37e7f8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 9 | `0x37e7fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x37e7fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x37e7fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x37e7fc` | **CBRANCH** | `` | `(ram, 0x37e824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37e800` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 14 | `0x37e800` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37e800` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37e800` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37e800` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37e800` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37e800` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37e800` | **LOAD** | `(unique, 0x100004c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 21 | `0x37e800` | **LOAD** | `(unique, 0x100004c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 22 | `0x37e800` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 23 | `0x37e804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 24 | `0x37e804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8), (unique, 0x100004c1, 4)` | Store value to memory address |
| 25 | `0x37e804` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37e804` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37e804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37e804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37e804` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37e804` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37e804` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37e804` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37e804` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37e804` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37e804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x100004c5, 4)` | Store value to memory address |
| 36 | `0x37e804` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 37 | `0x37e808` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 38 | `0x37e808` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37e808` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37e808` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37e808` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37e808` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37e808` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37e808` | **LOAD** | `(unique, 0x10000509, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 45 | `0x37e808` | **LOAD** | `(unique, 0x1000050d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 46 | `0x37e808` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 47 | `0x37e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 48 | `0x37e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x10000509, 4)` | Store value to memory address |
| 49 | `0x37e80c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37e80c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37e80c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37e80c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37e80c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37e80c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37e80c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37e80c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37e80c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37e80c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x1000050d, 4)` | Store value to memory address |
| 60 | `0x37e80c` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 61 | `0x37e810` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 62 | `0x37e810` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37e810` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37e810` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37e810` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37e810` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37e810` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37e810` | **LOAD** | `(unique, 0x10000551, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 69 | `0x37e810` | **LOAD** | `(unique, 0x10000555, 4)` | `(const, 0x1b1, 4), (unique, 0x10000549, 8)` | Load value from memory address |
| 70 | `0x37e810` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 71 | `0x37e814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 72 | `0x37e814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000561, 8), (unique, 0x10000551, 4)` | Store value to memory address |
| 73 | `0x37e814` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37e814` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37e814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37e814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37e814` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37e814` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x37e814` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37e814` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x37e814` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37e814` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37e814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000571, 8), (unique, 0x10000555, 4)` | Store value to memory address |
| 84 | `0x37e814` | **CAST** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 85 | `0x37e818` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 86 | `0x37e818` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37e818` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x37e818` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37e818` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37e818` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x37e818` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x37e818` | **LOAD** | `(unique, 0x10000599, 4)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 93 | `0x37e818` | **LOAD** | `(unique, 0x1000059d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 94 | `0x37e818` | **CAST** | `(unique, 0x10000601, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 95 | `0x37e81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x37e81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8), (unique, 0x10000599, 4)` | Store value to memory address |
| 97 | `0x37e81c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x37e81c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37e81c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37e81c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37e81c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37e81c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37e81c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37e81c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37e81c` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37e81c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37e81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x1000059d, 4)` | Store value to memory address |
| 108 | `0x37e81c` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 109 | `0x37e820` | **BRANCH** | `` | `(ram, 0x37e8ec, 1)` | Unconditional jump to target address |
| 110 | `0x37e824` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 111 | `0x37e828` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x3, 4)` | Bitwise AND |
| 112 | `0x37e82c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x37e82c` | **CBRANCH** | `` | `(ram, 0x37e8e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x37e830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 115 | `0x37e830` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37e830` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37e834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x37e834` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x37e834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x37e834` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37e834` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37e838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 123 | `0x37e838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37e838` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37e83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x37e83c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x37e83c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37e83c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37e83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37e840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 131 | `0x37e840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x37e840` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37e844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x37e844` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37e844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37e844` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37e844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37e848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x37e848` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37e848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37e84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 142 | `0x37e84c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x37e84c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37e84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37e84c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x37e850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x37e850` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x37e850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x37e854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 150 | `0x37e854` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x37e854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x37e854` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37e854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37e858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x37e858` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37e858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37e85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 158 | `0x37e85c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x37e85c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x37e85c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37e85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37e860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x37e860` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37e860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x37e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 166 | `0x37e864` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37e864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x37e864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37e864` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37e868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x37e868` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37e868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x37e86c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37e86c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x37e86c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x37e86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x37e870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x37e870` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x37e870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x37e874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x37e874` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x37e874` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x37e874` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37e874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37e878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 187 | `0x37e878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 188 | `0x37e878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37e878` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37e878` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x37e878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x37e87c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 193 | `0x37e87c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x37e87c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37e87c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37e87c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x37e87c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x37e880` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x37e880` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x37e880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37e884` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x37e884` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x37e884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x37e88c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 205 | `0x37e890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x37e890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x37e894` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 208 | `0x37e894` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 209 | `0x37e894` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 210 | `0x37e898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (register, 0x5000, 4)` | Store value to memory address |
| 211 | `0x37e898` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x37e898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x37e898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x37e898` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37e89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 216 | `0x37e89c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 217 | `0x37e89c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x37e89c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37e89c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37e89c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x37e8a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 222 | `0x37e8a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 223 | `0x37e8a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x37e8a0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37e8a0` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x37e8a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x37e8a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x37e8a4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x37e8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x37e8a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x37e8a8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x37e8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x37e8ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 234 | `0x37e8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 235 | `0x37e8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x37e8b4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 237 | `0x37e8b4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 238 | `0x37e8b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 239 | `0x37e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 240 | `0x37e8b8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x37e8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x37e8b8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x37e8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37e8bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 245 | `0x37e8bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x37e8bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37e8bc` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x37e8bc` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37e8bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000311, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x37e8c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 251 | `0x37e8c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 252 | `0x37e8c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37e8c0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x37e8c0` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x37e8c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x37e8c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x37e8c4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x37e8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x37e8c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x37e8c8` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x37e8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x37e8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 263 | `0x37e8cc` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x37e8cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37e8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x37e8d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 267 | `0x37e8d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 268 | `0x37e8d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x37e8d8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 270 | `0x37e8d8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 271 | `0x37e8d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x37e8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 273 | `0x37e8dc` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x37e8dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37e8dc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x37e8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x37e8e0` | **BRANCH** | `` | `(ram, 0x37e8ec, 1)` | Unconditional jump to target address |
| 278 | `0x37e8e8` | **CALL** | `` | `(ram, 0x37e8fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 279 | `0x37e8e8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x37e8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x37e8ec` | **MULTIEQUAL** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (ram, 0x99a870, 4), (ram, 0x99a870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x37e8ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x37e8f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 284 | `0x37e8f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 285 | `0x37e8f8` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 286 | `0x37e8f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100004c1, 4) | ? | — | 314 | 701 | 387 |
| RVar1 | (unique, 0x10000509, 4) | ? | — | 317 | 712 | 395 |
| RVar1 | (unique, 0x10000551, 4) | ? | — | 320 | 723 | 403 |
| RVar1 | (unique, 0x10000599, 4) | ? | — | 323 | 734 | 411 |
| RVar2 | (unique, 0x100004c5, 4) | ? | — | 702 | 707 | 5 |
| RVar2 | (unique, 0x1000050d, 4) | ? | — | 713 | 718 | 5 |
| RVar2 | (unique, 0x10000555, 4) | ? | — | 724 | 729 | 5 |
| RVar2 | (unique, 0x1000059d, 4) | ? | — | 735 | 740 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 242 | 284 | 42 |
| fVar4 | (register, 0x5020, 4) | ? | — | 248 | 279 | 31 |
| dst | (register, 0x4000, 8) | ? | — | 77 | 738 | 661 |
| fVar5 | (register, 0x5040, 4) | ? | — | 260 | 279 | 19 |
| fVar6 | (register, 0x5060, 4) | ? | — | 254 | 284 | 30 |
| src | (register, 0x4008, 8) | ? | — | 298 | 732 | 434 |
| fVar7 | (register, 0x5080, 4) | ? | — | 266 | 286 | 20 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 272 | 286 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 16 | Edges: 96

## Decompiler AST

Nodes: 581 | Edges: 580

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e7c8 | — |
| block_1 | BlockNode | B1 | 0x37e824 | — |
| block_2 | BlockNode | B2 | 0x37e8e4 | — |
| block_3 | BlockNode | B3 | 0x37e830 | — |
| block_4 | BlockNode | B4 | 0x37e800 | — |
| block_5 | BlockNode | B5 | 0x37e8ec | — |
| stmt_0 | StmtNode | assignment | 0x37e7e0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | load | 0x37e7ec | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e7ec | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e7f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8), (unique, 0x10000051, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37e7f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e7f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e7f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100005c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e7f4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e7f8 | 8 |
| expr_17 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e7fc | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e7fc | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e7fc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x37e7fc | 12 |
| expr_25 | ExprNode | None (ram, 0x37e824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x37e800 | 13 |
| expr_27 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37e800 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e800 | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e800 | 16 |
| expr_33 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e800 | 17 |
| expr_35 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e800 | 18 |
| expr_37 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e800 | 19 |
| expr_39 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37e800 | 20 |
| expr_41 | ExprNode | (unique, 0x100004c1, 4) (const, 0x1b1, 4), (unique, 0x100004a9, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37e800 | 21 |
| expr_43 | ExprNode | (unique, 0x100004c5, 4) (const, 0x1b1, 4), (unique, 0x100004b9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e800 | 22 |
| expr_45 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_46 | StmtNode | store | 0x37e804 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8) | — | — |
| stmt_48 | StmtNode | store | 0x37e804 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d1, 8), (unique, 0x100004c1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e804 | 25 |
| expr_51 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x139, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e804 | 26 |
| expr_53 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x13a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e804 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x139, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e804 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e804 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e804 | 30 |
| expr_61 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e804 | 31 |
| expr_63 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e804 | 32 |
| expr_65 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e804 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e804 | 34 |
| expr_69 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100004d9, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x37e804 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x100004c5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e804 | 36 |
| expr_73 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000029, 8) | — | — |
| stmt_74 | StmtNode | load | 0x37e808 | 37 |
| expr_75 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37e808 | 38 |
| expr_77 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37e808 | 39 |
| expr_79 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37e808 | 40 |
| expr_81 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e808 | 41 |
| expr_83 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37e808 | 42 |
| expr_85 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37e808 | 43 |
| expr_87 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100004f9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x37e808 | 44 |
| expr_89 | ExprNode | (unique, 0x10000509, 4) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x37e808 | 45 |
| expr_91 | ExprNode | (unique, 0x1000050d, 4) (const, 0x1b1, 4), (unique, 0x10000501, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e808 | 46 |
| expr_93 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000011, 8) | — | — |
| stmt_94 | StmtNode | store | 0x37e80c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x37e80c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x10000509, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e80c | 49 |
| expr_99 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x13c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e80c | 50 |
| expr_101 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x13d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e80c | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e80c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e80c | 53 |
| expr_107 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e80c | 54 |
| expr_109 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37e80c | 55 |
| expr_111 | ExprNode | (unique, 0x10000511, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37e80c | 56 |
| expr_113 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000511, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37e80c | 57 |
| expr_115 | ExprNode | (unique, 0x10000521, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37e80c | 58 |
| expr_117 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37e80c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x1000050d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e80c | 60 |
| expr_121 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000031, 8) | — | — |
| stmt_122 | StmtNode | load | 0x37e810 | 61 |
| expr_123 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005f1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37e810 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37e810 | 63 |
| expr_127 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e810 | 64 |
| expr_129 | ExprNode | (unique, 0x10000531, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37e810 | 65 |
| expr_131 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e810 | 66 |
| expr_133 | ExprNode | (unique, 0x10000541, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e810 | 67 |
| expr_135 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x37e810 | 68 |
| expr_137 | ExprNode | (unique, 0x10000551, 4) (const, 0x1b1, 4), (unique, 0x10000539, 8) | — | — |
| stmt_138 | StmtNode | load | 0x37e810 | 69 |
| expr_139 | ExprNode | (unique, 0x10000555, 4) (const, 0x1b1, 4), (unique, 0x10000549, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37e810 | 70 |
| expr_141 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000019, 8) | — | — |
| stmt_142 | StmtNode | store | 0x37e814 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f9, 8), (register, 0x5008, 8) | — | — |
| stmt_144 | StmtNode | store | 0x37e814 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000561, 8), (unique, 0x10000551, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37e814 | 73 |
| expr_147 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x13f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37e814 | 74 |
| expr_149 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x140, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e814 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37e814 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37e814 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37e814 | 78 |
| expr_157 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e814 | 79 |
| expr_159 | ExprNode | (unique, 0x10000559, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37e814 | 80 |
| expr_161 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37e814 | 81 |
| expr_163 | ExprNode | (unique, 0x10000569, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37e814 | 82 |
| expr_165 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x37e814 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000571, 8), (unique, 0x10000555, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37e814 | 84 |
| expr_169 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x10000039, 8) | — | — |
| stmt_170 | StmtNode | load | 0x37e818 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37e818 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37e818 | 87 |
| expr_175 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37e818 | 88 |
| expr_177 | ExprNode | (unique, 0x10000579, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37e818 | 89 |
| expr_179 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37e818 | 90 |
| expr_181 | ExprNode | (unique, 0x10000589, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37e818 | 91 |
| expr_183 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x37e818 | 92 |
| expr_185 | ExprNode | (unique, 0x10000599, 4) (const, 0x1b1, 4), (unique, 0x10000581, 8) | — | — |
| stmt_186 | StmtNode | load | 0x37e818 | 93 |
| expr_187 | ExprNode | (unique, 0x1000059d, 4) (const, 0x1b1, 4), (unique, 0x10000591, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37e818 | 94 |
| expr_189 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000021, 8) | — | — |
| stmt_190 | StmtNode | store | 0x37e81c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x37e81c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a9, 8), (unique, 0x10000599, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37e81c | 97 |
| expr_195 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x142, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37e81c | 98 |
| expr_197 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x143, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37e81c | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37e81c | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37e81c | 101 |
| expr_203 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37e81c | 102 |
| expr_205 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37e81c | 103 |
| expr_207 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37e81c | 104 |
| expr_209 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100005a1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37e81c | 105 |
| expr_211 | ExprNode | (unique, 0x100005b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37e81c | 106 |
| expr_213 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100005b1, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x37e81c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x1000059d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37e81c | 108 |
| expr_217 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000041, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x37e820 | 109 |
| expr_219 | ExprNode | None (ram, 0x37e8ec, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x37e824 | 110 |
| expr_221 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37e828 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37e82c | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x37e82c | 113 |
| expr_227 | ExprNode | None (ram, 0x37e8e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | load | 0x37e830 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37e830 | 115 |
| expr_231 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37e830 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x37e834 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37e834 | 118 |
| expr_237 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x5d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37e834 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37e834 | 120 |
| expr_241 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37e834 | 121 |
| expr_243 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x37e838 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37e838 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37e838 | 124 |
| expr_249 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x37e83c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37e83c | 126 |
| expr_253 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x62, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37e83c | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37e83c | 128 |
| expr_257 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37e83c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x37e840 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37e840 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37e840 | 132 |
| expr_265 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x37e844 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37e844 | 134 |
| expr_269 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37e844 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37e844 | 136 |
| expr_273 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37e844 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x37e848 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37e848 | 139 |
| expr_279 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37e848 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | store | 0x37e84c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37e84c | 142 |
| expr_285 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x6c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37e84c | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37e84c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37e84c | 145 |
| expr_291 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x37e850 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37e850 | 147 |
| expr_295 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37e850 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x37e854 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37e854 | 150 |
| expr_301 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x71, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37e854 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37e854 | 152 |
| expr_305 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37e854 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x37e858 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37e858 | 155 |
| expr_311 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37e858 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | store | 0x37e85c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x37e85c | 158 |
| expr_317 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x76, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37e85c | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37e85c | 160 |
| expr_321 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37e85c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x37e860 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37e860 | 163 |
| expr_327 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37e860 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x37e864 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37e864 | 166 |
| expr_333 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x7b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37e864 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37e864 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37e864 | 169 |
| expr_339 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x37e868 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37e868 | 171 |
| expr_343 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37e868 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x37e86c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37e86c | 174 |
| expr_349 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x80, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37e86c | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37e86c | 176 |
| expr_353 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37e86c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x37e870 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37e870 | 179 |
| expr_359 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37e870 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | store | 0x37e874 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37e874 | 182 |
| expr_365 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x85, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x37e874 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37e874 | 184 |
| expr_369 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37e874 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x37e878 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_374 | StmtNode | load | 0x37e878 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37e878 | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37e878 | 189 |
| expr_379 | ExprNode | (unique, 0x10000231, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37e878 | 190 |
| expr_381 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37e878 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x37e87c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_386 | StmtNode | load | 0x37e87c | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37e87c | 194 |
| expr_389 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37e87c | 195 |
| expr_391 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37e87c | 196 |
| expr_393 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37e87c | 197 |
| expr_395 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | load | 0x37e880 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37e880 | 199 |
| expr_399 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37e880 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x37e884 | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37e884 | 202 |
| expr_405 | ExprNode | (unique, 0x10000271, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37e884 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37e88c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37e890 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37e890 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37e894 | 207 |
| expr_415 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37e894 | 208 |
| expr_417 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x37e894 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | store | 0x37e898 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37e898 | 211 |
| expr_423 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xbc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37e898 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x37e898 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37e898 | 214 |
| expr_429 | ExprNode | (unique, 0x10000289, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x37e89c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_432 | StmtNode | load | 0x37e89c | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37e89c | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37e89c | 218 |
| expr_437 | ExprNode | (unique, 0x10000299, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37e89c | 219 |
| expr_439 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37e89c | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a1, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x37e8a0 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_444 | StmtNode | load | 0x37e8a0 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x37e8a0 | 223 |
| expr_447 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37e8a0 | 224 |
| expr_449 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37e8a0 | 225 |
| expr_451 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x37e8a0 | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x37e8a4 | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37e8a4 | 228 |
| expr_457 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x37e8a4 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | load | 0x37e8a8 | 230 |
| expr_461 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37e8a8 | 231 |
| expr_463 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37e8a8 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37e8ac | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37e8b0 | 234 |
| expr_469 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x37e8b0 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37e8b4 | 236 |
| expr_473 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x37e8b4 | 237 |
| expr_475 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x37e8b4 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | store | 0x37e8b8 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x37e8b8 | 240 |
| expr_481 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37e8b8 | 241 |
| expr_483 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x37e8b8 | 242 |
| expr_485 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x37e8b8 | 243 |
| expr_487 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | load | 0x37e8bc | 244 |
| expr_489 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000309, 8) | — | — |
| stmt_490 | StmtNode | load | 0x37e8bc | 245 |
| expr_491 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x37e8bc | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e7e0 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37e7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37e7ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 3 | 0x37e7f4 | (unique, 0x100005c9, 8) = (unique, 0x100005c1, 8) + (unique, 0x10000051, 8) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (unique, 0x10000051, 8) | exact |
| 4 | 0x37e7f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x37e7f4 | (unique, 0x10000051, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000051, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 6 | 0x37e7f4 | (unique, 0x100005c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100005c1, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x37e7f4 | (unique, 0xc000, 8) = cast((unique, 0x100005c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c9, 8) | inferred |
| 8 | 0x37e7f8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x37e7fc | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x11, 4) | inferred |
| 10 | 0x37e7fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x37e7fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x37e7fc | if ((unique, 0x30c00, 1)) goto (ram, 0x37e824, 1) |  | (ram, 0x37e824, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x37e800 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 14 | 0x37e800 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x37e800 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 16 | 0x37e800 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100004a1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 17 | 0x37e800 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37e800 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100004b1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 19 | 0x37e800 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x37e800 | (unique, 0x100004c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004c1, 4) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 21 | 0x37e800 | (unique, 0x100004c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004c5, 4) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 22 | 0x37e800 | (unique, 0x100005d1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000009, 8) | inferred |
| 23 | 0x37e804 | *((unique, 0x100005d9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5008, 8) | exact |
| 24 | 0x37e804 | *((unique, 0x100004d1, 8)) = (unique, 0x100004c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d1, 8), (unique, 0x100004c1, 4) | exact |
| 25 | 0x37e804 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x139, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x139, 4) | inferred |
| 26 | 0x37e804 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x13a, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x13a, 4) | inferred |
| 27 | 0x37e804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 28 | 0x37e804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13a, 4) | inferred |
| 29 | 0x37e804 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x37e804 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 31 | 0x37e804 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x37e804 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x37e804 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x37e804 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x4, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x4, 8) | inferred |
| 35 | 0x37e804 | *((unique, 0x100004e1, 8)) = (unique, 0x100004c5, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x100004c5, 4) | exact |
| 36 | 0x37e804 | (unique, 0x100005d9, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000029, 8) | inferred |
| 37 | 0x37e808 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 38 | 0x37e808 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 39 | 0x37e808 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 40 | 0x37e808 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100004e9, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 41 | 0x37e808 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37e808 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100004f9, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 43 | 0x37e808 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 44 | 0x37e808 | (unique, 0x10000509, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000509, 4) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 45 | 0x37e808 | (unique, 0x1000050d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000050d, 4) | (const, 0x1b1, 4), (unique, 0x10000501, 8) | exact |
| 46 | 0x37e808 | (unique, 0x100005e1, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000011, 8) | inferred |
| 47 | 0x37e80c | *((unique, 0x100005e9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5008, 8) | exact |
| 48 | 0x37e80c | *((unique, 0x10000519, 8)) = (unique, 0x10000509, 4) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (unique, 0x10000509, 4) | exact |
| 49 | 0x37e80c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x13c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x13c, 4) | inferred |
| 50 | 0x37e80c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x13d, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x13d, 4) | inferred |
| 51 | 0x37e80c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13c, 4) | inferred |
| 52 | 0x37e80c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 53 | 0x37e80c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x37e80c | (unique, 0x10000031, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 55 | 0x37e80c | (unique, 0x10000511, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000511, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x37e80c | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 57 | 0x37e80c | (unique, 0x10000521, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000521, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x37e80c | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x4, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (const, 0x4, 8) | inferred |
| 59 | 0x37e80c | *((unique, 0x10000529, 8)) = (unique, 0x1000050d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x1000050d, 4) | exact |
| 60 | 0x37e80c | (unique, 0x100005e9, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000031, 8) | inferred |
| 61 | 0x37e810 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 62 | 0x37e810 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 63 | 0x37e810 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x37e810 | (unique, 0x10000531, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000531, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 65 | 0x37e810 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 66 | 0x37e810 | (unique, 0x10000541, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000541, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 67 | 0x37e810 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x4, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | inferred |
| 68 | 0x37e810 | (unique, 0x10000551, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000551, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 69 | 0x37e810 | (unique, 0x10000555, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000555, 4) | (const, 0x1b1, 4), (unique, 0x10000549, 8) | exact |
| 70 | 0x37e810 | (unique, 0x100005f1, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000019, 8) | inferred |
| 71 | 0x37e814 | *((unique, 0x100005f9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f9, 8), (register, 0x5008, 8) | exact |
| 72 | 0x37e814 | *((unique, 0x10000561, 8)) = (unique, 0x10000551, 4) |  | (const, 0x1b1, 4), (unique, 0x10000561, 8), (unique, 0x10000551, 4) | exact |
| 73 | 0x37e814 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x13f, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x13f, 4) | inferred |
| 74 | 0x37e814 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x140, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x140, 4) | inferred |
| 75 | 0x37e814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 76 | 0x37e814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 77 | 0x37e814 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x37e814 | (unique, 0x10000039, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 79 | 0x37e814 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x37e814 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 81 | 0x37e814 | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x37e814 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 83 | 0x37e814 | *((unique, 0x10000571, 8)) = (unique, 0x10000555, 4) |  | (const, 0x1b1, 4), (unique, 0x10000571, 8), (unique, 0x10000555, 4) | exact |
| 84 | 0x37e814 | (unique, 0x100005f9, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000039, 8) | inferred |
| 85 | 0x37e818 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 86 | 0x37e818 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37e818 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x37e818 | (unique, 0x10000579, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x37e818 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 90 | 0x37e818 | (unique, 0x10000589, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x37e818 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 92 | 0x37e818 | (unique, 0x10000599, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000599, 4) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 93 | 0x37e818 | (unique, 0x1000059d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059d, 4) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 94 | 0x37e818 | (unique, 0x10000601, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000021, 8) | inferred |
| 95 | 0x37e81c | *((unique, 0x10000609, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x5008, 8) | exact |
| 96 | 0x37e81c | *((unique, 0x100005a9, 8)) = (unique, 0x10000599, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a9, 8), (unique, 0x10000599, 4) | exact |
| 97 | 0x37e81c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x142, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x142, 4) | inferred |
| 98 | 0x37e81c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x143, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x143, 4) | inferred |
| 99 | 0x37e81c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 100 | 0x37e81c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 101 | 0x37e81c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x37e81c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 103 | 0x37e81c | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x37e81c | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x37e81c | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x37e81c | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x4, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100005b1, 8), (const, 0x4, 8) | inferred |
| 107 | 0x37e81c | *((unique, 0x100005b9, 8)) = (unique, 0x1000059d, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x1000059d, 4) | exact |
| 108 | 0x37e81c | (unique, 0x10000609, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000041, 8) | inferred |
| 109 | 0x37e820 | branch((ram, 0x37e8ec, 1)) |  | (ram, 0x37e8ec, 1) | inferred |
| 110 | 0x37e824 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x37e828 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x3, 4) | inferred |
| 112 | 0x37e82c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 113 | 0x37e82c | if ((unique, 0x31300, 1)) goto (ram, 0x37e8e4, 1) |  | (ram, 0x37e8e4, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x37e830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 115 | 0x37e830 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x37e830 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 117 | 0x37e834 | *((unique, 0x100003c1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x37e834 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x5d, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x5d, 4) | inferred |
| 119 | 0x37e834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 120 | 0x37e834 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x37e834 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 122 | 0x37e838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 123 | 0x37e838 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 124 | 0x37e838 | (unique, 0x10000131, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x37e83c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x37e83c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x62, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x62, 4) | inferred |
| 127 | 0x37e83c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 128 | 0x37e83c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x37e83c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 130 | 0x37e840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 131 | 0x37e840 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 132 | 0x37e840 | (unique, 0x10000151, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x37e844 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x37e844 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x67, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x67, 4) | inferred |
| 135 | 0x37e844 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 136 | 0x37e844 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x37e844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 138 | 0x37e848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x37e848 | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x37e848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | inferred |
| 141 | 0x37e84c | *((unique, 0x10000181, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x48f00, 4) | exact |
| 142 | 0x37e84c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x6c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x6c, 4) | inferred |
| 143 | 0x37e84c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 144 | 0x37e84c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 145 | 0x37e84c | (unique, 0x10000181, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x37e850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x37e850 | (unique, 0x10000189, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 148 | 0x37e850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 149 | 0x37e854 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 150 | 0x37e854 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x71, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x71, 4) | inferred |
| 151 | 0x37e854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 152 | 0x37e854 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 153 | 0x37e854 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 154 | 0x37e858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x37e858 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 156 | 0x37e858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 157 | 0x37e85c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 158 | 0x37e85c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x76, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x76, 4) | inferred |
| 159 | 0x37e85c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 160 | 0x37e85c | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 161 | 0x37e85c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 162 | 0x37e860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x37e860 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x37e860 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 165 | 0x37e864 | *((unique, 0x100001e1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x48f00, 4) | exact |
| 166 | 0x37e864 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x7b, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x7b, 4) | inferred |
| 167 | 0x37e864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 168 | 0x37e864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x37e864 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x37e868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x37e868 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 172 | 0x37e868 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37e86c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x37e86c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x80, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x80, 4) | inferred |
| 175 | 0x37e86c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 176 | 0x37e86c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 177 | 0x37e86c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 178 | 0x37e870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x37e870 | (unique, 0x10000209, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000209, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 180 | 0x37e870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 181 | 0x37e874 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x37e874 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x85, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x85, 4) | inferred |
| 183 | 0x37e874 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 184 | 0x37e874 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 185 | 0x37e874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 186 | 0x37e878 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 187 | 0x37e878 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 188 | 0x37e878 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 189 | 0x37e878 | (unique, 0x10000231, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x37e878 | (unique, 0x10000239, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 191 | 0x37e878 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 192 | 0x37e87c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 193 | 0x37e87c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x37e87c | (unique, 0x10000249, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x37e87c | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x37e87c | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 197 | 0x37e87c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 198 | 0x37e880 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x37e880 | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 200 | 0x37e880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8), (const, 0x8, 8) | inferred |
| 201 | 0x37e884 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x37e884 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x37e884 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 204 | 0x37e88c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x37e890 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x37e890 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x37e894 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 208 | 0x37e894 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 209 | 0x37e894 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x37e898 | *((unique, 0x10000289, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (register, 0x5000, 4) | exact |
| 211 | 0x37e898 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xbc, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xbc, 4) | inferred |
| 212 | 0x37e898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 213 | 0x37e898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 214 | 0x37e898 | (unique, 0x10000289, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x37e89c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 216 | 0x37e89c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 217 | 0x37e89c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 218 | 0x37e89c | (unique, 0x10000299, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x37e89c | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 220 | 0x37e89c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a1, 8), (const, 0x4, 8) | inferred |
| 221 | 0x37e8a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 222 | 0x37e8a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 223 | 0x37e8a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 224 | 0x37e8a0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 225 | 0x37e8a0 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 226 | 0x37e8a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 227 | 0x37e8a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x37e8a4 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 229 | 0x37e8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 230 | 0x37e8a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x37e8a8 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 232 | 0x37e8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 233 | 0x37e8ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x37e8b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x37e8b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x37e8b4 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 237 | 0x37e8b4 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 238 | 0x37e8b4 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x37e8b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 240 | 0x37e8b8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf0, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf0, 4) | inferred |
| 241 | 0x37e8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 242 | 0x37e8b8 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 243 | 0x37e8b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 244 | 0x37e8bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 245 | 0x37e8bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x37e8bc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 247 | 0x37e8bc | (unique, 0x10000309, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 248 | 0x37e8bc | (unique, 0x10000311, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 249 | 0x37e8bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000311, 8), (const, 0x4, 8) | inferred |
| 250 | 0x37e8c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 251 | 0x37e8c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 252 | 0x37e8c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 253 | 0x37e8c0 | (unique, 0x10000329, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 254 | 0x37e8c0 | (unique, 0x10000331, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 255 | 0x37e8c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | inferred |
| 256 | 0x37e8c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x37e8c4 | (unique, 0x10000341, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 258 | 0x37e8c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 259 | 0x37e8c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x37e8c8 | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 261 | 0x37e8c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |
| 262 | 0x37e8cc | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 263 | 0x37e8cc | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x116, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x116, 4) | inferred |
| 264 | 0x37e8cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 265 | 0x37e8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 266 | 0x37e8d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x37e8d4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x37e8d4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x37e8d8 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 270 | 0x37e8d8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 271 | 0x37e8d8 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x37e8dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 273 | 0x37e8dc | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x126, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x126, 4) | inferred |
| 274 | 0x37e8dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 275 | 0x37e8dc | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 276 | 0x37e8dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (const, 0x8, 8) | inferred |
| 277 | 0x37e8e0 | branch((ram, 0x37e8ec, 1)) |  | (ram, 0x37e8ec, 1) | inferred |
| 278 | 0x37e8e8 | (ram, 0x37e8fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x37e8fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 279 | 0x37e8e8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x12a, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x12a, 4) | inferred |
| 280 | 0x37e8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 281 | 0x37e8ec | (ram, 0x99a870, 4) = phi((ram, 0x99a870, 4), (ram, 0x99a870, 4), (ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (ram, 0x99a870, 4), (ram, 0x99a870, 4) | inferred |
| 282 | 0x37e8ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 283 | 0x37e8f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x37e8f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x37e8f8 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 286 | 0x37e8f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37e7c8\n0x37e7fc"]
    BB1["Block 1\n0x37e824\n0x37e82c"]
    BB2["Block 2\n0x37e8e4\n0x37e8e8"]
    BB3["Block 3\n0x37e830\n0x37e8e0"]
    BB4["Block 4\n0x37e800\n0x37e820"]
    BB5["Block 5\n0x37e8ec\n0x37e8f8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e7c8 | 0x37e7fc | 0 | 2 |
| 1 | 0x37e824 | 0x37e82c | 1 | 2 |
| 2 | 0x37e8e4 | 0x37e8e8 | 1 | 1 |
| 3 | 0x37e830 | 0x37e8e0 | 1 | 1 |
| 4 | 0x37e800 | 0x37e820 | 1 | 1 |
| 5 | 0x37e8ec | 0x37e8f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37e7c8\n0x37e7ff"]
    BB1["Block 1\n0x37e800\n0x37e823"]
    BB2["Block 2\n0x37e824\n0x37e82f"]
    BB3["Block 3\n0x37e830\n0x37e8e3"]
    BB4["Block 4\n0x37e8e4\n0x37e8eb"]
    BB5["Block 5\n0x37e8ec\n0x37e8fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e7c8 | 0x37e7ff | 14 |
| 1 | 0x37e800 | 0x37e823 | 9 |
| 2 | 0x37e824 | 0x37e82f | 3 |
| 3 | 0x37e830 | 0x37e8e3 | 45 |
| 4 | 0x37e8e4 | 0x37e8eb | 2 |
| 5 | 0x37e8ec | 0x37e8fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100005d9, 8) |
| global_write | addr: (unique, 0x100004d1, 8) |
| global_write | addr: (unique, 0x100004e1, 8) |
| global_write | addr: (unique, 0x100005e9, 8) |
| global_write | addr: (unique, 0x10000519, 8) |
| global_write | addr: (unique, 0x10000529, 8) |
| global_write | addr: (unique, 0x100005f9, 8) |
| global_write | addr: (unique, 0x10000561, 8) |
| global_write | addr: (unique, 0x10000571, 8) |
| global_write | addr: (unique, 0x10000609, 8) |
| global_write | addr: (unique, 0x100005a9, 8) |
| global_write | addr: (unique, 0x100005b9, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x37e8fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixInvert["RwMatrixInvert"]
    RwMatrixInvert_caller["RwMatrixInvert"]
    RwMatrixInvert_caller --> RwMatrixInvert
    MatrixInvertGeneric_callee["MatrixInvertGeneric"]
    RwMatrixInvert -->|"call"| MatrixInvertGeneric_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixInvert` | `—` | `0x325b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MatrixInvertGeneric` | `—` | `0x37e8fc` | `0x37e8e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e50` | — | — | DATA | No | Yes |
| `0x325b4c` | RwMatrixInvert | — | COMPUTED_CALL | Yes | Yes |
| `0x869478` | — | — | INDIRECTION | No | Yes |
| `0x891b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwMatrixInvert | — | WRITE | Yes | Yes |
