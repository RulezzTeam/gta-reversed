# Function: `RpLightStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bdd00` |
| **Signature** | `RpLight * RpLightStreamWrite(RpLight * light, RwStream * stream)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3bdd00` .. `0x3bde33` |

## Function Metadata

**Comment:**

balight.cpp:678
DWARF DIE: 1b4c5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bdd00
 * Signature: RpLight * RpLightStreamWrite(RpLight * light, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: undefined8 | undefined8
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* balight.cpp:678
   DWARF DIE: 1b4c5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * RpLightStreamWrite(RpLight *light,RwStream *stream)

{
  RwInt32 RVar1;
  RwStream *pRVar2;
  RwPluginRegistry *pRVar3;
  RpLight *pRVar4;
  undefined1[16] local_60;
  undefined8 uStack_58;
  RwReal local_50;
  uint local_4c;
  
                    /* Unresolved local var: RpLightType type@[???]
                       Unresolved local var: _rpLight lite@[???] */
                    /* Begin: inline RwUInt32 RpLightStreamGetSize(RpLight * light)
                       Unresolved local var: RwUInt32 size@[???] */
  RVar1 = _rwPluginRegistryGetSize(&lightTKList,light);
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,0x12,RVar1 + 0x30,0x36003,0xffff);
  pRVar4 = (RpLight *)0x0;
  if (pRVar2 != (RwStream *)0x0) {
    pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,1,0x18,0x36003,0xffff);
    pRVar4 = (RpLight *)0x0;
    if (pRVar2 != (RwStream *)0x0) {
      uStack_58._0_4_ = (light->color).green;
      uStack_58._4_4_ = (light->color).blue;
      local_60._0_4_ = light->radius;
      local_60._4_4_ = (light->color).red;
      local_50 = light->minusCosAngle;
      local_4c = (uint)(light->object).object.flags | (uint)(light->object).object.subType << 0x10;
      RwMemRealToFloat32(&local_60,4);
      RwMemRealToFloat32((void *)((ulong)&local_60 | 4),4);
      RwMemRealToFloat32((void *)((ulong)&local_60 | 8),4);
      RwMemRealToFloat32((void *)((ulong)&local_60 | 0xc),4);
      RwMemRealToFloat32(&local_50,4);
      RwMemLittleEndian32(&local_60,0x18);
      pRVar2 = RwStreamWrite(stream,&local_60,0x18);
      pRVar4 = (RpLight *)0x0;
      if (pRVar2 != (RwStream *)0x0) {
        pRVar3 = _rwPluginRegistryWriteDataChunks(&lightTKList,stream,light);
        pRVar4 = (RpLight *)0x0;
        if (pRVar3 != (RwPluginRegistry *)0x0) {
          pRVar4 = light;
        }
      }
    }
  }
  return pRVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bdd00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bdd2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x100000ab, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3bdd2c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bdd34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x3bdd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x12, 4), (unique,...` | Direct function call |
| 10 | `0x3bdd4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3bdd4c` | **CBRANCH** | `` | `(ram, 0x3bde1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3bdd4c` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3bdd4c` | **COPY** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000093, 8)` | Direct copy/assignment of a value |
| 14 | `0x3bdd68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 15 | `0x3bdd6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3bdd6c` | **CBRANCH** | `` | `(ram, 0x3bde1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bdd6c` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3bdd6c` | **COPY** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000009b, 8)` | Direct copy/assignment of a value |
| 19 | `0x3bdd70` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bdd70` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bdd70` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bdd70` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3bdd70` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 24 | `0x3bdd70` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 25 | `0x3bdd70` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 26 | `0x3bdd70` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bdd70` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bdd70` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3bdd70` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 30 | `0x3bdd70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 31 | `0x3bdd70` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 32 | `0x3bdd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3bdd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3bdd88` | **INT_OR** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Bitwise OR |
| 35 | `0x3bdd88` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 36 | `0x3bdd88` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 37 | `0x3bdd8c` | **INT_OR** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Bitwise OR |
| 38 | `0x3bdd8c` | **CAST** | `(unique, 0x100001db, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 39 | `0x3bdd8c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 40 | `0x3bdd90` | **INT_OR** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0xc, 8)` | Bitwise OR |
| 41 | `0x3bdd90` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 42 | `0x3bdd90` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 43 | `0x3bdd98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3bdd98` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3bdd98` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bdd98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3bdd9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x3bdd9c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3bdd9c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3bdd9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3bdda0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3bdda4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 53 | `0x3bdda4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4050, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 54 | `0x3bdda4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3bdda4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x3bddac` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 57 | `0x3bddac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bddac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bddac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bddac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x28400, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bddb8` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x40a8, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x3bddb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3bddb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bddb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3bddb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3bddc4` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x40b0, 8), (const, 0x4, 4)` | Direct function call |
| 67 | `0x3bddc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bddc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bddc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bddc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bddd0` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x40b8, 8), (const, 0x4, 4)` | Direct function call |
| 72 | `0x3bddd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bddd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bddd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bddd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bdddc` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 77 | `0x3bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bdddc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bdde8` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x18, 4)` | Direct function call |
| 82 | `0x3bdde8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bdde8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bdde8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bdde8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bddf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 87 | `0x3bddf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bddf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3bddf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bddf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bddfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3bddfc` | **CBRANCH** | `` | `(ram, 0x3bde1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3bddfc` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x3bddfc` | **COPY** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 95 | `0x3bde10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100000b3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 96 | `0x3bde10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bde10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bde10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bde10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3bde10` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3bde14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x3bde18` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x3bde18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3bde18` | **COPY** | `(unique, 0x100001bb, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 105 | `0x3bde18` | **COPY** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x3bde1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001a3, 8), (unique, 0x100001ab, 8), (unique, 0x100001b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3bde30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 44 | 774 | 730 |
| uStack_58 | (register, 0x5008, 8) | ? | — | 591 | 761 | 170 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 591 | 592 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 592 | 593 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 593 | 594 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 594 | 595 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 595 | 596 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 596 | 597 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 597 | 598 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 598 | 598 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 62 | 174 | 112 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 91 | 603 | 512 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 603 | 604 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 604 | 605 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 605 | 606 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 606 | 607 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 607 | 608 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 608 | 609 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 609 | 610 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 610 | 610 | 0 |
| pRVar4 | (unique, 0x100001a3, 8) | ? | — | 400 | 770 | 370 |
| pRVar4 | (unique, 0x100001ab, 8) | ? | — | 400 | 771 | 371 |
| pRVar4 | (unique, 0x100001b3, 8) | ? | — | 400 | 772 | 372 |
| pRVar4 | (unique, 0x100001bb, 8) | ? | — | 400 | 773 | 373 |
| pRVar4 | (unique, 0x100001c3, 8) | ? | — | 400 | 774 | 374 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 222 | 400 | 178 |
| local_4c | (unique, 0x28400, 4) | ? | — | 122 | 615 | 493 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 615 | 616 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 616 | 617 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 617 | 618 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 618 | 619 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 619 | 620 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 620 | 621 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 621 | 622 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 622 | 622 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 174 | 180 | 6 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 160 | 161 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 44 | 49 | 5 |
| local_60 | (register, 0x5000, 8) | ? | — | 579 | 767 | 188 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 579 | 580 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 580 | 581 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 581 | 582 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 582 | 583 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 583 | 584 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 584 | 585 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 585 | 586 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 586 | 586 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |
| pRVar4 | RpLight * | (register, 0x4000, 8) |
| pRVar3 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | 0x3bde1c | RETURN@0x3bde30 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 104

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bdd00 | — |
| block_1 | BlockNode | B1 | 0x3bdd50 | — |
| block_2 | BlockNode | B2 | 0x3bdd70 | — |
| block_3 | BlockNode | B3 | 0x3bde00 | — |
| block_4 | BlockNode | B4 | 0x3bde18 | — |
| block_5 | BlockNode | B5 | 0x3bde1c | — |
| stmt_0 | StmtNode | assignment | 0x3bdd00 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bdd00 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bdd00 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bdd00 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bdd00 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bdd00 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3bdd2c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x100000ab, 8), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x3bdd2c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bdd34 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3bdd48 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x12... | — | — |
| stmt_20 | StmtNode | assignment | 0x3bdd4c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3bdd4c | 11 |
| expr_23 | ExprNode | None (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bdd4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bdd4c | 13 |
| expr_27 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000093, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3bdd68 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_30 | StmtNode | assignment | 0x3bdd6c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3bdd6c | 16 |
| expr_33 | ExprNode | None (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bdd6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bdd6c | 18 |
| expr_37 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bdd70 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bdd70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bdd70 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bdd70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bdd70 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x3bdd70 | 24 |
| expr_49 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3bdd70 | 25 |
| expr_51 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bdd70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bdd70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bdd70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bdd70 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3bdd70 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3bdd70 | 31 |
| expr_63 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3bdd84 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bdd84 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bdd88 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bdd88 | 35 |
| expr_71 | ExprNode | (unique, 0x100001cb, 8) (register, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bdd88 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bdd8c | 37 |
| expr_75 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bdd8c | 38 |
| expr_77 | ExprNode | (unique, 0x100001db, 8) (register, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bdd8c | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bdd90 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bdd90 | 41 |
| expr_83 | ExprNode | (unique, 0x100001eb, 8) (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bdd90 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3bdd98 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bdd98 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bdd98 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bdd98 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013b, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3bdd9c | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bdd9c | 48 |
| expr_97 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bdd9c | 49 |
| expr_99 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bdd9c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bdda0 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bdda4 | 52 |
| expr_105 | ExprNode | (unique, 0x28200, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bdda4 | 53 |
| expr_107 | ExprNode | (unique, 0x28400, 4) (register, 0x4050, 4), (unique, 0x28200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bdda4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bdda4 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3bddac | 56 |
| expr_113 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bddac | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bddac | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5008, 8), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bddac | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x83, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bddac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x28400, 4), (const, 0x83, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3bddb8 | 61 |
| expr_123 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x40a8, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bddb8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bddb8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bddb8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bddb8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3bddc4 | 66 |
| expr_133 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x40b0, 8), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bddc4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bddc4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bddc4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bddc4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3bddd0 | 71 |
| expr_143 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x40b8, 8), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bddd0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bddd0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bddd0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bddd0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | — | — |
| stmt_152 | StmtNode | call | 0x3bdddc | 76 |
| expr_153 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bdddc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bdddc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bdddc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bdddc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3bdde8 | 81 |
| expr_163 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x18, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bdde8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x99, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bdde8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x99, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bdde8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x99, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bdde8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x99, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3bddf8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x3bddf8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bddf8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bddf8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bddf8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bddfc | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3bddfc | 92 |
| expr_185 | ExprNode | None (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bddfc | 93 |
| expr_187 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bddfc | 94 |
| expr_189 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_190 | StmtNode | call | 0x3bde10 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x100000b3, 8), (register,... | — | — |
| stmt_192 | StmtNode | assignment | 0x3bde10 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bde10 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bde10 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bde10 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bde10 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bde14 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bde18 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3bde18 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bde18 | 104 |
| expr_209 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x3b500, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bde18 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bde1c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a3, 8), (unique, 0x100001ab, 8), (uniq... | — | — |
| stmt_214 | StmtNode | return | 0x3bde30 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x3bdd00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x3bdd2c | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x100000ab, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x100000ab, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3bdd2c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 8 | 0x3bdd34 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x30, 4) | exact |
| 9 | 0x3bdd48 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x12, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x12, 4), (uniqu... | inferred |
| 10 | 0x3bdd4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3bdd4c | if ((unique, 0x31600, 1)) goto (ram, 0x3bde1c, 1) |  | (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3bdd4c | (unique, 0x10000093, 8) = copy((const, 0x0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3bdd4c | (unique, 0x100001a3, 8) = copy((unique, 0x10000093, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000093, 8) | inferred |
| 14 | 0x3bdd68 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x18, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 15 | 0x3bdd6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3bdd6c | if ((unique, 0x31600, 1)) goto (ram, 0x3bde1c, 1) |  | (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3bdd6c | (unique, 0x1000009b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3bdd6c | (unique, 0x100001ab, 8) = copy((unique, 0x1000009b, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000009b, 8) | inferred |
| 19 | 0x3bdd70 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x3bdd70 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3bdd70 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x3bdd70 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3bdd70 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 24 | 0x3bdd70 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 25 | 0x3bdd70 | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 26 | 0x3bdd70 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x3bdd70 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x3bdd70 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3bdd70 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x3bdd70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 31 | 0x3bdd70 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 32 | 0x3bdd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3bdd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 34 | 0x3bdd88 | (unique, 0x100001d3, 8) = int_or((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3bdd88 | (unique, 0x100001cb, 8) = cast((register, 0x8, 8)) | (unique, 0x100001cb, 8) | (register, 0x8, 8) | inferred |
| 36 | 0x3bdd88 | (register, 0x40a8, 8) = cast((unique, 0x100001d3, 8)) | (register, 0x40a8, 8) | (unique, 0x100001d3, 8) | inferred |
| 37 | 0x3bdd8c | (unique, 0x100001e3, 8) = int_or((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3bdd8c | (unique, 0x100001db, 8) = cast((register, 0x8, 8)) | (unique, 0x100001db, 8) | (register, 0x8, 8) | inferred |
| 39 | 0x3bdd8c | (register, 0x40b0, 8) = cast((unique, 0x100001e3, 8)) | (register, 0x40b0, 8) | (unique, 0x100001e3, 8) | inferred |
| 40 | 0x3bdd90 | (unique, 0x100001f3, 8) = int_or((unique, 0x100001eb, 8), (const, 0xc, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0xc, 8) | inferred |
| 41 | 0x3bdd90 | (unique, 0x100001eb, 8) = cast((register, 0x8, 8)) | (unique, 0x100001eb, 8) | (register, 0x8, 8) | inferred |
| 42 | 0x3bdd90 | (register, 0x40b8, 8) = cast((unique, 0x100001f3, 8)) | (register, 0x40b8, 8) | (unique, 0x100001f3, 8) | inferred |
| 43 | 0x3bdd98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3bdd98 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3bdd98 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3bdd98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013b, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3bdd9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x3bdd9c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3bdd9c | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3bdd9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x2, 8) | inferred |
| 51 | 0x3bdda0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 52 | 0x3bdda4 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 53 | 0x3bdda4 | (unique, 0x28400, 4) = int_or((register, 0x4050, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (register, 0x4050, 4), (unique, 0x28200, 4) | inferred |
| 54 | 0x3bdda4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x3bdda4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x3bddac | (ram, 0x31dfe0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 57 | 0x3bddac | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x83, 4) | inferred |
| 58 | 0x3bddac | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x83, 4) | inferred |
| 59 | 0x3bddac | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x83, 4) | inferred |
| 60 | 0x3bddac | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x28400, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x28400, 4), (const, 0x83, 4) | inferred |
| 61 | 0x3bddb8 | (ram, 0x31dfe0, 8)((register, 0x40a8, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x40a8, 8), (const, 0x4, 4) | inferred |
| 62 | 0x3bddb8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 63 | 0x3bddb8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | inferred |
| 64 | 0x3bddb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | inferred |
| 65 | 0x3bddb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | inferred |
| 66 | 0x3bddc4 | (ram, 0x31dfe0, 8)((register, 0x40b0, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x40b0, 8), (const, 0x4, 4) | inferred |
| 67 | 0x3bddc4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | inferred |
| 68 | 0x3bddc4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8b, 4) | inferred |
| 69 | 0x3bddc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4) | inferred |
| 70 | 0x3bddc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | inferred |
| 71 | 0x3bddd0 | (ram, 0x31dfe0, 8)((register, 0x40b8, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x40b8, 8), (const, 0x4, 4) | inferred |
| 72 | 0x3bddd0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4) | inferred |
| 73 | 0x3bddd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | inferred |
| 74 | 0x3bddd0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x3bddd0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | inferred |
| 76 | 0x3bdddc | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 77 | 0x3bdddc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x93, 4) | inferred |
| 78 | 0x3bdddc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | inferred |
| 79 | 0x3bdddc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | inferred |
| 80 | 0x3bdddc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | inferred |
| 81 | 0x3bdde8 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x18, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x18, 4) | inferred |
| 82 | 0x3bdde8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x99, 4) | inferred |
| 83 | 0x3bdde8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x99, 4) | inferred |
| 84 | 0x3bdde8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x99, 4) | inferred |
| 85 | 0x3bdde8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x99, 4) | inferred |
| 86 | 0x3bddf8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x18, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 87 | 0x3bddf8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | inferred |
| 88 | 0x3bddf8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 89 | 0x3bddf8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4) | inferred |
| 90 | 0x3bddf8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4) | inferred |
| 91 | 0x3bddfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3bddfc | if ((unique, 0x31600, 1)) goto (ram, 0x3bde1c, 1) |  | (ram, 0x3bde1c, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x3bddfc | (unique, 0x100000a3, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x3bddfc | (unique, 0x100001b3, 8) = copy((unique, 0x100000a3, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000a3, 8) | inferred |
| 95 | 0x3bde10 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x100000b3, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x100000b3, 8), (register, 0x4008, 8),... | inferred |
| 96 | 0x3bde10 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xae, 4) | inferred |
| 97 | 0x3bde10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | inferred |
| 98 | 0x3bde10 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xae, 4) | inferred |
| 99 | 0x3bde10 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xae, 4) | inferred |
| 100 | 0x3bde10 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 101 | 0x3bde14 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3bde18 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x3bde18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3bde18 | (unique, 0x100001bb, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001bb, 8) | (unique, 0x3b500, 8) | inferred |
| 105 | 0x3bde18 | (unique, 0x100001c3, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x3bde1c | (register, 0x4000, 8) = phi((unique, 0x100001a3, 8), (unique, 0x100001ab, 8), (unique, 0x100001b3, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8)) | (register, 0x4000, 8) | (unique, 0x100001a3, 8), (unique, 0x100001ab, 8), (unique, 0x100001... | inferred |
| 107 | 0x3bde30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdd00\n0x3bdd4c"]
    BB1["Block 1\n0x3bdd50\n0x3bdd6c"]
    BB2["Block 2\n0x3bdd70\n0x3bddfc"]
    BB3["Block 3\n0x3bde00\n0x3bde18"]
    BB4["Block 4\n0x3bde18\n0x3bde18"]
    BB5["Block 5\n0x3bde1c\n0x3bde30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bdd00 | 0x3bdd4c | 0 | 2 |
| 1 | 0x3bdd50 | 0x3bdd6c | 1 | 2 |
| 2 | 0x3bdd70 | 0x3bddfc | 1 | 2 |
| 3 | 0x3bde00 | 0x3bde18 | 1 | 2 |
| 4 | 0x3bde18 | 0x3bde18 | 1 | 1 |
| 5 | 0x3bde1c | 0x3bde30 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdd00\n0x3bdd4f"]
    BB1["Block 1\n0x3bdd50\n0x3bdd6f"]
    BB2["Block 2\n0x3bdd70\n0x3bddff"]
    BB3["Block 3\n0x3bde00\n0x3bde1b"]
    BB4["Block 4\n0x3bde1c\n0x3bde33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bdd00 | 0x3bdd4f | 20 |
| 1 | 0x3bdd50 | 0x3bdd6f | 8 |
| 2 | 0x3bdd70 | 0x3bddff | 36 |
| 3 | 0x3bde00 | 0x3bde1b | 7 |
| 4 | 0x3bde1c | 0x3bde33 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightStreamWrite["RpLightStreamWrite"]
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> RpLightStreamWrite
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpLightStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpLightStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpLightStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpLightStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpLightStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpLightStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpLightStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpLightStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpLightStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpLightStreamWrite -->|"call"| RwStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RpLightStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightStreamWrite` | `—` | `0x321020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bdd2c` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bdd48` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bdd68` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bddac` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bddb8` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bddc4` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bddd0` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bdddc` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bdde8` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bddf8` | No | Yes | RwStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3bde10` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418c0` | — | — | DATA | No | Yes |
| `0x32102c` | RpLightStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b018` | — | — | INDIRECTION | No | Yes |
| `0x898ad0` | — | — | DATA | No | Yes |
