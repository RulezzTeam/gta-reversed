# Function: `CopyFromRadarTraceSerialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67fbe4` |
| **Signature** | `void CopyFromRadarTraceSerialize(sRadarTrace * pRadarTrace, sRadarTraceSerialize * radarTrace)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x67fbe4` .. `0x67fcc7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3517
DWARF DIE: cf54a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67fbe4
 * Signature: void CopyFromRadarTraceSerialize(sRadarTrace * pRadarTrace, sRadarTraceSerialize * radarTrace)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: sRadarTrace * | sRadarTrace
 * TYPE: sRadarTraceSerialize * | sRadarTraceSerialize
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 */

/* savegame_overlay.cpp:3517
   DWARF DIE: cf54a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CopyFromRadarTraceSerialize(sRadarTrace *pRadarTrace,sRadarTraceSerialize *radarTrace)

{
  ushort uVar1;
  ushort uVar2;
  RwReal RVar3;
  
  uVar2 = *(ushort *)&pRadarTrace->field_0x29;
  pRadarTrace->nColour = radarTrace->nColour;
  pRadarTrace->PoolIndex = radarTrace->PoolIndex;
  (pRadarTrace->position).super_RwV3d.z = (radarTrace->position).super_RwV3d.z;
  RVar3 = (radarTrace->position).super_RwV3d.y;
  (pRadarTrace->position).super_RwV3d.x = (radarTrace->position).super_RwV3d.x;
  (pRadarTrace->position).super_RwV3d.y = RVar3;
  pRadarTrace->ReferenceIndex = radarTrace->ReferenceIndex;
  pRadarTrace->fBlipMarkerScale = radarTrace->fBlipMarkerScale;
  pRadarTrace->nBlipScale = radarTrace->nBlipScale;
  pRadarTrace->pEntryExit = (CEntryExit *)(ulong)radarTrace->pEntryExit;
  pRadarTrace->nBlipSprite = radarTrace->nBlipSprite;
  uVar1 = *(ushort *)&radarTrace->field_0x25 & 1;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xfffe | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 1 & 1) << 1;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xfffc | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 2 & 1) << 2;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xfff8 | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 3 & 1) << 3;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xfff0 | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 4 & 1) << 4;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xffe0 | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 5 & 1) << 5;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xffc0 | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 6 & 3) << 6;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xff00 | uVar1;
  uVar1 = uVar1 | (*(ushort *)&radarTrace->field_0x25 >> 8 & 3) << 8;
  *(ushort *)&pRadarTrace->field_0x29 = uVar2 & 0xfc00 | uVar1;
  *(ushort *)&pRadarTrace->field_0x29 =
       uVar2 & 0xc000 | uVar1 | *(ushort *)&radarTrace->field_0x25 & 0x3c00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67fbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 1 | `0x67fbe4` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67fbe8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 3 | `0x67fbe8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67fbe8` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 5 | `0x67fbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x67fbf0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67fbf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x67fbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67fbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x67fbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x67fbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x67fbfc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x67fbfc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67fbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67fc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x67fc00` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x67fc00` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67fc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67fc04` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67fc04` | **LOAD** | `(unique, 0x100003fb, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 26 | `0x67fc04` | **LOAD** | `(unique, 0x100003ff, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8)` | Load value from memory address |
| 27 | `0x67fc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x100003fb, 4)` | Store value to memory address |
| 28 | `0x67fc08` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x67fc08` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x67fc08` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x67fc08` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x67fc08` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67fc08` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67fc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x100003ff, 4)` | Store value to memory address |
| 35 | `0x67fc0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x67fc0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x67fc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 38 | `0x67fc10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67fc14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x67fc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x67fc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x67fc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x67fc1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x67fc1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x67fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 46 | `0x67fc20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x67fc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x67fc24` | **INT_ZEXT** | `(unique, 0x1000043b, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x67fc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x67fc24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 51 | `0x67fc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x67fc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x67fc2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x67fc2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x67fc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 56 | `0x67fc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x67fc34` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 58 | `0x67fc34` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x67fc34` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x67fc38` | **INT_AND** | `(unique, 0x2a400, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 61 | `0x67fc38` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x2a600, 2), (unique, 0x2a400, 2)` | Bitwise OR |
| 62 | `0x67fc38` | **INT_AND** | `(unique, 0x2a600, 2)` | `(unique, 0x4d600, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 63 | `0x67fc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x2a700, 2)` | Store value to memory address |
| 64 | `0x67fc3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x67fc3c` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 66 | `0x67fc40` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 67 | `0x67fc40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x67fc40` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x67fc44` | **INT_RIGHT** | `(unique, 0x10000090, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x67fc48` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000022b, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 71 | `0x67fc48` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x2a400, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 72 | `0x67fc48` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100000d9, 2), (const, 0x1, 2)` | Left bit shift |
| 73 | `0x67fc48` | **INT_AND** | `(unique, 0x100000d9, 2)` | `(unique, 0x10000090, 2), (const, 0x1, 2)` | Bitwise AND |
| 74 | `0x67fc48` | **INT_AND** | `(unique, 0x1000022b, 2)` | `(unique, 0x4d600, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 75 | `0x67fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 76 | `0x67fc4c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x67fc4c` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 78 | `0x67fc50` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 79 | `0x67fc50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x67fc50` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 81 | `0x67fc54` | **INT_RIGHT** | `(unique, 0x1000009a, 2)` | `(unique, 0x4d600, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x67fc58` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000233, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 83 | `0x67fc58` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 84 | `0x67fc58` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100000e1, 2), (const, 0x2, 2)` | Left bit shift |
| 85 | `0x67fc58` | **INT_AND** | `(unique, 0x100000e1, 2)` | `(unique, 0x1000009a, 2), (const, 0x1, 2)` | Bitwise AND |
| 86 | `0x67fc58` | **INT_AND** | `(unique, 0x10000233, 2)` | `(unique, 0x4d600, 2), (const, 0xfff8, 2)` | Bitwise AND |
| 87 | `0x67fc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 88 | `0x67fc5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67fc5c` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x67fc60` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 91 | `0x67fc60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x67fc60` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 93 | `0x67fc64` | **INT_RIGHT** | `(unique, 0x100000a4, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x67fc68` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000237, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 95 | `0x67fc68` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 96 | `0x67fc68` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100000f1, 2), (const, 0x3, 2)` | Left bit shift |
| 97 | `0x67fc68` | **INT_AND** | `(unique, 0x100000f1, 2)` | `(unique, 0x100000a4, 2), (const, 0x1, 2)` | Bitwise AND |
| 98 | `0x67fc68` | **INT_AND** | `(unique, 0x10000237, 2)` | `(unique, 0x4d600, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 99 | `0x67fc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 100 | `0x67fc6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x67fc6c` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x67fc70` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 103 | `0x67fc70` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x67fc70` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 105 | `0x67fc74` | **INT_RIGHT** | `(unique, 0x100000ae, 2)` | `(unique, 0x4d600, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x67fc78` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000023b, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 107 | `0x67fc78` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 108 | `0x67fc78` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000101, 2), (const, 0x4, 2)` | Left bit shift |
| 109 | `0x67fc78` | **INT_AND** | `(unique, 0x10000101, 2)` | `(unique, 0x100000ae, 2), (const, 0x1, 2)` | Bitwise AND |
| 110 | `0x67fc78` | **INT_AND** | `(unique, 0x1000023b, 2)` | `(unique, 0x4d600, 2), (const, 0xffe0, 2)` | Bitwise AND |
| 111 | `0x67fc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 112 | `0x67fc7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x67fc7c` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 114 | `0x67fc80` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 115 | `0x67fc80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x67fc80` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 117 | `0x67fc84` | **INT_RIGHT** | `(unique, 0x100000b8, 2)` | `(unique, 0x4d600, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x67fc88` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000023f, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 119 | `0x67fc88` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 120 | `0x67fc88` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000111, 2), (const, 0x5, 2)` | Left bit shift |
| 121 | `0x67fc88` | **INT_AND** | `(unique, 0x10000111, 2)` | `(unique, 0x100000b8, 2), (const, 0x1, 2)` | Bitwise AND |
| 122 | `0x67fc88` | **INT_AND** | `(unique, 0x1000023f, 2)` | `(unique, 0x4d600, 2), (const, 0xffc0, 2)` | Bitwise AND |
| 123 | `0x67fc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 124 | `0x67fc8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x67fc8c` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 126 | `0x67fc90` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 127 | `0x67fc90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x67fc90` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 129 | `0x67fc94` | **INT_RIGHT** | `(unique, 0x100000c2, 2)` | `(unique, 0x4d600, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x67fc98` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000243, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 131 | `0x67fc98` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 132 | `0x67fc98` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000121, 2), (const, 0x6, 2)` | Left bit shift |
| 133 | `0x67fc98` | **INT_AND** | `(unique, 0x10000121, 2)` | `(unique, 0x100000c2, 2), (const, 0x3, 2)` | Bitwise AND |
| 134 | `0x67fc98` | **INT_AND** | `(unique, 0x10000243, 2)` | `(unique, 0x4d600, 2), (const, 0xff00, 2)` | Bitwise AND |
| 135 | `0x67fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 136 | `0x67fc9c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x67fc9c` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 138 | `0x67fca0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 139 | `0x67fca0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x67fca0` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x67fca8` | **INT_RIGHT** | `(unique, 0x10000229, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x67fca8` | **INT_OR** | `(unique, 0x28800, 2)` | `(unique, 0x10000247, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 143 | `0x67fca8` | **INT_OR** | `(unique, 0x28700, 2)` | `(unique, 0x28700, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 144 | `0x67fca8` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000131, 2), (const, 0x8, 2)` | Left bit shift |
| 145 | `0x67fca8` | **INT_AND** | `(unique, 0x10000131, 2)` | `(unique, 0x10000229, 2), (const, 0x3, 2)` | Bitwise AND |
| 146 | `0x67fca8` | **INT_AND** | `(unique, 0x10000247, 2)` | `(unique, 0x4d600, 2), (const, 0xfc00, 2)` | Bitwise AND |
| 147 | `0x67fcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x28800, 2)` | Store value to memory address |
| 148 | `0x67fcac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x67fcac` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 150 | `0x67fcb0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 151 | `0x67fcb0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x67fcb0` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 153 | `0x67fcb4` | **INT_OR** | `(unique, 0x1000013d, 2)` | `(unique, 0x1000024f, 2), (unique, 0x28700, 2)` | Bitwise OR |
| 154 | `0x67fcb4` | **INT_AND** | `(unique, 0x1000024f, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 155 | `0x67fcb8` | **INT_AND** | `(unique, 0x1000013f, 2)` | `(unique, 0x4d600, 2), (const, 0x3c00, 2)` | Bitwise AND |
| 156 | `0x67fcbc` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000013d, 2), (unique, 0x1000013f, 2)` | Bitwise OR |
| 157 | `0x67fcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 158 | `0x67fcc0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x67fcc0` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 160 | `0x67fcc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRadarTrace | (register, 0x4000, 8) | ? | — | 534 | 591 | 57 |
| radarTrace | (register, 0x4008, 8) | ? | — | 533 | 583 | 50 |
| RVar3 | (unique, 0x100003ff, 4) | ? | — | 587 | 594 | 7 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 4 | 531 | 527 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 243 | 482 | 239 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 210 | 485 | 275 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 185 | 489 | 304 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 160 | 493 | 333 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 135 | 497 | 362 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 110 | 501 | 391 |
| uVar1 | (unique, 0x28700, 2) | ? | — | 85 | 505 | 420 |
| uVar1 | (unique, 0x2a400, 2) | ? | — | 477 | 505 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRadarTrace | sRadarTrace * | 1 |
| radarTrace | sRadarTraceSerialize * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 75

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67fbe4 | — |
| stmt_0 | StmtNode | load | 0x67fbe4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67fbe4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000253, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67fbe8 | 2 |
| expr_5 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67fbe8 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67fbe8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000433, 8) (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | store | 0x67fbf0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67fbf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x67fbf4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67fbf4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x67fbf8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67fbf8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x67fbfc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67fbfc | 12 |
| expr_25 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67fbfc | 13 |
| expr_27 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67fbfc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x67fc00 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67fc00 | 16 |
| expr_33 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67fc00 | 17 |
| expr_35 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67fc00 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ab, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67fc04 | 19 |
| expr_39 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67fc04 | 20 |
| expr_41 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67fc04 | 21 |
| expr_43 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67fc04 | 22 |
| expr_45 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67fc04 | 23 |
| expr_47 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67fc04 | 24 |
| expr_49 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x67fc04 | 25 |
| expr_51 | ExprNode | (unique, 0x100003fb, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_52 | StmtNode | load | 0x67fc04 | 26 |
| expr_53 | ExprNode | (unique, 0x100003ff, 4) (const, 0x1b1, 4), (unique, 0x100003f3, 8) | — | — |
| stmt_54 | StmtNode | store | 0x67fc08 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x100003fb, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67fc08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67fc08 | 29 |
| expr_59 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67fc08 | 30 |
| expr_61 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67fc08 | 31 |
| expr_63 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67fc08 | 32 |
| expr_65 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67fc08 | 33 |
| expr_67 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x67fc08 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x100003ff, 4) | — | — |
| stmt_70 | StmtNode | load | 0x67fc0c | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67fc0c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | store | 0x67fc10 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x67fc10 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | load | 0x67fc14 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67fc14 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | store | 0x67fc18 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67fc18 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x67fc1c | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67fc1c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x67fc20 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x67fc20 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | load | 0x67fc24 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67fc24 | 48 |
| expr_97 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67fc24 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67fc24 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_102 | StmtNode | store | 0x67fc28 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67fc28 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x67fc2c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67fc2c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | store | 0x67fc30 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x67fc30 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | load | 0x67fc34 | 57 |
| expr_115 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67fc34 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67fc34 | 59 |
| expr_119 | ExprNode | (unique, 0x10000443, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67fc38 | 60 |
| expr_121 | ExprNode | (unique, 0x2a400, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x67fc38 | 61 |
| expr_123 | ExprNode | (unique, 0x2a700, 2) (unique, 0x2a600, 2), (unique, 0x2a400, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x67fc38 | 62 |
| expr_125 | ExprNode | (unique, 0x2a600, 2) (unique, 0x4d600, 2), (const, 0xfffe, 2) | — | — |
| stmt_126 | StmtNode | store | 0x67fc3c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x2a700, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x67fc3c | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67fc3c | 65 |
| expr_131 | ExprNode | (unique, 0x1000044b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x67fc40 | 66 |
| expr_133 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67fc40 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67fc40 | 68 |
| expr_137 | ExprNode | (unique, 0x10000453, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x67fc44 | 69 |
| expr_139 | ExprNode | (unique, 0x10000090, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67fc48 | 70 |
| expr_141 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000022b, 2), (unique, 0x28700, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x67fc48 | 71 |
| expr_143 | ExprNode | (unique, 0x28700, 2) (unique, 0x2a400, 2), (unique, 0x28200, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x67fc48 | 72 |
| expr_145 | ExprNode | (unique, 0x28200, 2) (unique, 0x100000d9, 2), (const, 0x1, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x67fc48 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d9, 2) (unique, 0x10000090, 2), (const, 0x1, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x67fc48 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022b, 2) (unique, 0x4d600, 2), (const, 0xfffc, 2) | — | — |
| stmt_150 | StmtNode | store | 0x67fc4c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x74f00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x67fc4c | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67fc4c | 77 |
| expr_155 | ExprNode | (unique, 0x1000045b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x67fc50 | 78 |
| expr_157 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67fc50 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67fc50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000463, 8) (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67fc54 | 81 |
| expr_163 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x4d600, 2), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67fc58 | 82 |
| expr_165 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000233, 2), (unique, 0x28700, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x67fc58 | 83 |
| expr_167 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x67fc58 | 84 |
| expr_169 | ExprNode | (unique, 0x28200, 2) (unique, 0x100000e1, 2), (const, 0x2, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x67fc58 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e1, 2) (unique, 0x1000009a, 2), (const, 0x1, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x67fc58 | 86 |
| expr_173 | ExprNode | (unique, 0x10000233, 2) (unique, 0x4d600, 2), (const, 0xfff8, 2) | — | — |
| stmt_174 | StmtNode | store | 0x67fc5c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x74f00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x67fc5c | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67fc5c | 89 |
| expr_179 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x67fc60 | 90 |
| expr_181 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67fc60 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x67fc60 | 92 |
| expr_185 | ExprNode | (unique, 0x10000473, 8) (unique, 0xcb00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x67fc64 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a4, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67fc68 | 94 |
| expr_189 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000237, 2), (unique, 0x28700, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x67fc68 | 95 |
| expr_191 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x67fc68 | 96 |
| expr_193 | ExprNode | (unique, 0x28200, 2) (unique, 0x100000f1, 2), (const, 0x3, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x67fc68 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f1, 2) (unique, 0x100000a4, 2), (const, 0x1, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x67fc68 | 98 |
| expr_197 | ExprNode | (unique, 0x10000237, 2) (unique, 0x4d600, 2), (const, 0xfff0, 2) | — | — |
| stmt_198 | StmtNode | store | 0x67fc6c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x74f00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x67fc6c | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67fc6c | 101 |
| expr_203 | ExprNode | (unique, 0x1000047b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x67fc70 | 102 |
| expr_205 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x67fc70 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67fc70 | 104 |
| expr_209 | ExprNode | (unique, 0x10000483, 8) (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x67fc74 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ae, 2) (unique, 0x4d600, 2), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67fc78 | 106 |
| expr_213 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000023b, 2), (unique, 0x28700, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x67fc78 | 107 |
| expr_215 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x67fc78 | 108 |
| expr_217 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000101, 2), (const, 0x4, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x67fc78 | 109 |
| expr_219 | ExprNode | (unique, 0x10000101, 2) (unique, 0x100000ae, 2), (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x67fc78 | 110 |
| expr_221 | ExprNode | (unique, 0x1000023b, 2) (unique, 0x4d600, 2), (const, 0xffe0, 2) | — | — |
| stmt_222 | StmtNode | store | 0x67fc7c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74f00, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x67fc7c | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67fc7c | 113 |
| expr_227 | ExprNode | (unique, 0x1000048b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x67fc80 | 114 |
| expr_229 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67fc80 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67fc80 | 116 |
| expr_233 | ExprNode | (unique, 0x10000493, 8) (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67fc84 | 117 |
| expr_235 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x4d600, 2), (const, 0x5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67fc88 | 118 |
| expr_237 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000023f, 2), (unique, 0x28700, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x67fc88 | 119 |
| expr_239 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x67fc88 | 120 |
| expr_241 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000111, 2), (const, 0x5, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x67fc88 | 121 |
| expr_243 | ExprNode | (unique, 0x10000111, 2) (unique, 0x100000b8, 2), (const, 0x1, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x67fc88 | 122 |
| expr_245 | ExprNode | (unique, 0x1000023f, 2) (unique, 0x4d600, 2), (const, 0xffc0, 2) | — | — |
| stmt_246 | StmtNode | store | 0x67fc8c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x74f00, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x67fc8c | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67fc8c | 125 |
| expr_251 | ExprNode | (unique, 0x1000049b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_252 | StmtNode | load | 0x67fc90 | 126 |
| expr_253 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100004a3, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x67fc90 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x67fc90 | 128 |
| expr_257 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67fc94 | 129 |
| expr_259 | ExprNode | (unique, 0x100000c2, 2) (unique, 0x4d600, 2), (const, 0x6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67fc98 | 130 |
| expr_261 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000243, 2), (unique, 0x28700, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x67fc98 | 131 |
| expr_263 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x67fc98 | 132 |
| expr_265 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000121, 2), (const, 0x6, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x67fc98 | 133 |
| expr_267 | ExprNode | (unique, 0x10000121, 2) (unique, 0x100000c2, 2), (const, 0x3, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x67fc98 | 134 |
| expr_269 | ExprNode | (unique, 0x10000243, 2) (unique, 0x4d600, 2), (const, 0xff00, 2) | — | — |
| stmt_270 | StmtNode | store | 0x67fc9c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x74f00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x67fc9c | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67fc9c | 137 |
| expr_275 | ExprNode | (unique, 0x100004ab, 8) (unique, 0xcb00, 8) | — | — |
| stmt_276 | StmtNode | load | 0x67fca0 | 138 |
| expr_277 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67fca0 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x67fca0 | 140 |
| expr_281 | ExprNode | (unique, 0x100004b3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67fca8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000229, 2) (unique, 0x4d600, 2), (const, 0x8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67fca8 | 142 |
| expr_285 | ExprNode | (unique, 0x28800, 2) (unique, 0x10000247, 2), (unique, 0x28700, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x67fca8 | 143 |
| expr_287 | ExprNode | (unique, 0x28700, 2) (unique, 0x28700, 2), (unique, 0x28200, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x67fca8 | 144 |
| expr_289 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000131, 2), (const, 0x8, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x67fca8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000131, 2) (unique, 0x10000229, 2), (const, 0x3, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x67fca8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000247, 2) (unique, 0x4d600, 2), (const, 0xfc00, 2) | — | — |
| stmt_294 | StmtNode | store | 0x67fcac | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x28800, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x67fcac | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x67fcac | 149 |
| expr_299 | ExprNode | (unique, 0x100004bb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_300 | StmtNode | load | 0x67fcb0 | 150 |
| expr_301 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x67fcb0 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x67fcb0 | 152 |
| expr_305 | ExprNode | (unique, 0x100004c3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x67fcb4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000013d, 2) (unique, 0x1000024f, 2), (unique, 0x28700, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x67fcb4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000024f, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x67fcb8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000013f, 2) (unique, 0x4d600, 2), (const, 0x3c00, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x67fcbc | 156 |
| expr_313 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000013d, 2), (unique, 0x1000013f, 2) | — | — |
| stmt_314 | StmtNode | store | 0x67fcc0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x74f00, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x67fcc0 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x67fcc0 | 159 |
| expr_319 | ExprNode | (unique, 0x100004cb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | return | 0x67fcc4 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67fbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 1 | 0x67fbe4 | (unique, 0x10000253, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x67fbe8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 3 | 0x67fbe8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 4 | 0x67fbe8 | (unique, 0x10000433, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000433, 8) | (unique, 0xcb00, 8) | inferred |
| 5 | 0x67fbf0 | *((unique, 0x10000263, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x67fbf0 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x67fbf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x67fbf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 9 | 0x67fbf8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x67fbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x67fbfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x67fbfc | (unique, 0x1000027b, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000027b, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 13 | 0x67fbfc | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x67fbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x67fc00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x67fc00 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x67fc00 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x67fc00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 19 | 0x67fc04 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100003cb, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x67fc04 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 21 | 0x67fc04 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 22 | 0x67fc04 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100003e3, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x67fc04 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x67fc04 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 25 | 0x67fc04 | (unique, 0x100003fb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003fb, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 26 | 0x67fc04 | (unique, 0x100003ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ff, 4) | (const, 0x1b1, 4), (unique, 0x100003f3, 8) | exact |
| 27 | 0x67fc08 | *((unique, 0x10000413, 8)) = (unique, 0x100003fb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x100003fb, 4) | exact |
| 28 | 0x67fc08 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x67fc08 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 30 | 0x67fc08 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x67fc08 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x67fc08 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x67fc08 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x4, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x4, 8) | inferred |
| 34 | 0x67fc08 | *((unique, 0x1000042b, 8)) = (unique, 0x100003ff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x100003ff, 4) | exact |
| 35 | 0x67fc0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x67fc0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 37 | 0x67fc10 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 38 | 0x67fc10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 39 | 0x67fc14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x67fc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 41 | 0x67fc18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x67fc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x67fc1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x67fc1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x67fc20 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 46 | 0x67fc20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x67fc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x67fc24 | (unique, 0x1000043b, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x1000043b, 8) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x67fc24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 50 | 0x67fc24 | (register, 0x4040, 8) = cast((unique, 0x1000043b, 8)) | (register, 0x4040, 8) | (unique, 0x1000043b, 8) | inferred |
| 51 | 0x67fc28 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 52 | 0x67fc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x67fc2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x67fc2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 55 | 0x67fc30 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 56 | 0x67fc30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x67fc34 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 58 | 0x67fc34 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 59 | 0x67fc34 | (unique, 0x10000443, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000443, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x67fc38 | (unique, 0x2a400, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x2a400, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 61 | 0x67fc38 | (unique, 0x2a700, 2) = int_or((unique, 0x2a600, 2), (unique, 0x2a400, 2)) | (unique, 0x2a700, 2) | (unique, 0x2a600, 2), (unique, 0x2a400, 2) | inferred |
| 62 | 0x67fc38 | (unique, 0x2a600, 2) = int_and((unique, 0x4d600, 2), (const, 0xfffe, 2)) | (unique, 0x2a600, 2) | (unique, 0x4d600, 2), (const, 0xfffe, 2) | inferred |
| 63 | 0x67fc3c | *((unique, 0x1000044b, 8)) = (unique, 0x2a700, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x2a700, 2) | exact |
| 64 | 0x67fc3c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 65 | 0x67fc3c | (unique, 0x1000044b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000044b, 8) | (unique, 0xcb00, 8) | inferred |
| 66 | 0x67fc40 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 67 | 0x67fc40 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 68 | 0x67fc40 | (unique, 0x10000453, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000453, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x67fc44 | (unique, 0x10000090, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x10000090, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 70 | 0x67fc48 | (unique, 0x74f00, 2) = int_or((unique, 0x1000022b, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000022b, 2), (unique, 0x28700, 2) | inferred |
| 71 | 0x67fc48 | (unique, 0x28700, 2) = int_or((unique, 0x2a400, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x2a400, 2), (unique, 0x28200, 2) | inferred |
| 72 | 0x67fc48 | (unique, 0x28200, 2) = int_left((unique, 0x100000d9, 2), (const, 0x1, 2)) | (unique, 0x28200, 2) | (unique, 0x100000d9, 2), (const, 0x1, 2) | inferred |
| 73 | 0x67fc48 | (unique, 0x100000d9, 2) = int_and((unique, 0x10000090, 2), (const, 0x1, 2)) | (unique, 0x100000d9, 2) | (unique, 0x10000090, 2), (const, 0x1, 2) | inferred |
| 74 | 0x67fc48 | (unique, 0x1000022b, 2) = int_and((unique, 0x4d600, 2), (const, 0xfffc, 2)) | (unique, 0x1000022b, 2) | (unique, 0x4d600, 2), (const, 0xfffc, 2) | inferred |
| 75 | 0x67fc4c | *((unique, 0x1000045b, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x74f00, 2) | exact |
| 76 | 0x67fc4c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 77 | 0x67fc4c | (unique, 0x1000045b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000045b, 8) | (unique, 0xcb00, 8) | inferred |
| 78 | 0x67fc50 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 79 | 0x67fc50 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 80 | 0x67fc50 | (unique, 0x10000463, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000463, 8) | (unique, 0xcb00, 8) | inferred |
| 81 | 0x67fc54 | (unique, 0x1000009a, 2) = int_right((unique, 0x4d600, 2), (const, 0x2, 4)) | (unique, 0x1000009a, 2) | (unique, 0x4d600, 2), (const, 0x2, 4) | inferred |
| 82 | 0x67fc58 | (unique, 0x74f00, 2) = int_or((unique, 0x10000233, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000233, 2), (unique, 0x28700, 2) | inferred |
| 83 | 0x67fc58 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 84 | 0x67fc58 | (unique, 0x28200, 2) = int_left((unique, 0x100000e1, 2), (const, 0x2, 2)) | (unique, 0x28200, 2) | (unique, 0x100000e1, 2), (const, 0x2, 2) | inferred |
| 85 | 0x67fc58 | (unique, 0x100000e1, 2) = int_and((unique, 0x1000009a, 2), (const, 0x1, 2)) | (unique, 0x100000e1, 2) | (unique, 0x1000009a, 2), (const, 0x1, 2) | inferred |
| 86 | 0x67fc58 | (unique, 0x10000233, 2) = int_and((unique, 0x4d600, 2), (const, 0xfff8, 2)) | (unique, 0x10000233, 2) | (unique, 0x4d600, 2), (const, 0xfff8, 2) | inferred |
| 87 | 0x67fc5c | *((unique, 0x1000046b, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x74f00, 2) | exact |
| 88 | 0x67fc5c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 89 | 0x67fc5c | (unique, 0x1000046b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000046b, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x67fc60 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 91 | 0x67fc60 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 92 | 0x67fc60 | (unique, 0x10000473, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000473, 8) | (unique, 0xcb00, 8) | inferred |
| 93 | 0x67fc64 | (unique, 0x100000a4, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100000a4, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 94 | 0x67fc68 | (unique, 0x74f00, 2) = int_or((unique, 0x10000237, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000237, 2), (unique, 0x28700, 2) | inferred |
| 95 | 0x67fc68 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 96 | 0x67fc68 | (unique, 0x28200, 2) = int_left((unique, 0x100000f1, 2), (const, 0x3, 2)) | (unique, 0x28200, 2) | (unique, 0x100000f1, 2), (const, 0x3, 2) | inferred |
| 97 | 0x67fc68 | (unique, 0x100000f1, 2) = int_and((unique, 0x100000a4, 2), (const, 0x1, 2)) | (unique, 0x100000f1, 2) | (unique, 0x100000a4, 2), (const, 0x1, 2) | inferred |
| 98 | 0x67fc68 | (unique, 0x10000237, 2) = int_and((unique, 0x4d600, 2), (const, 0xfff0, 2)) | (unique, 0x10000237, 2) | (unique, 0x4d600, 2), (const, 0xfff0, 2) | inferred |
| 99 | 0x67fc6c | *((unique, 0x1000047b, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x74f00, 2) | exact |
| 100 | 0x67fc6c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 101 | 0x67fc6c | (unique, 0x1000047b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000047b, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x67fc70 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 103 | 0x67fc70 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 104 | 0x67fc70 | (unique, 0x10000483, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000483, 8) | (unique, 0xcb00, 8) | inferred |
| 105 | 0x67fc74 | (unique, 0x100000ae, 2) = int_right((unique, 0x4d600, 2), (const, 0x4, 4)) | (unique, 0x100000ae, 2) | (unique, 0x4d600, 2), (const, 0x4, 4) | inferred |
| 106 | 0x67fc78 | (unique, 0x74f00, 2) = int_or((unique, 0x1000023b, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000023b, 2), (unique, 0x28700, 2) | inferred |
| 107 | 0x67fc78 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 108 | 0x67fc78 | (unique, 0x28200, 2) = int_left((unique, 0x10000101, 2), (const, 0x4, 2)) | (unique, 0x28200, 2) | (unique, 0x10000101, 2), (const, 0x4, 2) | inferred |
| 109 | 0x67fc78 | (unique, 0x10000101, 2) = int_and((unique, 0x100000ae, 2), (const, 0x1, 2)) | (unique, 0x10000101, 2) | (unique, 0x100000ae, 2), (const, 0x1, 2) | inferred |
| 110 | 0x67fc78 | (unique, 0x1000023b, 2) = int_and((unique, 0x4d600, 2), (const, 0xffe0, 2)) | (unique, 0x1000023b, 2) | (unique, 0x4d600, 2), (const, 0xffe0, 2) | inferred |
| 111 | 0x67fc7c | *((unique, 0x1000048b, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x74f00, 2) | exact |
| 112 | 0x67fc7c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 113 | 0x67fc7c | (unique, 0x1000048b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000048b, 8) | (unique, 0xcb00, 8) | inferred |
| 114 | 0x67fc80 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 115 | 0x67fc80 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 116 | 0x67fc80 | (unique, 0x10000493, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000493, 8) | (unique, 0xcb00, 8) | inferred |
| 117 | 0x67fc84 | (unique, 0x100000b8, 2) = int_right((unique, 0x4d600, 2), (const, 0x5, 4)) | (unique, 0x100000b8, 2) | (unique, 0x4d600, 2), (const, 0x5, 4) | inferred |
| 118 | 0x67fc88 | (unique, 0x74f00, 2) = int_or((unique, 0x1000023f, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000023f, 2), (unique, 0x28700, 2) | inferred |
| 119 | 0x67fc88 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 120 | 0x67fc88 | (unique, 0x28200, 2) = int_left((unique, 0x10000111, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x10000111, 2), (const, 0x5, 2) | inferred |
| 121 | 0x67fc88 | (unique, 0x10000111, 2) = int_and((unique, 0x100000b8, 2), (const, 0x1, 2)) | (unique, 0x10000111, 2) | (unique, 0x100000b8, 2), (const, 0x1, 2) | inferred |
| 122 | 0x67fc88 | (unique, 0x1000023f, 2) = int_and((unique, 0x4d600, 2), (const, 0xffc0, 2)) | (unique, 0x1000023f, 2) | (unique, 0x4d600, 2), (const, 0xffc0, 2) | inferred |
| 123 | 0x67fc8c | *((unique, 0x1000049b, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x74f00, 2) | exact |
| 124 | 0x67fc8c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 125 | 0x67fc8c | (unique, 0x1000049b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000049b, 8) | (unique, 0xcb00, 8) | inferred |
| 126 | 0x67fc90 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 127 | 0x67fc90 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 128 | 0x67fc90 | (unique, 0x100004a3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004a3, 8) | (unique, 0xcb00, 8) | inferred |
| 129 | 0x67fc94 | (unique, 0x100000c2, 2) = int_right((unique, 0x4d600, 2), (const, 0x6, 4)) | (unique, 0x100000c2, 2) | (unique, 0x4d600, 2), (const, 0x6, 4) | inferred |
| 130 | 0x67fc98 | (unique, 0x74f00, 2) = int_or((unique, 0x10000243, 2), (unique, 0x28700, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000243, 2), (unique, 0x28700, 2) | inferred |
| 131 | 0x67fc98 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 132 | 0x67fc98 | (unique, 0x28200, 2) = int_left((unique, 0x10000121, 2), (const, 0x6, 2)) | (unique, 0x28200, 2) | (unique, 0x10000121, 2), (const, 0x6, 2) | inferred |
| 133 | 0x67fc98 | (unique, 0x10000121, 2) = int_and((unique, 0x100000c2, 2), (const, 0x3, 2)) | (unique, 0x10000121, 2) | (unique, 0x100000c2, 2), (const, 0x3, 2) | inferred |
| 134 | 0x67fc98 | (unique, 0x10000243, 2) = int_and((unique, 0x4d600, 2), (const, 0xff00, 2)) | (unique, 0x10000243, 2) | (unique, 0x4d600, 2), (const, 0xff00, 2) | inferred |
| 135 | 0x67fc9c | *((unique, 0x100004ab, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x74f00, 2) | exact |
| 136 | 0x67fc9c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 137 | 0x67fc9c | (unique, 0x100004ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004ab, 8) | (unique, 0xcb00, 8) | inferred |
| 138 | 0x67fca0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 139 | 0x67fca0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 140 | 0x67fca0 | (unique, 0x100004b3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004b3, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x67fca8 | (unique, 0x10000229, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000229, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 142 | 0x67fca8 | (unique, 0x28800, 2) = int_or((unique, 0x10000247, 2), (unique, 0x28700, 2)) | (unique, 0x28800, 2) | (unique, 0x10000247, 2), (unique, 0x28700, 2) | inferred |
| 143 | 0x67fca8 | (unique, 0x28700, 2) = int_or((unique, 0x28700, 2), (unique, 0x28200, 2)) | (unique, 0x28700, 2) | (unique, 0x28700, 2), (unique, 0x28200, 2) | inferred |
| 144 | 0x67fca8 | (unique, 0x28200, 2) = int_left((unique, 0x10000131, 2), (const, 0x8, 2)) | (unique, 0x28200, 2) | (unique, 0x10000131, 2), (const, 0x8, 2) | inferred |
| 145 | 0x67fca8 | (unique, 0x10000131, 2) = int_and((unique, 0x10000229, 2), (const, 0x3, 2)) | (unique, 0x10000131, 2) | (unique, 0x10000229, 2), (const, 0x3, 2) | inferred |
| 146 | 0x67fca8 | (unique, 0x10000247, 2) = int_and((unique, 0x4d600, 2), (const, 0xfc00, 2)) | (unique, 0x10000247, 2) | (unique, 0x4d600, 2), (const, 0xfc00, 2) | inferred |
| 147 | 0x67fcac | *((unique, 0x100004bb, 8)) = (unique, 0x28800, 2) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x28800, 2) | exact |
| 148 | 0x67fcac | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 149 | 0x67fcac | (unique, 0x100004bb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004bb, 8) | (unique, 0xcb00, 8) | inferred |
| 150 | 0x67fcb0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 151 | 0x67fcb0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 152 | 0x67fcb0 | (unique, 0x100004c3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004c3, 8) | (unique, 0xcb00, 8) | inferred |
| 153 | 0x67fcb4 | (unique, 0x1000013d, 2) = int_or((unique, 0x1000024f, 2), (unique, 0x28700, 2)) | (unique, 0x1000013d, 2) | (unique, 0x1000024f, 2), (unique, 0x28700, 2) | inferred |
| 154 | 0x67fcb4 | (unique, 0x1000024f, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x1000024f, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 155 | 0x67fcb8 | (unique, 0x1000013f, 2) = int_and((unique, 0x4d600, 2), (const, 0x3c00, 2)) | (unique, 0x1000013f, 2) | (unique, 0x4d600, 2), (const, 0x3c00, 2) | inferred |
| 156 | 0x67fcbc | (unique, 0x74f00, 2) = int_or((unique, 0x1000013d, 2), (unique, 0x1000013f, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000013d, 2), (unique, 0x1000013f, 2) | inferred |
| 157 | 0x67fcc0 | *((unique, 0x100004cb, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x74f00, 2) | exact |
| 158 | 0x67fcc0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 159 | 0x67fcc0 | (unique, 0x100004cb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004cb, 8) | (unique, 0xcb00, 8) | inferred |
| 160 | 0x67fcc4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67fbe4\n0x67fcc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67fbe4 | 0x67fcc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67fbe4\n0x67fcc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67fbe4 | 0x67fcc7 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRadarTrace | sRadarTrace * |
| parameter | radarTrace | sRadarTraceSerialize * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x1000045b, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0x1000049b, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x100004cb, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c1c0` | — | — | INDIRECTION | No | Yes |
| `0x8dfa60` | — | — | DATA | No | Yes |
