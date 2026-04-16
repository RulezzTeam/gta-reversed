# Function: `AddPermanentShadow`

> **Qualified Name:** `CShadows::AddPermanentShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd5c0` |
| **Signature** | `void AddPermanentShadow(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, UInt32 Duration, float TextureScale)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7dd5c0` .. `0x7dd6a3` |

## Function Metadata

**Comment:**

Shadows.cpp:313
DWARF DIE: 12789f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd5c0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void AddPermanentShadow(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, UInt32 Duration, float TextureScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: RwTexture * | RwTexture
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 */

/* Shadows.cpp:313
   DWARF DIE: 12789f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::AddPermanentShadow
               (UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,float ForwardY,
               float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,
               float ShadowDepth,UInt32 Duration,float TextureScale)

{
  bool bVar1;
  uint uVar2;
  RwReal RVar3;
  RwReal RVar4;
  uint32 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar9;
  long lVar10;
  UInt8 *pUVar11;
  float *pfVar12;
  uint uVar13;
  ulong uVar8;
  
                    /* Unresolved local var: int32 C@[???] */
  pUVar11 = &aPermanentShadows[0].Type;
  uVar9 = 0;
  do {
    if (*pUVar11 == '\0') {
      iVar7 = (int)uVar9;
      goto LAB_007dd654;
    }
    uVar8 = uVar9 + 1;
    pUVar11 = pUVar11 + 0x40;
    bVar1 = (long)uVar9 < 0x2f;
    uVar9 = uVar8;
  } while (bVar1);
  lVar10 = 0;
  pfVar12 = &aPermanentShadows[0].SideX;
  uVar13 = 0xffffffff;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt32 TimeOldestFootStep@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 TestC@[???] */
    uVar2 = uVar13;
    if ((pfVar12[-1] * pfVar12[-1] + pfVar12[-2] * pfVar12[-2] < 0.25) &&
       (pfVar12[1] * pfVar12[1] + *pfVar12 * *pfVar12 < 0.25)) {
      uVar2 = (uint)pfVar12[4];
      uVar6 = (uint)lVar10;
      if (uVar13 <= uVar2) {
        uVar6 = (uint)uVar8;
      }
      uVar8 = (ulong)uVar6;
      if (uVar13 <= uVar2) {
        uVar2 = uVar13;
      }
    }
    uVar13 = uVar2;
    iVar7 = (int)uVar8;
    lVar10 = lVar10 + 1;
    pfVar12 = pfVar12 + 0x10;
  } while (lVar10 != 0x30);
  if (0x2f < iVar7) {
    return;
  }
LAB_007dd654:
  aPermanentShadows[iVar7].Type = Type;
  aPermanentShadows[iVar7].pTex = pTexture;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  aPermanentShadows[iVar7].Coors.super_RwV3d.z = (pCoors->super_RwV3d).z;
  uVar5 = CTimer::m_snTimeInMilliseconds;
  RVar3 = (pCoors->super_RwV3d).x;
  RVar4 = (pCoors->super_RwV3d).y;
  aPermanentShadows[iVar7].ForwardX = ForwardX;
  aPermanentShadows[iVar7].ForwardY = ForwardY;
  aPermanentShadows[iVar7].SideX = SideX;
  aPermanentShadows[iVar7].SideY = SideY;
  aPermanentShadows[iVar7].Brightness = Brightness;
  aPermanentShadows[iVar7].Red = Red;
  aPermanentShadows[iVar7].Green = Green;
  aPermanentShadows[iVar7].Blue = Blue;
  aPermanentShadows[iVar7].StartTime = uVar5;
  aPermanentShadows[iVar7].Duration = Duration;
  aPermanentShadows[iVar7].Coors.super_RwV3d.x = RVar3;
  aPermanentShadows[iVar7].Coors.super_RwV3d.y = RVar4;
  aPermanentShadows[iVar7].ShadowDepth = ShadowDepth;
  aPermanentShadows[iVar7].TextureScale = TextureScale;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd5c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7dd5cc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dd5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e9, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dd5cc` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4 | `0x7dd5d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 5 | `0x7dd5d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000385, 8), (unique, 0x1000038d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7dd5d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7dd5d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x7dd5d4` | **CBRANCH** | `` | `(ram, 0x7dd650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7dd5d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x7dd5e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7dd5e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003a9, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 12 | `0x7dd5e8` | **CBRANCH** | `` | `(ram, 0x7dd5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7dd5e8` | **COPY** | `(unique, 0x1000038d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7dd5e8` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 15 | `0x7dd5ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7dd5f0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7dd5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dd5f4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x7dd5fc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x7dd5fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x7dd5fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7dd5fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7dd5fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7dd5fc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7dd5fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7dd5fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7dd600` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 28 | `0x7dd604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 29 | `0x7dd604` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x7dd608` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 31 | `0x7dd60c` | **CBRANCH** | `` | `(ram, 0x7dd634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7dd60c` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 33 | `0x7dd610` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 34 | `0x7dd610` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x7dd610` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7dd614` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 37 | `0x7dd618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 38 | `0x7dd618` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7dd61c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 40 | `0x7dd620` | **CBRANCH** | `` | `(ram, 0x7dd634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7dd624` | **LOAD** | `(unique, 0x100003b1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7dd624` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7dd624` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| 44 | `0x7dd628` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x7dd62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7dd62c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7dd62c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7dd62c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7dd62c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7dd630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7dd630` | **COPY** | `(unique, 0x1000039d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x7dd630` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 53 | `0x7dd634` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x7dd634` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7dd634` | **MULTIEQUAL** | `(unique, 0x100003a5, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000395, 4), (unique, 0x1000039d...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7dd634` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x7dd634` | **COPY** | `(register, 0x4060, 4)` | `(unique, 0x100003a5, 4)` | Direct copy/assignment of a value |
| 58 | `0x7dd638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 59 | `0x7dd63c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7dd640` | **CBRANCH** | `` | `(ram, 0x7dd5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7dd648` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2f, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 62 | `0x7dd648` | **CBRANCH** | `` | `(ram, 0x7dd654, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7dd64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x7dd64c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x7dd650` | **SUBPIECE** | `(unique, 0x1000001a, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7dd654` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x7dd654` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7dd658` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7dd658` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7dd65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 86 | `0x7dd65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dd65c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7dd65c` | **PTRADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7dd65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7dd660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 91 | `0x7dd660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dd660` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7dd660` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7dd660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000211, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7dd664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7dd664` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7dd664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7dd670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x7dd670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dd670` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7dd670` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7dd670` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7dd670` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dd670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7dd670` | **COPY** | `(unique, 0x10000381, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x7dd674` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7dd674` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7dd674` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7dd674` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7dd674` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 111 | `0x7dd674` | **LOAD** | `(unique, 0x1000034d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 112 | `0x7dd67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x7dd67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 114 | `0x7dd67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dd67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dd67c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7dd67c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7dd67c` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7dd67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000239, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7dd67c` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7dd67c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000249, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7dd680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 123 | `0x7dd680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 124 | `0x7dd680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dd680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dd680` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7dd680` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7dd680` | **PTRADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7dd680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000259, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7dd680` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000079, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7dd680` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7dd684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 133 | `0x7dd684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dd684` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7dd684` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7dd684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000279, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7dd688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 138 | `0x7dd688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dd688` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7dd688` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7dd688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7dd68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 143 | `0x7dd68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dd68c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7dd68c` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7dd68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7dd690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 148 | `0x7dd690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dd690` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7dd690` | **PTRADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7dd690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7dd694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000381, 4)` | Store value to memory address |
| 153 | `0x7dd694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 154 | `0x7dd694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dd694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dd694` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7dd694` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7dd694` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7dd694` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7dd694` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7dd694` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7dd698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000349, 4)` | Store value to memory address |
| 163 | `0x7dd698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7dd698` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7dd698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x1000034d, 4)` | Store value to memory address |
| 171 | `0x7dd69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 172 | `0x7dd69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 173 | `0x7dd69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7dd69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7dd69c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7dd69c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7dd69c` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7dd69c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7dd69c` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000099, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7dd69c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7dd6a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x7dd6a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 1) | ? | — | 196 | 196 | 0 |
| pCoors | (register, 0x4010, 8) | ? | — | 547 | 618 | 71 |
| pTexture | (register, 0x4008, 8) | ? | — | 198 | 198 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 215 | 215 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 213 | 213 | 0 |
| RVar3 | (unique, 0x10000349, 4) | ? | — | 239 | 620 | 381 |
| SideY | (register, 0x5060, 4) | ? | — | 219 | 219 | 0 |
| RVar4 | (unique, 0x1000034d, 4) | ? | — | 621 | 628 | 7 |
| SideX | (register, 0x5040, 4) | ? | — | 217 | 217 | 0 |
| Red | (register, 0x4020, 1) | ? | — | 225 | 225 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 41 | 42 | 1 |
| Brightness | (register, 0x4018, 2) | ? | — | 222 | 222 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 126 | 638 | 512 |
| uVar2 | (unique, 0x10000395, 4) | ? | — | 467 | 632 | 165 |
| uVar2 | (unique, 0x1000039d, 4) | ? | — | 467 | 634 | 167 |
| uVar2 | (unique, 0x100003a1, 4) | ? | — | 467 | 635 | 168 |
| uVar2 | (unique, 0x100003a5, 4) | ? | — | 467 | 636 | 169 |
| Blue | (register, 0x4030, 1) | ? | — | 231 | 231 | 0 |
| iVar7 | (unique, 0x1000001a, 4) | ? | — | 474 | 477 | 3 |
| iVar7 | (register, 0x4048, 4) | ? | — | 474 | 615 | 141 |
| iVar7 | (register, 0x4048, 4) | ? | — | 181 | 474 | 293 |
| Green | (register, 0x4028, 1) | ? | — | 228 | 228 | 0 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 19 | 631 | 612 |
| uVar8 | (register, 0x4048, 8) | ? | — | 378 | 472 | 94 |
| uVar8 | (register, 0x4048, 8) | ? | — | 372 | 379 | 7 |
| uVar8 | (register, 0x4048, 8) | ? | — | 139 | 378 | 239 |
| Duration | (register, 0x4038, 4) | ? | — | 237 | 237 | 0 |
| uVar5 | (unique, 0x10000381, 4) | ? | — | 235 | 629 | 394 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 241 | 241 | 0 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 139 | 301 | 162 |
| uVar6 | (register, 0x4048, 4) | ? | — | 301 | 372 | 71 |
| uVar6 | (register, 0x4050, 4) | ? | — | 301 | 382 | 81 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 390 | 537 | 147 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 36 | 390 | 354 |
| pUVar11 | (register, 0x4058, 8) | ? | — | 12 | 390 | 378 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 243 | 243 | 0 |
| pfVar12 | (unique, 0x23700, 8) | ? | — | 388 | 538 | 150 |
| pfVar12 | (unique, 0x23700, 8) | ? | — | 388 | 543 | 155 |
| pfVar12 | (register, 0x4058, 8) | ? | — | 91 | 543 | 452 |
| uVar9 | (unique, 0x10000385, 8) | ? | — | 387 | 630 | 243 |
| uVar9 | (unique, 0x1000038d, 8) | ? | — | 387 | 631 | 244 |
| uVar9 | (register, 0x4050, 8) | ? | — | 19 | 637 | 618 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 148 | 385 | 237 |
| lVar10 | (register, 0x4050, 8) | ? | — | 148 | 385 | 237 |
| lVar10 | (register, 0x4050, 8) | ? | — | 43 | 385 | 342 |
| uVar13 | (register, 0x4060, 4) | ? | — | 126 | 635 | 509 |
| uVar13 | (register, 0x4060, 4) | ? | — | 466 | 469 | 3 |
| uVar13 | (register, 0x4060, 4) | ? | — | 466 | 636 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |
| pCoors | CVector * | 1 |
| pTexture | RwTexture * | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| Duration | typedef UInt32 dword | 1 |
| ShadowDepth | float | 1 |
| TextureScale | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100003a5, 4) | 0x7dd634 | COPY@0x7dd634 |
| iVar7 | (register, 0x4048, 4) | 0x7dd654 | INT_SEXT@0x7dd654, INT_SEXT@0x7dd654, INT_SEXT@0x7dd654, INT_SEXT@0x7dd654, INT_SEXT@0x... |
| uVar8 | (register, 0x4048, 8) | 0x7dd634 | MULTIEQUAL@0x7dd5fc, SUBPIECE@0x7dd634 |
| uVar8 | (register, 0x4048, 8) | 0x7dd5fc | SUBPIECE@0x7dd62c, MULTIEQUAL@0x7dd634, MULTIEQUAL@0x7dd634 |
| uVar6 | (unique, 0x3b200, 4) | 0x7dd62c | INT_ZEXT@0x7dd62c |
| pUVar11 | (register, 0x4058, 8) | 0x7dd5d0 | LOAD@0x7dd5d0, PTRADD@0x7dd5e0 |
| pfVar12 | (register, 0x4058, 8) | 0x7dd5fc | PTRADD@0x7dd5fc, PTRADD@0x7dd5fc, LOAD@0x7dd610, PTRADD@0x7dd610, PTRADD@0x7dd624, PTRA... |
| uVar9 | (register, 0x4050, 8) | 0x7dd5d0 | SUBPIECE@0x7dd650, INT_ADD@0x7dd5d8, CAST@0x7dd5e8 |
| lVar10 | (register, 0x4050, 8) | 0x7dd5fc | SUBPIECE@0x7dd62c, INT_ADD@0x7dd634 |
| uVar13 | (register, 0x4060, 4) | 0x7dd5fc | COPY@0x7dd60c, INT_LESSEQUAL@0x7dd628, COPY@0x7dd630 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 119

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd5c0 | — |
| block_1 | BlockNode | B1 | 0x7dd5d0 | — |
| block_2 | BlockNode | B2 | 0x7dd650 | — |
| block_3 | BlockNode | B3 | 0x7dd5d8 | — |
| block_4 | BlockNode | B4 | 0x7dd5ec | — |
| block_5 | BlockNode | B5 | 0x7dd5fc | — |
| block_6 | BlockNode | B6 | 0x7dd610 | — |
| block_7 | BlockNode | B7 | 0x7dd624 | — |
| block_8 | BlockNode | B8 | 0x7dd62c | — |
| block_9 | BlockNode | B9 | 0x7dd62c | — |
| block_10 | BlockNode | B10 | 0x7dd630 | — |
| block_11 | BlockNode | B11 | 0x7dd634 | — |
| block_12 | BlockNode | B12 | 0x7dd644 | — |
| block_13 | BlockNode | B13 | 0x7dd64c | — |
| block_14 | BlockNode | B14 | 0x7dd654 | — |
| stmt_0 | StmtNode | assignment | 0x7dd5c8 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dd5cc | 1 |
| expr_3 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd5cc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e9, 8), (const, 0x3a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dd5cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000385, 8) (register, 0x4050, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7dd5d0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd5d0 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dd5d0 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dd5d4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7dd5d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7dd650, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dd5e0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dd5e8 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003a9, 8), (const, 0x2f, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7dd5e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x7dd5d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dd5e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dd5e8 | 14 |
| expr_29 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd5ec | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dd5f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dd5f0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dd5f4 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7dd5fc | 19 |
| expr_39 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7dd5fc | 20 |
| expr_41 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd5fc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dd5fc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd5fc | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dd5fc | 24 |
| expr_49 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dd5fc | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x7dd5fc | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_54 | StmtNode | assignment | 0x7dd600 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dd604 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dd604 | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dd608 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7dd60c | 31 |
| expr_63 | ExprNode | None (ram, 0x7dd634, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dd60c | 32 |
| expr_65 | ExprNode | (unique, 0x10000395, 4) (register, 0x4060, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7dd610 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7dd610 | 34 |
| expr_69 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dd610 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dd614 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dd618 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dd618 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dd61c | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7dd620 | 40 |
| expr_81 | ExprNode | None (ram, 0x7dd634, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7dd624 | 41 |
| expr_83 | ExprNode | (unique, 0x100003b1, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dd624 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dd624 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100003b1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dd628 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (register, 0x4060, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7dd62c | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dd62c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dd62c | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dd62c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dd62c | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7dd630 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dd630 | 51 |
| expr_103 | ExprNode | (unique, 0x1000039d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dd630 | 52 |
| expr_105 | ExprNode | (unique, 0x100003a1, 4) (register, 0x4060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dd634 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dd634 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x7dd634 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a5, 4) (unique, 0x10000395, 4), (unique, 0x10000395, 4), (un... | — | — |
| stmt_112 | StmtNode | assignment | 0x7dd634 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dd634 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 4) (unique, 0x100003a5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dd638 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dd63c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7dd640 | 60 |
| expr_121 | ExprNode | None (ram, 0x7dd5fc, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dd648 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (const, 0x2f, 4), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7dd648 | 62 |
| expr_125 | ExprNode | None (ram, 0x7dd654, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | return | 0x7dd64c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dd64c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dd650 | 65 |
| expr_131 | ExprNode | (unique, 0x1000001a, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dd654 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dd654 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dd654 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dd654 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dd654 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dd654 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dd654 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dd654 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dd654 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dd654 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dd654 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dd654 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dd654 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dd654 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dd654 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dd654 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dd654 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dd658 | 83 |
| expr_167 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dd658 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000029, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_170 | StmtNode | store | 0x7dd65c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dd65c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dd65c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dd65c | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000f1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x7dd65c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x3a, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7dd660 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dd660 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dd660 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dd660 | 93 |
| expr_187 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000c9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x7dd660 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000211, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7dd664 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dd664 | 96 |
| expr_193 | ExprNode | (unique, 0x10000181, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dd664 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7dd670 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dd670 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dd670 | 100 |
| expr_201 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dd670 | 101 |
| expr_203 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000031, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x7dd670 | 102 |
| expr_205 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dd670 | 103 |
| expr_207 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dd670 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dd670 | 105 |
| expr_211 | ExprNode | (unique, 0x10000381, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dd674 | 106 |
| expr_213 | ExprNode | (unique, 0x10000329, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dd674 | 107 |
| expr_215 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dd674 | 108 |
| expr_217 | ExprNode | (unique, 0x10000339, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dd674 | 109 |
| expr_219 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7dd674 | 110 |
| expr_221 | ExprNode | (unique, 0x10000349, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7dd674 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034d, 4) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7dd67c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7dd67c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dd67c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dd67c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dd67c | 116 |
| expr_233 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dd67c | 117 |
| expr_235 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dd67c | 118 |
| expr_237 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000041, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x7dd67c | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000239, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dd67c | 120 |
| expr_241 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000051, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x7dd67c | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000249, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | store | 0x7dd680 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | store | 0x7dd680 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dd680 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dd680 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dd680 | 126 |
| expr_253 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dd680 | 127 |
| expr_255 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dd680 | 128 |
| expr_257 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000069, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x7dd680 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000259, 8), (const, 0x14, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dd680 | 130 |
| expr_261 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000079, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7dd680 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7dd684 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dd684 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dd684 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dd684 | 135 |
| expr_271 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100000d9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x7dd684 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000279, 8), (const, 0x38, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7dd688 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dd688 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dd688 | 139 |
| expr_279 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dd688 | 140 |
| expr_281 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000101, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x7dd688 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x3b, 8) | — | — |
| stmt_284 | StmtNode | store | 0x7dd68c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dd68c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dd68c | 144 |
| expr_289 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dd68c | 145 |
| expr_291 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000111, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x7dd68c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x3c, 8) | — | — |
| stmt_294 | StmtNode | store | 0x7dd690 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dd690 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dd690 | 149 |
| expr_299 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dd690 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000121, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x7dd690 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8), (const, 0x3d, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7dd694 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000381, 4) | — | — |
| stmt_306 | StmtNode | store | 0x7dd694 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dd694 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dd694 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dd694 | 156 |
| expr_313 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dd694 | 157 |
| expr_315 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dd694 | 158 |
| expr_317 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000a9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7dd694 | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b9, 8), (const, 0x24, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dd694 | 160 |
| expr_321 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100000b9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x7dd694 | 161 |
| expr_323 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c9, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | store | 0x7dd698 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000349, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dd698 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dd698 | 164 |
| expr_329 | ExprNode | (unique, 0x10000351, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dd698 | 165 |
| expr_331 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dd698 | 166 |
| expr_333 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dd698 | 167 |
| expr_335 | ExprNode | (unique, 0x10000369, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dd698 | 168 |
| expr_337 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dd698 | 169 |
| expr_339 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7dd698 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x1000034d, 4) | — | — |
| stmt_342 | StmtNode | store | 0x7dd69c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | store | 0x7dd69c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dd69c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dd69c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7dd69c | 175 |
| expr_351 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dd69c | 176 |
| expr_353 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dd69c | 177 |
| expr_355 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000089, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x7dd69c | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d9, 8), (const, 0x1c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dd69c | 179 |
| expr_359 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000099, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x7dd69c | 180 |
| expr_361 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002e9, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | return | 0x7dd6a0 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dd6a0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd5c8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7dd5cc | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 2 | 0x7dd5cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x3a, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e9, 8), (const, 0x3a, 8) | inferred |
| 3 | 0x7dd5cc | (unique, 0x10000385, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000385, 8) | (register, 0x4050, 8) | inferred |
| 4 | 0x7dd5d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 5 | 0x7dd5d0 | (register, 0x4050, 8) = phi((unique, 0x10000385, 8), (unique, 0x1000038d, 8)) | (register, 0x4050, 8) | (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | inferred |
| 6 | 0x7dd5d0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7dd5d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7dd5d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7dd650, 1) |  | (ram, 0x7dd650, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7dd5d8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 10 | 0x7dd5e0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7dd5e8 | (unique, 0x2400, 1) = int_sless((unique, 0x100003a9, 8), (const, 0x2f, 8)) | (unique, 0x2400, 1) | (unique, 0x100003a9, 8), (const, 0x2f, 8) | inferred |
| 12 | 0x7dd5e8 | if ((unique, 0x2400, 1)) goto (ram, 0x7dd5d0, 1) |  | (ram, 0x7dd5d0, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x7dd5e8 | (unique, 0x1000038d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038d, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7dd5e8 | (unique, 0x100003a9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003a9, 8) | (register, 0x4050, 8) | inferred |
| 15 | 0x7dd5ec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7dd5f0 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 17 | 0x7dd5f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7dd5f4 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x7dd5fc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x7dd5fc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x7dd5fc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x7dd5fc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7dd5fc | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x7dd5fc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 25 | 0x7dd5fc | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7dd5fc | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7dd600 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 28 | 0x7dd604 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 29 | 0x7dd604 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x7dd608 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x3e800000, 4) | inferred |
| 31 | 0x7dd60c | if ((register, 0x100, 1)) goto (ram, 0x7dd634, 1) |  | (ram, 0x7dd634, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7dd60c | (unique, 0x10000395, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000395, 4) | (register, 0x4060, 4) | inferred |
| 33 | 0x7dd610 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 34 | 0x7dd610 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x7dd610 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7dd614 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x7dd618 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x7dd618 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7dd61c | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x3e800000, 4) | inferred |
| 40 | 0x7dd620 | if ((register, 0x100, 1)) goto (ram, 0x7dd634, 1) |  | (ram, 0x7dd634, 1), (register, 0x100, 1) | inferred |
| 41 | 0x7dd624 | (unique, 0x100003b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b1, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7dd624 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7dd624 | (unique, 0x48f00, 4) = cast((unique, 0x100003b1, 4)) | (unique, 0x48f00, 4) | (unique, 0x100003b1, 4) | inferred |
| 44 | 0x7dd628 | (register, 0x105, 1) = int_lessequal((register, 0x4060, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x7dd62c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 46 | 0x7dd62c | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 47 | 0x7dd62c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 48 | 0x7dd62c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7dd62c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7dd630 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 51 | 0x7dd630 | (unique, 0x1000039d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000039d, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x7dd630 | (unique, 0x100003a1, 4) = copy((register, 0x4060, 4)) | (unique, 0x100003a1, 4) | (register, 0x4060, 4) | inferred |
| 53 | 0x7dd634 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 54 | 0x7dd634 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 55 | 0x7dd634 | (unique, 0x100003a5, 4) = phi((unique, 0x10000395, 4), (unique, 0x10000395, 4), (unique, 0x1000039d, 4), (unique, 0x100003a1, 4)) | (unique, 0x100003a5, 4) | (unique, 0x10000395, 4), (unique, 0x10000395, 4), (unique, 0x100003... | inferred |
| 56 | 0x7dd634 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 57 | 0x7dd634 | (register, 0x4060, 4) = copy((unique, 0x100003a5, 4)) | (register, 0x4060, 4) | (unique, 0x100003a5, 4) | inferred |
| 58 | 0x7dd638 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 59 | 0x7dd63c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7dd640 | if ((register, 0x108, 1)) goto (ram, 0x7dd5fc, 1) |  | (ram, 0x7dd5fc, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7dd648 | (unique, 0x2400, 1) = int_sless((const, 0x2f, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0x2f, 4), (register, 0x4048, 4) | inferred |
| 62 | 0x7dd648 | if ((unique, 0x2400, 1)) goto (ram, 0x7dd654, 1) |  | (ram, 0x7dd654, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x7dd64c | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x7dd64c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x7dd650 | (unique, 0x1000001a, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7dd654 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x1000001a, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x1000001a, 4) | inferred |
| 67 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 68 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 69 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 70 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 71 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 72 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 73 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 74 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 75 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 76 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 77 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 78 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 79 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 80 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 81 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 82 | 0x7dd654 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 83 | 0x7dd658 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 84 | 0x7dd658 | (unique, 0x24100, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 85 | 0x7dd65c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 86 | 0x7dd65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 87 | 0x7dd65c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 88 | 0x7dd65c | (unique, 0x10000201, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 89 | 0x7dd65c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x3a, 8) | inferred |
| 90 | 0x7dd660 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 91 | 0x7dd660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 92 | 0x7dd660 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 93 | 0x7dd660 | (unique, 0x10000211, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 94 | 0x7dd660 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000211, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7dd664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7dd664 | (unique, 0x10000181, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7dd664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7dd670 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x7dd670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 100 | 0x7dd670 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 101 | 0x7dd670 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 102 | 0x7dd670 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7dd670 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7dd670 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7dd670 | (unique, 0x10000381, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000381, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x7dd674 | (unique, 0x10000329, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7dd674 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7dd674 | (unique, 0x10000339, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7dd674 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 110 | 0x7dd674 | (unique, 0x10000349, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 111 | 0x7dd674 | (unique, 0x1000034d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034d, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 112 | 0x7dd67c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 113 | 0x7dd67c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 114 | 0x7dd67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 115 | 0x7dd67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 116 | 0x7dd67c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 117 | 0x7dd67c | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 118 | 0x7dd67c | (unique, 0x10000239, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 119 | 0x7dd67c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000239, 8), (const, 0xc, 8) | inferred |
| 120 | 0x7dd67c | (unique, 0x10000249, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 121 | 0x7dd67c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000249, 8), (const, 0x10, 8) | inferred |
| 122 | 0x7dd680 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 123 | 0x7dd680 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 124 | 0x7dd680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 125 | 0x7dd680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 126 | 0x7dd680 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 127 | 0x7dd680 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 128 | 0x7dd680 | (unique, 0x10000259, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 129 | 0x7dd680 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000259, 8), (const, 0x14, 8) | inferred |
| 130 | 0x7dd680 | (unique, 0x10000269, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000079, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 131 | 0x7dd680 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | inferred |
| 132 | 0x7dd684 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 133 | 0x7dd684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 134 | 0x7dd684 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 135 | 0x7dd684 | (unique, 0x10000279, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000279, 8) | (unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 136 | 0x7dd684 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000279, 8), (const, 0x38, 8) | inferred |
| 137 | 0x7dd688 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 138 | 0x7dd688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 139 | 0x7dd688 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 140 | 0x7dd688 | (unique, 0x10000289, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 141 | 0x7dd688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x3b, 8) | inferred |
| 142 | 0x7dd68c | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 143 | 0x7dd68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 144 | 0x7dd68c | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 145 | 0x7dd68c | (unique, 0x10000299, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 146 | 0x7dd68c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x3c, 8) | inferred |
| 147 | 0x7dd690 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 148 | 0x7dd690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 149 | 0x7dd690 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 150 | 0x7dd690 | (unique, 0x100002a9, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 151 | 0x7dd690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8), (const, 0x3d, 8) | inferred |
| 152 | 0x7dd694 | *((unique, 0xef00, 8)) = (unique, 0x10000381, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000381, 4) | exact |
| 153 | 0x7dd694 | *((unique, 0x73e00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | exact |
| 154 | 0x7dd694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 155 | 0x7dd694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 156 | 0x7dd694 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 157 | 0x7dd694 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 158 | 0x7dd694 | (unique, 0x100002b9, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 159 | 0x7dd694 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b9, 8), (const, 0x24, 8) | inferred |
| 160 | 0x7dd694 | (unique, 0x100002c9, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 161 | 0x7dd694 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c9, 8), (const, 0x28, 8) | inferred |
| 162 | 0x7dd698 | *((unique, 0x10000361, 8)) = (unique, 0x10000349, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x10000349, 4) | exact |
| 163 | 0x7dd698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 164 | 0x7dd698 | (unique, 0x10000351, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7dd698 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7dd698 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7dd698 | (unique, 0x10000369, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7dd698 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7dd698 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7dd698 | *((unique, 0x10000379, 8)) = (unique, 0x1000034d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x1000034d, 4) | exact |
| 171 | 0x7dd69c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 172 | 0x7dd69c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 173 | 0x7dd69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 174 | 0x7dd69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 175 | 0x7dd69c | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 176 | 0x7dd69c | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 177 | 0x7dd69c | (unique, 0x100002d9, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 178 | 0x7dd69c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d9, 8), (const, 0x1c, 8) | inferred |
| 179 | 0x7dd69c | (unique, 0x100002e9, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000099, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 180 | 0x7dd69c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e9, 8), (const, 0x20, 8) | inferred |
| 181 | 0x7dd6a0 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x7dd6a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd5c0\n0x7dd5cc"]
    BB1["Block 1\n0x7dd5d0\n0x7dd5d4"]
    BB2["Block 2\n0x7dd650\n0x7dd650"]
    BB3["Block 3\n0x7dd5d8\n0x7dd5e8"]
    BB4["Block 4\n0x7dd5ec\n0x7dd5f8"]
    BB5["Block 5\n0x7dd5fc\n0x7dd60c"]
    BB6["Block 6\n0x7dd610\n0x7dd620"]
    BB7["Block 7\n0x7dd624\n0x7dd62c"]
    BB8["Block 8\n0x7dd62c\n0x7dd62c"]
    BB9["Block 9\n0x7dd62c\n0x7dd630"]
    BB10["Block 10\n0x7dd630\n0x7dd630"]
    BB11["Block 11\n0x7dd634\n0x7dd640"]
    BB12["Block 12\n0x7dd644\n0x7dd648"]
    BB13["Block 13\n0x7dd64c\n0x7dd64c"]
    BB14["Block 14\n0x7dd654\n0x7dd6a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd5c0 | 0x7dd5cc | 0 | 1 |
| 1 | 0x7dd5d0 | 0x7dd5d4 | 2 | 2 |
| 2 | 0x7dd650 | 0x7dd650 | 1 | 1 |
| 3 | 0x7dd5d8 | 0x7dd5e8 | 1 | 2 |
| 4 | 0x7dd5ec | 0x7dd5f8 | 1 | 1 |
| 5 | 0x7dd5fc | 0x7dd60c | 2 | 2 |
| 6 | 0x7dd610 | 0x7dd620 | 1 | 2 |
| 7 | 0x7dd624 | 0x7dd62c | 1 | 2 |
| 8 | 0x7dd62c | 0x7dd62c | 1 | 1 |
| 9 | 0x7dd62c | 0x7dd630 | 2 | 2 |
| 10 | 0x7dd630 | 0x7dd630 | 1 | 1 |
| 11 | 0x7dd634 | 0x7dd640 | 4 | 2 |
| 12 | 0x7dd644 | 0x7dd648 | 1 | 2 |
| 13 | 0x7dd64c | 0x7dd64c | 1 | 0 |
| 14 | 0x7dd654 | 0x7dd6a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd5c0\n0x7dd5cf"]
    BB1["Block 1\n0x7dd5d0\n0x7dd5d7"]
    BB2["Block 2\n0x7dd5d8\n0x7dd5eb"]
    BB3["Block 3\n0x7dd5ec\n0x7dd5fb"]
    BB4["Block 4\n0x7dd5fc\n0x7dd60f"]
    BB5["Block 5\n0x7dd610\n0x7dd623"]
    BB6["Block 6\n0x7dd624\n0x7dd633"]
    BB7["Block 7\n0x7dd634\n0x7dd643"]
    BB8["Block 8\n0x7dd644\n0x7dd64b"]
    BB9["Block 9\n0x7dd64c\n0x7dd64f"]
    BB10["Block 10\n0x7dd650\n0x7dd653"]
    BB11["Block 11\n0x7dd654\n0x7dd6a3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd5c0 | 0x7dd5cf | 4 |
| 1 | 0x7dd5d0 | 0x7dd5d7 | 2 |
| 2 | 0x7dd5d8 | 0x7dd5eb | 5 |
| 3 | 0x7dd5ec | 0x7dd5fb | 4 |
| 4 | 0x7dd5fc | 0x7dd60f | 5 |
| 5 | 0x7dd610 | 0x7dd623 | 5 |
| 6 | 0x7dd624 | 0x7dd633 | 4 |
| 7 | 0x7dd634 | 0x7dd643 | 4 |
| 8 | 0x7dd644 | 0x7dd64b | 2 |
| 9 | 0x7dd64c | 0x7dd64f | 1 |
| 10 | 0x7dd650 | 0x7dd653 | 1 |
| 11 | 0x7dd654 | 0x7dd6a3 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |
| parameter | pCoors | CVector * |
| parameter | pTexture | RwTexture * |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | Duration | typedef UInt32 dword |
| parameter | ShadowDepth | float |
| parameter | TextureScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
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
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPermanentShadow["AddPermanentShadow"]
    AddPermanentShadow_caller["AddPermanentShadow"]
    AddPermanentShadow_caller --> AddPermanentShadow
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPermanentShadow` | `CShadows` | `0x320db0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941788` | — | — | DATA | No | Yes |
| `0x320dbc` | CShadows::AddPermanentShadow | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x8869c8` | — | — | INDIRECTION | No | Yes |
| `0x90b8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShadows::AddPermanentShadow | CShadows | DATA | Yes | Yes |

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

