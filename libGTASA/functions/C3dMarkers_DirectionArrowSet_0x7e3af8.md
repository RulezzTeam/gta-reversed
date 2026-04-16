# Function: `DirectionArrowSet`

> **Qualified Name:** `C3dMarkers::DirectionArrowSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3af8` |
| **Signature** | `void DirectionArrowSet(CVector pos, float fSize, Int32 r, Int32 g, Int32 b, Int32 a, float normalX, float normalY, float normalZ)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7e3af8` .. `0x7e3b83` |

## Function Metadata

**Comment:**

specialfx.cpp:335
DWARF DIE: 128e8d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3af8
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void DirectionArrowSet(CVector pos, float fSize, Int32 r, Int32 g, Int32 b, Int32 a, float normalX, float normalY, float normalZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* specialfx.cpp:335
   DWARF DIE: 128e8d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void C3dMarkers::DirectionArrowSet
               (CVector pos,float fSize,Int32 r,Int32 g,Int32 b,Int32 a,float normalX,float normalY,
               float normalZ)

{
  long lVar1;
  
                    /* Unresolved local var: Int32 n@[???]
                       Begin: inline Int32 DirectionArrowFindFirstFreeSlot(void) */
  if (ms_directionArrows[0].bActive) {
    if (ms_directionArrows[1].bActive) {
      if (ms_directionArrows[2].bActive) {
        if (ms_directionArrows[3].bActive) {
          if (ms_directionArrows[4].bActive) {
            return;
          }
          lVar1 = 4;
        }
        else {
          lVar1 = 3;
        }
      }
      else {
        lVar1 = 2;
      }
    }
    else {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0;
  }
  ms_directionArrows[lVar1].pos.super_RwV3d.x = pos.super_RwV3d.x;
  ms_directionArrows[lVar1].pos.super_RwV3d.y = pos.super_RwV3d.y;
  ms_directionArrows[lVar1].pos.super_RwV3d.z = pos.super_RwV3d.z + 3.0;
  ms_directionArrows[lVar1].fSize = fSize;
  ms_directionArrows[lVar1].normal.super_RwV3d.x = normalX;
  ms_directionArrows[lVar1].normal.super_RwV3d.y = normalY;
  ms_directionArrows[lVar1].normal.super_RwV3d.z = normalZ;
  ms_directionArrows[lVar1].r = r;
  ms_directionArrows[lVar1].g = g;
  ms_directionArrows[lVar1].b = b;
  ms_directionArrows[lVar1].a = a;
  ms_directionArrows[lVar1].bActive = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3af8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e3af8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e3af8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e3b04` | **CBRANCH** | `` | `(ram, 0x7e3b2c, 1), (ram, 0xdfe4b8, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e3b0c` | **CBRANCH** | `` | `(ram, 0x7e3b34, 1), (ram, 0xdfe4e8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e3b14` | **CBRANCH** | `` | `(ram, 0x7e3b3c, 1), (ram, 0xdfe518, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e3b1c` | **CBRANCH** | `` | `(ram, 0x7e3b44, 1), (ram, 0xdfe548, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e3b24` | **CBRANCH** | `` | `(ram, 0x7e3b4c, 1), (ram, 0xdfe578, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e3b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7e3b28` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e3b28` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 11 | `0x7e3b28` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 12 | `0x7e3b28` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 13 | `0x7e3b28` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e3b2c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7e3b30` | **BRANCH** | `` | `(ram, 0x7e3b50, 1)` | Unconditional jump to target address |
| 16 | `0x7e3b34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 17 | `0x7e3b38` | **BRANCH** | `` | `(ram, 0x7e3b50, 1)` | Unconditional jump to target address |
| 18 | `0x7e3b3c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 19 | `0x7e3b40` | **BRANCH** | `` | `(ram, 0x7e3b50, 1)` | Unconditional jump to target address |
| 20 | `0x7e3b44` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 21 | `0x7e3b48` | **BRANCH** | `` | `(ram, 0x7e3b50, 1)` | Unconditional jump to target address |
| 22 | `0x7e3b4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 23 | `0x7e3b50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7e3b58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 25 | `0x7e3b5c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e3b5c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7e3b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x7e3b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e3b64` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e3b64` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e3b64` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e3b64` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7e3b64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e3b64` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7e3b64` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e3b64` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e3b64` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e3b64` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e3b64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e3b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 50 | `0x7e3b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 51 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e3b68` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e3b68` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e3b68` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e3b68` | **PTRADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7e3b68` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e3b68` | **PTRADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7e3b68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000161, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e3b68` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e3b68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e3b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x5080, 4)` | Store value to memory address |
| 70 | `0x7e3b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 71 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e3b6c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e3b6c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7e3b6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000171, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e3b6c` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e3b6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e3b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 92 | `0x7e3b70` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e3b70` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e3b70` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e3b70` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e3b70` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e3b70` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e3b70` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7e3b70` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e3b70` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e3b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 103 | `0x7e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 104 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e3b74` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e3b74` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7e3b74` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e3b74` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7e3b74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e3b74` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e3b74` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001c1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 121 | `0x7e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 122 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e3b78` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e3b78` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7e3b78` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e3b78` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7e3b78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e3b78` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7e3b78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001e1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e3b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x1, 1)` | Store value to memory address |
| 139 | `0x7e3b7c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e3b7c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e3b7c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e3b7c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e3b7c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e3b7c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e3b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x7e3b80` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 147 | `0x7e3b80` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 148 | `0x7e3b80` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 149 | `0x7e3b80` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 150 | `0x7e3b80` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fSize | (register, 0x5060, 4) | ? | — | 54 | 54 | 0 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 92 | 95 | 3 |
| g | (register, 0x4008, 4) | ? | — | 66 | 66 | 0 |
| r | (register, 0x4000, 4) | ? | — | 64 | 64 | 0 |
| a | (register, 0x4018, 4) | ? | — | 72 | 72 | 0 |
| b | (register, 0x4010, 4) | ? | — | 70 | 70 | 0 |
| lVar1 | (register, 0x4048, 8) | ? | — | 116 | 254 | 138 |
| lVar1 | (register, 0x4048, 8) | ? | — | 30 | 116 | 86 |
| lVar1 | (register, 0x4048, 8) | ? | — | 80 | 116 | 36 |
| lVar1 | (register, 0x4048, 8) | ? | — | 82 | 116 | 34 |
| lVar1 | (register, 0x4048, 8) | ? | — | 84 | 116 | 32 |
| lVar1 | (register, 0x4048, 8) | ? | — | 86 | 116 | 30 |
| normalY | (register, 0x50a0, 4) | ? | — | 58 | 58 | 0 |
| normalX | (register, 0x5080, 4) | ? | — | 56 | 56 | 0 |
| normalZ | (register, 0x50c0, 4) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSize | float | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| g | typedef Int32 sdword | 1 |
| r | typedef Int32 sdword | 1 |
| a | typedef Int32 sdword | 1 |
| b | typedef Int32 sdword | 1 |
| normalY | float | 1 |
| normalX | float | 1 |
| normalZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x7e3b50 | PTRADD@0x7e3b5c, PTRADD@0x7e3b64, PTRADD@0x7e3b64, PTRADD@0x7e3b68, PTRADD@0x7e3b68, PT... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3af8 | — |
| block_1 | BlockNode | B1 | 0x7e3b2c | — |
| block_2 | BlockNode | B2 | 0x7e3b08 | — |
| block_3 | BlockNode | B3 | 0x7e3b34 | — |
| block_4 | BlockNode | B4 | 0x7e3b10 | — |
| block_5 | BlockNode | B5 | 0x7e3b3c | — |
| block_6 | BlockNode | B6 | 0x7e3b18 | — |
| block_7 | BlockNode | B7 | 0x7e3b44 | — |
| block_8 | BlockNode | B8 | 0x7e3b20 | — |
| block_9 | BlockNode | B9 | 0x7e3b4c | — |
| block_10 | BlockNode | B10 | 0x7e3b50 | — |
| block_11 | BlockNode | B11 | 0x7e3b28 | — |
| stmt_0 | StmtNode | assignment | 0x7e3af8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3af8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3af8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7e3b04 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e3b2c, 1), (ram, 0xdfe4b8, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7e3b0c | 4 |
| expr_9 | ExprNode | None (ram, 0x7e3b34, 1), (ram, 0xdfe4e8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7e3b14 | 5 |
| expr_11 | ExprNode | None (ram, 0x7e3b3c, 1), (ram, 0xdfe518, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7e3b1c | 6 |
| expr_13 | ExprNode | None (ram, 0x7e3b44, 1), (ram, 0xdfe548, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7e3b24 | 7 |
| expr_15 | ExprNode | None (ram, 0x7e3b4c, 1), (ram, 0xdfe578, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7e3b28 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3b28 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3b28 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e3b28 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3b28 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3b28 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e3b2c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7e3b30 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e3b50, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3b34 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7e3b38 | 17 |
| expr_35 | ExprNode | None (ram, 0x7e3b50, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e3b3c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7e3b40 | 19 |
| expr_39 | ExprNode | None (ram, 0x7e3b50, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e3b44 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7e3b48 | 21 |
| expr_43 | ExprNode | None (ram, 0x7e3b50, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e3b4c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e3b50 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x7e3b58 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e3b5c | 25 |
| expr_51 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3b5c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000009, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_54 | StmtNode | store | 0x7e3b64 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7e3b64 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3b64 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3b64 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3b64 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x30, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e3b64 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e3b64 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x30, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e3b64 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e3b64 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e3b64 | 36 |
| expr_73 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e3b64 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e3b64 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e3b64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e3b64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e3b64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000011, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x7e3b64 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e3b64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000021, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x7e3b64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e3b64 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e3b64 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e3b64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e3b64 | 48 |
| expr_97 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7e3b68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7e3b68 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e3b68 | 51 |
| expr_103 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x34, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e3b68 | 52 |
| expr_105 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e3b68 | 53 |
| expr_107 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x34, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e3b68 | 54 |
| expr_109 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e3b68 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e3b68 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e3b68 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e3b68 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e3b68 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x34, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e3b68 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x36, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e3b68 | 61 |
| expr_123 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e3b68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e3b68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000031, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x7e3b68 | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e3b68 | 65 |
| expr_131 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000041, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x7e3b68 | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000161, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e3b68 | 67 |
| expr_135 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3b68 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7e3b6c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7e3b6c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e3b6c | 71 |
| expr_143 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x38, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e3b6c | 72 |
| expr_145 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x3a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e3b6c | 73 |
| expr_147 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x38, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e3b6c | 74 |
| expr_149 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x3a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e3b6c | 75 |
| expr_151 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x38, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e3b6c | 76 |
| expr_153 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x3a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3b6c | 77 |
| expr_155 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x38, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e3b6c | 78 |
| expr_157 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x3a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e3b6c | 79 |
| expr_159 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x38, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e3b6c | 80 |
| expr_161 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x3a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e3b6c | 81 |
| expr_163 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e3b6c | 82 |
| expr_165 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e3b6c | 83 |
| expr_167 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000051, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x7e3b6c | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000171, 8), (const, 0x14, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e3b6c | 85 |
| expr_171 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000061, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x7e3b6c | 86 |
| expr_173 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e3b6c | 87 |
| expr_175 | ExprNode | (unique, 0x10000219, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e3b6c | 88 |
| expr_177 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e3b6c | 89 |
| expr_179 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e3b6c | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000221, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7e3b70 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e3b70 | 92 |
| expr_185 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x3c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e3b70 | 93 |
| expr_187 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x3c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e3b70 | 94 |
| expr_189 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x3c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e3b70 | 95 |
| expr_191 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x3c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e3b70 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x3c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e3b70 | 97 |
| expr_195 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e3b70 | 98 |
| expr_197 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000071, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x7e3b70 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e3b70 | 100 |
| expr_201 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e3b70 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7e3b74 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | store | 0x7e3b74 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e3b74 | 104 |
| expr_209 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e3b74 | 105 |
| expr_211 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x42, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e3b74 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e3b74 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x42, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e3b74 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x40, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e3b74 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x42, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e3b74 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x40, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e3b74 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x42, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e3b74 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x40, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e3b74 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x42, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e3b74 | 114 |
| expr_229 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e3b74 | 115 |
| expr_231 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e3b74 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000081, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x7e3b74 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b1, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e3b74 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000091, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x7e3b74 | 119 |
| expr_239 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001c1, 8), (const, 0x24, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7e3b78 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_242 | StmtNode | store | 0x7e3b78 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e3b78 | 122 |
| expr_245 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x46, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e3b78 | 123 |
| expr_247 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x48, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e3b78 | 124 |
| expr_249 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x46, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e3b78 | 125 |
| expr_251 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x48, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e3b78 | 126 |
| expr_253 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x46, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e3b78 | 127 |
| expr_255 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x48, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e3b78 | 128 |
| expr_257 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x46, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e3b78 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x48, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e3b78 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x46, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e3b78 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x48, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e3b78 | 132 |
| expr_265 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e3b78 | 133 |
| expr_267 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e3b78 | 134 |
| expr_269 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000a1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e3b78 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d1, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e3b78 | 136 |
| expr_273 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000b1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x7e3b78 | 137 |
| expr_275 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001e1, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7e3b7c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e3b7c | 139 |
| expr_279 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x4b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e3b7c | 140 |
| expr_281 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x4b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e3b7c | 141 |
| expr_283 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x4b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e3b7c | 142 |
| expr_285 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x4b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e3b7c | 143 |
| expr_287 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x4b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e3b7c | 144 |
| expr_289 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | return | 0x7e3b80 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e3b80 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e3b80 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e3b80 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e3b80 | 149 |
| expr_299 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e3b80 | 150 |
| expr_301 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3af8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7e3af8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7e3af8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7e3b04 | if ((ram, 0xdfe4b8, 1)) goto (ram, 0x7e3b2c, 1) |  | (ram, 0x7e3b2c, 1), (ram, 0xdfe4b8, 1) | inferred |
| 4 | 0x7e3b0c | if ((ram, 0xdfe4e8, 1)) goto (ram, 0x7e3b34, 1) |  | (ram, 0x7e3b34, 1), (ram, 0xdfe4e8, 1) | inferred |
| 5 | 0x7e3b14 | if ((ram, 0xdfe518, 1)) goto (ram, 0x7e3b3c, 1) |  | (ram, 0x7e3b3c, 1), (ram, 0xdfe518, 1) | inferred |
| 6 | 0x7e3b1c | if ((ram, 0xdfe548, 1)) goto (ram, 0x7e3b44, 1) |  | (ram, 0x7e3b44, 1), (ram, 0xdfe548, 1) | inferred |
| 7 | 0x7e3b24 | if ((ram, 0xdfe578, 1)) goto (ram, 0x7e3b4c, 1) |  | (ram, 0x7e3b4c, 1), (ram, 0xdfe578, 1) | inferred |
| 8 | 0x7e3b28 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7e3b28 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 10 | 0x7e3b28 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 11 | 0x7e3b28 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 12 | 0x7e3b28 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 13 | 0x7e3b28 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |
| 14 | 0x7e3b2c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7e3b30 | branch((ram, 0x7e3b50, 1)) |  | (ram, 0x7e3b50, 1) | inferred |
| 16 | 0x7e3b34 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 17 | 0x7e3b38 | branch((ram, 0x7e3b50, 1)) |  | (ram, 0x7e3b50, 1) | inferred |
| 18 | 0x7e3b3c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 19 | 0x7e3b40 | branch((ram, 0x7e3b50, 1)) |  | (ram, 0x7e3b50, 1) | inferred |
| 20 | 0x7e3b44 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 21 | 0x7e3b48 | branch((ram, 0x7e3b50, 1)) |  | (ram, 0x7e3b50, 1) | inferred |
| 22 | 0x7e3b4c | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 23 | 0x7e3b50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 24 | 0x7e3b58 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 25 | 0x7e3b5c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 26 | 0x7e3b5c | (register, 0x4040, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7e3b64 | *((unique, 0x10000249, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x5000, 4) | exact |
| 28 | 0x7e3b64 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 29 | 0x7e3b64 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x30, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x30, 4) | inferred |
| 30 | 0x7e3b64 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x32, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x32, 4) | inferred |
| 31 | 0x7e3b64 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x30, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x30, 4) | inferred |
| 32 | 0x7e3b64 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x32, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x32, 4) | inferred |
| 33 | 0x7e3b64 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x30, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x30, 4) | inferred |
| 34 | 0x7e3b64 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x32, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x32, 4) | inferred |
| 35 | 0x7e3b64 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x30, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x30, 4) | inferred |
| 36 | 0x7e3b64 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x32, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x32, 4) | inferred |
| 37 | 0x7e3b64 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x30, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x30, 4) | inferred |
| 38 | 0x7e3b64 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x32, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x32, 4) | inferred |
| 39 | 0x7e3b64 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 40 | 0x7e3b64 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 41 | 0x7e3b64 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7e3b64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7e3b64 | (unique, 0x10000131, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x7e3b64 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7e3b64 | (unique, 0x100001f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7e3b64 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e3b64 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7e3b64 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7e3b68 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 50 | 0x7e3b68 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 51 | 0x7e3b68 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x34, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x34, 4) | inferred |
| 52 | 0x7e3b68 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x36, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x36, 4) | inferred |
| 53 | 0x7e3b68 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x34, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x34, 4) | inferred |
| 54 | 0x7e3b68 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x36, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x36, 4) | inferred |
| 55 | 0x7e3b68 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x34, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x34, 4) | inferred |
| 56 | 0x7e3b68 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x36, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x36, 4) | inferred |
| 57 | 0x7e3b68 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x34, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x34, 4) | inferred |
| 58 | 0x7e3b68 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x36, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x36, 4) | inferred |
| 59 | 0x7e3b68 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x34, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x34, 4) | inferred |
| 60 | 0x7e3b68 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x36, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x36, 4) | inferred |
| 61 | 0x7e3b68 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 62 | 0x7e3b68 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 63 | 0x7e3b68 | (unique, 0x10000149, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 64 | 0x7e3b68 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7e3b68 | (unique, 0x10000161, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7e3b68 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000161, 8), (const, 0x10, 8) | inferred |
| 67 | 0x7e3b68 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7e3b68 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7e3b6c | *((unique, 0x10000261, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (register, 0x5080, 4) | exact |
| 70 | 0x7e3b6c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 71 | 0x7e3b6c | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x38, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x38, 4) | inferred |
| 72 | 0x7e3b6c | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x3a, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x3a, 4) | inferred |
| 73 | 0x7e3b6c | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x38, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x38, 4) | inferred |
| 74 | 0x7e3b6c | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x3a, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x3a, 4) | inferred |
| 75 | 0x7e3b6c | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x38, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x38, 4) | inferred |
| 76 | 0x7e3b6c | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x3a, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x3a, 4) | inferred |
| 77 | 0x7e3b6c | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x38, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x38, 4) | inferred |
| 78 | 0x7e3b6c | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x3a, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x3a, 4) | inferred |
| 79 | 0x7e3b6c | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x38, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x38, 4) | inferred |
| 80 | 0x7e3b6c | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x3a, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x3a, 4) | inferred |
| 81 | 0x7e3b6c | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 82 | 0x7e3b6c | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 83 | 0x7e3b6c | (unique, 0x10000171, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 84 | 0x7e3b6c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000171, 8), (const, 0x14, 8) | inferred |
| 85 | 0x7e3b6c | (unique, 0x10000181, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 86 | 0x7e3b6c | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 87 | 0x7e3b6c | (unique, 0x10000219, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7e3b6c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7e3b6c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e3b6c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000221, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7e3b70 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 92 | 0x7e3b70 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x3c, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x3c, 4) | inferred |
| 93 | 0x7e3b70 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x3c, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x3c, 4) | inferred |
| 94 | 0x7e3b70 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x3c, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x3c, 4) | inferred |
| 95 | 0x7e3b70 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x3c, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x3c, 4) | inferred |
| 96 | 0x7e3b70 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x3c, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x3c, 4) | inferred |
| 97 | 0x7e3b70 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 98 | 0x7e3b70 | (unique, 0x10000199, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 99 | 0x7e3b70 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x14, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x14, 8) | inferred |
| 100 | 0x7e3b70 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e3b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7e3b74 | *((unique, 0xef00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | exact |
| 103 | 0x7e3b74 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 104 | 0x7e3b74 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x40, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x40, 4) | inferred |
| 105 | 0x7e3b74 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x42, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x42, 4) | inferred |
| 106 | 0x7e3b74 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x40, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x40, 4) | inferred |
| 107 | 0x7e3b74 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x42, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x42, 4) | inferred |
| 108 | 0x7e3b74 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x40, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x40, 4) | inferred |
| 109 | 0x7e3b74 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x42, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x42, 4) | inferred |
| 110 | 0x7e3b74 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x40, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x40, 4) | inferred |
| 111 | 0x7e3b74 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x42, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x42, 4) | inferred |
| 112 | 0x7e3b74 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x40, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x40, 4) | inferred |
| 113 | 0x7e3b74 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x42, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x42, 4) | inferred |
| 114 | 0x7e3b74 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 115 | 0x7e3b74 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 116 | 0x7e3b74 | (unique, 0x100001b1, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 117 | 0x7e3b74 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b1, 8), (const, 0x20, 8) | inferred |
| 118 | 0x7e3b74 | (unique, 0x100001c1, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 119 | 0x7e3b74 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001c1, 8), (const, 0x24, 8) | inferred |
| 120 | 0x7e3b78 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 121 | 0x7e3b78 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 122 | 0x7e3b78 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x46, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x46, 4) | inferred |
| 123 | 0x7e3b78 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x48, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x48, 4) | inferred |
| 124 | 0x7e3b78 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x46, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x46, 4) | inferred |
| 125 | 0x7e3b78 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x48, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x48, 4) | inferred |
| 126 | 0x7e3b78 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x46, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x46, 4) | inferred |
| 127 | 0x7e3b78 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x48, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x48, 4) | inferred |
| 128 | 0x7e3b78 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x46, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x46, 4) | inferred |
| 129 | 0x7e3b78 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x48, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x48, 4) | inferred |
| 130 | 0x7e3b78 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x46, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x46, 4) | inferred |
| 131 | 0x7e3b78 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x48, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x48, 4) | inferred |
| 132 | 0x7e3b78 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 133 | 0x7e3b78 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 134 | 0x7e3b78 | (unique, 0x100001d1, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 135 | 0x7e3b78 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d1, 8), (const, 0x28, 8) | inferred |
| 136 | 0x7e3b78 | (unique, 0x100001e1, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 137 | 0x7e3b78 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001e1, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x7e3b7c | *((unique, 0x10000241, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x1, 1) | exact |
| 139 | 0x7e3b7c | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x4b, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x4b, 4) | inferred |
| 140 | 0x7e3b7c | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x4b, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x4b, 4) | inferred |
| 141 | 0x7e3b7c | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x4b, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x4b, 4) | inferred |
| 142 | 0x7e3b7c | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x4b, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x4b, 4) | inferred |
| 143 | 0x7e3b7c | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x4b, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x4b, 4) | inferred |
| 144 | 0x7e3b7c | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7e3b80 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x7e3b80 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 147 | 0x7e3b80 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 148 | 0x7e3b80 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 149 | 0x7e3b80 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 150 | 0x7e3b80 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3af8\n0x7e3b04"]
    BB1["Block 1\n0x7e3b2c\n0x7e3b30"]
    BB2["Block 2\n0x7e3b08\n0x7e3b0c"]
    BB3["Block 3\n0x7e3b34\n0x7e3b38"]
    BB4["Block 4\n0x7e3b10\n0x7e3b14"]
    BB5["Block 5\n0x7e3b3c\n0x7e3b40"]
    BB6["Block 6\n0x7e3b18\n0x7e3b1c"]
    BB7["Block 7\n0x7e3b44\n0x7e3b48"]
    BB8["Block 8\n0x7e3b20\n0x7e3b24"]
    BB9["Block 9\n0x7e3b4c\n0x7e3b4c"]
    BB10["Block 10\n0x7e3b50\n0x7e3b80"]
    BB11["Block 11\n0x7e3b28\n0x7e3b28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3af8 | 0x7e3b04 | 0 | 2 |
| 1 | 0x7e3b2c | 0x7e3b30 | 1 | 1 |
| 2 | 0x7e3b08 | 0x7e3b0c | 1 | 2 |
| 3 | 0x7e3b34 | 0x7e3b38 | 1 | 1 |
| 4 | 0x7e3b10 | 0x7e3b14 | 1 | 2 |
| 5 | 0x7e3b3c | 0x7e3b40 | 1 | 1 |
| 6 | 0x7e3b18 | 0x7e3b1c | 1 | 2 |
| 7 | 0x7e3b44 | 0x7e3b48 | 1 | 1 |
| 8 | 0x7e3b20 | 0x7e3b24 | 1 | 2 |
| 9 | 0x7e3b4c | 0x7e3b4c | 1 | 1 |
| 10 | 0x7e3b50 | 0x7e3b80 | 5 | 0 |
| 11 | 0x7e3b28 | 0x7e3b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3af8\n0x7e3b07"]
    BB1["Block 1\n0x7e3b08\n0x7e3b0f"]
    BB2["Block 2\n0x7e3b10\n0x7e3b17"]
    BB3["Block 3\n0x7e3b18\n0x7e3b1f"]
    BB4["Block 4\n0x7e3b20\n0x7e3b27"]
    BB5["Block 5\n0x7e3b28\n0x7e3b2b"]
    BB6["Block 6\n0x7e3b2c\n0x7e3b33"]
    BB7["Block 7\n0x7e3b34\n0x7e3b3b"]
    BB8["Block 8\n0x7e3b3c\n0x7e3b43"]
    BB9["Block 9\n0x7e3b44\n0x7e3b4b"]
    BB10["Block 10\n0x7e3b4c\n0x7e3b4f"]
    BB11["Block 11\n0x7e3b50\n0x7e3b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3af8 | 0x7e3b07 | 4 |
| 1 | 0x7e3b08 | 0x7e3b0f | 2 |
| 2 | 0x7e3b10 | 0x7e3b17 | 2 |
| 3 | 0x7e3b18 | 0x7e3b1f | 2 |
| 4 | 0x7e3b20 | 0x7e3b27 | 2 |
| 5 | 0x7e3b28 | 0x7e3b2b | 1 |
| 6 | 0x7e3b2c | 0x7e3b33 | 2 |
| 7 | 0x7e3b34 | 0x7e3b3b | 2 |
| 8 | 0x7e3b3c | 0x7e3b43 | 2 |
| 9 | 0x7e3b44 | 0x7e3b4b | 2 |
| 10 | 0x7e3b4c | 0x7e3b4f | 1 |
| 11 | 0x7e3b50 | 0x7e3b83 | 13 |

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
| 0 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSize | float |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | g | typedef Int32 sdword |
| parameter | r | typedef Int32 sdword |
| parameter | a | typedef Int32 sdword |
| parameter | b | typedef Int32 sdword |
| parameter | normalY | float |
| parameter | normalX | float |
| parameter | normalZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b58` | — | — | INDIRECTION | No | Yes |
| `0x90c0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | C3dMarkers::DirectionArrowSet | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

