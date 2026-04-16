# Function: `StoreShadowToBeRendered`

> **Qualified Name:** `CShadows::StoreShadowToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ddc0c` |
| **Signature** | `void StoreShadowToBeRendered(UInt8 Type, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x7ddc0c` .. `0x7ddd67` |

## Function Metadata

**Comment:**

Shadows.cpp:507
DWARF DIE: 127a95b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ddc0c
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowToBeRendered(UInt8 Type, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ulong | ulong
 * TYPE: RwTexture * * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Shadows.cpp:507
   DWARF DIE: 127a95b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::StoreShadowToBeRendered
               (UInt8 Type,CVector *pCoors,float ForwardX,float ForwardY,float SideX,float SideY,
               Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  ulong uVar4;
  RwTexture **ppRVar5;
  RwTexture *pRVar6;
  UInt8 UVar7;
  
  switch(Type) {
  case '\x01':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpShadowCarTex;
    break;
  case '\x02':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpShadowPedTex;
    break;
  case '\x03':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpShadowExplosionTex;
    goto LAB_007ddccc;
  case '\x04':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpShadowHeliTex;
    break;
  case '\x05':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpShadowHeadLightsTex;
LAB_007ddccc:
    UVar7 = '\x02';
    goto LAB_007ddd04;
  case '\x06':
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    if (0x2f < ShadowsStoredToBeRendered) {
      return;
    }
    ppRVar5 = &gpBloodPoolTex;
    break;
  default:
    goto switchD_007ddc2c_default;
  }
  UVar7 = '\x01';
LAB_007ddd04:
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CStoredShadow * pStoredShadow@[???] */
  uVar4 = (ulong)ShadowsStoredToBeRendered;
  pRVar6 = *ppRVar5;
  asShadowsStored[uVar4].Type = UVar7;
  bVar1 = asShadowsStored[uVar4].field_0x3e;
  asShadowsStored[uVar4].pTex = pRVar6;
  ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
  asShadowsStored[uVar4].Coors.super_RwV3d.z = (pCoors->super_RwV3d).z;
  RVar2 = (pCoors->super_RwV3d).x;
  RVar3 = (pCoors->super_RwV3d).y;
  asShadowsStored[uVar4].ForwardX = ForwardX;
  asShadowsStored[uVar4].ForwardY = ForwardY;
  asShadowsStored[uVar4].SideX = SideX;
  asShadowsStored[uVar4].SideY = SideY;
  asShadowsStored[uVar4].Brightness = Brightness;
  asShadowsStored[uVar4].Red = Red;
  asShadowsStored[uVar4].Green = Green;
  asShadowsStored[uVar4].Blue = Blue;
  asShadowsStored[uVar4].ShadowDepth = 15.0;
  asShadowsStored[uVar4].TextureScale = 1.0;
  asShadowsStored[uVar4].field_0x3e = bVar1 & 0xfa;
  asShadowsStored[uVar4].pRealTimeShadow = (CRealTimeShadow *)0x0;
  asShadowsStored[uVar4].Coors.super_RwV3d.x = RVar2;
  asShadowsStored[uVar4].Coors.super_RwV3d.y = RVar3;
switchD_007ddc2c_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ddc2c` | **BRANCHIND** | `` | `(register, 0x4000, 1)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x7ddc40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 2 | `0x7ddc40` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7ddc48` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb1c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ddc4c` | **BRANCH** | `` | `(ram, 0x7ddcf8, 1)` | Unconditional jump to target address |
| 5 | `0x7ddc60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 6 | `0x7ddc60` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7ddc68` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb1c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ddc6c` | **BRANCH** | `` | `(ram, 0x7ddcf8, 1)` | Unconditional jump to target address |
| 9 | `0x7ddc80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 10 | `0x7ddc80` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ddc88` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb1e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ddc8c` | **BRANCH** | `` | `(ram, 0x7ddccc, 1)` | Unconditional jump to target address |
| 13 | `0x7ddca0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 14 | `0x7ddca0` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7ddca8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb1d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ddcac` | **BRANCH** | `` | `(ram, 0x7ddcf8, 1)` | Unconditional jump to target address |
| 17 | `0x7ddcc0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 18 | `0x7ddcc0` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7ddcc8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb1f0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ddccc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7ddcd4` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 22 | `0x7ddcd8` | **BRANCH** | `` | `(ram, 0x7ddd04, 1)` | Unconditional jump to target address |
| 23 | `0x7ddcec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2f, 2), (ram, 0xdeb220, 2)` | Unsigned integer less-than (<) |
| 24 | `0x7ddcec` | **CBRANCH** | `` | `(ram, 0x7ddd64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ddcf4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdeb200, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ddcf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7ddcf8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7ddd00` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x7ddd04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 30 | `0x7ddd04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7ddd04` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (register, 0x4060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7ddd08` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ddd08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7ddd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1)` | Store value to memory address |
| 35 | `0x7ddd0c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ddd0c` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7ddd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ddd10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7ddd10` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ddd10` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7ddd10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dc, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ddd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 43 | `0x7ddd14` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ddd14` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000a4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7ddd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ddd18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7ddd18` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ddd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ddd20` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 50 | `0x7ddd24` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 51 | `0x7ddd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x7ddd28` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ddd28` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7ddd28` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ddd28` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ddd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ddd2c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ddd2c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ddd2c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ddd2c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ddd2c` | **LOAD** | `(unique, 0x10000324, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 62 | `0x7ddd2c` | **LOAD** | `(unique, 0x10000328, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 63 | `0x7ddd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x7ddd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x7ddd38` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ddd38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ddd38` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7ddd38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000214, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ddd38` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7ddd38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000224, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ddd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 72 | `0x7ddd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 73 | `0x7ddd3c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ddd3c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ddd3c` | **PTRADD** | `(unique, 0x10000234, 8)` | `(unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7ddd3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000234, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ddd3c` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x10000084, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7ddd3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000244, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ddd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 80 | `0x7ddd40` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ddd40` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x100000c4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7ddd40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000254, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ddd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 84 | `0x7ddd44` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ddd44` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7ddd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000264, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ddd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 88 | `0x7ddd48` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ddd48` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7ddd48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000274, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ddd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 92 | `0x7ddd4c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ddd4c` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7ddd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000284, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ddd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 96 | `0x7ddd50` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ddd50` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7ddd50` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000294, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ddd50` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000294, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ddd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 101 | `0x7ddd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 102 | `0x7ddd54` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ddd54` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7ddd54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ddd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x7ddd58` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ddd58` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100000b4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7ddd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ddd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x10000324, 4)` | Store value to memory address |
| 110 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ddd5c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ddd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000328, 4)` | Store value to memory address |
| 117 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 119 | `0x7ddd64` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 121 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 123 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 125 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 127 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 129 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x7ddd64` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 131 | `0x7ddd64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 82 | 429 | 347 |
| RVar2 | (unique, 0x10000324, 4) | ? | — | 137 | 570 | 433 |
| RVar3 | (unique, 0x10000328, 4) | ? | — | 571 | 578 | 7 |
| uVar4 | (register, 0x4048, 8) | ? | — | 382 | 537 | 155 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 69 | 388 | 319 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 386 | 388 | 2 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 63 | 386 | 323 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 189 | 386 | 197 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 235 | 386 | 151 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 258 | 386 | 128 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 387 | 388 | 1 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 162 | 387 | 225 |
| ppRVar5 | (register, 0x4050, 8) | ? | — | 212 | 387 | 175 |
| pRVar6 | (register, 0x4050, 8) | ? | — | 69 | 85 | 16 |
| UVar7 | (register, 0x4060, 1) | ? | — | 80 | 421 | 341 |
| UVar7 | (register, 0x4060, 1) | ? | — | 421 | 423 | 2 |
| UVar7 | (register, 0x4060, 1) | ? | — | 421 | 422 | 1 |
| pCoors | (register, 0x4008, 8) | ? | — | 493 | 568 | 75 |
| Type | (register, 0x4000, 1) | ? | — | 39 | 39 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 110 | 110 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 108 | 108 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 114 | 114 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 112 | 112 | 0 |
| Red | (register, 0x4018, 1) | ? | — | 120 | 120 | 0 |
| Brightness | (register, 0x4010, 2) | ? | — | 117 | 117 | 0 |
| Blue | (register, 0x4028, 1) | ? | — | 126 | 126 | 0 |
| Green | (register, 0x4020, 1) | ? | — | 123 | 123 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar5 | (register, 0x4050, 8) | 0x7ddd04 | LOAD@0x7ddd04 |
| ppRVar5 | (register, 0x4050, 8) | 0x7ddcf8 | MULTIEQUAL@0x7ddd04 |
| ppRVar5 | (register, 0x4050, 8) | 0x7ddccc | MULTIEQUAL@0x7ddd04 |
| UVar7 | (register, 0x4060, 1) | 0x7ddd04 | STORE@0x7ddd0c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 61

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ddc0c | — |
| block_1 | BlockNode | B1 | 0x7ddcdc | — |
| block_2 | BlockNode | B2 | 0x7ddd64 | — |
| block_3 | BlockNode | B3 | 0x7ddcf0 | — |
| block_4 | BlockNode | B4 | 0x7ddcb0 | — |
| block_5 | BlockNode | B5 | 0x7ddd64 | — |
| block_6 | BlockNode | B6 | 0x7ddcc4 | — |
| block_7 | BlockNode | B7 | 0x7ddc90 | — |
| block_8 | BlockNode | B8 | 0x7ddd64 | — |
| block_9 | BlockNode | B9 | 0x7ddca4 | — |
| block_10 | BlockNode | B10 | 0x7ddc70 | — |
| block_11 | BlockNode | B11 | 0x7ddd64 | — |
| block_12 | BlockNode | B12 | 0x7ddc84 | — |
| block_13 | BlockNode | B13 | 0x7ddccc | — |
| block_14 | BlockNode | B14 | 0x7ddc50 | — |
| block_15 | BlockNode | B15 | 0x7ddd64 | — |
| block_16 | BlockNode | B16 | 0x7ddc64 | — |
| block_17 | BlockNode | B17 | 0x7ddc30 | — |
| block_18 | BlockNode | B18 | 0x7ddd64 | — |
| block_19 | BlockNode | B19 | 0x7ddc44 | — |
| block_20 | BlockNode | B20 | 0x7ddcf8 | — |
| block_21 | BlockNode | B21 | 0x7ddd04 | — |
| block_22 | BlockNode | B22 | 0x7ddd64 | — |
| stmt_0 | StmtNode | branch | 0x7ddc2c | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ddc40 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7ddc40 | 2 |
| expr_5 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ddc48 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb1c0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7ddc4c | 4 |
| expr_9 | ExprNode | None (ram, 0x7ddcf8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ddc60 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x7ddc60 | 6 |
| expr_13 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ddc68 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb1c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7ddc6c | 8 |
| expr_17 | ExprNode | None (ram, 0x7ddcf8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ddc80 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7ddc80 | 10 |
| expr_21 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ddc88 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb1e8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7ddc8c | 12 |
| expr_25 | ExprNode | None (ram, 0x7ddccc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ddca0 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7ddca0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ddca8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb1d0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7ddcac | 16 |
| expr_33 | ExprNode | None (ram, 0x7ddcf8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ddcc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7ddcc0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ddcc8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb1f0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ddccc | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ddcd4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 1) (const, 0x2, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7ddcd8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7ddd04, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ddcec | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x2f, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x7ddcec | 24 |
| expr_49 | ExprNode | None (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ddcf4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdeb200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ddcf8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (ram, 0xdeb220, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ddcf8 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x7ddd00 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7ddd04 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ddd04 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ddd04 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (register, 0x4060, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ddd08 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ddd08 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_68 | StmtNode | store | 0x7ddd0c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ddd0c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ddd0c | 36 |
| expr_73 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000d4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x7ddd0c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8), (const, 0x3a, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7ddd10 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ddd10 | 39 |
| expr_79 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ddd10 | 40 |
| expr_81 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000114, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ddd10 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dc, 8), (const, 0x3e, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7ddd14 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ddd14 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ddd14 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000a4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ddd14 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7ddd18 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ddd18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ddd18 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ddd20 | 49 |
| expr_99 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ddd24 | 50 |
| expr_101 | ExprNode | (unique, 0x74a00, 2) (ram, 0xdeb220, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | store | 0x7ddd28 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ddd28 | 52 |
| expr_105 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ddd28 | 53 |
| expr_107 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000044, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x7ddd28 | 54 |
| expr_109 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ddd28 | 55 |
| expr_111 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ddd28 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ddd2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000304, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ddd2c | 58 |
| expr_117 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ddd2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000314, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ddd2c | 60 |
| expr_121 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7ddd2c | 61 |
| expr_123 | ExprNode | (unique, 0x10000324, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7ddd2c | 62 |
| expr_125 | ExprNode | (unique, 0x10000328, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_126 | StmtNode | store | 0x7ddd38 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7ddd38 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ddd38 | 65 |
| expr_131 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ddd38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ddd38 | 67 |
| expr_135 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000054, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x7ddd38 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000214, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ddd38 | 69 |
| expr_139 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000064, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x7ddd38 | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000224, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7ddd3c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | store | 0x7ddd3c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ddd3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ddd3c | 74 |
| expr_149 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ddd3c | 75 |
| expr_151 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000074, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ddd3c | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000234, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ddd3c | 77 |
| expr_155 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000084, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ddd3c | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000244, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7ddd40 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ddd40 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ddd40 | 81 |
| expr_163 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000c4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x7ddd40 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000254, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7ddd44 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ddd44 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ddd44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100000e4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x7ddd44 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000264, 8), (const, 0x3b, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7ddd48 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ddd48 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ddd48 | 89 |
| expr_179 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100000f4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x7ddd48 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000274, 8), (const, 0x3c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7ddd4c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ddd4c | 92 |
| expr_185 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ddd4c | 93 |
| expr_187 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000104, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x7ddd4c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000284, 8), (const, 0x3d, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7ddd50 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x41700000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ddd50 | 96 |
| expr_193 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ddd50 | 97 |
| expr_195 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000094, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x7ddd50 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000294, 8), (const, 0x1c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ddd50 | 99 |
| expr_199 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000294, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7ddd50 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x3f800000, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7ddd54 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ddd54 | 102 |
| expr_205 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ddd54 | 103 |
| expr_207 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000124, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x7ddd54 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8), (const, 0x3e, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7ddd58 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ddd58 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ddd58 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100000b4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x7ddd58 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7ddd5c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x10000324, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ddd5c | 110 |
| expr_221 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ddd5c | 111 |
| expr_223 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ddd5c | 112 |
| expr_225 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ddd5c | 113 |
| expr_227 | ExprNode | (unique, 0x10000344, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ddd5c | 114 |
| expr_229 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ddd5c | 115 |
| expr_231 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x7ddd5c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000328, 4) | — | — |
| stmt_234 | StmtNode | return | 0x7ddd64 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ddd64 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ddd64 | 119 |
| expr_239 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ddd64 | 120 |
| expr_241 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_242 | StmtNode | return | 0x7ddd64 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ddd64 | 122 |
| expr_245 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_246 | StmtNode | return | 0x7ddd64 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ddd64 | 124 |
| expr_249 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_250 | StmtNode | return | 0x7ddd64 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ddd64 | 126 |
| expr_253 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_254 | StmtNode | return | 0x7ddd64 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ddd64 | 128 |
| expr_257 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_258 | StmtNode | return | 0x7ddd64 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ddd64 | 130 |
| expr_261 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_262 | StmtNode | return | 0x7ddd64 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ddc2c | goto *((register, 0x4000, 1)) |  | (register, 0x4000, 1) | inferred |
| 1 | 0x7ddc40 | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 2 | 0x7ddc40 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7ddc48 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1c0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb1c0, 8) | inferred |
| 4 | 0x7ddc4c | branch((ram, 0x7ddcf8, 1)) |  | (ram, 0x7ddcf8, 1) | inferred |
| 5 | 0x7ddc60 | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 6 | 0x7ddc60 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x7ddc68 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1c8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb1c8, 8) | inferred |
| 8 | 0x7ddc6c | branch((ram, 0x7ddcf8, 1)) |  | (ram, 0x7ddcf8, 1) | inferred |
| 9 | 0x7ddc80 | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 10 | 0x7ddc80 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x7ddc88 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1e8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb1e8, 8) | inferred |
| 12 | 0x7ddc8c | branch((ram, 0x7ddccc, 1)) |  | (ram, 0x7ddccc, 1) | inferred |
| 13 | 0x7ddca0 | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 14 | 0x7ddca0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x7ddca8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1d0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb1d0, 8) | inferred |
| 16 | 0x7ddcac | branch((ram, 0x7ddcf8, 1)) |  | (ram, 0x7ddcf8, 1) | inferred |
| 17 | 0x7ddcc0 | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 18 | 0x7ddcc0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x7ddcc8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1f0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb1f0, 8) | inferred |
| 20 | 0x7ddccc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 21 | 0x7ddcd4 | (register, 0x4060, 1) = copy((const, 0x2, 1)) | (register, 0x4060, 1) | (const, 0x2, 1) | inferred |
| 22 | 0x7ddcd8 | branch((ram, 0x7ddd04, 1)) |  | (ram, 0x7ddd04, 1) | inferred |
| 23 | 0x7ddcec | (unique, 0x1d00, 1) = int_less((const, 0x2f, 2), (ram, 0xdeb220, 2)) | (unique, 0x1d00, 1) | (const, 0x2f, 2), (ram, 0xdeb220, 2) | inferred |
| 24 | 0x7ddcec | if ((unique, 0x1d00, 1)) goto (ram, 0x7ddd64, 1) |  | (ram, 0x7ddd64, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x7ddcf4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb200, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdeb200, 8) | inferred |
| 26 | 0x7ddcf8 | (register, 0x4048, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4048, 8) | (ram, 0xdeb220, 2) | inferred |
| 27 | 0x7ddcf8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 28 | 0x7ddd00 | (register, 0x4060, 1) = copy((const, 0x1, 1)) | (register, 0x4060, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x7ddd04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 30 | 0x7ddd04 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 31 | 0x7ddd04 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (register, 0x4060, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (register, 0x4060, 1) | inferred |
| 32 | 0x7ddd08 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 33 | 0x7ddd08 | (unique, 0x24100, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 34 | 0x7ddd0c | *((unique, 0xbc00, 8)) = (register, 0x4060, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | exact |
| 35 | 0x7ddd0c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 36 | 0x7ddd0c | (unique, 0x100001cc, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 37 | 0x7ddd0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8), (const, 0x3a, 8) | inferred |
| 38 | 0x7ddd10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7ddd10 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 40 | 0x7ddd10 | (unique, 0x100001dc, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 41 | 0x7ddd10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dc, 8), (const, 0x3e, 8) | inferred |
| 42 | 0x7ddd14 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 43 | 0x7ddd14 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 44 | 0x7ddd14 | (unique, 0x100001ec, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000a4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 45 | 0x7ddd14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x28, 8) | inferred |
| 46 | 0x7ddd18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7ddd18 | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ddd18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7ddd20 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 50 | 0x7ddd24 | (unique, 0x74a00, 2) = (ram, 0xdeb220, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | exact |
| 51 | 0x7ddd28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x7ddd28 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 53 | 0x7ddd28 | (unique, 0x100001fc, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 54 | 0x7ddd28 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ddd28 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ddd28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7ddd2c | (unique, 0x10000304, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ddd2c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7ddd2c | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ddd2c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x4, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7ddd2c | (unique, 0x10000324, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000324, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 62 | 0x7ddd2c | (unique, 0x10000328, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000328, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 63 | 0x7ddd38 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 64 | 0x7ddd38 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 65 | 0x7ddd38 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 66 | 0x7ddd38 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 67 | 0x7ddd38 | (unique, 0x10000214, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 68 | 0x7ddd38 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000214, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000214, 8), (const, 0xc, 8) | inferred |
| 69 | 0x7ddd38 | (unique, 0x10000224, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 70 | 0x7ddd38 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000224, 8), (const, 0x10, 8) | inferred |
| 71 | 0x7ddd3c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 72 | 0x7ddd3c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 73 | 0x7ddd3c | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 74 | 0x7ddd3c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 75 | 0x7ddd3c | (unique, 0x10000234, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 76 | 0x7ddd3c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000234, 8), (const, 0x14, 8) | inferred |
| 77 | 0x7ddd3c | (unique, 0x10000244, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000084, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 78 | 0x7ddd3c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000244, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7ddd40 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 80 | 0x7ddd40 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 81 | 0x7ddd40 | (unique, 0x10000254, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000c4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 82 | 0x7ddd40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000254, 8), (const, 0x38, 8) | inferred |
| 83 | 0x7ddd44 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 84 | 0x7ddd44 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 85 | 0x7ddd44 | (unique, 0x10000264, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000264, 8) | (unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 86 | 0x7ddd44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000264, 8), (const, 0x3b, 8) | inferred |
| 87 | 0x7ddd48 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 88 | 0x7ddd48 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 89 | 0x7ddd48 | (unique, 0x10000274, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000274, 8) | (unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 90 | 0x7ddd48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000274, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x7ddd4c | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 92 | 0x7ddd4c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 93 | 0x7ddd4c | (unique, 0x10000284, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 94 | 0x7ddd4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000284, 8), (const, 0x3d, 8) | inferred |
| 95 | 0x7ddd50 | *((unique, 0x100002f4, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x41700000, 4) | exact |
| 96 | 0x7ddd50 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 97 | 0x7ddd50 | (unique, 0x10000294, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 98 | 0x7ddd50 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x1c, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000294, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x7ddd50 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x20, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000294, 8), (const, 0x20, 8) | inferred |
| 100 | 0x7ddd50 | *((unique, 0x100002fc, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x3f800000, 4) | exact |
| 101 | 0x7ddd54 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 102 | 0x7ddd54 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 103 | 0x7ddd54 | (unique, 0x100002a4, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 104 | 0x7ddd54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8), (const, 0x3e, 8) | inferred |
| 105 | 0x7ddd58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 106 | 0x7ddd58 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 107 | 0x7ddd58 | (unique, 0x100002b4, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100000b4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 108 | 0x7ddd58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x30, 8) | inferred |
| 109 | 0x7ddd5c | *((unique, 0x1000033c, 8)) = (unique, 0x10000324, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x10000324, 4) | exact |
| 110 | 0x7ddd5c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ddd5c | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ddd5c | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ddd5c | (unique, 0x10000344, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ddd5c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7ddd5c | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x4, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | inferred |
| 116 | 0x7ddd5c | *((unique, 0x10000354, 8)) = (unique, 0x10000328, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000328, 4) | exact |
| 117 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 119 | 0x7ddd64 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (unique, 0x74a00, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | inferred |
| 120 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 121 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 123 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 125 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 127 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 129 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x7ddd64 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 131 | 0x7ddd64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddc0c\n0x7ddc2c"]
    BB1["Block 1\n0x7ddcdc\n0x7ddcec"]
    BB2["Block 2\n0x7ddd64\n0x7ddd64"]
    BB3["Block 3\n0x7ddcf0\n0x7ddcf4"]
    BB4["Block 4\n0x7ddcb0\n0x7ddcc0"]
    BB5["Block 5\n0x7ddd64\n0x7ddd64"]
    BB6["Block 6\n0x7ddcc4\n0x7ddcc8"]
    BB7["Block 7\n0x7ddc90\n0x7ddca0"]
    BB8["Block 8\n0x7ddd64\n0x7ddd64"]
    BB9["Block 9\n0x7ddca4\n0x7ddcac"]
    BB10["Block 10\n0x7ddc70\n0x7ddc80"]
    BB11["Block 11\n0x7ddd64\n0x7ddd64"]
    BB12["Block 12\n0x7ddc84\n0x7ddc8c"]
    BB13["Block 13\n0x7ddccc\n0x7ddcd8"]
    BB14["Block 14\n0x7ddc50\n0x7ddc60"]
    BB15["Block 15\n0x7ddd64\n0x7ddd64"]
    BB16["Block 16\n0x7ddc64\n0x7ddc6c"]
    BB17["Block 17\n0x7ddc30\n0x7ddc40"]
    BB18["Block 18\n0x7ddd64\n0x7ddd64"]
    BB19["Block 19\n0x7ddc44\n0x7ddc4c"]
    BB20["Block 20\n0x7ddcf8\n0x7ddd00"]
    BB21["Block 21\n0x7ddd04\n0x7ddd60"]
    BB22["Block 22\n0x7ddd64\n0x7ddd64"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB22
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB22
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB22
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB22
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB22
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ddc0c | 0x7ddc2c | 0 | 7 |
| 1 | 0x7ddcdc | 0x7ddcec | 1 | 2 |
| 2 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 3 | 0x7ddcf0 | 0x7ddcf4 | 1 | 1 |
| 4 | 0x7ddcb0 | 0x7ddcc0 | 1 | 2 |
| 5 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 6 | 0x7ddcc4 | 0x7ddcc8 | 1 | 1 |
| 7 | 0x7ddc90 | 0x7ddca0 | 1 | 2 |
| 8 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 9 | 0x7ddca4 | 0x7ddcac | 1 | 1 |
| 10 | 0x7ddc70 | 0x7ddc80 | 1 | 2 |
| 11 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 12 | 0x7ddc84 | 0x7ddc8c | 1 | 1 |
| 13 | 0x7ddccc | 0x7ddcd8 | 2 | 1 |
| 14 | 0x7ddc50 | 0x7ddc60 | 1 | 2 |
| 15 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 16 | 0x7ddc64 | 0x7ddc6c | 1 | 1 |
| 17 | 0x7ddc30 | 0x7ddc40 | 1 | 2 |
| 18 | 0x7ddd64 | 0x7ddd64 | 1 | 0 |
| 19 | 0x7ddc44 | 0x7ddc4c | 1 | 1 |
| 20 | 0x7ddcf8 | 0x7ddd00 | 4 | 1 |
| 21 | 0x7ddd04 | 0x7ddd60 | 2 | 1 |
| 22 | 0x7ddd64 | 0x7ddd64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddc0c\n0x7ddc1b"]
    BB1["Block 1\n0x7ddc1c\n0x7ddc2b"]
    BB2["Block 2\n0x7ddc2c\n0x7ddc2f"]
    BB3["Block 3\n0x7ddc30\n0x7ddc43"]
    BB4["Block 4\n0x7ddc44\n0x7ddc4f"]
    BB5["Block 5\n0x7ddc50\n0x7ddc63"]
    BB6["Block 6\n0x7ddc64\n0x7ddc6f"]
    BB7["Block 7\n0x7ddc70\n0x7ddc83"]
    BB8["Block 8\n0x7ddc84\n0x7ddc8f"]
    BB9["Block 9\n0x7ddc90\n0x7ddca3"]
    BB10["Block 10\n0x7ddca4\n0x7ddcaf"]
    BB11["Block 11\n0x7ddcb0\n0x7ddcc3"]
    BB12["Block 12\n0x7ddcc4\n0x7ddccb"]
    BB13["Block 13\n0x7ddccc\n0x7ddcdb"]
    BB14["Block 14\n0x7ddcdc\n0x7ddcef"]
    BB15["Block 15\n0x7ddcf0\n0x7ddcf7"]
    BB16["Block 16\n0x7ddcf8\n0x7ddd03"]
    BB17["Block 17\n0x7ddd04\n0x7ddd63"]
    BB18["Block 18\n0x7ddd64\n0x7ddd67"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ddc0c | 0x7ddc1b | 4 |
| 1 | 0x7ddc1c | 0x7ddc2b | 4 |
| 2 | 0x7ddc2c | 0x7ddc2f | 1 |
| 3 | 0x7ddc30 | 0x7ddc43 | 5 |
| 4 | 0x7ddc44 | 0x7ddc4f | 3 |
| 5 | 0x7ddc50 | 0x7ddc63 | 5 |
| 6 | 0x7ddc64 | 0x7ddc6f | 3 |
| 7 | 0x7ddc70 | 0x7ddc83 | 5 |
| 8 | 0x7ddc84 | 0x7ddc8f | 3 |
| 9 | 0x7ddc90 | 0x7ddca3 | 5 |
| 10 | 0x7ddca4 | 0x7ddcaf | 3 |
| 11 | 0x7ddcb0 | 0x7ddcc3 | 5 |
| 12 | 0x7ddcc4 | 0x7ddccb | 2 |
| 13 | 0x7ddccc | 0x7ddcdb | 4 |
| 14 | 0x7ddcdc | 0x7ddcef | 5 |
| 15 | 0x7ddcf0 | 0x7ddcf7 | 2 |
| 16 | 0x7ddcf8 | 0x7ddd03 | 3 |
| 17 | 0x7ddd04 | 0x7ddd63 | 24 |
| 18 | 0x7ddd64 | 0x7ddd67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 6 |
| 0 | 7 |
| 7 | 9 |
| 0 | 10 |
| 10 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 17, 14, 10, 7, 4, 1, 22 | out_edges=7 |
| indirect_branch | 0 | 0x7ddc2c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |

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
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000033c, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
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
| `StoreShadowToBeRendered` | `CShadows` | `0x318f50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d858` | — | — | DATA | No | Yes |
| `0x318f5c` | CShadows::StoreShadowToBeRendered | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x8869e8` | — | — | INDIRECTION | No | Yes |
| `0x90b940` | — | — | DATA | No | Yes |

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

