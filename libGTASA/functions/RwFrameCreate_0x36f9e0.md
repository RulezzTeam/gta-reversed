# Function: `RwFrameCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f9e0` |
| **Signature** | `RwFrame * RwFrameCreate(void)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x36f9e0` .. `0x36fa9b` |

## Function Metadata

**Comment:**

baframe.cpp:557
DWARF DIE: dd70f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f9e0
 * Signature: RwFrame * RwFrameCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baframe.cpp:557
   DWARF DIE: dd70f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameCreate(void)

{
  RwFrame *object;
  
                    /* Unresolved local var: RwFrame * frame@[???] */
  object = (RwFrame *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11frameModule_0));
  if (object != (RwFrame *)0x0) {
                    /* Begin: inline void _rwFrameInit(RwFrame * frame) */
    (object->objectList).link.next = &(object->objectList).link;
    (object->objectList).link.prev = &(object->objectList).link;
    (object->modelling).right.z = 0.0;
    (object->modelling).flags = 0x20003;
    (object->object).parent = (void *)0x0;
    (object->object).type = '\0';
    (object->object).subType = '\0';
    (object->object).flags = '\0';
    (object->object).privateFlags = '\0';
    (object->modelling).at.x = 0.0;
    (object->modelling).at.y = 0.0;
    (object->modelling).up.y = 1.0;
    (object->modelling).up.z = 0.0;
    (object->modelling).pos.z = 0.0;
    (object->modelling).pos.x = 0.0;
    (object->modelling).pos.y = 0.0;
    (object->ltm).at.x = 0.0;
    (object->ltm).at.y = 0.0;
    (object->ltm).up.y = 1.0;
    (object->ltm).up.z = 0.0;
    (object->ltm).pos.z = 0.0;
    (object->ltm).pos.x = 0.0;
    (object->ltm).pos.y = 0.0;
    object->child = (RwFrame *)0x0;
    object->next = (RwFrame *)0x0;
    (object->modelling).at.z = 1.0;
    (object->modelling).up.x = 0.0;
    (object->modelling).right.x = 1.0;
    (object->modelling).right.y = 0.0;
    (object->ltm).at.z = 1.0;
    (object->ltm).up.x = 0.0;
    (object->ltm).right.x = 1.0;
    (object->ltm).right.y = 0.0;
    *(undefined8 *)&(object->ltm).right.z = 0x2000300000000;
    object->root = object;
    _rwPluginRegistryInitObject(&frameTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f9f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a628, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x36fa00` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x36fa00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36fa00` | **CAST** | `(unique, 0x10000463, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36fa00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 5 | `0x36fa04` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x36fa04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x36fa04` | **CAST** | `(unique, 0x10000473, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x36fa04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 9 | `0x36fa08` | **CALLIND** | `(unique, 0x10000483, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x36fa08` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36fa08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36fa08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 13 | `0x36fa10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x36fa10` | **CBRANCH** | `` | `(ram, 0x36fa8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x36fa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36fa18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x1000048b, 8)` | Store value to memory address |
| 17 | `0x36fa18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000493, 8)` | Store value to memory address |
| 18 | `0x36fa18` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36fa18` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36fa18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36fa18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36fa18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36fa18` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36fa18` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36fa18` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36fa18` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36fa18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36fa18` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x36fa18` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x36fa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x36fa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 32 | `0x36fa24` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36fa24` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36fa24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36fa24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36fa24` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36fa24` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36fa24` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36fa24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000053, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36fa24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x36fa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x36fa34` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36fa34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36fa34` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36fa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x36fa38` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36fa38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36fa38` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36fa38` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36fa38` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36fa38` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36fa38` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36fa38` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36fa38` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36fa38` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x36fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x36fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x36fa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x36fa3c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36fa3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36fa3c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36fa3c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36fa3c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36fa3c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36fa3c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36fa3c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x36fa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x36fa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 71 | `0x36fa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x36fa40` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36fa40` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36fa40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x36fa40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36fa40` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36fa40` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36fa40` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000008b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36fa40` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000009b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36fa40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36fa40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36fa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x36fa44` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36fa44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36fa44` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36fa44` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100000ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36fa44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36fa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x36fa48` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36fa48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36fa48` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36fa48` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36fa48` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36fa48` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x36fa48` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36fa48` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36fa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x36fa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x36fa4c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x36fa4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36fa4c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36fa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x36fa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 109 | `0x36fa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x36fa50` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36fa50` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36fa50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36fa50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x36fa50` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36fa50` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36fa50` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100000db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36fa50` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100000eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36fa50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x36fa50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x36fa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x36fa54` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36fa54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x36fa54` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36fa54` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100000fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36fa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x36fa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x36fa58` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36fa58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x36fa58` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x36fa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x36fa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x36fa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x36fa5c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36fa5c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x36fa5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x36fa5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x36fa5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36fa5c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x36fa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 145 | `0x36fa60` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36fa60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36fa60` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x36fa60` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000012b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x36fa60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x36fa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x36fa64` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x36fa64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36fa64` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x36fa64` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x36fa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x36fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 157 | `0x36fa68` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36fa68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36fa68` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x36fa68` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x36fa68` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x36fa68` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x36fa68` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x36fa68` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x36fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x36fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 167 | `0x36fa6c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36fa6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36fa6c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x36fa6c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000163, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x36fa6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x36fa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x36fa70` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36fa70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36fa70` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x36fa70` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x36fa70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x36fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 179 | `0x36fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x2000300000000, 8)` | Store value to memory address |
| 180 | `0x36fa74` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36fa74` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36fa74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x36fa74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x36fa74` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x36fa74` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x36fa74` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x36fa74` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x36fa74` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x36fa74` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x36fa74` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x36fa74` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x36fa74` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x36fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x36fa74` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 195 | `0x36fa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 196 | `0x36fa78` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x36fa78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36fa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x36fa88` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x36fa88` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x36fa88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x36fa88` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x36fa8c` | **MULTIEQUAL** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x36fa8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x36fa90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 206 | `0x36fa98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 207 | `0x36fa98` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 208 | `0x36fa98` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 36 | 433 | 397 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 41

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f9e0 | — |
| block_1 | BlockNode | B1 | 0x36fa14 | — |
| block_2 | BlockNode | B2 | 0x36fa8c | — |
| stmt_0 | StmtNode | assignment | 0x36f9f8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a628, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fa00 | 1 |
| expr_3 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36fa00 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fa00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000463, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fa00 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fa04 | 5 |
| expr_11 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36fa04 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fa04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000473, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fa04 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36fa08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000483, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fa08 | 10 |
| expr_21 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36fa08 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36fa08 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000483, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36fa10 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x36fa10 | 14 |
| expr_29 | ExprNode | None (ram, 0x36fa8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x36fa14 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x36fa18 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x1000048b, 8) | — | — |
| stmt_34 | StmtNode | store | 0x36fa18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000493, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fa18 | 18 |
| expr_37 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36fa18 | 19 |
| expr_39 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36fa18 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36fa18 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36fa18 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36fa18 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36fa18 | 24 |
| expr_49 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36fa18 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36fa18 | 26 |
| expr_53 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36fa18 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fa18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36fa18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000493, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x36fa24 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x36fa24 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x20003, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36fa24 | 32 |
| expr_65 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36fa24 | 33 |
| expr_67 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36fa24 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36fa24 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36fa24 | 36 |
| expr_73 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36fa24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36fa24 | 38 |
| expr_77 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36fa24 | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000053, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36fa24 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x36fa34 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36fa34 | 42 |
| expr_85 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36fa34 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36fa34 | 44 |
| expr_89 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36fa34 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x36fa38 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fa38 | 47 |
| expr_95 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36fa38 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36fa38 | 49 |
| expr_99 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36fa38 | 50 |
| expr_101 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fa38 | 51 |
| expr_103 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36fa38 | 52 |
| expr_105 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36fa38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36fa38 | 54 |
| expr_109 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36fa38 | 55 |
| expr_111 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fa38 | 56 |
| expr_113 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | store | 0x36fa38 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x36fa38 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x36fa38 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x36fa3c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36fa3c | 61 |
| expr_123 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x4c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36fa3c | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36fa3c | 63 |
| expr_127 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fa3c | 64 |
| expr_129 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36fa3c | 65 |
| expr_131 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36fa3c | 66 |
| expr_133 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36fa3c | 67 |
| expr_135 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36fa3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x36fa3c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x36fa40 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | store | 0x36fa40 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36fa40 | 72 |
| expr_145 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x51, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36fa40 | 73 |
| expr_147 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36fa40 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36fa40 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36fa40 | 76 |
| expr_153 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36fa40 | 77 |
| expr_155 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36fa40 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000008b, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36fa40 | 79 |
| expr_159 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000009b, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36fa40 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36fa40 | 81 |
| expr_163 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x36fa44 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36fa44 | 83 |
| expr_167 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x56, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36fa44 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36fa44 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36fa44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000ab, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36fa44 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x36fa48 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36fa48 | 89 |
| expr_179 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x59, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36fa48 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36fa48 | 91 |
| expr_183 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36fa48 | 92 |
| expr_185 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36fa48 | 93 |
| expr_187 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36fa48 | 94 |
| expr_189 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36fa48 | 95 |
| expr_191 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36fa48 | 96 |
| expr_193 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x36fa48 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x36fa4c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36fa4c | 99 |
| expr_199 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x5c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36fa4c | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36fa4c | 101 |
| expr_203 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36fa4c | 102 |
| expr_205 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36fa4c | 103 |
| expr_207 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36fa4c | 104 |
| expr_209 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36fa4c | 105 |
| expr_211 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36fa4c | 106 |
| expr_213 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x36fa4c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x36fa50 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_218 | StmtNode | store | 0x36fa50 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36fa50 | 110 |
| expr_221 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x61, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36fa50 | 111 |
| expr_223 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x63, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36fa50 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36fa50 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36fa50 | 114 |
| expr_229 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36fa50 | 115 |
| expr_231 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36fa50 | 116 |
| expr_233 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000db, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36fa50 | 117 |
| expr_235 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000eb, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36fa50 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36fa50 | 119 |
| expr_239 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x36fa54 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36fa54 | 121 |
| expr_243 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x66, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36fa54 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36fa54 | 123 |
| expr_247 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36fa54 | 124 |
| expr_249 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000fb, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36fa54 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x36fa58 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36fa58 | 127 |
| expr_255 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x69, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36fa58 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36fa58 | 129 |
| expr_259 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36fa58 | 130 |
| expr_261 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36fa58 | 131 |
| expr_263 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36fa58 | 132 |
| expr_265 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36fa58 | 133 |
| expr_267 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x30, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36fa58 | 134 |
| expr_269 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x36fa58 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x36fa5c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x36fa5c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36fa5c | 138 |
| expr_277 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x6f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36fa5c | 139 |
| expr_279 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x71, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x36fa5c | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x36fa5c | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x36fa5c | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36fa5c | 143 |
| expr_287 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_288 | StmtNode | store | 0x36fa60 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36fa60 | 145 |
| expr_291 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x73, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36fa60 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36fa60 | 147 |
| expr_295 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x36fa60 | 148 |
| expr_297 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000012b, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x36fa60 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x36fa64 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36fa64 | 151 |
| expr_303 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x76, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x36fa64 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36fa64 | 153 |
| expr_307 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36fa64 | 154 |
| expr_309 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36fa64 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | store | 0x36fa68 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x3f800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36fa68 | 157 |
| expr_315 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x78, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36fa68 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36fa68 | 159 |
| expr_319 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36fa68 | 160 |
| expr_321 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36fa68 | 161 |
| expr_323 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36fa68 | 162 |
| expr_325 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36fa68 | 163 |
| expr_327 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36fa68 | 164 |
| expr_329 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | store | 0x36fa68 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x36fa6c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36fa6c | 167 |
| expr_335 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x7a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36fa6c | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36fa6c | 169 |
| expr_339 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36fa6c | 170 |
| expr_341 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000163, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36fa6c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x36fa70 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36fa70 | 173 |
| expr_347 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x7d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36fa70 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36fa70 | 175 |
| expr_351 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36fa70 | 176 |
| expr_353 | ExprNode | (unique, 0x10000183, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36fa70 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | store | 0x36fa74 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x3f800000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x36fa74 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x2000300000000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36fa74 | 180 |
| expr_361 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x81, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36fa74 | 181 |
| expr_363 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x83, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36fa74 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x36fa74 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36fa74 | 184 |
| expr_369 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x36fa74 | 185 |
| expr_371 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x36fa74 | 186 |
| expr_373 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x36fa74 | 187 |
| expr_375 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36fa74 | 188 |
| expr_377 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x36fa74 | 189 |
| expr_379 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x36fa74 | 190 |
| expr_381 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x36fa74 | 191 |
| expr_383 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x36fa74 | 192 |
| expr_385 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | store | 0x36fa74 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36fa74 | 194 |
| expr_389 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x74100, 8) | — | — |
| stmt_390 | StmtNode | store | 0x36fa78 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36fa78 | 196 |
| expr_393 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x85, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36fa78 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x36fa78 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_398 | StmtNode | call | 0x36fa88 | 199 |
| expr_399 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x36fa88 | 200 |
| expr_401 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x8b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x36fa88 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x36fa88 | 202 |
| expr_405 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x36fa8c | 203 |
| expr_407 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (ram, 0x99a628, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36fa8c | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x36fa90 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | return | 0x36fa98 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x36fa98 | 207 |
| expr_415 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36fa98 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f9f8 | (register, 0x4048, 8) = int_sext((ram, 0x99a628, 4)) | (register, 0x4048, 8) | (ram, 0x99a628, 4) | inferred |
| 1 | 0x36fa00 | (unique, 0x1000046b, 8) = (unique, 0x10000463, 8) + (const, 0x268, 8) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x268, 8) | exact |
| 2 | 0x36fa00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36fa00 | (unique, 0x10000463, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000463, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36fa00 | (unique, 0xc200, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046b, 8) | inferred |
| 5 | 0x36fa04 | (unique, 0x1000047b, 8) = (unique, 0x10000473, 8) + (register, 0x4048, 8) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (register, 0x4048, 8) | exact |
| 6 | 0x36fa04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x36fa04 | (unique, 0x10000473, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000473, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x36fa04 | (unique, 0xe300, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047b, 8) | inferred |
| 9 | 0x36fa08 | (unique, 0x10000483, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10000483, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x36fa08 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x22, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x22, 4) | inferred |
| 11 | 0x36fa08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 12 | 0x36fa08 | (register, 0x4000, 8) = cast((unique, 0x10000483, 8)) | (register, 0x4000, 8) | (unique, 0x10000483, 8) | inferred |
| 13 | 0x36fa10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x36fa10 | if ((unique, 0x31600, 1)) goto (ram, 0x36fa8c, 1) |  | (ram, 0x36fa8c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x36fa14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x36fa18 | *((unique, 0x100001b3, 8)) = (unique, 0x1000048b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x1000048b, 8) | exact |
| 17 | 0x36fa18 | *((unique, 0x74100, 8)) = (unique, 0x10000493, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000493, 8) | exact |
| 18 | 0x36fa18 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x30, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x30, 4) | inferred |
| 19 | 0x36fa18 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x32, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x32, 4) | inferred |
| 20 | 0x36fa18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 21 | 0x36fa18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 22 | 0x36fa18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x36fa18 | (unique, 0x1000002b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x36fa18 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x36fa18 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x36fa18 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36fa18 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 28 | 0x36fa18 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x36fa18 | (unique, 0x10000493, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000493, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 30 | 0x36fa24 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 31 | 0x36fa24 | *((unique, 0x73e00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x20003, 4) | exact |
| 32 | 0x36fa24 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x3b, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x3b, 4) | inferred |
| 33 | 0x36fa24 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x3d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x36fa24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 35 | 0x36fa24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 36 | 0x36fa24 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x36fa24 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x36fa24 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36fa24 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000053, 8), (const, 0xc, 8) | inferred |
| 40 | 0x36fa24 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x36fa34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x36fa34 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x46, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x46, 4) | inferred |
| 43 | 0x36fa34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 44 | 0x36fa34 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x36fa34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 46 | 0x36fa38 | *((unique, 0x1000030b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1) | exact |
| 47 | 0x36fa38 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x49, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x49, 4) | inferred |
| 48 | 0x36fa38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 49 | 0x36fa38 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x36fa38 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 51 | 0x36fa38 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x36fa38 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x1, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x1, 8) | inferred |
| 53 | 0x36fa38 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x36fa38 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x2, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x2, 8) | inferred |
| 55 | 0x36fa38 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x36fa38 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x3, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x3, 8) | inferred |
| 57 | 0x36fa38 | *((unique, 0x1000031b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | exact |
| 58 | 0x36fa38 | *((unique, 0x1000032b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1) | exact |
| 59 | 0x36fa38 | *((unique, 0x1000033b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1) | exact |
| 60 | 0x36fa3c | *((unique, 0x10000353, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x0, 4) | exact |
| 61 | 0x36fa3c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x4c, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x4c, 4) | inferred |
| 62 | 0x36fa3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 63 | 0x36fa3c | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x36fa3c | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x20, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x20, 8) | inferred |
| 65 | 0x36fa3c | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x36fa3c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x36fa3c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x20, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x20, 8) | inferred |
| 68 | 0x36fa3c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x4, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x4, 8) | inferred |
| 69 | 0x36fa3c | *((unique, 0x1000036b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 4) | exact |
| 70 | 0x36fa40 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 71 | 0x36fa40 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 72 | 0x36fa40 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x51, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x51, 4) | inferred |
| 73 | 0x36fa40 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x53, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x53, 4) | inferred |
| 74 | 0x36fa40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 75 | 0x36fa40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 76 | 0x36fa40 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x36fa40 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x36fa40 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x10, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000008b, 8), (const, 0x10, 8) | inferred |
| 79 | 0x36fa40 | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x10, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000009b, 8), (const, 0x10, 8) | inferred |
| 80 | 0x36fa40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 81 | 0x36fa40 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 82 | 0x36fa44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 83 | 0x36fa44 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x56, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x56, 4) | inferred |
| 84 | 0x36fa44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 85 | 0x36fa44 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x36fa44 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x30, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000ab, 8), (const, 0x30, 8) | inferred |
| 87 | 0x36fa44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 88 | 0x36fa48 | *((unique, 0x10000383, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | exact |
| 89 | 0x36fa48 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x59, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x59, 4) | inferred |
| 90 | 0x36fa48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 91 | 0x36fa48 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x36fa48 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x30, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x30, 8) | inferred |
| 93 | 0x36fa48 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36fa48 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x36fa48 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x30, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x30, 8) | inferred |
| 96 | 0x36fa48 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 97 | 0x36fa48 | *((unique, 0x1000039b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4) | exact |
| 98 | 0x36fa4c | *((unique, 0x100003b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | exact |
| 99 | 0x36fa4c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x5c, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x5c, 4) | inferred |
| 100 | 0x36fa4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 101 | 0x36fa4c | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 102 | 0x36fa4c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x20, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x20, 8) | inferred |
| 103 | 0x36fa4c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 104 | 0x36fa4c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 105 | 0x36fa4c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x20, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x20, 8) | inferred |
| 106 | 0x36fa4c | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x36fa4c | *((unique, 0x100003cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | exact |
| 108 | 0x36fa50 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 109 | 0x36fa50 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 110 | 0x36fa50 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x61, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x61, 4) | inferred |
| 111 | 0x36fa50 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x63, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x63, 4) | inferred |
| 112 | 0x36fa50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 113 | 0x36fa50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 114 | 0x36fa50 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 115 | 0x36fa50 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 116 | 0x36fa50 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x10, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000db, 8), (const, 0x10, 8) | inferred |
| 117 | 0x36fa50 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x10, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000eb, 8), (const, 0x10, 8) | inferred |
| 118 | 0x36fa50 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 119 | 0x36fa50 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 120 | 0x36fa54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 121 | 0x36fa54 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x66, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x66, 4) | inferred |
| 122 | 0x36fa54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 123 | 0x36fa54 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 124 | 0x36fa54 | (unique, 0x10000253, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x30, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000fb, 8), (const, 0x30, 8) | inferred |
| 125 | 0x36fa54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 126 | 0x36fa58 | *((unique, 0x100003e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | exact |
| 127 | 0x36fa58 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x69, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x69, 4) | inferred |
| 128 | 0x36fa58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 129 | 0x36fa58 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 130 | 0x36fa58 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x30, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x30, 8) | inferred |
| 131 | 0x36fa58 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 132 | 0x36fa58 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 133 | 0x36fa58 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x30, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x30, 8) | inferred |
| 134 | 0x36fa58 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 135 | 0x36fa58 | *((unique, 0x100003fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x0, 4) | exact |
| 136 | 0x36fa5c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 137 | 0x36fa5c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 138 | 0x36fa5c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x6f, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x6f, 4) | inferred |
| 139 | 0x36fa5c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x71, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x71, 4) | inferred |
| 140 | 0x36fa5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 141 | 0x36fa5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 142 | 0x36fa5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 143 | 0x36fa5c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 144 | 0x36fa60 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 145 | 0x36fa60 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x73, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x73, 4) | inferred |
| 146 | 0x36fa60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 147 | 0x36fa60 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x36fa60 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x20, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000012b, 8), (const, 0x20, 8) | inferred |
| 149 | 0x36fa60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 150 | 0x36fa64 | *((unique, 0x1000014b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | exact |
| 151 | 0x36fa64 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x76, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x76, 4) | inferred |
| 152 | 0x36fa64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 153 | 0x36fa64 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x36fa64 | (unique, 0x1000014b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x36fa64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 156 | 0x36fa68 | *((unique, 0x10000413, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x3f800000, 4) | exact |
| 157 | 0x36fa68 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x78, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x78, 4) | inferred |
| 158 | 0x36fa68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 159 | 0x36fa68 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 160 | 0x36fa68 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 161 | 0x36fa68 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 162 | 0x36fa68 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x36fa68 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 164 | 0x36fa68 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x4, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x4, 8) | inferred |
| 165 | 0x36fa68 | *((unique, 0x1000042b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4) | exact |
| 166 | 0x36fa6c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 167 | 0x36fa6c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x7a, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x7a, 4) | inferred |
| 168 | 0x36fa6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 169 | 0x36fa6c | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 170 | 0x36fa6c | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x20, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000163, 8), (const, 0x20, 8) | inferred |
| 171 | 0x36fa6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 172 | 0x36fa70 | *((unique, 0x10000183, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | exact |
| 173 | 0x36fa70 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x7d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x7d, 4) | inferred |
| 174 | 0x36fa70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 175 | 0x36fa70 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 176 | 0x36fa70 | (unique, 0x10000183, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x36fa70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 178 | 0x36fa74 | *((unique, 0x10000443, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x3f800000, 4) | exact |
| 179 | 0x36fa74 | *((unique, 0x1000049b, 8)) = (const, 0x2000300000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x2000300000000... | exact |
| 180 | 0x36fa74 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x81, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x81, 4) | inferred |
| 181 | 0x36fa74 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x83, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x83, 4) | inferred |
| 182 | 0x36fa74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 183 | 0x36fa74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 184 | 0x36fa74 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 185 | 0x36fa74 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x36fa74 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 187 | 0x36fa74 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 188 | 0x36fa74 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 189 | 0x36fa74 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 190 | 0x36fa74 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 191 | 0x36fa74 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 192 | 0x36fa74 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x4, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x4, 8) | inferred |
| 193 | 0x36fa74 | *((unique, 0x1000045b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4) | exact |
| 194 | 0x36fa74 | (unique, 0x1000049b, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000049b, 8) | (unique, 0x74100, 8) | inferred |
| 195 | 0x36fa78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 196 | 0x36fa78 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x85, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x85, 4) | inferred |
| 197 | 0x36fa78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 198 | 0x36fa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 199 | 0x36fa88 | (ram, 0x32ece0, 8)((unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x36fa88 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x8b, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x8b, 4) | inferred |
| 201 | 0x36fa88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 202 | 0x36fa88 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 203 | 0x36fa8c | (ram, 0x99a628, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 204 | 0x36fa8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 205 | 0x36fa90 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x36fa98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x36fa98 | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 208 | 0x36fa98 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f9e0\n0x36fa10"]
    BB1["Block 1\n0x36fa14\n0x36fa88"]
    BB2["Block 2\n0x36fa8c\n0x36fa98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f9e0 | 0x36fa10 | 0 | 2 |
| 1 | 0x36fa14 | 0x36fa88 | 1 | 1 |
| 2 | 0x36fa8c | 0x36fa98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f9e0\n0x36fa13"]
    BB1["Block 1\n0x36fa14\n0x36fa8b"]
    BB2["Block 2\n0x36fa8c\n0x36fa9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f9e0 | 0x36fa13 | 13 |
| 1 | 0x36fa14 | 0x36fa8b | 30 |
| 2 | 0x36fa8c | 0x36fa9b | 4 |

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
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0x10000353, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x100003fb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |

## Call Graph

```mermaid
flowchart LR
    RwFrameCreate["RwFrameCreate"]
    RwFrameCreate_caller["RwFrameCreate"]
    RwFrameCreate_caller --> RwFrameCreate
    None_callee[""]
    RwFrameCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwFrameCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameCreate` | `—` | `0x3233b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x36fa08` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36fa88` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a88` | — | — | DATA | No | Yes |
| `0x3233bc` | RwFrameCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868a10` | — | — | INDIRECTION | No | Yes |
| `0x88f278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameCreate | — | WRITE | Yes | Yes |
