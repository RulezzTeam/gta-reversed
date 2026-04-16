# Function: `StoreShadowToBeRendered`

> **Qualified Name:** `CShadows::StoreShadowToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ddd68` |
| **Signature** | `void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool bIsPlayer)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7ddd68` .. `0x7dddf3` |

## Function Metadata

**Comment:**

Shadows.cpp:554
DWARF DIE: 127abe6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ddd68
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool bIsPlayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Shadows.cpp:554
   DWARF DIE: 127abe6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::StoreShadowToBeRendered
               (UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,float ForwardY,
               float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,
               float ShadowDepth,bool OnWater,float TextureScale,CRealTimeShadow *pRealTimeShadow,
               bool bIsPlayer)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  ulong uVar4;
  
  uVar4 = (ulong)ShadowsStoredToBeRendered;
  if (uVar4 < 0x30) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CStoredShadow * pStoredShadow@[???] */
    asShadowsStored[uVar4].Type = Type;
    asShadowsStored[uVar4].pTex = pTexture;
    bVar1 = asShadowsStored[uVar4].field_0x3e;
    asShadowsStored[uVar4].Coors.super_RwV3d.z = (pCoors->super_RwV3d).z;
    RVar2 = (pCoors->super_RwV3d).x;
    RVar3 = (pCoors->super_RwV3d).y;
    ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
    asShadowsStored[uVar4].ForwardX = ForwardX;
    asShadowsStored[uVar4].ForwardY = ForwardY;
    asShadowsStored[uVar4].SideX = SideX;
    asShadowsStored[uVar4].SideY = SideY;
    asShadowsStored[uVar4].Brightness = Brightness;
    asShadowsStored[uVar4].Red = Red;
    asShadowsStored[uVar4].Green = Green;
    asShadowsStored[uVar4].Blue = Blue;
    asShadowsStored[uVar4].field_0x3e =
         OnWater & 0xf8U | OnWater & 0xfbU | bIsPlayer << 2 | bVar1 & 0xfa;
    asShadowsStored[uVar4].ShadowDepth = ShadowDepth;
    asShadowsStored[uVar4].TextureScale = TextureScale;
    asShadowsStored[uVar4].pRealTimeShadow = pRealTimeShadow;
    asShadowsStored[uVar4].Coors.super_RwV3d.x = RVar2;
    asShadowsStored[uVar4].Coors.super_RwV3d.y = RVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ddd70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7ddd78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Unsigned integer less-than (<) |
| 2 | `0x7ddd78` | **CBRANCH** | `` | `(ram, 0x7dddf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7ddd90` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ddd90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7ddd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 6 | `0x7ddd94` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ddd94` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7ddd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cb, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ddd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x7ddd98` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ddd98` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7ddd98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ddd9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7ddd9c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ddd9c` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7ddd9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ddda0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7ddda0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ddda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ddda8` | **INT_OR** | `(unique, 0x10000017, 1)` | `(unique, 0x27d00, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 21 | `0x7ddda8` | **INT_AND** | `(unique, 0x10000016, 1)` | `(register, 0x4038, 1), (const, 0xf8, 1)` | Bitwise AND |
| 22 | `0x7ddda8` | **INT_OR** | `(unique, 0x10000014, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 23 | `0x7ddda8` | **INT_AND** | `(unique, 0x27d00, 1)` | `(register, 0x4038, 1), (const, 0xfb, 1)` | Bitwise AND |
| 24 | `0x7ddda8` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Left bit shift |
| 25 | `0x7dddb0` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 26 | `0x7dddb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x7dddb4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7dddb4` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7dddb4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7dddb4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7dddb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dddb8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000015, 1)` | Bitwise OR |
| 33 | `0x7dddbc` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7dddbc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7dddbc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7dddbc` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7dddbc` | **LOAD** | `(unique, 0x10000323, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 38 | `0x7dddbc` | **LOAD** | `(unique, 0x10000327, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 39 | `0x7dddc0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 40 | `0x7dddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x7dddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 42 | `0x7dddc4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7dddc4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7dddc4` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000003b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7dddc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000213, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7dddc4` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7dddc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000223, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7dddc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x7dddc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 50 | `0x7dddc8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7dddc8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7dddc8` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7dddc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000233, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7dddc8` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7dddc8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dddcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 57 | `0x7dddcc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7dddcc` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7dddcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000253, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7dddd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 61 | `0x7dddd0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7dddd0` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7dddd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000263, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7dddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 65 | `0x7dddd4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7dddd4` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7dddd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000273, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7dddd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 69 | `0x7dddd8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7dddd8` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7dddd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ddddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 73 | `0x7ddddc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ddddc` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ddddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000293, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ddde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 77 | `0x7ddde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 78 | `0x7ddde0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ddde0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ddde0` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7ddde0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ddde0` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7ddde0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ddde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0x0, 8)` | Store value to memory address |
| 85 | `0x7ddde4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ddde4` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7ddde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ddde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x10000323, 4)` | Store value to memory address |
| 89 | `0x7ddde8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ddde8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ddde8` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ddde8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ddde8` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ddde8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ddde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (unique, 0x10000327, 4)` | Store value to memory address |
| 96 | `0x7dddf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x7dddf0` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 98 | `0x7dddf0` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexture | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 39 | 39 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 84 | 84 | 0 |
| pCoors | (register, 0x4010, 8) | ? | — | 304 | 361 | 57 |
| SideX | (register, 0x5040, 4) | ? | — | 88 | 88 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 86 | 86 | 0 |
| Brightness | (register, 0x4018, 2) | ? | — | 93 | 93 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 90 | 90 | 0 |
| Green | (register, 0x4028, 1) | ? | — | 99 | 99 | 0 |
| Red | (register, 0x4020, 1) | ? | — | 96 | 96 | 0 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 107 | 107 | 0 |
| Blue | (register, 0x4030, 1) | ? | — | 102 | 102 | 0 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 109 | 109 | 0 |
| OnWater | (register, 0x4038, 1) | ? | — | 63 | 241 | 178 |
| bIsPlayer | (stack, 0x8, 1) | ? | — | 246 | 246 | 0 |
| pRealTimeShadow | (stack, 0x0, 8) | ? | — | 111 | 111 | 0 |
| RVar3 | (unique, 0x10000327, 4) | ? | — | 364 | 371 | 7 |
| uVar4 | (register, 0x4048, 8) | ? | — | 5 | 351 | 346 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 43 | 68 | 25 |
| RVar2 | (unique, 0x10000323, 4) | ? | — | 113 | 363 | 250 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| ShadowDepth | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| TextureScale | float | 1 |
| OnWater | bool | 1 |
| bIsPlayer | bool | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 44

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ddd68 | — |
| block_1 | BlockNode | B1 | 0x7ddd7c | — |
| block_2 | BlockNode | B2 | 0x7dddf0 | — |
| stmt_0 | StmtNode | assignment | 0x7ddd70 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xdeb220, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ddd78 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7ddd78 | 2 |
| expr_5 | ExprNode | None (ram, 0x7dddf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ddd90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ddd90 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000023, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_10 | StmtNode | store | 0x7ddd94 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ddd94 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ddd94 | 7 |
| expr_15 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000cb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x7ddd94 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cb, 8), (const, 0x3a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7ddd98 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ddd98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ddd98 | 11 |
| expr_23 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000009b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x7ddd98 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7ddd9c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ddd9c | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ddd9c | 15 |
| expr_31 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000010b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x7ddd9c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x3e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7ddda0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ddda0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ddda0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ddda8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000017, 1) (unique, 0x27d00, 1), (unique, 0x28200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ddda8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000016, 1) (register, 0x4038, 1), (const, 0xf8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ddda8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ddda8 | 23 |
| expr_47 | ExprNode | (unique, 0x27d00, 1) (register, 0x4038, 1), (const, 0xfb, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ddda8 | 24 |
| expr_49 | ExprNode | (unique, 0x28200, 1) (stack, 0x8, 1), (const, 0x2, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dddb0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_52 | StmtNode | store | 0x7dddb4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dddb4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dddb4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000002b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x7dddb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dddb4 | 30 |
| expr_61 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dddb4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002db, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dddb8 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000014, 1), (unique, 0x10000015, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dddbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dddbc | 34 |
| expr_69 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dddbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000313, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dddbc | 36 |
| expr_73 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7dddbc | 37 |
| expr_75 | ExprNode | (unique, 0x10000323, 4) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7dddbc | 38 |
| expr_77 | ExprNode | (unique, 0x10000327, 4) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dddc0 | 39 |
| expr_79 | ExprNode | (unique, 0x74a00, 2) (ram, 0xdeb220, 2), (const, 0x1, 2) | — | — |
| stmt_80 | StmtNode | store | 0x7dddc4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x7dddc4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dddc4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dddc4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dddc4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000003b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7dddc4 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000213, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dddc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000004b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x7dddc4 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000223, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7dddc8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | store | 0x7dddc8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dddc8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dddc8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dddc8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000005b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x7dddc8 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000233, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dddc8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000006b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x7dddc8 | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000243, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7dddcc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dddcc | 57 |
| expr_115 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dddcc | 58 |
| expr_117 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000bb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x7dddcc | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000253, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7dddd0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dddd0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dddd0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100000db, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x7dddd0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000263, 8), (const, 0x3b, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7dddd4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dddd4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dddd4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100000eb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x7dddd4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000273, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | store | 0x7dddd8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dddd8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dddd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000fb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x7dddd8 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8), (const, 0x3d, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7ddddc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ddddc | 73 |
| expr_147 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ddddc | 74 |
| expr_149 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000011b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ddddc | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000293, 8), (const, 0x3e, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7ddde0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7ddde0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ddde0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ddde0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ddde0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000007b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x7ddde0 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a3, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ddde0 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000008b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x7ddde0 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002b3, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7ddde4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ddde4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ddde4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100000ab, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x7ddde4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7ddde8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x10000323, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ddde8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ddde8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ddde8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ddde8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000343, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ddde8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ddde8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7ddde8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (unique, 0x10000327, 4) | — | — |
| stmt_192 | StmtNode | return | 0x7dddf0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dddf0 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dddf0 | 98 |
| expr_197 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ddd70 | (register, 0x4048, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4048, 8) | (ram, 0xdeb220, 2) | inferred |
| 1 | 0x7ddd78 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1d00, 1) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7ddd78 | if ((unique, 0x1d00, 1)) goto (ram, 0x7dddf0, 1) |  | (ram, 0x7dddf0, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7ddd90 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 4 | 0x7ddd90 | (unique, 0x24100, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 5 | 0x7ddd94 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 6 | 0x7ddd94 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 7 | 0x7ddd94 | (unique, 0x100001cb, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 8 | 0x7ddd94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cb, 8), (const, 0x3a, 8) | inferred |
| 9 | 0x7ddd98 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 10 | 0x7ddd98 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 11 | 0x7ddd98 | (unique, 0x100001db, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 12 | 0x7ddd98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x28, 8) | inferred |
| 13 | 0x7ddd9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7ddd9c | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 15 | 0x7ddd9c | (unique, 0x100001eb, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 16 | 0x7ddd9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x3e, 8) | inferred |
| 17 | 0x7ddda0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7ddda0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ddda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7ddda8 | (unique, 0x10000017, 1) = int_or((unique, 0x27d00, 1), (unique, 0x28200, 1)) | (unique, 0x10000017, 1) | (unique, 0x27d00, 1), (unique, 0x28200, 1) | inferred |
| 21 | 0x7ddda8 | (unique, 0x10000016, 1) = int_and((register, 0x4038, 1), (const, 0xf8, 1)) | (unique, 0x10000016, 1) | (register, 0x4038, 1), (const, 0xf8, 1) | inferred |
| 22 | 0x7ddda8 | (unique, 0x10000014, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 23 | 0x7ddda8 | (unique, 0x27d00, 1) = int_and((register, 0x4038, 1), (const, 0xfb, 1)) | (unique, 0x27d00, 1) | (register, 0x4038, 1), (const, 0xfb, 1) | inferred |
| 24 | 0x7ddda8 | (unique, 0x28200, 1) = int_left((stack, 0x8, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (stack, 0x8, 1), (const, 0x2, 1) | inferred |
| 25 | 0x7dddb0 | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 26 | 0x7dddb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x7dddb4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 28 | 0x7dddb4 | (unique, 0x100001fb, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 29 | 0x7dddb4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7dddb4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7dddb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7dddb8 | (unique, 0x74700, 1) = int_or((unique, 0x10000014, 1), (unique, 0x10000015, 1)) | (unique, 0x74700, 1) | (unique, 0x10000014, 1), (unique, 0x10000015, 1) | inferred |
| 33 | 0x7dddbc | (unique, 0x10000303, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7dddbc | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7dddbc | (unique, 0x10000313, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7dddbc | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7dddbc | (unique, 0x10000323, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000323, 4) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 38 | 0x7dddbc | (unique, 0x10000327, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000327, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 39 | 0x7dddc0 | (unique, 0x74a00, 2) = (ram, 0xdeb220, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | exact |
| 40 | 0x7dddc4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 41 | 0x7dddc4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 42 | 0x7dddc4 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 43 | 0x7dddc4 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 44 | 0x7dddc4 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000003b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 45 | 0x7dddc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000213, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7dddc4 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000004b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 47 | 0x7dddc4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000223, 8), (const, 0x10, 8) | inferred |
| 48 | 0x7dddc8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 49 | 0x7dddc8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 50 | 0x7dddc8 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 51 | 0x7dddc8 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 52 | 0x7dddc8 | (unique, 0x10000233, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 53 | 0x7dddc8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000233, 8), (const, 0x14, 8) | inferred |
| 54 | 0x7dddc8 | (unique, 0x10000243, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 55 | 0x7dddc8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000243, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7dddcc | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 57 | 0x7dddcc | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 58 | 0x7dddcc | (unique, 0x10000253, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 59 | 0x7dddcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000253, 8), (const, 0x38, 8) | inferred |
| 60 | 0x7dddd0 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 61 | 0x7dddd0 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 62 | 0x7dddd0 | (unique, 0x10000263, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000263, 8) | (unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 63 | 0x7dddd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000263, 8), (const, 0x3b, 8) | inferred |
| 64 | 0x7dddd4 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 65 | 0x7dddd4 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 66 | 0x7dddd4 | (unique, 0x10000273, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000273, 8) | (unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 67 | 0x7dddd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000273, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x7dddd8 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 69 | 0x7dddd8 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 70 | 0x7dddd8 | (unique, 0x10000283, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 71 | 0x7dddd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8), (const, 0x3d, 8) | inferred |
| 72 | 0x7ddddc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 73 | 0x7ddddc | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 74 | 0x7ddddc | (unique, 0x10000293, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 75 | 0x7ddddc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000293, 8), (const, 0x3e, 8) | inferred |
| 76 | 0x7ddde0 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 77 | 0x7ddde0 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 78 | 0x7ddde0 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 79 | 0x7ddde0 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 80 | 0x7ddde0 | (unique, 0x100002a3, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 81 | 0x7ddde0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a3, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x7ddde0 | (unique, 0x100002b3, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 83 | 0x7ddde0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x100002b3, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7ddde4 | *((unique, 0xc200, 8)) = (stack, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0x0, 8) | exact |
| 85 | 0x7ddde4 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 86 | 0x7ddde4 | (unique, 0x100002c3, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 87 | 0x7ddde4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x30, 8) | inferred |
| 88 | 0x7ddde8 | *((unique, 0x1000033b, 8)) = (unique, 0x10000323, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x10000323, 4) | exact |
| 89 | 0x7ddde8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ddde8 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ddde8 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ddde8 | (unique, 0x10000343, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ddde8 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ddde8 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7ddde8 | *((unique, 0x10000353, 8)) = (unique, 0x10000327, 4) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (unique, 0x10000327, 4) | exact |
| 96 | 0x7dddf0 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x7dddf0 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 98 | 0x7dddf0 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (unique, 0x74a00, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | pRealTimeShadow | CRealTimeShadow * | parameter | 0 | 0 | 0 |
| 8 | bIsPlayer | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddd68\n0x7ddd78"]
    BB1["Block 1\n0x7ddd7c\n0x7dddec"]
    BB2["Block 2\n0x7dddf0\n0x7dddf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ddd68 | 0x7ddd78 | 0 | 2 |
| 1 | 0x7ddd7c | 0x7dddec | 1 | 1 |
| 2 | 0x7dddf0 | 0x7dddf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddd68\n0x7ddd7b"]
    BB1["Block 1\n0x7ddd7c\n0x7dddef"]
    BB2["Block 2\n0x7dddf0\n0x7dddf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ddd68 | 0x7ddd7b | 5 |
| 1 | 0x7ddd7c | 0x7dddef | 29 |
| 2 | 0x7dddf0 | 0x7dddf3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | ShadowDepth | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | TextureScale | float |
| parameter | OnWater | bool |
| parameter | bIsPlayer | bool |
| parameter | pRealTimeShadow | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0x10000353, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowToBeRendered["StoreShadowToBeRendered"]
    StoreShadowToBeRendered_caller["StoreShadowToBeRendered"]
    StoreShadowToBeRendered_caller --> StoreShadowToBeRendered
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492c0` | — | — | DATA | No | Yes |
| `0x33042c` | CShadows::StoreShadowToBeRendered | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x8869f0` | — | — | INDIRECTION | No | Yes |
| `0x90b958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShadows::StoreShadowToBeRendered | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

