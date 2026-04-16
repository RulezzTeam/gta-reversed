# Function: `UVAnimDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ead0` |
| **Signature** | `void * UVAnimDestructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x35ead0` .. `0x35eb9b` |

## Function Metadata

**Comment:**

rpuvanim.cpp:366
DWARF DIE: 9b665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ead0
 * Signature: void * UVAnimDestructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimAnimationDestroy @ 0x3194a0 | (global)
 * CALLEE: RtAnimInterpolatorDestroy @ 0x331340 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 * | undefined8
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

/* rpuvanim.cpp:366
   DWARF DIE: 9b665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * UVAnimDestructor(void *object,RwInt32 offset,RwInt32 size)

{
  undefined8 *puVar1;
  int iVar2;
  RtAnimInterpolator *anim;
  RtAnimAnimation *animation;
  long lVar3;
  
                    /* Unresolved local var: size_t i@[???]
                       Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
  puVar1 = (undefined8 *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * * matrix@[???] */
  if ((RwMatrix *)*puVar1 != (RwMatrix *)0x0) {
    RwMatrixDestroy((RwMatrix *)*puVar1);
  }
  *puVar1 = 0;
  if ((RwMatrix *)puVar1[1] != (RwMatrix *)0x0) {
    RwMatrixDestroy((RwMatrix *)puVar1[1]);
  }
  puVar1[1] = 0;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
    anim = *(RtAnimInterpolator **)((long)puVar1 + lVar3 + 0x10);
    if (anim != (RtAnimInterpolator *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RtAnimAnimation * anim@[???] */
      animation = anim->pCurrentAnim;
                    /* Begin: inline RwBool RpUVAnimDestroy(RpUVAnim * anim)
                       Begin: inline RwBool _rpUVAnimDestruct(RpUVAnim * anim)
                       Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
      iVar2 = *(int *)((long)animation->customData + 0x40) + -1;
      *(int *)((long)animation->customData + 0x40) = iVar2;
      if (iVar2 == 0) {
        (**(code **)((long)RwEngineInstance + 0x270))
                  (_rpUVAnimCustomDataFreeList,animation->customData);
        RtAnimAnimationDestroy(animation);
      }
      RtAnimInterpolatorDestroy(anim);
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x40);
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35eaf4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35eaf8` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35eaf8` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35eaf8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 4 | `0x35eafc` | **LOAD** | `(unique, 0x1000007d, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x35eafc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 6 | `0x35eb00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x35eb00` | **CBRANCH** | `` | `(ram, 0x35eb08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35eb04` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x35eb04` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35eb04` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35eb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35eb08` | **LOAD** | `(unique, 0x10000085, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x35eb08` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35eb08` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x35eb08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x35eb08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x35eb08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 18 | `0x35eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x35eb0c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35eb0c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35eb0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35eb10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x35eb10` | **CBRANCH** | `` | `(ram, 0x35eb18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x35eb14` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x35eb14` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35eb14` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35eb14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x35eb18` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35eb18` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35eb18` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35eb18` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35eb18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35eb18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35eb18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x35eb24` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x35eb30` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (unique, 0x1000004d, 8)` | Integer addition |
| 38 | `0x35eb30` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x35eb30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35eb30` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35eb30` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35eb30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x35eb30` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 44 | `0x35eb30` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 45 | `0x35eb30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 46 | `0x35eb34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x35eb34` | **CBRANCH** | `` | `(ram, 0x35eb74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x35eb38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 49 | `0x35eb38` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35eb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x35eb3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x35eb40` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x40, 8)` | Integer addition |
| 53 | `0x35eb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x35eb40` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x35eb40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 56 | `0x35eb44` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x35eb48` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x40, 8)` | Integer addition |
| 58 | `0x35eb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 59 | `0x35eb48` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35eb48` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35eb48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35eb48` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 63 | `0x35eb48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 64 | `0x35eb4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x35eb4c` | **CBRANCH** | `` | `(ram, 0x35eb6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x35eb58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x35eb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35eb5c` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x270, 8)` | Integer addition |
| 69 | `0x35eb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x35eb5c` | **CAST** | `(unique, 0x100000bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 71 | `0x35eb5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 72 | `0x35eb60` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x35eb60` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x35eb60` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35eb60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35eb68` | **CALL** | `` | `(ram, 0x3194a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 77 | `0x35eb68` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35eb68` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35eb68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35eb6c` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35eb6c` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x35eb6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x35eb70` | **CALL** | `` | `(ram, 0x331340, 8), (register, 0x40a0, 8)` | Direct function call |
| 84 | `0x35eb70` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35eb70` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35eb70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35eb74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 88 | `0x35eb74` | **MULTIEQUAL** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (ram, 0x996058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x35eb74` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x35eb74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x35eb78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 92 | `0x35eb7c` | **CBRANCH** | `` | `(ram, 0x35eb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x35eb80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 94 | `0x35eb98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 95 | `0x35eb98` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 96 | `0x35eb98` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 97 | `0x35eb98` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 134 | 511 | 377 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| puVar1 | (unique, 0x24100, 8) | ? | — | 49 | 515 | 466 |
| anim | (register, 0x40a0, 8) | ? | — | 82 | 508 | 426 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 92 | 96 | 4 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 118 | 359 | 241 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 118 | 507 | 389 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 69 | 359 | 290 |
| animation | (register, 0x40a8, 8) | ? | — | 86 | 510 | 424 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x35eb30 | INT_ADD@0x35eb30, INT_ADD@0x35eb74 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ead0 | — |
| block_1 | BlockNode | B1 | 0x35eb04 | — |
| block_2 | BlockNode | B2 | 0x35eb08 | — |
| block_3 | BlockNode | B3 | 0x35eb14 | — |
| block_4 | BlockNode | B4 | 0x35eb18 | — |
| block_5 | BlockNode | B5 | 0x35eb30 | — |
| block_6 | BlockNode | B6 | 0x35eb38 | — |
| block_7 | BlockNode | B7 | 0x35eb50 | — |
| block_8 | BlockNode | B8 | 0x35eb6c | — |
| block_9 | BlockNode | B9 | 0x35eb74 | — |
| block_10 | BlockNode | B10 | 0x35eb80 | — |
| stmt_0 | StmtNode | assignment | 0x35eaf4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35eaf8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35eaf8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35eaf8 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000075, 8) | — | — |
| stmt_8 | StmtNode | load | 0x35eafc | 4 |
| expr_9 | ExprNode | (unique, 0x1000007d, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35eafc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35eb00 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35eb00 | 7 |
| expr_15 | ExprNode | None (ram, 0x35eb08, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x35eb04 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35eb04 | 9 |
| expr_19 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35eb04 | 10 |
| expr_21 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35eb04 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | load | 0x35eb08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35eb08 | 13 |
| expr_27 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35eb08 | 14 |
| expr_29 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35eb08 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35eb08 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35eb08 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000085, 8) | — | — |
| stmt_36 | StmtNode | store | 0x35eb0c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35eb0c | 19 |
| expr_39 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35eb0c | 20 |
| expr_41 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35eb0c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35eb10 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35eb10 | 23 |
| expr_47 | ExprNode | None (ram, 0x35eb18, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x35eb14 | 24 |
| expr_49 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35eb14 | 25 |
| expr_51 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35eb14 | 26 |
| expr_53 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35eb14 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | store | 0x35eb18 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35eb18 | 29 |
| expr_59 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35eb18 | 30 |
| expr_61 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35eb18 | 31 |
| expr_63 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35eb18 | 32 |
| expr_65 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35eb18 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35eb18 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35eb18 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35eb24 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35eb30 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_76 | StmtNode | load | 0x35eb30 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35eb30 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35eb30 | 40 |
| expr_81 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35eb30 | 41 |
| expr_83 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35eb30 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35eb30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35eb30 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35eb30 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35eb34 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x35eb34 | 47 |
| expr_95 | ExprNode | None (ram, 0x35eb74, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x35eb38 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35eb38 | 49 |
| expr_99 | ExprNode | (unique, 0x10000055, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x35eb3c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35eb3c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35eb40 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | load | 0x35eb40 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35eb40 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35eb40 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35eb44 | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35eb48 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | store | 0x35eb48 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35eb48 | 59 |
| expr_119 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x5f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35eb48 | 60 |
| expr_121 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x5f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35eb48 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35eb48 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35eb48 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35eb4c | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x35eb4c | 65 |
| expr_131 | ExprNode | None (ram, 0x35eb6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x35eb58 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35eb58 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35eb5c | 68 |
| expr_137 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x270, 8) | — | — |
| stmt_138 | StmtNode | load | 0x35eb5c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35eb5c | 70 |
| expr_141 | ExprNode | (unique, 0x100000bd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35eb5c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_144 | StmtNode | call | 0x35eb60 | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35eb60 | 73 |
| expr_147 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35eb60 | 74 |
| expr_149 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35eb60 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | call | 0x35eb68 | 76 |
| expr_153 | ExprNode | None (ram, 0x3194a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35eb68 | 77 |
| expr_155 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x6f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35eb68 | 78 |
| expr_157 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35eb68 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35eb6c | 80 |
| expr_161 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35eb6c | 81 |
| expr_163 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35eb6c | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | call | 0x35eb70 | 83 |
| expr_167 | ExprNode | None (ram, 0x331340, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35eb70 | 84 |
| expr_169 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35eb70 | 85 |
| expr_171 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35eb70 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35eb74 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35eb74 | 88 |
| expr_177 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (ram, 0x996058, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35eb74 | 89 |
| expr_179 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35eb74 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35eb78 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x35eb7c | 92 |
| expr_185 | ExprNode | None (ram, 0x35eb30, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x35eb80 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | return | 0x35eb98 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35eb98 | 95 |
| expr_191 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35eb98 | 96 |
| expr_193 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35eb98 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35eaf4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35eaf8 | (unique, 0x10000075, 8) = (unique, 0x1000006d, 8) + (register, 0x4040, 8) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35eaf8 | (unique, 0x1000006d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35eaf8 | (unique, 0x24100, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x24100, 8) | (unique, 0x10000075, 8) | inferred |
| 4 | 0x35eafc | (unique, 0x1000007d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007d, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x35eafc | (register, 0x4000, 8) = cast((unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (unique, 0x1000007d, 8) | inferred |
| 6 | 0x35eb00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35eb00 | if ((unique, 0x31600, 1)) goto (ram, 0x35eb08, 1) |  | (ram, 0x35eb08, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x35eb04 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x35eb04 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x35, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x35, 4) | inferred |
| 10 | 0x35eb04 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x35, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x35, 4) | inferred |
| 11 | 0x35eb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 12 | 0x35eb08 | (unique, 0x10000085, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000085, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x35eb08 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 14 | 0x35eb08 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 15 | 0x35eb08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 16 | 0x35eb08 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x35eb08 | (register, 0x4000, 8) = cast((unique, 0x10000085, 8)) | (register, 0x4000, 8) | (unique, 0x10000085, 8) | inferred |
| 18 | 0x35eb0c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 19 | 0x35eb0c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x3a, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x3a, 4) | inferred |
| 20 | 0x35eb0c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x3a, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x3a, 4) | inferred |
| 21 | 0x35eb0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x35eb10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35eb10 | if ((unique, 0x31600, 1)) goto (ram, 0x35eb18, 1) |  | (ram, 0x35eb18, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x35eb14 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x35eb14 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x3e, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x35eb14 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x3e, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x35eb14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x35eb18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x35eb18 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x41, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x41, 4) | inferred |
| 30 | 0x35eb18 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 31 | 0x35eb18 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x41, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x41, 4) | inferred |
| 32 | 0x35eb18 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 33 | 0x35eb18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 34 | 0x35eb18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x35eb18 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x35eb24 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x35eb30 | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (unique, 0x1000004d, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (unique, 0x1000004d, 8) | exact |
| 38 | 0x35eb30 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x35eb30 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x35eb30 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 41 | 0x35eb30 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 42 | 0x35eb30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x35eb30 | (unique, 0x1000004d, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x1000004d, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 44 | 0x35eb30 | (unique, 0x1000008d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000008d, 8) | (unique, 0x24100, 8) | inferred |
| 45 | 0x35eb30 | (unique, 0xe300, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8) | inferred |
| 46 | 0x35eb34 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x35eb34 | if ((unique, 0x31600, 1)) goto (ram, 0x35eb74, 1) |  | (ram, 0x35eb74, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x35eb38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 49 | 0x35eb38 | (unique, 0x10000055, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35eb3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x35eb3c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 52 | 0x35eb40 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x40, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x40, 8) | exact |
| 53 | 0x35eb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x35eb40 | (unique, 0x1000009d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x35eb40 | (unique, 0xc000, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8) | inferred |
| 56 | 0x35eb44 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 57 | 0x35eb48 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (const, 0x40, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x40, 8) | exact |
| 58 | 0x35eb48 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 59 | 0x35eb48 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x5f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x5f, 4) | inferred |
| 60 | 0x35eb48 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x5f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x5f, 4) | inferred |
| 61 | 0x35eb48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 62 | 0x35eb48 | (unique, 0x100000ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x35eb48 | (unique, 0xc000, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8) | inferred |
| 64 | 0x35eb4c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x35eb4c | if ((unique, 0x31300, 1)) goto (ram, 0x35eb6c, 1) |  | (ram, 0x35eb6c, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x35eb58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x35eb58 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 68 | 0x35eb5c | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (const, 0x270, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x270, 8) | exact |
| 69 | 0x35eb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x35eb5c | (unique, 0x100000bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bd, 8) | (ram, 0x99a358, 8) | inferred |
| 71 | 0x35eb5c | (unique, 0xc200, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8) | inferred |
| 72 | 0x35eb60 | (register, 0x4040, 8)((ram, 0x996058, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (ram, 0x996058, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x35eb60 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x6c, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x6c, 4) | inferred |
| 74 | 0x35eb60 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x6c, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x6c, 4) | inferred |
| 75 | 0x35eb60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 76 | 0x35eb68 | (ram, 0x3194a0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3194a0, 8), (register, 0x40a8, 8) | inferred |
| 77 | 0x35eb68 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x6f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x6f, 4) | inferred |
| 78 | 0x35eb68 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x6f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x6f, 4) | inferred |
| 79 | 0x35eb68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 80 | 0x35eb6c | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 81 | 0x35eb6c | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 82 | 0x35eb6c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x35eb70 | (ram, 0x331340, 8)((register, 0x40a0, 8)) |  | (ram, 0x331340, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x35eb70 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x72, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x72, 4) | inferred |
| 85 | 0x35eb70 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x72, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x72, 4) | inferred |
| 86 | 0x35eb70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 87 | 0x35eb74 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 88 | 0x35eb74 | (ram, 0x996058, 8) = phi((ram, 0x996058, 8), (ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (ram, 0x996058, 8) | inferred |
| 89 | 0x35eb74 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 90 | 0x35eb74 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 91 | 0x35eb78 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 92 | 0x35eb7c | if ((register, 0x108, 1)) goto (ram, 0x35eb30, 1) |  | (ram, 0x35eb30, 1), (register, 0x108, 1) | inferred |
| 93 | 0x35eb80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x35eb98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x35eb98 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 96 | 0x35eb98 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 97 | 0x35eb98 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35ead0\n0x35eb00"]
    BB1["Block 1\n0x35eb04\n0x35eb04"]
    BB2["Block 2\n0x35eb08\n0x35eb10"]
    BB3["Block 3\n0x35eb14\n0x35eb14"]
    BB4["Block 4\n0x35eb18\n0x35eb2c"]
    BB5["Block 5\n0x35eb30\n0x35eb34"]
    BB6["Block 6\n0x35eb38\n0x35eb4c"]
    BB7["Block 7\n0x35eb50\n0x35eb68"]
    BB8["Block 8\n0x35eb6c\n0x35eb70"]
    BB9["Block 9\n0x35eb74\n0x35eb7c"]
    BB10["Block 10\n0x35eb80\n0x35eb98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ead0 | 0x35eb00 | 0 | 2 |
| 1 | 0x35eb04 | 0x35eb04 | 1 | 1 |
| 2 | 0x35eb08 | 0x35eb10 | 2 | 2 |
| 3 | 0x35eb14 | 0x35eb14 | 1 | 1 |
| 4 | 0x35eb18 | 0x35eb2c | 2 | 1 |
| 5 | 0x35eb30 | 0x35eb34 | 2 | 2 |
| 6 | 0x35eb38 | 0x35eb4c | 1 | 2 |
| 7 | 0x35eb50 | 0x35eb68 | 1 | 1 |
| 8 | 0x35eb6c | 0x35eb70 | 2 | 1 |
| 9 | 0x35eb74 | 0x35eb7c | 2 | 2 |
| 10 | 0x35eb80 | 0x35eb98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35ead0\n0x35eb03"]
    BB1["Block 1\n0x35eb04\n0x35eb07"]
    BB2["Block 2\n0x35eb08\n0x35eb13"]
    BB3["Block 3\n0x35eb14\n0x35eb17"]
    BB4["Block 4\n0x35eb18\n0x35eb2f"]
    BB5["Block 5\n0x35eb30\n0x35eb37"]
    BB6["Block 6\n0x35eb38\n0x35eb4f"]
    BB7["Block 7\n0x35eb50\n0x35eb6b"]
    BB8["Block 8\n0x35eb6c\n0x35eb73"]
    BB9["Block 9\n0x35eb74\n0x35eb7f"]
    BB10["Block 10\n0x35eb80\n0x35eb9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ead0 | 0x35eb03 | 13 |
| 1 | 0x35eb04 | 0x35eb07 | 1 |
| 2 | 0x35eb08 | 0x35eb13 | 3 |
| 3 | 0x35eb14 | 0x35eb17 | 1 |
| 4 | 0x35eb18 | 0x35eb2f | 6 |
| 5 | 0x35eb30 | 0x35eb37 | 2 |
| 6 | 0x35eb38 | 0x35eb4f | 6 |
| 7 | 0x35eb50 | 0x35eb6b | 7 |
| 8 | 0x35eb6c | 0x35eb73 | 2 |
| 9 | 0x35eb74 | 0x35eb7f | 3 |
| 10 | 0x35eb80 | 0x35eb9b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3194a0, 8) |
| call_arg | callee: (ram, 0x331340, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UVAnimDestructor["UVAnimDestructor"]
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    UVAnimDestructor -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    UVAnimDestructor -->|"call"| RwMatrixDestroy_callee
    None_callee[""]
    UVAnimDestructor --->|"indirect"| None_callee
    RtAnimAnimationDestroy_callee["RtAnimAnimationDestroy"]
    UVAnimDestructor -->|"call"| RtAnimAnimationDestroy_callee
    RtAnimInterpolatorDestroy_callee["RtAnimInterpolatorDestroy"]
    UVAnimDestructor -->|"call"| RtAnimInterpolatorDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x35eb04` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x35eb14` | No | Yes | RwMatrixDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35eb60` | Yes | No |  |
| `RtAnimAnimationDestroy` | `—` | `0x3194a0` | `0x35eb68` | No | Yes | RtAnimAnimationDestroy |
| `RtAnimInterpolatorDestroy` | `—` | `0x331340` | `0x35eb70` | No | Yes | RtAnimInterpolatorDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868150` | — | — | INDIRECTION | No | Yes |
| `0x88cfb0` | — | — | DATA | No | Yes |
| `0x35e954` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | UVAnimDestructor | — | WRITE | Yes | Yes |
