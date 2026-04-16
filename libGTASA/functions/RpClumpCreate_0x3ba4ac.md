# Function: `RpClumpCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba4ac` |
| **Signature** | `RpClump * RpClumpCreate(void)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3ba4ac` .. `0x3ba533` |

## Function Metadata

**Comment:**

baclump.cpp:3775
DWARF DIE: 1abc0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba4ac
 * Signature: RpClump * RpClumpCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baclump.cpp:3775
   DWARF DIE: 1abc0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpCreate(void)

{
  RpClump *object;
  
                    /* Unresolved local var: RpClump * clump@[???] */
  object = (RpClump *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8));
  if (object != (RpClump *)0x0) {
    (object->object).type = '\x02';
    (object->object).subType = '\0';
    (object->object).flags = '\0';
    (object->object).privateFlags = '\0';
    (object->object).parent = (void *)0x0;
    (object->atomicList).link.next = &(object->atomicList).link;
    (object->atomicList).link.prev = &(object->atomicList).link;
    (object->lightList).link.next = &(object->lightList).link;
    (object->lightList).link.prev = &(object->lightList).link;
    (object->cameraList).link.next = &(object->cameraList).link;
    (object->cameraList).link.prev = &(object->cameraList).link;
    (object->inWorldLink).next = (RwLLLink *)0x0;
    (object->inWorldLink).prev = (RwLLLink *)0x0;
    object->callback = ClumpCallBack;
    _rwPluginRegistryInitObject(&clumpTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba4c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba4cc` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3ba4cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ba4cc` | **CAST** | `(unique, 0x10000193, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3ba4cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 5 | `0x3ba4d4` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (unique, 0x10000023, 8)` | Integer addition |
| 6 | `0x3ba4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3ba4d4` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x3ba4d4` | **CAST** | `(unique, 0x100001a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3ba4d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 10 | `0x3ba4d8` | **CALLIND** | `(unique, 0x100001b3, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3ba4d8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ba4d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ba4d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 14 | `0x3ba4e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3ba4e0` | **CBRANCH** | `` | `(ram, 0x3ba524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3ba4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x2, 1)` | Store value to memory address |
| 17 | `0x3ba4e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ba4e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ba4e8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ba4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x3ba4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x3ba4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x3ba4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ba4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ba4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ba50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3ba50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001bb, 8)` | Store value to memory address |
| 35 | `0x3ba50c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ba50c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ba50c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ba50c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ba50c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ba50c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ba50c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ba50c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ba50c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ba50c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ba510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c3, 8)` | Store value to memory address |
| 46 | `0x3ba510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100001cb, 8)` | Store value to memory address |
| 47 | `0x3ba510` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ba510` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ba510` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ba510` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ba510` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ba510` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ba510` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ba510` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ba510` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ba510` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ba510` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ba510` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ba514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001d3, 8)` | Store value to memory address |
| 60 | `0x3ba514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001db, 8)` | Store value to memory address |
| 61 | `0x3ba514` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3ba514` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ba514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ba514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ba514` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ba514` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ba514` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ba514` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ba514` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ba514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ba514` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ba514` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ba518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001e3, 8)` | Store value to memory address |
| 74 | `0x3ba518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x3ba518` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ba518` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ba518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ba518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ba518` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ba518` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3ba518` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ba518` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3ba518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ba518` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ba51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x3ba51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000013, 8)` | Store value to memory address |
| 87 | `0x3ba51c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ba51c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ba51c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ba51c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ba51c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3ba51c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ba51c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ba51c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ba520` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x3ba520` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ba520` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ba520` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3ba524` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ba524` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ba528` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x3ba530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x3ba530` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 104 | `0x3ba530` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 40 | 272 | 232 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 21

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba4ac | — |
| block_1 | BlockNode | B1 | 0x3ba4e4 | — |
| block_2 | BlockNode | B2 | 0x3ba524 | — |
| stmt_0 | StmtNode | assignment | 0x3ba4c4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba4cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ba4cc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba4cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000193, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba4cc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba4d4 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ba4d4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba4d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba4d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba4d4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3ba4d8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba4d8 | 11 |
| expr_23 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba4d8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba4d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba4e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3ba4e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ba524, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3ba4e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba4e8 | 17 |
| expr_35 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba4e8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba4e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ba4e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba4e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba4e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba4e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba4e8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba4e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba4e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3ba4e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x3ba4e8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3ba4e8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba4f4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba4f8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba4fc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3ba50c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3ba50c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ba50c | 35 |
| expr_71 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ba50c | 36 |
| expr_73 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba50c | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba50c | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba50c | 39 |
| expr_79 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ba50c | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba50c | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba50c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba50c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba50c | 44 |
| expr_89 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x3ba510 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c3, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3ba510 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba510 | 47 |
| expr_95 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba510 | 48 |
| expr_97 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ba510 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba510 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba510 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ba510 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba510 | 53 |
| expr_107 | ExprNode | (unique, 0x10000083, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba510 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ba510 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba510 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba510 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba510 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3ba514 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3ba514 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001db, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ba514 | 61 |
| expr_123 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ba514 | 62 |
| expr_125 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ba514 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ba514 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ba514 | 65 |
| expr_131 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ba514 | 66 |
| expr_133 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ba514 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ba514 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ba514 | 69 |
| expr_139 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ba514 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ba514 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ba514 | 72 |
| expr_145 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x3ba518 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3ba518 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ba518 | 75 |
| expr_151 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ba518 | 76 |
| expr_153 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ba518 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ba518 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ba518 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ba518 | 80 |
| expr_161 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ba518 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ba518 | 82 |
| expr_165 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ba518 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ba518 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3ba51c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3ba51c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000013, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ba51c | 87 |
| expr_175 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ba51c | 88 |
| expr_177 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x73, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ba51c | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ba51c | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ba51c | 91 |
| expr_183 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x3bac78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ba51c | 92 |
| expr_185 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ba51c | 93 |
| expr_187 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ba51c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x3ba520 | 95 |
| expr_191 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ba520 | 96 |
| expr_193 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ba520 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ba520 | 98 |
| expr_197 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ba524 | 99 |
| expr_199 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ba524 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ba528 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x3ba530 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ba530 | 103 |
| expr_207 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ba530 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba4c4 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 1 | 0x3ba4cc | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (const, 0x268, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x268, 8) | exact |
| 2 | 0x3ba4cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ba4cc | (unique, 0x10000193, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000193, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3ba4cc | (unique, 0xc200, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8) | inferred |
| 5 | 0x3ba4d4 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (unique, 0x10000023, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (unique, 0x10000023, 8) | exact |
| 6 | 0x3ba4d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3ba4d4 | (unique, 0x10000023, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000023, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 8 | 0x3ba4d4 | (unique, 0x100001a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a3, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3ba4d4 | (unique, 0xc200, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8) | inferred |
| 10 | 0x3ba4d8 | (unique, 0x100001b3, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3ba4d8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x26, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x26, 4) | inferred |
| 12 | 0x3ba4d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 13 | 0x3ba4d8 | (register, 0x4000, 8) = cast((unique, 0x100001b3, 8)) | (register, 0x4000, 8) | (unique, 0x100001b3, 8) | inferred |
| 14 | 0x3ba4e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3ba4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba524, 1) |  | (ram, 0x3ba524, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3ba4e8 | *((unique, 0x1000015b, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x2, 1) | exact |
| 17 | 0x3ba4e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x2c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x3ba4e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x3ba4e8 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba4e8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3ba4e8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3ba4e8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x1, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3ba4e8 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ba4e8 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x2, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x2, 8) | inferred |
| 25 | 0x3ba4e8 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ba4e8 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x3, 8) | inferred |
| 27 | 0x3ba4e8 | *((unique, 0x1000016b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 1) | exact |
| 28 | 0x3ba4e8 | *((unique, 0x1000017b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | exact |
| 29 | 0x3ba4e8 | *((unique, 0x1000018b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | exact |
| 30 | 0x3ba4f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3ba4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x3ba4fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x3ba50c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 34 | 0x3ba50c | *((unique, 0x100000e3, 8)) = (unique, 0x100001bb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001bb, 8) | exact |
| 35 | 0x3ba50c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x57, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x57, 4) | inferred |
| 36 | 0x3ba50c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x59, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x59, 4) | inferred |
| 37 | 0x3ba50c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 38 | 0x3ba50c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 39 | 0x3ba50c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3ba50c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x3ba50c | (unique, 0x10000063, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3ba50c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3ba50c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3ba50c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001bb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 45 | 0x3ba510 | *((unique, 0xef00, 8)) = (unique, 0x100001c3, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c3, 8) | exact |
| 46 | 0x3ba510 | *((unique, 0x100000f3, 8)) = (unique, 0x100001cb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100001cb, 8) | exact |
| 47 | 0x3ba510 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x3ba510 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x3ba510 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 50 | 0x3ba510 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 51 | 0x3ba510 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3ba510 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x3ba510 | (unique, 0x10000083, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3ba510 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3ba510 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ba510 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3ba510 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 58 | 0x3ba510 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001cb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3ba514 | *((unique, 0xef00, 8)) = (unique, 0x100001d3, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001d3, 8) | exact |
| 60 | 0x3ba514 | *((unique, 0x1000010b, 8)) = (unique, 0x100001db, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x100001db, 8) | exact |
| 61 | 0x3ba514 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x63, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x63, 4) | inferred |
| 62 | 0x3ba514 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x65, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x65, 4) | inferred |
| 63 | 0x3ba514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 64 | 0x3ba514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 65 | 0x3ba514 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x3ba514 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x3ba514 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3ba514 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3ba514 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ba514 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3ba514 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x3ba514 | (unique, 0x100001db, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x3ba518 | *((unique, 0xef00, 8)) = (unique, 0x100001e3, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001e3, 8) | exact |
| 74 | 0x3ba518 | *((unique, 0x100000c3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | exact |
| 75 | 0x3ba518 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6a, 4) | inferred |
| 76 | 0x3ba518 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x6c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x6c, 4) | inferred |
| 77 | 0x3ba518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 78 | 0x3ba518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 79 | 0x3ba518 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 80 | 0x3ba518 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 81 | 0x3ba518 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3ba518 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3ba518 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3ba518 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x3ba51c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 86 | 0x3ba51c | *((unique, 0x74100, 8)) = (unique, 0x10000013, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000013, 8) | exact |
| 87 | 0x3ba51c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x71, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x71, 4) | inferred |
| 88 | 0x3ba51c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x73, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x73, 4) | inferred |
| 89 | 0x3ba51c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 90 | 0x3ba51c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 91 | 0x3ba51c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 92 | 0x3ba51c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 93 | 0x3ba51c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 94 | 0x3ba51c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3ba520 | (ram, 0x32ece0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x3ba520 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x75, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x75, 4) | inferred |
| 97 | 0x3ba520 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 98 | 0x3ba520 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 99 | 0x3ba524 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 100 | 0x3ba524 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 101 | 0x3ba528 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x3ba530 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x3ba530 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 104 | 0x3ba530 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba4ac\n0x3ba4e0"]
    BB1["Block 1\n0x3ba4e4\n0x3ba520"]
    BB2["Block 2\n0x3ba524\n0x3ba530"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba4ac | 0x3ba4e0 | 0 | 2 |
| 1 | 0x3ba4e4 | 0x3ba520 | 1 | 1 |
| 2 | 0x3ba524 | 0x3ba530 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba4ac\n0x3ba4e3"]
    BB1["Block 1\n0x3ba4e4\n0x3ba523"]
    BB2["Block 2\n0x3ba524\n0x3ba533"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba4ac | 0x3ba4e3 | 14 |
| 1 | 0x3ba4e4 | 0x3ba523 | 16 |
| 2 | 0x3ba524 | 0x3ba533 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpCreate["RpClumpCreate"]
    RpClumpCreate_caller["RpClumpCreate"]
    RpClumpCreate_caller --> RpClumpCreate
    None_callee[""]
    RpClumpCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpClumpCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpCreate` | `—` | `0x31df50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba4d8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3ba520` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940058` | — | — | DATA | No | Yes |
| `0x31df5c` | RpClumpCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad90` | — | — | INDIRECTION | No | Yes |
| `0x898128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpClumpCreate | — | WRITE | Yes | Yes |
