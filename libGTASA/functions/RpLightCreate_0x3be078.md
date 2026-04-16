# Function: `RpLightCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be078` |
| **Signature** | `RpLight * RpLightCreate(RwInt32 type)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3be078` .. `0x3be13f` |

## Function Metadata

**Comment:**

balight.cpp:1218
DWARF DIE: 1b4dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be078
 * Signature: RpLight * RpLightCreate(RwInt32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: short | short
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* balight.cpp:1218
   DWARF DIE: 1b4dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * RpLightCreate(RwInt32 type)

{
  short sVar1;
  RpLight *object;
  
                    /* Unresolved local var: RpLight * light@[???] */
  object = (RpLight *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11lightModule_0));
  if (object != (RpLight *)0x0) {
    (object->object).sync = LightSync;
    (object->object).object.privateFlags = '\x01';
    (object->object).object.subType = (RwUInt8)type;
    (object->object).object.flags = '\0';
    (object->object).object.parent = (void *)0x0;
    object->isMainLight = '\0';
    (object->inWorld).next = (RwLLLink *)0x0;
    (object->inWorld).prev = (RwLLLink *)0x0;
    (object->object).object.type = '\x03';
    *(undefined8 *)&(object->color).alpha = 0x3f8000003f800000;
    (object->WorldSectorsInLight).link.next = &(object->WorldSectorsInLight).link;
    (object->WorldSectorsInLight).link.prev = &(object->WorldSectorsInLight).link;
    (object->color).green = 1.0;
    (object->color).blue = 1.0;
    object->radius = 0.0;
    (object->color).red = 1.0;
    sVar1 = *(short *)((long)RwEngineInstance + 0x12);
    (object->object).object.flags = '\x03';
    object->lightFrame = sVar1 - 1;
    _rwPluginRegistryInitObject(&lightTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be094` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3be0a0` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3be0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3be0a0` | **CAST** | `(unique, 0x1000021f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3be0a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 5 | `0x3be0a4` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x268, 8)` | Integer addition |
| 6 | `0x3be0a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3be0a4` | **CAST** | `(unique, 0x1000022f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3be0a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 9 | `0x3be0ac` | **CALLIND** | `(unique, 0x1000023f, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3be0ac` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3be0ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3be0ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 13 | `0x3be0b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3be0b4` | **CBRANCH** | `` | `(ram, 0x3be12c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3be0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8)` | Store value to memory address |
| 16 | `0x3be0d0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3be0d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3be0d0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x3be26c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3be0d0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3be0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3be0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x3be0d8` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3be0d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3be0d8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3be0d8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3be0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3be0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3be0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 29 | `0x3be0e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x3be0e0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3be0e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3be0e0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3be0e0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3be0e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3be0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x3be0e4` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3be0e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3be0e4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3be0e4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3be0e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3be0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x3be0e8` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3be0e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3be0e8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3be0e8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3be0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3be0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x3be0ec` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3be0ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3be0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3be0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3be0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x3be0f0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3be0f0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3be0f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3be0f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3be0f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3be0f0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3be0f0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3be0f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3be0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x3, 1)` | Store value to memory address |
| 62 | `0x3be0f4` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3be0f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3be0f4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3be0f4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3be0f4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3be0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 68 | `0x3be0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000024f, 8)` | Store value to memory address |
| 69 | `0x3be0f8` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3be0f8` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3be0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3be0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3be0f8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3be0f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3be0f8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3be0f8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3be0f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3be0f8` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 79 | `0x3be0f8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x3be0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000257, 8)` | Store value to memory address |
| 81 | `0x3be0fc` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3be0fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3be0fc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3be0fc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3be0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3be0fc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x3be100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 88 | `0x3be100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x3be100` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3be100` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3be100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3be100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3be100` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3be100` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3be100` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3be100` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3be100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 98 | `0x3be100` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3be100` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3be100` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3be100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 102 | `0x3be114` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x12, 8)` | Integer addition |
| 103 | `0x3be114` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x3be114` | **CAST** | `(unique, 0x1000025f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 105 | `0x3be114` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 106 | `0x3be11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 107 | `0x3be11c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3be11c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3be11c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3be11c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3be11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3be120` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 113 | `0x3be124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 114 | `0x3be124` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3be124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3be124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3be128` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000002f, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x3be128` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3be128` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3be128` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3be12c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x3be12c` | **MULTIEQUAL** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (ram, 0x99b160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3be12c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3be13c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x3be13c` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 126 | `0x3be13c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 126 | 135 | 9 |
| object | (register, 0x4000, 8) | ? | — | 44 | 391 | 347 |
| type | (register, 0x4000, 4) | ? | — | 196 | 196 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 26

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be078 | — |
| block_1 | BlockNode | B1 | 0x3be0b8 | — |
| block_2 | BlockNode | B2 | 0x3be12c | — |
| stmt_0 | StmtNode | assignment | 0x3be094 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b160, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be0a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3be0a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be0a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be0a0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000227, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be0a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x268, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3be0a4 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be0a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000022f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be0a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3be0ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be0ac | 10 |
| expr_21 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be0ac | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be0ac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be0b4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3be0b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3be12c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3be0d0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be0d0 | 16 |
| expr_33 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be0d0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be0d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x3be26c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be0d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be0d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3be0d8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be0d8 | 22 |
| expr_45 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be0d8 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be0d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be0d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be0d8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be0dc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3be0e0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3be0e0 | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3be0e0 | 30 |
| expr_61 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be0e0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be0e0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be0e0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be0e0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3be0e4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be0e4 | 36 |
| expr_73 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3be0e4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be0e4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be0e4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be0e4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3be0e8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be0e8 | 42 |
| expr_85 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3be0e8 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3be0e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3be0e8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3be0e8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3be0ec | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3be0ec | 48 |
| expr_97 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3be0ec | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3be0ec | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3be0f0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3be0f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3be0f0 | 53 |
| expr_107 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3be0f0 | 54 |
| expr_109 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3be0f0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3be0f0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3be0f0 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3be0f0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3be0f0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3be0f0 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3be0f4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3be0f4 | 62 |
| expr_125 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3be0f4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3be0f4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3be0f4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3be0f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3be0f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3be0f8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3be0f8 | 69 |
| expr_139 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3be0f8 | 70 |
| expr_141 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3be0f8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3be0f8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3be0f8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3be0f8 | 74 |
| expr_149 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3be0f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3be0f8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3be0f8 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bf, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3be0f8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000247, 8) (unique, 0xef00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3be0f8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3be0fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000257, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3be0fc | 81 |
| expr_163 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x6d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3be0fc | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3be0fc | 83 |
| expr_167 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3be0fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3be0fc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3be0fc | 86 |
| expr_173 | ExprNode | (unique, 0x10000257, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3be100 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x3be100 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3be100 | 89 |
| expr_179 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3be100 | 90 |
| expr_181 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3be100 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3be100 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3be100 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3be100 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3be100 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3be100 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3be100 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3be100 | 98 |
| expr_197 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3be100 | 99 |
| expr_199 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3be100 | 100 |
| expr_201 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3be100 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f800000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3be114 | 102 |
| expr_205 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x12, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3be114 | 103 |
| expr_207 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3be114 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3be114 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000267, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3be11c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3be11c | 107 |
| expr_215 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x83, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3be11c | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3be11c | 109 |
| expr_219 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3be11c | 110 |
| expr_221 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3be11c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019f, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3be120 | 112 |
| expr_225 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_226 | StmtNode | store | 0x3be124 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x3be124 | 114 |
| expr_229 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x8d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3be124 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3be124 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_234 | StmtNode | call | 0x3be128 | 117 |
| expr_235 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x1000002f, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3be128 | 118 |
| expr_237 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x8f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3be128 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3be128 | 120 |
| expr_241 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3be12c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3be12c | 122 |
| expr_245 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (ram, 0x99b160, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3be12c | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3be13c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3be13c | 125 |
| expr_251 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3be13c | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be094 | (register, 0x4040, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4040, 8) | (ram, 0x99b160, 4) | inferred |
| 1 | 0x3be0a0 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (register, 0x4040, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3be0a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3be0a0 | (unique, 0x1000021f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021f, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3be0a0 | (unique, 0xe300, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xe300, 8) | (unique, 0x10000227, 8) | inferred |
| 5 | 0x3be0a4 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x268, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x268, 8) | exact |
| 6 | 0x3be0a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3be0a4 | (unique, 0x1000022f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000022f, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3be0a4 | (unique, 0xc200, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8) | inferred |
| 9 | 0x3be0ac | (unique, 0x1000023f, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x1000023f, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3be0ac | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x2a, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x3be0ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x3be0ac | (register, 0x4000, 8) = cast((unique, 0x1000023f, 8)) | (register, 0x4000, 8) | (unique, 0x1000023f, 8) | inferred |
| 13 | 0x3be0b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3be0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3be12c, 1) |  | (ram, 0x3be12c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3be0d0 | *((unique, 0xc200, 8)) = (unique, 0x10000027, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000027, 8) | exact |
| 16 | 0x3be0d0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x40, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x40, 4) | inferred |
| 17 | 0x3be0d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 18 | 0x3be0d0 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x3be26c, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x3be26c, 8) | inferred |
| 19 | 0x3be0d0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3be0d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3be0d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x3be0d8 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x45, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x45, 4) | inferred |
| 23 | 0x3be0d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 24 | 0x3be0d8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3be0d8 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3be0d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (const, 0x3, 8) | inferred |
| 27 | 0x3be0dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x3be0e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 29 | 0x3be0e0 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3be0e0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x4f, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x3be0e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x3be0e0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3be0e0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3be0e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3be0e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x3be0e4 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x53, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x53, 4) | inferred |
| 37 | 0x3be0e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 38 | 0x3be0e4 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3be0e4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3be0e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x2, 8) | inferred |
| 41 | 0x3be0e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x3be0e8 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x56, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x56, 4) | inferred |
| 43 | 0x3be0e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 44 | 0x3be0e8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3be0e8 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3be0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3be0ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x3be0ec | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x5a, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x5a, 4) | inferred |
| 49 | 0x3be0ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 50 | 0x3be0ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 51 | 0x3be0f0 | *((unique, 0x1000009f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | exact |
| 52 | 0x3be0f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 53 | 0x3be0f0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x60, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x60, 4) | inferred |
| 54 | 0x3be0f0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x62, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x62, 4) | inferred |
| 55 | 0x3be0f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 56 | 0x3be0f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 57 | 0x3be0f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 58 | 0x3be0f0 | (unique, 0x1000009f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3be0f0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 60 | 0x3be0f0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3be0f4 | *((unique, 0x100001cf, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x3, 1) | exact |
| 62 | 0x3be0f4 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x65, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x65, 4) | inferred |
| 63 | 0x3be0f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 64 | 0x3be0f4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3be0f4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3be0f4 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3be0f8 | *((unique, 0x10000247, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x3f8000003f800... | exact |
| 68 | 0x3be0f8 | *((unique, 0x10000177, 8)) = (unique, 0x1000024f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000024f, 8) | exact |
| 69 | 0x3be0f8 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x69, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x69, 4) | inferred |
| 70 | 0x3be0f8 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x6b, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x6b, 4) | inferred |
| 71 | 0x3be0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 72 | 0x3be0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 73 | 0x3be0f8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 74 | 0x3be0f8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 75 | 0x3be0f8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3be0f8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3be0f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bf, 8), (const, 0xc, 8) | inferred |
| 78 | 0x3be0f8 | (unique, 0x10000247, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000247, 8) | (unique, 0xef00, 8) | inferred |
| 79 | 0x3be0f8 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000024f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 80 | 0x3be0fc | *((unique, 0xc200, 8)) = (unique, 0x10000257, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000257, 8) | exact |
| 81 | 0x3be0fc | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x6d, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x6d, 4) | inferred |
| 82 | 0x3be0fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 83 | 0x3be0fc | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 84 | 0x3be0fc | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3be0fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3be0fc | (unique, 0x10000257, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000257, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3be100 | *((unique, 0x100001ef, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f800000, 4) | exact |
| 88 | 0x3be100 | *((unique, 0x10000207, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | exact |
| 89 | 0x3be100 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xaa, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xaa, 4) | inferred |
| 90 | 0x3be100 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xab, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xab, 4) | inferred |
| 91 | 0x3be100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 92 | 0x3be100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 93 | 0x3be100 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x3be100 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3be100 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x3be100 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3be100 | *((unique, 0x100001ff, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x3f800000, 4) | exact |
| 98 | 0x3be100 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x3be100 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x3be100 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3be100 | *((unique, 0x10000217, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f800000, 4) | exact |
| 102 | 0x3be114 | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (const, 0x12, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x12, 8) | exact |
| 103 | 0x3be114 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x3be114 | (unique, 0x1000025f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025f, 8) | (ram, 0x99a358, 8) | inferred |
| 105 | 0x3be114 | (unique, 0xbe00, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000267, 8) | inferred |
| 106 | 0x3be11c | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 107 | 0x3be11c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x83, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x83, 4) | inferred |
| 108 | 0x3be11c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 109 | 0x3be11c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3be11c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3be11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019f, 8), (const, 0x2, 8) | inferred |
| 112 | 0x3be120 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 113 | 0x3be124 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 114 | 0x3be124 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x8d, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x8d, 4) | inferred |
| 115 | 0x3be124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 116 | 0x3be124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 117 | 0x3be128 | (ram, 0x32ece0, 8)((unique, 0x1000002f, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x1000002f, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x3be128 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x8f, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x8f, 4) | inferred |
| 119 | 0x3be128 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 120 | 0x3be128 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 121 | 0x3be12c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x3be12c | (ram, 0x99b160, 4) = phi((ram, 0x99b160, 4), (ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (ram, 0x99b160, 4) | inferred |
| 123 | 0x3be12c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 124 | 0x3be13c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x3be13c | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 126 | 0x3be13c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be078\n0x3be0b4"]
    BB1["Block 1\n0x3be0b8\n0x3be128"]
    BB2["Block 2\n0x3be12c\n0x3be13c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be078 | 0x3be0b4 | 0 | 2 |
| 1 | 0x3be0b8 | 0x3be128 | 1 | 1 |
| 2 | 0x3be12c | 0x3be13c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be078\n0x3be0b7"]
    BB1["Block 1\n0x3be0b8\n0x3be12b"]
    BB2["Block 2\n0x3be12c\n0x3be13f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be078 | 0x3be0b7 | 16 |
| 1 | 0x3be0b8 | 0x3be12b | 29 |
| 2 | 0x3be12c | 0x3be13f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightCreate["RpLightCreate"]
    RpLightCreate_caller["RpLightCreate"]
    RpLightCreate_caller --> RpLightCreate
    None_callee[""]
    RpLightCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpLightCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightCreate` | `—` | `0x32cf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be0ac` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3be128` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947840` | — | — | DATA | No | Yes |
| `0x32cf2c` | RpLightCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86b028` | — | — | INDIRECTION | No | Yes |
| `0x898b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpLightCreate | — | WRITE | Yes | Yes |
