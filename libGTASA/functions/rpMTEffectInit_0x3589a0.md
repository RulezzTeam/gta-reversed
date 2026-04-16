# Function: `_rpMTEffectInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3589a0` |
| **Signature** | `RpMTEffect * _rpMTEffectInit(RpMTEffect * effect, RwPlatformID platformID)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3589a0` .. `0x358a0b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:251
DWARF DIE: 7c555
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3589a0
 * Signature: RpMTEffect * _rpMTEffectInit(RpMTEffect * effect, RwPlatformID platformID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwPlatformID | RwPlatformID
 */

/* multiTexEffect.cpp:251
   DWARF DIE: 7c555
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMTEffect * _rpMTEffectInit(RpMTEffect *effect,RwPlatformID platformID)

{
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  
  effect->name[0x18] = '\0';
  effect->name[0x19] = '\0';
  effect->name[0x1a] = '\0';
  effect->name[0x1b] = '\0';
  effect->name[0x1c] = '\0';
  effect->name[0x1d] = '\0';
  effect->name[0x1e] = '\0';
  effect->name[0x1f] = '\0';
  effect->name[0x10] = '\0';
  effect->name[0x11] = '\0';
  effect->name[0x12] = '\0';
  effect->name[0x13] = '\0';
  effect->name[0x14] = '\0';
  effect->name[0x15] = '\0';
  effect->name[0x16] = '\0';
  effect->name[0x17] = '\0';
  effect->name[8] = '\0';
  effect->name[9] = '\0';
  effect->name[10] = '\0';
  effect->name[0xb] = '\0';
  effect->name[0xc] = '\0';
  effect->name[0xd] = '\0';
  effect->name[0xe] = '\0';
  effect->name[0xf] = '\0';
  effect->name[0] = '\0';
  effect->name[1] = '\0';
  effect->name[2] = '\0';
  effect->name[3] = '\0';
  effect->name[4] = '\0';
  effect->name[5] = '\0';
  effect->name[6] = '\0';
  effect->name[7] = '\0';
  effect->platformID = platformID;
  effect->refCount = 1;
  (effect->dictLink).next = (RwLLLink *)0x0;
  (effect->dictLink).prev = (RwLLLink *)0x0;
  if ((platformID != 0) &&
     (pRVar1 = *(RwLLLink **)
                ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10),
     pRVar1 != (RwLLLink *)0x0)) {
    pRVar2 = &effect->dictLink;
                    /* Begin: inline RpMTEffectDict * RpMTEffectDictAddEffect(RpMTEffectDict * dict,
                       RpMTEffect * effect) */
    pRVar2->next = pRVar1->next;
    (effect->dictLink).prev = pRVar1;
    pRVar1->next->prev = pRVar2;
    pRVar1->next = pRVar2;
                    /* Begin: inline RpMTEffect * RpMTEffectAddRef(RpMTEffect * effect) */
    effect->refCount = effect->refCount + 1;
  }
  return effect;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x3589a8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3589a8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3589a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3589a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3589a8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3589a8` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3589a8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3589a8` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3589a8` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3589a8` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3589a8` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3589a8` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3589a8` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3589a8` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3589a8` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3589a8` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3589a8` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3589a8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3589a8` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3589a8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3589a8` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3589a8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3589a8` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3589a8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3589a8` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3589a8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3589a8` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x3589a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x3589ac` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3589ac` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3589ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3589ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3589ac` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3589ac` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3589ac` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3589ac` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3589ac` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3589ac` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3589ac` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3589ac` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3589ac` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3589ac` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3589ac` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3589ac` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3589ac` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3589ac` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3589ac` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3589ac` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3589ac` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3589ac` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3589ac` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3589ac` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3589ac` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3589ac` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3589ac` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3589ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3589b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 105 | `0x3589b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 106 | `0x3589b0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3589b0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3589b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3589b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3589b0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3589b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3589b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x3589b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x3589b4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3589b4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3589b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3589b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3589b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3589b4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3589b4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3589b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3589b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x3589b8` | **CBRANCH** | `` | `(ram, 0x358a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3589d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x3589d8` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 126 | `0x3589d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x3589d8` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 128 | `0x3589d8` | **CAST** | `(unique, 0x100002e2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 129 | `0x3589d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 130 | `0x3589dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x3589dc` | **CBRANCH** | `` | `(ram, 0x358a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3589e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 133 | `0x3589e0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3589e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8)` | Store value to memory address |
| 135 | `0x3589e8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3589e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3589e8` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3589e8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3589ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 140 | `0x3589ec` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3589ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3589ec` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3589ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3589f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 145 | `0x3589f0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3589f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 147 | `0x3589f4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3589f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3589f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3589f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4050, 8)` | Store value to memory address |
| 151 | `0x3589f8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3589f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3589f8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3589fc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 155 | `0x3589fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x358a00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x358a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 158 | `0x358a04` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x358a04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x358a04` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x358a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x358a08` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 163 | `0x358a08` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x358a08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 165 | `0x358a08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | ? | — | 45 | 167 | 122 |
| pRVar2 | (register, 0x4050, 8) | ? | — | 59 | 163 | 104 |
| effect | (register, 0x4000, 8) | ? | — | 76 | 256 | 180 |
| platformID | (register, 0x4008, 4) | ? | — | 13 | 24 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |
| platformID | RwPlatformID | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| effect | RpMTEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 53

## Decompiler AST

Nodes: 337 | Edges: 336

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3589a0 | — |
| block_1 | BlockNode | B1 | 0x3589bc | — |
| block_2 | BlockNode | B2 | 0x3589e0 | — |
| block_3 | BlockNode | B3 | 0x358a08 | — |
| stmt_0 | StmtNode | store | 0x3589a8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x3589a8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3589a8 | 2 |
| expr_5 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x4e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3589a8 | 3 |
| expr_7 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x4f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3589a8 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3589a8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3589a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3589a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3589a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3589a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x3589a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3589a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x3589a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3589a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3589a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3589a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x3589a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3589a8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x3589a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3589a8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3589a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3589a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | store | 0x3589a8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x3589a8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3589a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3589a8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3589a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3589a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x3589a8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3589a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3589a8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3589a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3589a8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x3589a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3589a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x3589a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3589a8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x3589a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3589a8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x3589a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3589a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x3589a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3589a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x3589a8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3589a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | store | 0x3589a8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3589a8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x3589a8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x3589a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3589a8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x3589a8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x3589a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3589ac | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3589ac | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3589ac | 54 |
| expr_109 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3589ac | 55 |
| expr_111 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3589ac | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3589ac | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3589ac | 58 |
| expr_117 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3589ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x3589ac | 60 |
| expr_121 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3589ac | 61 |
| expr_123 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | assignment | 0x3589ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3589ac | 63 |
| expr_127 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | assignment | 0x3589ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3589ac | 65 |
| expr_131 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x3589ac | 66 |
| expr_133 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3589ac | 67 |
| expr_135 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x3589ac | 68 |
| expr_137 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3589ac | 69 |
| expr_139 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x3589ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3589ac | 71 |
| expr_143 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | assignment | 0x3589ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3589ac | 73 |
| expr_147 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | store | 0x3589ac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x3589ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3589ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3589ac | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3589ac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3589ac | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3589ac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3589ac | 81 |
| expr_163 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3589ac | 82 |
| expr_165 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x3589ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3589ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x3589ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3589ac | 86 |
| expr_173 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x3589ac | 87 |
| expr_175 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3589ac | 88 |
| expr_177 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x3589ac | 89 |
| expr_179 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3589ac | 90 |
| expr_181 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x3589ac | 91 |
| expr_183 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3589ac | 92 |
| expr_185 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x3589ac | 93 |
| expr_187 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3589ac | 94 |
| expr_189 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x3589ac | 95 |
| expr_191 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3589ac | 96 |
| expr_193 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | store | 0x3589ac | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x3589ac | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3589ac | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3589ac | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3589ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3589ac | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3589ac | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3589b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 4) | — | — |
| stmt_210 | StmtNode | store | 0x3589b0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3589b0 | 106 |
| expr_213 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3589b0 | 107 |
| expr_215 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3589b0 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3589b0 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3589b0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3589b0 | 111 |
| expr_223 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3589b4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3589b4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3589b4 | 114 |
| expr_229 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x15, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3589b4 | 115 |
| expr_231 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x17, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3589b4 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3589b4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3589b4 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3589b4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3589b4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3589b4 | 121 |
| expr_243 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3589b8 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3589b8 | 123 |
| expr_247 | ExprNode | None (ram, 0x358a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3589d0 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3589d8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3589d8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3589d8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3589d8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3589d8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3589dc | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x3589dc | 131 |
| expr_263 | ExprNode | None (ram, 0x358a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x3589e0 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3589e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3589e8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3589e8 | 135 |
| expr_271 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x35, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3589e8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3589e8 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3589e8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000092, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3589ec | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3589ec | 140 |
| expr_281 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x37, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3589ec | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3589ec | 142 |
| expr_285 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3589ec | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3589f0 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3589f0 | 145 |
| expr_291 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3589f4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3589f4 | 147 |
| expr_295 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x3b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3589f4 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3589f4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3589f8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3589f8 | 151 |
| expr_303 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x3d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3589f8 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3589f8 | 153 |
| expr_307 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3589fc | 154 |
| expr_309 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3589fc | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x358a00 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | store | 0x358a04 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x358a04 | 158 |
| expr_317 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x4a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x358a04 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x358a04 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | return | 0x358a08 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x358a08 | 162 |
| expr_325 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x358a08 | 163 |
| expr_327 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x358a08 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x358a08 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3589a8 | *((unique, 0x100000ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | exact |
| 1 | 0x3589a8 | *((unique, 0x1000016a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | exact |
| 2 | 0x3589a8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x4e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x4e, 4) | inferred |
| 3 | 0x3589a8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x4f, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x4f, 4) | inferred |
| 4 | 0x3589a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 5 | 0x3589a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 6 | 0x3589a8 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3589a8 | (unique, 0x100000ea, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3589a8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3589a8 | (unique, 0x100000fa, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3589a8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3589a8 | (unique, 0x1000010a, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3589a8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3589a8 | (unique, 0x1000011a, 8) = ptradd((unique, 0x10000112, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3589a8 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3589a8 | (unique, 0x1000012a, 8) = ptradd((unique, 0x10000122, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3589a8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3589a8 | (unique, 0x1000013a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3589a8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3589a8 | (unique, 0x1000014a, 8) = ptradd((unique, 0x10000142, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3589a8 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3589a8 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000152, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3589a8 | *((unique, 0x100000fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | exact |
| 23 | 0x3589a8 | *((unique, 0x1000010a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | exact |
| 24 | 0x3589a8 | *((unique, 0x1000011a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | exact |
| 25 | 0x3589a8 | *((unique, 0x1000012a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | exact |
| 26 | 0x3589a8 | *((unique, 0x1000013a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | exact |
| 27 | 0x3589a8 | *((unique, 0x1000014a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | exact |
| 28 | 0x3589a8 | *((unique, 0x1000015a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | exact |
| 29 | 0x3589a8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3589a8 | (unique, 0x1000016a, 8) = ptradd((unique, 0x10000162, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3589a8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3589a8 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000172, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3589a8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3589a8 | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3589a8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3589a8 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000192, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3589a8 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3589a8 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3589a8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3589a8 | (unique, 0x100001ba, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3589a8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3589a8 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3589a8 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3589a8 | (unique, 0x100001da, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3589a8 | *((unique, 0x1000017a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1) | exact |
| 46 | 0x3589a8 | *((unique, 0x1000018a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 1) | exact |
| 47 | 0x3589a8 | *((unique, 0x1000019a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | exact |
| 48 | 0x3589a8 | *((unique, 0x100001aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | exact |
| 49 | 0x3589a8 | *((unique, 0x100001ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | exact |
| 50 | 0x3589a8 | *((unique, 0x100001ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | exact |
| 51 | 0x3589a8 | *((unique, 0x100001da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | exact |
| 52 | 0x3589ac | *((unique, 0x100001ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | exact |
| 53 | 0x3589ac | *((unique, 0x1000026a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | exact |
| 54 | 0x3589ac | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x51, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x51, 4) | inferred |
| 55 | 0x3589ac | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x52, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x52, 4) | inferred |
| 56 | 0x3589ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 57 | 0x3589ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 58 | 0x3589ac | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3589ac | (unique, 0x100001ea, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3589ac | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3589ac | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3589ac | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3589ac | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3589ac | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3589ac | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000212, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3589ac | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3589ac | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000222, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3589ac | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3589ac | (unique, 0x1000023a, 8) = ptradd((unique, 0x10000232, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3589ac | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3589ac | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3589ac | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3589ac | (unique, 0x1000025a, 8) = ptradd((unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3589ac | *((unique, 0x100001fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | exact |
| 75 | 0x3589ac | *((unique, 0x1000020a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | exact |
| 76 | 0x3589ac | *((unique, 0x1000021a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | exact |
| 77 | 0x3589ac | *((unique, 0x1000022a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | exact |
| 78 | 0x3589ac | *((unique, 0x1000023a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1) | exact |
| 79 | 0x3589ac | *((unique, 0x1000024a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1) | exact |
| 80 | 0x3589ac | *((unique, 0x1000025a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1) | exact |
| 81 | 0x3589ac | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3589ac | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000262, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3589ac | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3589ac | (unique, 0x1000027a, 8) = ptradd((unique, 0x10000272, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3589ac | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3589ac | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3589ac | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3589ac | (unique, 0x1000029a, 8) = ptradd((unique, 0x10000292, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3589ac | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3589ac | (unique, 0x100002aa, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3589ac | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3589ac | (unique, 0x100002ba, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3589ac | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3589ac | (unique, 0x100002ca, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3589ac | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3589ac | (unique, 0x100002da, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3589ac | *((unique, 0x1000027a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | exact |
| 98 | 0x3589ac | *((unique, 0x1000028a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | exact |
| 99 | 0x3589ac | *((unique, 0x1000029a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1) | exact |
| 100 | 0x3589ac | *((unique, 0x100002aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1) | exact |
| 101 | 0x3589ac | *((unique, 0x100002ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1) | exact |
| 102 | 0x3589ac | *((unique, 0x100002ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1) | exact |
| 103 | 0x3589ac | *((unique, 0x100002da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1) | exact |
| 104 | 0x3589b0 | *((unique, 0x1000004a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 4) | exact |
| 105 | 0x3589b0 | *((unique, 0x73e00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | exact |
| 106 | 0x3589b0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xd, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xd, 4) | inferred |
| 107 | 0x3589b0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xf, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xf, 4) | inferred |
| 108 | 0x3589b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd, 4) | inferred |
| 109 | 0x3589b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf, 4) | inferred |
| 110 | 0x3589b0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3589b0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 112 | 0x3589b4 | *((unique, 0x10000062, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | exact |
| 113 | 0x3589b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 114 | 0x3589b4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x15, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x15, 4) | inferred |
| 115 | 0x3589b4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x17, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x17, 4) | inferred |
| 116 | 0x3589b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 117 | 0x3589b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17, 4) | inferred |
| 118 | 0x3589b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x3589b4 | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3589b4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x3589b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3589b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3589b8 | if ((unique, 0x31500, 1)) goto (ram, 0x358a08, 1) |  | (ram, 0x358a08, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x3589d0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 125 | 0x3589d8 | (unique, 0x100002ea, 8) = (unique, 0x100002e2, 8) + (unique, 0x1000007a, 8) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (unique, 0x1000007a, 8) | exact |
| 126 | 0x3589d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x3589d8 | (unique, 0x1000007a, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000007a, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 128 | 0x3589d8 | (unique, 0x100002e2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002e2, 8) | (ram, 0x99a358, 8) | inferred |
| 129 | 0x3589d8 | (unique, 0xc200, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8) | inferred |
| 130 | 0x3589dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3589dc | if ((unique, 0x31600, 1)) goto (ram, 0x358a08, 1) |  | (ram, 0x358a08, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x3589e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 133 | 0x3589e0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3589e8 | *((unique, 0x10000092, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4048, 8) | exact |
| 135 | 0x3589e8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x35, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x35, 4) | inferred |
| 136 | 0x3589e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 137 | 0x3589e8 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x3589e8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3589ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 140 | 0x3589ec | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x37, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x37, 4) | inferred |
| 141 | 0x3589ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 142 | 0x3589ec | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 143 | 0x3589ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3589f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 145 | 0x3589f0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3589f4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 147 | 0x3589f4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x3b, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x3b, 4) | inferred |
| 148 | 0x3589f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 149 | 0x3589f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3589f8 | *((unique, 0x100000b2, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4050, 8) | exact |
| 151 | 0x3589f8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x3d, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x3d, 4) | inferred |
| 152 | 0x3589f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 153 | 0x3589f8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3589fc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 155 | 0x3589fc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 156 | 0x358a00 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | exact |
| 157 | 0x358a04 | *((unique, 0xcb00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | exact |
| 158 | 0x358a04 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x4a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x4a, 4) | inferred |
| 159 | 0x358a04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 160 | 0x358a04 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 161 | 0x358a08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x358a08 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 163 | 0x358a08 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 164 | 0x358a08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 165 | 0x358a08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3589a0\n0x3589b8"]
    BB1["Block 1\n0x3589bc\n0x3589dc"]
    BB2["Block 2\n0x3589e0\n0x358a04"]
    BB3["Block 3\n0x358a08\n0x358a08"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3589a0 | 0x3589b8 | 0 | 2 |
| 1 | 0x3589bc | 0x3589dc | 1 | 2 |
| 2 | 0x3589e0 | 0x358a04 | 1 | 1 |
| 3 | 0x358a08 | 0x358a08 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3589a0\n0x3589bb"]
    BB1["Block 1\n0x3589bc\n0x3589df"]
    BB2["Block 2\n0x3589e0\n0x358a07"]
    BB3["Block 3\n0x358a08\n0x358a0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3589a0 | 0x3589bb | 7 |
| 1 | 0x3589bc | 0x3589df | 9 |
| 2 | 0x3589e0 | 0x358a07 | 10 |
| 3 | 0x358a08 | 0x358a0b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |
| parameter | platformID | RwPlatformID |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c58` | — | — | INDIRECTION | No | Yes |
| `0x88bd00` | — | — | DATA | No | Yes |
