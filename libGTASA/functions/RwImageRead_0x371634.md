# Function: `RwImageRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371634` |
| **Signature** | `RwImage * RwImageRead(RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x371634` .. `0x371757` |

## Function Metadata

**Comment:**

baimage.cpp:1623
DWARF DIE: e34c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371634
 * Signature: RwImage * RwImageRead(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ImagePathForAllFullNames @ 0x371758 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

/* baimage.cpp:1623
   DWARF DIE: e34c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageRead(RwChar *imageName)

{
  int iVar1;
  RwChar *pRVar2;
  RwChar *pRVar3;
  long lVar4;
  long lVar5;
  long local_40;
  RwImage *local_38;
  
                    /* Unresolved local var: RwChar * lastSeparator@[???]
                       Unresolved local var: RwChar * testSeparator@[???]
                       Unresolved local var: RwChar * extender@[???] */
  pRVar2 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x200))(imageName,0x3a);
  if (pRVar2 == (RwChar *)0x0) {
    pRVar2 = imageName;
  }
  pRVar3 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x200))(pRVar2,0x2f);
  if (pRVar3 == (RwChar *)0x0) {
    pRVar3 = pRVar2;
  }
  pRVar2 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x200))(pRVar3,0x5c);
  if (pRVar2 == (RwChar *)0x0) {
    pRVar2 = pRVar3;
  }
  lVar4 = (**(code **)((long)RwEngineInstance + 0x200))(pRVar2,0x2e);
  if (lVar4 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: rwImageFormat * imageFormat@[???] */
    for (lVar5 = *(long *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x230); lVar5 != 0;
        lVar5 = *(long *)(lVar5 + 0x38)) {
      iVar1 = (**(code **)((long)RwEngineInstance + 0x210))(lVar5,lVar4);
      if ((iVar1 == 0) ||
         (iVar1 = (**(code **)((long)RwEngineInstance + 0x210))(lVar5 + 0x14,lVar4), iVar1 == 0)) {
        local_40 = *(long *)(lVar5 + 0x28);
        if (local_40 == 0) {
          return (RwImage *)0x0;
        }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: imageReadData imageData@[???] */
        local_38 = (RwImage *)0x0;
        ImagePathForAllFullNames(imageName,5,ImageAttempRead,&local_40);
        return local_38;
      }
    }
  }
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371634` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37165c` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x200, 8)` | Integer addition |
| 2 | `0x37165c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37165c` | **CAST** | `(unique, 0x100000d0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37165c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 5 | `0x371660` | **CALLIND** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3a, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x371660` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x371660` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x371660` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 9 | `0x371668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x37166c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37166c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37166c` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x37166c` | **COPY** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x371674` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x200, 8)` | Integer addition |
| 15 | `0x371674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x371674` | **CAST** | `(unique, 0x100000e8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x371674` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 18 | `0x37167c` | **CALLIND** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x2f, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x37167c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37167c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37167c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 22 | `0x371684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x371688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x371688` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b0, 8), (unique, 0x100000b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x371688` | **COPY** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x371688` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 27 | `0x371690` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x200, 8)` | Integer addition |
| 28 | `0x371690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x371690` | **CAST** | `(unique, 0x10000100, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x371690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 31 | `0x371698` | **CALLIND** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x5c, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x371698` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x371698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x371698` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 35 | `0x3716a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3716a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3716a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a0, 8), (unique, 0x100000a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3716a4` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x3716a4` | **COPY** | `(unique, 0x100000a8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 40 | `0x3716ac` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x200, 8)` | Integer addition |
| 41 | `0x3716ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3716ac` | **CAST** | `(unique, 0x10000118, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x3716ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 44 | `0x3716b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x2e, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x3716b0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3716b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3716b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3716b8` | **CBRANCH** | `` | `(ram, 0x371744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3716c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3716cc` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 51 | `0x3716cc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3716cc` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 53 | `0x3716cc` | **CAST** | `(unique, 0x10000128, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 54 | `0x3716cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 55 | `0x3716d0` | **INT_NOTEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x3716d0` | **CBRANCH** | `` | `(ram, 0x3716dc, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3716d0` | **MULTIEQUAL** | `(unique, 0x1000008a, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3716d0` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3716d0` | **MULTIEQUAL** | `(unique, 0x10000097, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3716dc` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x210, 8)` | Integer addition |
| 61 | `0x3716dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3716dc` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 63 | `0x3716dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 64 | `0x3716e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x1000008a, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x3716e8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000093, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3716e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000097, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3716ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x3716ec` | **CBRANCH** | `` | `(ram, 0x371714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3716f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x14, 8)` | Integer addition |
| 70 | `0x3716fc` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x210, 8)` | Integer addition |
| 71 | `0x3716fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3716fc` | **CAST** | `(unique, 0x10000148, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x3716fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 74 | `0x371700` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x371700` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x371700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x371704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x371704` | **CBRANCH** | `` | `(ram, 0x371714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x371708` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x1000008a, 8), (const, 0x38, 8)` | Integer addition |
| 80 | `0x371708` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x371708` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 82 | `0x371714` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x1000008a, 8), (const, 0x28, 8)` | Integer addition |
| 83 | `0x371714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x371714` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x371714` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x371714` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 87 | `0x371718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x371718` | **CBRANCH** | `` | `(ram, 0x371740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x371730` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x371734` | **CALL** | `` | `(ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique, ...` | Direct function call |
| 91 | `0x371734` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x371734` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x371734` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x371734` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x371734` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x3719e8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x371744` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x371744` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x371744` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000097, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x371744` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 100 | `0x371744` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x371754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x371754` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 103 | `0x371754` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 104 | `0x371754` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 105 | `0x371754` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 106 | `0x371754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x371754` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 108 | `0x371754` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 109 | `0x371754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 212 | 478 | 266 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 478 | 582 | 104 |
| lVar5 | (unique, 0x1000008a, 8) | ? | — | 127 | 576 | 449 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 126 | 576 | 450 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 185 | 576 | 391 |
| imageName | (register, 0x4000, 8) | ? | — | 37 | 598 | 561 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 61 | 596 | 535 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 108 | 262 | 154 |
| pRVar2 | (unique, 0x100000a0, 8) | ? | — | 262 | 593 | 331 |
| pRVar2 | (unique, 0x100000a8, 8) | ? | — | 262 | 594 | 332 |
| pRVar2 | (unique, 0x100000c0, 8) | ? | — | 264 | 597 | 333 |
| pRVar2 | (unique, 0x100000c8, 8) | ? | — | 264 | 598 | 334 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 45 | 601 | 556 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 93 | 607 | 514 |
| iVar1 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 181 | 182 | 1 |
| lVar4 | (register, 0x4000, 8) | ? | — | 108 | 181 | 73 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 85 | 594 | 509 |
| pRVar3 | (unique, 0x100000b0, 8) | ? | — | 263 | 595 | 332 |
| pRVar3 | (unique, 0x100000b8, 8) | ? | — | 263 | 596 | 333 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 69 | 604 | 535 |
| local_40 | (register, 0x4040, 8) | ? | — | 192 | 467 | 275 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 467 | 467 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| imageName | RwChar * | (register, 0x4000, 8) |
| pRVar2 | RwChar * | (register, 0x4000, 8) |
| pRVar2 | RwChar * | (register, 0x4000, 8) |
| lVar4 | long | (register, 0x4000, 8) |
| pRVar3 | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x1000008a, 8) | 0x3716d0 | INT_NOTEQUAL@0x3716d0, CALLIND@0x3716e8, INT_ADD@0x3716f4, INT_ADD@0x371714, INT_ADD@0x... |
| pRVar2 | (unique, 0x3b500, 8) | 0x37166c | CALLIND@0x37167c, COPY@0x371688 |
| pRVar2 | (unique, 0x3b500, 8) | 0x3716a4 | CALLIND@0x3716b0 |
| pRVar3 | (unique, 0x3b500, 8) | 0x371688 | CALLIND@0x371698, COPY@0x3716a4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 58

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371634 | — |
| block_1 | BlockNode | B1 | 0x37166c | — |
| block_2 | BlockNode | B2 | 0x37166c | — |
| block_3 | BlockNode | B3 | 0x371688 | — |
| block_4 | BlockNode | B4 | 0x371688 | — |
| block_5 | BlockNode | B5 | 0x3716a4 | — |
| block_6 | BlockNode | B6 | 0x3716a4 | — |
| block_7 | BlockNode | B7 | 0x3716bc | — |
| block_8 | BlockNode | B8 | 0x3716d0 | — |
| block_9 | BlockNode | B9 | 0x3716dc | — |
| block_10 | BlockNode | B10 | 0x3716f0 | — |
| block_11 | BlockNode | B11 | 0x371714 | — |
| block_12 | BlockNode | B12 | 0x37171c | — |
| block_13 | BlockNode | B13 | 0x371744 | — |
| block_14 | BlockNode | B14 | 0x371708 | — |
| block_15 | BlockNode | B15 | 0x371744 | — |
| stmt_0 | StmtNode | assignment | 0x371634 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37165c | 1 |
| expr_3 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x200, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37165c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37165c | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37165c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x371660 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x371660 | 6 |
| expr_13 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x371660 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x371660 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x371668 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x37166c | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x37166c | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37166c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37166c | 13 |
| expr_27 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x371674 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x200, 8) | — | — |
| stmt_30 | StmtNode | load | 0x371674 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x371674 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x371674 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x37167c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x37167c | 19 |
| expr_39 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37167c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37167c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x371684 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x371688 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x371688 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x371688 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x371688 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x371690 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x200, 8) | — | — |
| stmt_56 | StmtNode | load | 0x371690 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x371690 | 29 |
| expr_59 | ExprNode | (unique, 0x10000100, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x371690 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8) | — | — |
| stmt_62 | StmtNode | call | 0x371698 | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x371698 | 32 |
| expr_65 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x371698 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x371698 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3716a0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3716a4 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3716a4 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a0, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3716a4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3716a4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3716ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x200, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3716ac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3716ac | 42 |
| expr_85 | ExprNode | (unique, 0x10000118, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3716ac | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3716b0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x3716b0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3716b0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3716b8 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3716b8 | 48 |
| expr_97 | ExprNode | None (ram, 0x371744, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3716c4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3716cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3716cc | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3716cc | 52 |
| expr_105 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3716cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000128, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3716cc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3716d0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000092, 1) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3716d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x3716dc, 1), (unique, 0x10000092, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3716d0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3716d0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000093, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3716d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000097, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3716dc | 60 |
| expr_121 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x210, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3716dc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3716dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000097, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3716dc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3716e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x1000008a, 8), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x3716e8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x10000093, 4), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3716e8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000097, 8), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3716ec | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3716ec | 68 |
| expr_137 | ExprNode | None (ram, 0x371714, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3716f4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3716fc | 70 |
| expr_141 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x210, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3716fc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3716fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000148, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3716fc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8) | — | — |
| stmt_148 | StmtNode | call | 0x371700 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_150 | StmtNode | assignment | 0x371700 | 75 |
| expr_151 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xb5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x371700 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x371704 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x371704 | 78 |
| expr_157 | ExprNode | None (ram, 0x371714, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x371708 | 79 |
| expr_159 | ExprNode | (unique, 0x10000160, 8) (unique, 0x1000008a, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | load | 0x371708 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x371708 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x371714 | 82 |
| expr_165 | ExprNode | (unique, 0x10000158, 8) (unique, 0x1000008a, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x371714 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x371714 | 84 |
| expr_169 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x371714 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x371714 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x371718 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x371718 | 88 |
| expr_177 | ExprNode | None (ram, 0x371740, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x371730 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | call | 0x371734 | 90 |
| expr_181 | ExprNode | None (ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x371734 | 91 |
| expr_183 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x371734 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xd6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x371734 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x371734 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x371734 | 95 |
| expr_191 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x3719e8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x371744 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x371744 | 97 |
| expr_195 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (unique, 0x10000093, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x371744 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000097, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x371744 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x371744 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x371754 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x371754 | 102 |
| expr_205 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x371754 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x371754 | 104 |
| expr_209 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x371754 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | return | 0x371754 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x371754 | 107 |
| expr_215 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x371754 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_218 | StmtNode | return | 0x371754 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371634 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x37165c | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x200, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x200, 8) | exact |
| 2 | 0x37165c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37165c | (unique, 0x100000d0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d0, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37165c | (unique, 0xc200, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8) | inferred |
| 5 | 0x371660 | (unique, 0x100000e0, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 6 | 0x371660 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x25, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x371660 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 8 | 0x371660 | (register, 0x4000, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (unique, 0x100000e0, 8) | inferred |
| 9 | 0x371668 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37166c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x37166c | (unique, 0x3b500, 8) = phi((unique, 0x100000c0, 8), (unique, 0x100000c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | inferred |
| 12 | 0x37166c | (unique, 0x100000c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x37166c | (unique, 0x100000c8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x371674 | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0x200, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x200, 8) | exact |
| 15 | 0x371674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x371674 | (unique, 0x100000e8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e8, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x371674 | (unique, 0xc200, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8) | inferred |
| 18 | 0x37167c | (unique, 0x100000f8, 8) = (register, 0x4040, 8)((unique, 0x3b500, 8), (const, 0x2f, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x2f, 8) | inferred |
| 19 | 0x37167c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x3d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x37167c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x37167c | (register, 0x4000, 8) = cast((unique, 0x100000f8, 8)) | (register, 0x4000, 8) | (unique, 0x100000f8, 8) | inferred |
| 22 | 0x371684 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x371688 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x371688 | (unique, 0x3b500, 8) = phi((unique, 0x100000b0, 8), (unique, 0x100000b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b0, 8), (unique, 0x100000b8, 8) | inferred |
| 25 | 0x371688 | (unique, 0x100000b0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x371688 | (unique, 0x100000b8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000b8, 8) | (unique, 0x3b500, 8) | inferred |
| 27 | 0x371690 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x200, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x200, 8) | exact |
| 28 | 0x371690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x371690 | (unique, 0x10000100, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000100, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x371690 | (unique, 0xc200, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8) | inferred |
| 31 | 0x371698 | (unique, 0x10000110, 8) = (register, 0x4040, 8)((unique, 0x3b500, 8), (const, 0x5c, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x5c, 8) | inferred |
| 32 | 0x371698 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x55, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x55, 4) | inferred |
| 33 | 0x371698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 34 | 0x371698 | (register, 0x4000, 8) = cast((unique, 0x10000110, 8)) | (register, 0x4000, 8) | (unique, 0x10000110, 8) | inferred |
| 35 | 0x3716a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3716a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3716a4 | (unique, 0x3b500, 8) = phi((unique, 0x100000a0, 8), (unique, 0x100000a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a0, 8), (unique, 0x100000a8, 8) | inferred |
| 38 | 0x3716a4 | (unique, 0x100000a0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x3716a4 | (unique, 0x100000a8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000a8, 8) | (unique, 0x3b500, 8) | inferred |
| 40 | 0x3716ac | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x200, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x200, 8) | exact |
| 41 | 0x3716ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3716ac | (unique, 0x10000118, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000118, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x3716ac | (unique, 0xc200, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8) | inferred |
| 44 | 0x3716b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x3b500, 8), (const, 0x2e, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x2e, 8) | inferred |
| 45 | 0x3716b0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6c, 4) | inferred |
| 46 | 0x3716b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 47 | 0x3716b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3716b8 | if ((unique, 0x31600, 1)) goto (ram, 0x371744, 1) |  | (ram, 0x371744, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3716c4 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 50 | 0x3716cc | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (unique, 0x1000007f, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (unique, 0x1000007f, 8) | exact |
| 51 | 0x3716cc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3716cc | (unique, 0x1000007f, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x1000007f, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 53 | 0x3716cc | (unique, 0x10000128, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000128, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x3716cc | (unique, 0xc200, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8) | inferred |
| 55 | 0x3716d0 | (unique, 0x10000092, 1) = int_notequal((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 1) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3716d0 | if ((unique, 0x10000092, 1)) goto (ram, 0x3716dc, 1) |  | (ram, 0x3716dc, 1), (unique, 0x10000092, 1) | inferred |
| 57 | 0x3716d0 | (unique, 0x1000008a, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000008a, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 58 | 0x3716d0 | (unique, 0x10000093, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (unique, 0x10000093, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 59 | 0x3716d0 | (unique, 0x10000097, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000097, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x3716dc | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x210, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x210, 8) | exact |
| 61 | 0x3716dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3716dc | (unique, 0x10000138, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000097, 8) | inferred |
| 63 | 0x3716dc | (unique, 0xc200, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8) | inferred |
| 64 | 0x3716e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x1000008a, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x1000008a, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3716e8 | (ram, 0x99a6a0, 4) = indirect((unique, 0x10000093, 4), (const, 0xa4, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000093, 4), (const, 0xa4, 4) | inferred |
| 66 | 0x3716e8 | (ram, 0x99a358, 8) = indirect((unique, 0x10000097, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000097, 8), (const, 0xa4, 4) | inferred |
| 67 | 0x3716ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3716ec | if ((unique, 0x31500, 1)) goto (ram, 0x371714, 1) |  | (ram, 0x371714, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x3716f4 | (unique, 0x23700, 8) = (unique, 0x1000008a, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x14, 8) | exact |
| 70 | 0x3716fc | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x210, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x210, 8) | exact |
| 71 | 0x3716fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3716fc | (unique, 0x10000148, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000148, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x3716fc | (unique, 0xc200, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8) | inferred |
| 74 | 0x371700 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x371700 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xb5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xb5, 4) | inferred |
| 76 | 0x371700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 77 | 0x371704 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x371704 | if ((unique, 0x31500, 1)) goto (ram, 0x371714, 1) |  | (ram, 0x371714, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x371708 | (unique, 0x10000160, 8) = (unique, 0x1000008a, 8) + (const, 0x38, 8) | (unique, 0x10000160, 8) | (unique, 0x1000008a, 8), (const, 0x38, 8) | exact |
| 80 | 0x371708 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x371708 | (unique, 0xc200, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8) | inferred |
| 82 | 0x371714 | (unique, 0x10000158, 8) = (unique, 0x1000008a, 8) + (const, 0x28, 8) | (unique, 0x10000158, 8) | (unique, 0x1000008a, 8), (const, 0x28, 8) | exact |
| 83 | 0x371714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x371714 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 85 | 0x371714 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 86 | 0x371714 | (unique, 0xc200, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8) | inferred |
| 87 | 0x371718 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x371718 | if ((unique, 0x31600, 1)) goto (ram, 0x371740, 1) |  | (ram, 0x371740, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x371730 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x371734 | (ram, 0x371758, 8)((register, 0x4000, 8), (const, 0x5, 4), (unique, 0x1000006f, 8), (register, 0x8, 8)) |  | (ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x5, 4), (unique... | inferred |
| 91 | 0x371734 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd6, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd6, 4) | inferred |
| 92 | 0x371734 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xd6, 4) | inferred |
| 93 | 0x371734 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | inferred |
| 94 | 0x371734 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd6, 4) | inferred |
| 95 | 0x371734 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x3719e8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x3719e8, 8) | inferred |
| 96 | 0x371744 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x371744 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (unique, 0x10000093, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (unique, 0x10000093, 4) | inferred |
| 98 | 0x371744 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000097, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000097, 8) | inferred |
| 99 | 0x371744 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 100 | 0x371744 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x371754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x371754 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 103 | 0x371754 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x371754 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 105 | 0x371754 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x371754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x371754 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 108 | 0x371754 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 109 | 0x371754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x371634\n0x37166c"]
    BB1["Block 1\n0x37166c\n0x37166c"]
    BB2["Block 2\n0x37166c\n0x371688"]
    BB3["Block 3\n0x371688\n0x371688"]
    BB4["Block 4\n0x371688\n0x3716a4"]
    BB5["Block 5\n0x3716a4\n0x3716a4"]
    BB6["Block 6\n0x3716a4\n0x3716b8"]
    BB7["Block 7\n0x3716bc\n0x3716d0"]
    BB8["Block 8\n0x3716d0\n0x3716d0"]
    BB9["Block 9\n0x3716dc\n0x3716ec"]
    BB10["Block 10\n0x3716f0\n0x371704"]
    BB11["Block 11\n0x371714\n0x371718"]
    BB12["Block 12\n0x37171c\n0x371754"]
    BB13["Block 13\n0x371744\n0x371754"]
    BB14["Block 14\n0x371708\n0x37170c"]
    BB15["Block 15\n0x371744\n0x371754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371634 | 0x37166c | 0 | 2 |
| 1 | 0x37166c | 0x37166c | 1 | 1 |
| 2 | 0x37166c | 0x371688 | 2 | 2 |
| 3 | 0x371688 | 0x371688 | 1 | 1 |
| 4 | 0x371688 | 0x3716a4 | 2 | 2 |
| 5 | 0x3716a4 | 0x3716a4 | 1 | 1 |
| 6 | 0x3716a4 | 0x3716b8 | 2 | 2 |
| 7 | 0x3716bc | 0x3716d0 | 1 | 1 |
| 8 | 0x3716d0 | 0x3716d0 | 2 | 2 |
| 9 | 0x3716dc | 0x3716ec | 1 | 2 |
| 10 | 0x3716f0 | 0x371704 | 1 | 2 |
| 11 | 0x371714 | 0x371718 | 2 | 2 |
| 12 | 0x37171c | 0x371754 | 1 | 0 |
| 13 | 0x371744 | 0x371754 | 1 | 0 |
| 14 | 0x371708 | 0x37170c | 1 | 1 |
| 15 | 0x371744 | 0x371754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x371634\n0x3716bb"]
    BB1["Block 1\n0x3716bc\n0x3716d3"]
    BB2["Block 2\n0x3716d4\n0x3716d7"]
    BB3["Block 3\n0x3716d8\n0x3716db"]
    BB4["Block 4\n0x3716dc\n0x3716ef"]
    BB5["Block 5\n0x3716f0\n0x371707"]
    BB6["Block 6\n0x371708\n0x37170f"]
    BB7["Block 7\n0x371710\n0x371713"]
    BB8["Block 8\n0x371714\n0x37171b"]
    BB9["Block 9\n0x37171c\n0x37173f"]
    BB10["Block 10\n0x371740\n0x371743"]
    BB11["Block 11\n0x371744\n0x371757"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371634 | 0x3716bb | 34 |
| 1 | 0x3716bc | 0x3716d3 | 6 |
| 2 | 0x3716d4 | 0x3716d7 | 1 |
| 3 | 0x3716d8 | 0x3716db | 1 |
| 4 | 0x3716dc | 0x3716ef | 5 |
| 5 | 0x3716f0 | 0x371707 | 6 |
| 6 | 0x371708 | 0x37170f | 2 |
| 7 | 0x371710 | 0x371713 | 1 |
| 8 | 0x371714 | 0x37171b | 2 |
| 9 | 0x37171c | 0x37173f | 9 |
| 10 | 0x371740 | 0x371743 | 1 |
| 11 | 0x371744 | 0x371757 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 10 | 14 |
| 6 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x371758, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageRead["RwImageRead"]
    RwImageRead_caller["RwImageRead"]
    RwImageRead_caller --> RwImageRead
    RwImageReadMaskedImage_caller["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller --> RwImageRead
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    None_callee[""]
    RwImageRead --->|"indirect"| None_callee
    ImagePathForAllFullNames_callee["ImagePathForAllFullNames"]
    RwImageRead -->|"call"| ImagePathForAllFullNames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageRead` | `—` | `0x322a20` |
| `RwImageReadMaskedImage` | `—` | `0x371dac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371660` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37167c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371698` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3716b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3716e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371700` | Yes | No |  |
| `ImagePathForAllFullNames` | `—` | `0x371758` | `0x371734` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425c0` | — | — | DATA | No | Yes |
| `0x322a2c` | RwImageRead | — | COMPUTED_CALL | Yes | Yes |
| `0x868b60` | — | — | INDIRECTION | No | Yes |
| `0x88f7b8` | — | — | DATA | No | Yes |
| `0x371dc0` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371ddc` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
