# Function: `UVAnimCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35eb9c` |
| **Signature** | `void * UVAnimCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x35eb9c` .. `0x35ecbb` |

## Function Metadata

**Comment:**

rpuvanim.cpp:404
DWARF DIE: 9b7aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35eb9c
 * Signature: void * UVAnimCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpuvanim.cpp:404
   DWARF DIE: 9b7aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * UVAnimCopy(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
  void *__dest;
  long lVar1;
  
                    /* Unresolved local var: RpUVAnimMaterialExtension * dstMaterialExt@[???]
                       Unresolved local var: RpUVAnimMaterialExtension * srcMaterialExt@[???] */
  __dest = (void *)((long)dstObject + (long)RpUVAnimMaterialGlobals.engineOffset);
  memcpy(__dest,(void *)((long)srcObject + (long)RpUVAnimMaterialGlobals.engineOffset),0x50);
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
  if (*(long **)((long)__dest + 0x10) != (long *)0x0) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RtAnimAnimation * anim@[???] */
                    /* Begin: inline RpUVAnim * RpUVAnimAddRef(RpUVAnim * anim)
                       Begin: lexical_block_0_0_0_0_0 - Disjoint
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
    lVar1 = *(long *)(**(long **)((long)__dest + 0x10) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x18) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x18) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x20) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x20) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x28) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x28) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x30) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x30) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x38) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x38) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x40) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x40) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  if (*(long **)((long)__dest + 0x48) != (long *)0x0) {
    lVar1 = *(long *)(**(long **)((long)__dest + 0x48) + 0x20);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ebb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35ebbc` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35ebbc` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35ebbc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 4 | `0x35ebc0` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x35ebc0` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x35ebc0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 7 | `0x35ebc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 8 | `0x35ebc8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35ebcc` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Integer addition |
| 10 | `0x35ebcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x35ebcc` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 12 | `0x35ebcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 13 | `0x35ebd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x35ebd0` | **CBRANCH** | `` | `(ram, 0x35ebe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35ebd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x35ebd8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 17 | `0x35ebd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x35ebd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 19 | `0x35ebdc` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 20 | `0x35ebdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x35ebdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 22 | `0x35ebe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x35ebe4` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 24 | `0x35ebe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x35ebe4` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35ebe4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 27 | `0x35ebe8` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8)` | Integer addition |
| 28 | `0x35ebe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x35ebe8` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35ebe8` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 31 | `0x35ebe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 32 | `0x35ebec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x35ebec` | **CBRANCH** | `` | `(ram, 0x35ec04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x35ebf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x35ebf4` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 36 | `0x35ebf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x35ebf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 38 | `0x35ebf8` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 39 | `0x35ebf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x35ebf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 41 | `0x35ebfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x35ec00` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 43 | `0x35ec00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 44 | `0x35ec00` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35ec00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 46 | `0x35ec04` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x35ec04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x35ec04` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x35ec04` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 50 | `0x35ec04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 51 | `0x35ec08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x35ec08` | **CBRANCH** | `` | `(ram, 0x35ec20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x35ec0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 54 | `0x35ec10` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 55 | `0x35ec10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x35ec10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 57 | `0x35ec14` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 58 | `0x35ec14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x35ec14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 60 | `0x35ec18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x35ec1c` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 62 | `0x35ec1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 63 | `0x35ec1c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35ec1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 65 | `0x35ec20` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x28, 8)` | Integer addition |
| 66 | `0x35ec20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x35ec20` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x35ec20` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 69 | `0x35ec20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 70 | `0x35ec24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x35ec24` | **CBRANCH** | `` | `(ram, 0x35ec3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x35ec28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 73 | `0x35ec2c` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 74 | `0x35ec2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x35ec2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 76 | `0x35ec30` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 77 | `0x35ec30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x35ec30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 79 | `0x35ec34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x35ec38` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 81 | `0x35ec38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 82 | `0x35ec38` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35ec38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 84 | `0x35ec3c` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x30, 8)` | Integer addition |
| 85 | `0x35ec3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x35ec3c` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x35ec3c` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 88 | `0x35ec3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 89 | `0x35ec40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x35ec40` | **CBRANCH** | `` | `(ram, 0x35ec58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x35ec44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 92 | `0x35ec48` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 93 | `0x35ec48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x35ec48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 95 | `0x35ec4c` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 96 | `0x35ec4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x35ec4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 98 | `0x35ec50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x35ec54` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 100 | `0x35ec54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 101 | `0x35ec54` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35ec54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 103 | `0x35ec58` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x38, 8)` | Integer addition |
| 104 | `0x35ec58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x35ec58` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x35ec58` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 107 | `0x35ec58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 108 | `0x35ec5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x35ec5c` | **CBRANCH** | `` | `(ram, 0x35ec74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x35ec60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 111 | `0x35ec64` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 112 | `0x35ec64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x35ec64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 114 | `0x35ec68` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 115 | `0x35ec68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x35ec68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 117 | `0x35ec6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x35ec70` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 119 | `0x35ec70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 120 | `0x35ec70` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x35ec70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 122 | `0x35ec74` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x40, 8)` | Integer addition |
| 123 | `0x35ec74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x35ec74` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x35ec74` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 126 | `0x35ec74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 127 | `0x35ec78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x35ec78` | **CBRANCH** | `` | `(ram, 0x35ec90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x35ec7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 130 | `0x35ec80` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 131 | `0x35ec80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x35ec80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 133 | `0x35ec84` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 134 | `0x35ec84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x35ec84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 136 | `0x35ec88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x35ec8c` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 138 | `0x35ec8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 139 | `0x35ec8c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x35ec8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 141 | `0x35ec90` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x48, 8)` | Integer addition |
| 142 | `0x35ec90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x35ec90` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x35ec90` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 145 | `0x35ec90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 146 | `0x35ec94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x35ec94` | **CBRANCH** | `` | `(ram, 0x35ecac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x35ec98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 149 | `0x35ec9c` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 150 | `0x35ec9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x35ec9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 152 | `0x35eca0` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 153 | `0x35eca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x35eca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 155 | `0x35eca4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x35eca8` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 157 | `0x35eca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 158 | `0x35eca8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x35eca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 160 | `0x35ecac` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x35ecb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 162 | `0x35ecb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x35ecb8` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 51 | 62 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 71 | 82 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 91 | 102 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 111 | 122 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 131 | 142 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 151 | 162 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 171 | 182 | 11 |
| lVar1 | (register, 0x4040, 8) | ? | — | 191 | 202 | 11 |
| __dest | (unique, 0x24100, 8) | ? | — | 43 | 449 | 406 |
| dstObject | (register, 0x4000, 8) | ? | — | 210 | 410 | 200 |
| srcObject | (register, 0x4008, 8) | ? | — | 412 | 412 | 0 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 1 |
| srcObject | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35eb9c | — |
| block_1 | BlockNode | B1 | 0x35ebd4 | — |
| block_2 | BlockNode | B2 | 0x35ebe8 | — |
| block_3 | BlockNode | B3 | 0x35ebf0 | — |
| block_4 | BlockNode | B4 | 0x35ec04 | — |
| block_5 | BlockNode | B5 | 0x35ec0c | — |
| block_6 | BlockNode | B6 | 0x35ec20 | — |
| block_7 | BlockNode | B7 | 0x35ec28 | — |
| block_8 | BlockNode | B8 | 0x35ec3c | — |
| block_9 | BlockNode | B9 | 0x35ec44 | — |
| block_10 | BlockNode | B10 | 0x35ec58 | — |
| block_11 | BlockNode | B11 | 0x35ec60 | — |
| block_12 | BlockNode | B12 | 0x35ec74 | — |
| block_13 | BlockNode | B13 | 0x35ec7c | — |
| block_14 | BlockNode | B14 | 0x35ec90 | — |
| block_15 | BlockNode | B15 | 0x35ec98 | — |
| block_16 | BlockNode | B16 | 0x35ecac | — |
| stmt_0 | StmtNode | assignment | 0x35ebb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35ebbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ebbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ebbc | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ebc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ebc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ebc0 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | call | 0x35ebc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x35ebc8 | 8 |
| expr_17 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ebcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35ebcc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ebcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35ebcc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ebd0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x35ebd0 | 14 |
| expr_29 | ExprNode | None (ram, 0x35ebe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x35ebd4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ebd8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35ebd8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ebd8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ebdc | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35ebdc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ebdc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ebe0 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ebe4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | store | 0x35ebe4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ebe4 | 25 |
| expr_51 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ebe4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ebe8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x35ebe8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ebe8 | 29 |
| expr_59 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ebe8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ebe8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35ebec | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x35ebec | 33 |
| expr_67 | ExprNode | None (ram, 0x35ec04, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x35ebf0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ebf4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35ebf4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ebf4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ebf8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | load | 0x35ebf8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ebf8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35ebfc | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35ec00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | store | 0x35ec00 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35ec00 | 44 |
| expr_89 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35ec00 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ec04 | 46 |
| expr_93 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35ec04 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ec04 | 48 |
| expr_97 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ec04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000081, 8) (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35ec04 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35ec08 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x35ec08 | 52 |
| expr_105 | ExprNode | None (ram, 0x35ec20, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x35ec0c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35ec10 | 54 |
| expr_109 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x35ec10 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ec10 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ec14 | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | load | 0x35ec14 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35ec14 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ec18 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35ec1c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | store | 0x35ec1c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35ec1c | 63 |
| expr_127 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35ec1c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35ec20 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x35ec20 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35ec20 | 67 |
| expr_135 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ec20 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ec20 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ec24 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x35ec24 | 71 |
| expr_143 | ExprNode | None (ram, 0x35ec3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x35ec28 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ec2c | 73 |
| expr_147 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | load | 0x35ec2c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ec2c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ec30 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | load | 0x35ec30 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ec30 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ec34 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ec38 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_162 | StmtNode | store | 0x35ec38 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ec38 | 82 |
| expr_165 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x7b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ec38 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ec3c | 84 |
| expr_169 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | load | 0x35ec3c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ec3c | 86 |
| expr_173 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35ec3c | 87 |
| expr_175 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35ec3c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ec40 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x35ec40 | 90 |
| expr_181 | ExprNode | None (ram, 0x35ec58, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x35ec44 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ec48 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x35ec48 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35ec48 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35ec4c | 95 |
| expr_191 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | load | 0x35ec4c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ec4c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ec50 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35ec54 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_200 | StmtNode | store | 0x35ec54 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35ec54 | 101 |
| expr_203 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ec54 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35ec58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | load | 0x35ec58 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35ec58 | 105 |
| expr_211 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35ec58 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35ec58 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35ec5c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x35ec5c | 109 |
| expr_219 | ExprNode | None (ram, 0x35ec74, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x35ec60 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35ec64 | 111 |
| expr_223 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | load | 0x35ec64 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35ec64 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35ec68 | 114 |
| expr_229 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_230 | StmtNode | load | 0x35ec68 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35ec68 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35ec6c | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35ec70 | 118 |
| expr_237 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_238 | StmtNode | store | 0x35ec70 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35ec70 | 120 |
| expr_241 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xa3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35ec70 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35ec74 | 122 |
| expr_245 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x40, 8) | — | — |
| stmt_246 | StmtNode | load | 0x35ec74 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35ec74 | 124 |
| expr_249 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35ec74 | 125 |
| expr_251 | ExprNode | (unique, 0x10000121, 8) (unique, 0x24100, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35ec74 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35ec78 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x35ec78 | 128 |
| expr_257 | ExprNode | None (ram, 0x35ec90, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x35ec7c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35ec80 | 130 |
| expr_261 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | load | 0x35ec80 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35ec80 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35ec84 | 133 |
| expr_267 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_268 | StmtNode | load | 0x35ec84 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35ec84 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35ec88 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x35ec8c | 137 |
| expr_275 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | store | 0x35ec8c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x35ec8c | 139 |
| expr_279 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xb7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35ec8c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x35ec90 | 141 |
| expr_283 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x48, 8) | — | — |
| stmt_284 | StmtNode | load | 0x35ec90 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35ec90 | 143 |
| expr_287 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35ec90 | 144 |
| expr_289 | ExprNode | (unique, 0x10000149, 8) (unique, 0x24100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x35ec90 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x35ec94 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x35ec94 | 147 |
| expr_295 | ExprNode | None (ram, 0x35ecac, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | load | 0x35ec98 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35ec9c | 149 |
| expr_299 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | load | 0x35ec9c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35ec9c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x35eca0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | load | 0x35eca0 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35eca0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x35eca4 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35eca8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | store | 0x35eca8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x35eca8 | 158 |
| expr_317 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xcb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x35eca8 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x35ecac | 160 |
| expr_321 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35ecb0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | return | 0x35ecb8 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x35ecb8 | 163 |
| expr_327 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ebb8 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35ebbc | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35ebbc | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35ebbc | (unique, 0x24100, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x24100, 8) | (unique, 0x10000019, 8) | inferred |
| 4 | 0x35ebc0 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4040, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8) | exact |
| 5 | 0x35ebc0 | (unique, 0x10000021, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x35ebc0 | (unique, 0x24100, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x24100, 8) | (unique, 0x10000029, 8) | inferred |
| 7 | 0x35ebc8 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 8 | 0x35ebc8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x2b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x35ebcc | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x10, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | exact |
| 10 | 0x35ebcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x35ebcc | (unique, 0x10000031, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000031, 8) | (unique, 0x24100, 8) | inferred |
| 12 | 0x35ebcc | (unique, 0xc200, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8) | inferred |
| 13 | 0x35ebd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x35ebd0 | if ((unique, 0x31600, 1)) goto (ram, 0x35ebe8, 1) |  | (ram, 0x35ebe8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x35ebd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x35ebd8 | (unique, 0x10000041, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 17 | 0x35ebd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x35ebd8 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 19 | 0x35ebdc | (unique, 0x10000049, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 20 | 0x35ebdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x35ebdc | (unique, 0xc000, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8) | inferred |
| 22 | 0x35ebe0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 23 | 0x35ebe4 | (unique, 0x10000051, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 24 | 0x35ebe4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x35ebe4 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x3f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x35ebe4 | (unique, 0xc000, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8) | inferred |
| 27 | 0x35ebe8 | (unique, 0x10000061, 8) = (unique, 0x10000059, 8) + (const, 0x18, 8) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x18, 8) | exact |
| 28 | 0x35ebe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x35ebe8 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 30 | 0x35ebe8 | (unique, 0x10000059, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000059, 8) | (unique, 0x24100, 8) | inferred |
| 31 | 0x35ebe8 | (unique, 0xc200, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8) | inferred |
| 32 | 0x35ebec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x35ebec | if ((unique, 0x31600, 1)) goto (ram, 0x35ec04, 1) |  | (ram, 0x35ec04, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x35ebf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x35ebf4 | (unique, 0x10000069, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 36 | 0x35ebf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x35ebf4 | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 38 | 0x35ebf8 | (unique, 0x10000071, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 39 | 0x35ebf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x35ebf8 | (unique, 0xc000, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8) | inferred |
| 41 | 0x35ebfc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 42 | 0x35ec00 | (unique, 0x10000079, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 43 | 0x35ec00 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 44 | 0x35ec00 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x53, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x53, 4) | inferred |
| 45 | 0x35ec00 | (unique, 0xc000, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8) | inferred |
| 46 | 0x35ec04 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x20, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x20, 8) | exact |
| 47 | 0x35ec04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x35ec04 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 49 | 0x35ec04 | (unique, 0x10000081, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000081, 8) | (unique, 0x24100, 8) | inferred |
| 50 | 0x35ec04 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 51 | 0x35ec08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x35ec08 | if ((unique, 0x31600, 1)) goto (ram, 0x35ec20, 1) |  | (ram, 0x35ec20, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x35ec0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 54 | 0x35ec10 | (unique, 0x10000091, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 55 | 0x35ec10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x35ec10 | (unique, 0xc200, 8) = cast((unique, 0x10000091, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8) | inferred |
| 57 | 0x35ec14 | (unique, 0x10000099, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 58 | 0x35ec14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x35ec14 | (unique, 0xc000, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8) | inferred |
| 60 | 0x35ec18 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 61 | 0x35ec1c | (unique, 0x100000a1, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 62 | 0x35ec1c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 63 | 0x35ec1c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x67, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x67, 4) | inferred |
| 64 | 0x35ec1c | (unique, 0xc000, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8) | inferred |
| 65 | 0x35ec20 | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (const, 0x28, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x28, 8) | exact |
| 66 | 0x35ec20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x35ec20 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 68 | 0x35ec20 | (unique, 0x100000a9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000a9, 8) | (unique, 0x24100, 8) | inferred |
| 69 | 0x35ec20 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 70 | 0x35ec24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x35ec24 | if ((unique, 0x31600, 1)) goto (ram, 0x35ec3c, 1) |  | (ram, 0x35ec3c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x35ec28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 73 | 0x35ec2c | (unique, 0x100000b9, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 74 | 0x35ec2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x35ec2c | (unique, 0xc200, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8) | inferred |
| 76 | 0x35ec30 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 77 | 0x35ec30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x35ec30 | (unique, 0xc000, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8) | inferred |
| 79 | 0x35ec34 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 80 | 0x35ec38 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 81 | 0x35ec38 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 82 | 0x35ec38 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x7b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x7b, 4) | inferred |
| 83 | 0x35ec38 | (unique, 0xc000, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8) | inferred |
| 84 | 0x35ec3c | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (const, 0x30, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x30, 8) | exact |
| 85 | 0x35ec3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x35ec3c | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 87 | 0x35ec3c | (unique, 0x100000d1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000d1, 8) | (unique, 0x24100, 8) | inferred |
| 88 | 0x35ec3c | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 89 | 0x35ec40 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x35ec40 | if ((unique, 0x31600, 1)) goto (ram, 0x35ec58, 1) |  | (ram, 0x35ec58, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x35ec44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 92 | 0x35ec48 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 93 | 0x35ec48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x35ec48 | (unique, 0xc200, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8) | inferred |
| 95 | 0x35ec4c | (unique, 0x100000e9, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 96 | 0x35ec4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x35ec4c | (unique, 0xc000, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8) | inferred |
| 98 | 0x35ec50 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 99 | 0x35ec54 | (unique, 0x100000f1, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 100 | 0x35ec54 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 101 | 0x35ec54 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x8f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x8f, 4) | inferred |
| 102 | 0x35ec54 | (unique, 0xc000, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8) | inferred |
| 103 | 0x35ec58 | (unique, 0x10000101, 8) = (unique, 0x100000f9, 8) + (const, 0x38, 8) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x38, 8) | exact |
| 104 | 0x35ec58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x35ec58 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 106 | 0x35ec58 | (unique, 0x100000f9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000f9, 8) | (unique, 0x24100, 8) | inferred |
| 107 | 0x35ec58 | (unique, 0xc200, 8) = cast((unique, 0x10000101, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8) | inferred |
| 108 | 0x35ec5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x35ec5c | if ((unique, 0x31600, 1)) goto (ram, 0x35ec74, 1) |  | (ram, 0x35ec74, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x35ec60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 111 | 0x35ec64 | (unique, 0x10000109, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 112 | 0x35ec64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x35ec64 | (unique, 0xc200, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8) | inferred |
| 114 | 0x35ec68 | (unique, 0x10000111, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 115 | 0x35ec68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x35ec68 | (unique, 0xc000, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8) | inferred |
| 117 | 0x35ec6c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 118 | 0x35ec70 | (unique, 0x10000119, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 119 | 0x35ec70 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 120 | 0x35ec70 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xa3, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xa3, 4) | inferred |
| 121 | 0x35ec70 | (unique, 0xc000, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8) | inferred |
| 122 | 0x35ec74 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (const, 0x40, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x40, 8) | exact |
| 123 | 0x35ec74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x35ec74 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 125 | 0x35ec74 | (unique, 0x10000121, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000121, 8) | (unique, 0x24100, 8) | inferred |
| 126 | 0x35ec74 | (unique, 0xc200, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8) | inferred |
| 127 | 0x35ec78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x35ec78 | if ((unique, 0x31600, 1)) goto (ram, 0x35ec90, 1) |  | (ram, 0x35ec90, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x35ec7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 130 | 0x35ec80 | (unique, 0x10000131, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 131 | 0x35ec80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x35ec80 | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 133 | 0x35ec84 | (unique, 0x10000139, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 134 | 0x35ec84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x35ec84 | (unique, 0xc000, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8) | inferred |
| 136 | 0x35ec88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 137 | 0x35ec8c | (unique, 0x10000141, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 138 | 0x35ec8c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 139 | 0x35ec8c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xb7, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xb7, 4) | inferred |
| 140 | 0x35ec8c | (unique, 0xc000, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8) | inferred |
| 141 | 0x35ec90 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (const, 0x48, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x48, 8) | exact |
| 142 | 0x35ec90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x35ec90 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 144 | 0x35ec90 | (unique, 0x10000149, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000149, 8) | (unique, 0x24100, 8) | inferred |
| 145 | 0x35ec90 | (unique, 0xc200, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8) | inferred |
| 146 | 0x35ec94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x35ec94 | if ((unique, 0x31600, 1)) goto (ram, 0x35ecac, 1) |  | (ram, 0x35ecac, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x35ec98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 149 | 0x35ec9c | (unique, 0x10000159, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 150 | 0x35ec9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x35ec9c | (unique, 0xc200, 8) = cast((unique, 0x10000159, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8) | inferred |
| 152 | 0x35eca0 | (unique, 0x10000161, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 153 | 0x35eca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x35eca0 | (unique, 0xc000, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8) | inferred |
| 155 | 0x35eca4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 156 | 0x35eca8 | (unique, 0x10000169, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 157 | 0x35eca8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 158 | 0x35eca8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xcb, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xcb, 4) | inferred |
| 159 | 0x35eca8 | (unique, 0xc000, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8) | inferred |
| 160 | 0x35ecac | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 161 | 0x35ecb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x35ecb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x35ecb8 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35eb9c\n0x35ebd0"]
    BB1["Block 1\n0x35ebd4\n0x35ebe4"]
    BB2["Block 2\n0x35ebe8\n0x35ebec"]
    BB3["Block 3\n0x35ebf0\n0x35ec00"]
    BB4["Block 4\n0x35ec04\n0x35ec08"]
    BB5["Block 5\n0x35ec0c\n0x35ec1c"]
    BB6["Block 6\n0x35ec20\n0x35ec24"]
    BB7["Block 7\n0x35ec28\n0x35ec38"]
    BB8["Block 8\n0x35ec3c\n0x35ec40"]
    BB9["Block 9\n0x35ec44\n0x35ec54"]
    BB10["Block 10\n0x35ec58\n0x35ec5c"]
    BB11["Block 11\n0x35ec60\n0x35ec70"]
    BB12["Block 12\n0x35ec74\n0x35ec78"]
    BB13["Block 13\n0x35ec7c\n0x35ec8c"]
    BB14["Block 14\n0x35ec90\n0x35ec94"]
    BB15["Block 15\n0x35ec98\n0x35eca8"]
    BB16["Block 16\n0x35ecac\n0x35ecb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35eb9c | 0x35ebd0 | 0 | 2 |
| 1 | 0x35ebd4 | 0x35ebe4 | 1 | 1 |
| 2 | 0x35ebe8 | 0x35ebec | 2 | 2 |
| 3 | 0x35ebf0 | 0x35ec00 | 1 | 1 |
| 4 | 0x35ec04 | 0x35ec08 | 2 | 2 |
| 5 | 0x35ec0c | 0x35ec1c | 1 | 1 |
| 6 | 0x35ec20 | 0x35ec24 | 2 | 2 |
| 7 | 0x35ec28 | 0x35ec38 | 1 | 1 |
| 8 | 0x35ec3c | 0x35ec40 | 2 | 2 |
| 9 | 0x35ec44 | 0x35ec54 | 1 | 1 |
| 10 | 0x35ec58 | 0x35ec5c | 2 | 2 |
| 11 | 0x35ec60 | 0x35ec70 | 1 | 1 |
| 12 | 0x35ec74 | 0x35ec78 | 2 | 2 |
| 13 | 0x35ec7c | 0x35ec8c | 1 | 1 |
| 14 | 0x35ec90 | 0x35ec94 | 2 | 2 |
| 15 | 0x35ec98 | 0x35eca8 | 1 | 1 |
| 16 | 0x35ecac | 0x35ecb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35eb9c\n0x35ebd3"]
    BB1["Block 1\n0x35ebd4\n0x35ebe7"]
    BB2["Block 2\n0x35ebe8\n0x35ebef"]
    BB3["Block 3\n0x35ebf0\n0x35ec03"]
    BB4["Block 4\n0x35ec04\n0x35ec0b"]
    BB5["Block 5\n0x35ec0c\n0x35ec1f"]
    BB6["Block 6\n0x35ec20\n0x35ec27"]
    BB7["Block 7\n0x35ec28\n0x35ec3b"]
    BB8["Block 8\n0x35ec3c\n0x35ec43"]
    BB9["Block 9\n0x35ec44\n0x35ec57"]
    BB10["Block 10\n0x35ec58\n0x35ec5f"]
    BB11["Block 11\n0x35ec60\n0x35ec73"]
    BB12["Block 12\n0x35ec74\n0x35ec7b"]
    BB13["Block 13\n0x35ec7c\n0x35ec8f"]
    BB14["Block 14\n0x35ec90\n0x35ec97"]
    BB15["Block 15\n0x35ec98\n0x35ecab"]
    BB16["Block 16\n0x35ecac\n0x35ecbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35eb9c | 0x35ebd3 | 14 |
| 1 | 0x35ebd4 | 0x35ebe7 | 5 |
| 2 | 0x35ebe8 | 0x35ebef | 2 |
| 3 | 0x35ebf0 | 0x35ec03 | 5 |
| 4 | 0x35ec04 | 0x35ec0b | 2 |
| 5 | 0x35ec0c | 0x35ec1f | 5 |
| 6 | 0x35ec20 | 0x35ec27 | 2 |
| 7 | 0x35ec28 | 0x35ec3b | 5 |
| 8 | 0x35ec3c | 0x35ec43 | 2 |
| 9 | 0x35ec44 | 0x35ec57 | 5 |
| 10 | 0x35ec58 | 0x35ec5f | 2 |
| 11 | 0x35ec60 | 0x35ec73 | 5 |
| 12 | 0x35ec74 | 0x35ec7b | 2 |
| 13 | 0x35ec7c | 0x35ec8f | 5 |
| 14 | 0x35ec90 | 0x35ec97 | 2 |
| 15 | 0x35ec98 | 0x35ecab | 5 |
| 16 | 0x35ecac | 0x35ecbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UVAnimCopy["UVAnimCopy"]
    memcpy_callee["memcpy"]
    UVAnimCopy -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x35ebc8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868158` | — | — | INDIRECTION | No | Yes |
| `0x88cfd8` | — | — | DATA | No | Yes |
| `0x35e958` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UVAnimCopy | — | WRITE | Yes | Yes |
