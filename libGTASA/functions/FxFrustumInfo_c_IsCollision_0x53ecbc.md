# Function: `IsCollision`

> **Qualified Name:** `FxFrustumInfo_c::IsCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ecbc` |
| **Signature** | `int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxFrustumInfo_c` |
| **Class** | `FxFrustumInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x53ecbc` .. `0x53edc7` |

## Function Metadata

**Comment:**

fxSystem.cpp:140
DWARF DIE: 78c0f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ecbc
 * Qualified namespace: FxFrustumInfo_c
 * Class / struct (namespace): FxFrustumInfo_c
 * Signature: int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: uint | uint
 * TYPE: FxFrustumInfo_c * | FxFrustumInfo_c
 * TYPE: ulong | ulong
 */

/* fxSystem.cpp:140
   DWARF DIE: 78c0f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere) */

int32 __thiscall FxFrustumInfo_c::IsCollision(FxFrustumInfo_c *this,FxSphere_c *sphere)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Begin: inline bool8 IsCollision(FxSphere_c * this, FxSphere_c * sphere)
                       Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: float sqDist@[???]
                       Unresolved local var: float rad@[???] */
  fVar4 = (sphere->m_center).x;
  fVar5 = (sphere->m_center).y;
  fVar7 = (sphere->m_center).z;
  fVar6 = sphere->m_radius;
  fVar9 = fVar5 - (this->m_boundingSphere).m_center.y;
  fVar8 = fVar4 - (this->m_boundingSphere).m_center.x;
  fVar10 = fVar7 - (this->m_boundingSphere).m_center.z;
  fVar11 = (this->m_boundingSphere).m_radius + fVar6;
  if (fVar11 * fVar11 <= fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) {
    return 0;
  }
  uVar1 = sphere->m_lastPlaneRejected;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 index@[???] */
  uVar3 = (ulong)uVar1 & 3;
                    /* Begin: inline float GetDistToPlane(FxSphere_c * this, FxPlane_c * plane) */
  if ((this->m_planes[uVar3].m_normal.y * fVar5 + fVar4 * this->m_planes[uVar3].m_normal.x +
      fVar7 * this->m_planes[uVar3].m_normal.z) - this->m_planes[uVar3].m_dist <= fVar6) {
    uVar2 = uVar1 + 1 & 3;
    if ((((this->m_planes[uVar2].m_normal.y * fVar5 + fVar4 * this->m_planes[uVar2].m_normal.x +
          fVar7 * this->m_planes[uVar2].m_normal.z) - this->m_planes[uVar2].m_dist <= fVar6) &&
        (uVar2 = uVar1 + 2 & 3,
        (this->m_planes[uVar2].m_normal.y * fVar5 + fVar4 * this->m_planes[uVar2].m_normal.x +
        fVar7 * this->m_planes[uVar2].m_normal.z) - this->m_planes[uVar2].m_dist <= fVar6)) &&
       (uVar2 = uVar1 + 3 & 3,
       (this->m_planes[uVar2].m_normal.y * fVar5 + fVar4 * this->m_planes[uVar2].m_normal.x +
       fVar7 * this->m_planes[uVar2].m_normal.z) - this->m_planes[uVar2].m_dist <= fVar6)) {
      return 1;
    }
  }
  else {
    uVar2 = uVar1 & 3;
  }
  sphere->m_lastPlaneRejected = uVar2;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ecbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 1 | `0x53ecbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x53ecbc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ecbc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ecbc` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53ecbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ecc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8)` | Load value from memory address |
| 7 | `0x53ecc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x53ecc0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ecc0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ecc0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ecc0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53ecc0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ecc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53ecc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x53ecc4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x53ecc4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53ecc4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53ecc4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53ecc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53ecc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53ecc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x53ecc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x53ecc8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53ecc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53ecc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53eccc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 27 | `0x53ecd0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 28 | `0x53ecd4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 29 | `0x53ecd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 30 | `0x53ecd8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x53ecdc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 32 | `0x53ece0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 33 | `0x53ece0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x53ece4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 35 | `0x53ece8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x53ecec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 37 | `0x53ecf0` | **CBRANCH** | `` | `(ram, 0x53ed28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x53ecf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x53ecf4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x53ecf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53ecf8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 42 | `0x53ed00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 43 | `0x53ed00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x53ed00` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53ed00` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53ed00` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x53ed00` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x53ed00` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53ed00` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53ed00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53ed00` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53ed04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x53ed04` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x53ed04` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53ed04` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53ed04` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x53ed04` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53ed04` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x53ed04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000404, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53ed04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53ed08` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x53ed0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 63 | `0x53ed0c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x53ed10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 65 | `0x53ed10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x53ed14` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 67 | `0x53ed1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 68 | `0x53ed1c` | **CBRANCH** | `` | `(ram, 0x53ed30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x53ed20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 70 | `0x53ed24` | **BRANCH** | `` | `(ram, 0x53edb4, 1)` | Unconditional jump to target address |
| 71 | `0x53ed2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x53ed2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x53ed30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x53ed34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 75 | `0x53ed38` | **INT_ZEXT** | `(unique, 0x1000017c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x53ed38` | **INT_ZEXT** | `(unique, 0x10000184, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x53ed38` | **INT_ZEXT** | `(unique, 0x1000018c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x53ed38` | **INT_ZEXT** | `(unique, 0x10000194, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x53ed3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 80 | `0x53ed3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x53ed3c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53ed3c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53ed3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a4, 8), (unique, 0x1000017c, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x53ed3c` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x100001bc, 8), (unique, 0x10000184, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x53ed3c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53ed3c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53ed3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53ed3c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53ed40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 90 | `0x53ed40` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x53ed40` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53ed40` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53ed40` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x100001d4, 8), (unique, 0x1000018c, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x53ed40` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53ed40` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x100001ec, 8), (unique, 0x10000194, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x53ed40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53ed40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53ed44` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x53ed48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 100 | `0x53ed48` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x53ed4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 102 | `0x53ed4c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x53ed50` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 104 | `0x53ed58` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 105 | `0x53ed58` | **CBRANCH** | `` | `(ram, 0x53edb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 106 | `0x53ed5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 107 | `0x53ed60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 108 | `0x53ed64` | **INT_ZEXT** | `(unique, 0x1000023c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x53ed64` | **INT_ZEXT** | `(unique, 0x10000244, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x53ed64` | **INT_ZEXT** | `(unique, 0x1000024c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x53ed64` | **INT_ZEXT** | `(unique, 0x10000254, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x53ed68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 113 | `0x53ed68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x53ed68` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x53ed68` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x53ed68` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000264, 8), (unique, 0x1000023c, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x53ed68` | **PTRADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000027c, 8), (unique, 0x10000244, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x53ed68` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x53ed68` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53ed68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x53ed68` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53ed6c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x53ed6c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x53ed6c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53ed6c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x53ed6c` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000294, 8), (unique, 0x1000024c, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x53ed6c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x53ed6c` | **PTRADD** | `(unique, 0x10000494, 8)` | `(unique, 0x100002ac, 8), (unique, 0x10000254, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x53ed6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000494, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x53ed6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53ed70` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x53ed74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 133 | `0x53ed74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x53ed78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 135 | `0x53ed78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x53ed7c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 137 | `0x53ed84` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 138 | `0x53ed84` | **CBRANCH** | `` | `(ram, 0x53edb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 139 | `0x53ed88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 140 | `0x53ed8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 141 | `0x53ed90` | **INT_ZEXT** | `(unique, 0x100002fc, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x53ed90` | **INT_ZEXT** | `(unique, 0x10000304, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x53ed90` | **INT_ZEXT** | `(unique, 0x1000030c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x53ed90` | **INT_ZEXT** | `(unique, 0x10000314, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x53ed94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 146 | `0x53ed94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x53ed94` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53ed94` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x53ed94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000324, 8), (unique, 0x100002fc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x53ed94` | **PTRADD** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000304, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x53ed94` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53ed94` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53ed94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x53ed94` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x53ed98` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 156 | `0x53ed98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x53ed98` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x53ed98` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53ed98` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000030c, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x53ed98` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x53ed98` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000314, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x53ed98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x53ed98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x53ed9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 165 | `0x53eda0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 166 | `0x53eda0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x53eda4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 168 | `0x53eda4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x53eda8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 170 | `0x53edb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 171 | `0x53edb0` | **CBRANCH** | `` | `(ram, 0x53edc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x53edb4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x53edb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 174 | `0x53edb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x53edbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 176 | `0x53edbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x53edc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 178 | `0x53edc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x50a0, 4) | ? | — | 48 | 58 | 10 |
| fVar8 | (register, 0x5080, 4) | ? | — | 53 | 63 | 10 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 72 | 77 | 5 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 65 | 70 | 5 |
| sphere | (register, 0x4008, 8) | ? | — | 558 | 664 | 106 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 97 | 319 | 222 |
| this | (register, 0x4000, 8) | ? | — | 561 | 662 | 101 |
| uVar3 | (register, 0x4048, 8) | ? | — | 99 | 681 | 582 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 161 | 507 | 346 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 177 | 603 | 426 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 250 | 627 | 377 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 323 | 651 | 328 |
| uVar2 | (register, 0x4048, 4) | ? | — | 167 | 507 | 340 |
| fVar5 | (register, 0x5020, 4) | ? | — | 7 | 359 | 352 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1 | 364 | 363 |
| fVar7 | (register, 0x5060, 4) | ? | — | 37 | 366 | 329 |
| fVar6 | (register, 0x5040, 4) | ? | — | 43 | 386 | 343 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphere | FxSphere_c * | 1 |
| this | FxFrustumInfo_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x53edb4 | STORE@0x53edb8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 95

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ecbc | — |
| block_1 | BlockNode | B1 | 0x53ed28 | — |
| block_2 | BlockNode | B2 | 0x53ecf4 | — |
| block_3 | BlockNode | B3 | 0x53ed30 | — |
| block_4 | BlockNode | B4 | 0x53ed5c | — |
| block_5 | BlockNode | B5 | 0x53ed88 | — |
| block_6 | BlockNode | B6 | 0x53edc0 | — |
| block_7 | BlockNode | B7 | 0x53ed20 | — |
| block_8 | BlockNode | B8 | 0x53edb4 | — |
| stmt_0 | StmtNode | load | 0x53ecbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53ecbc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ecbc | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ecbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ecbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ecbc | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53ecc0 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004ec, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53ecc0 | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ecc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ecc0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ecc0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ecc0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ecc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ecc0 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039c, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x53ecc4 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x53ecc4 | 15 |
| expr_31 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ecc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ecc4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53ecc4 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ecc4 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006c, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ecc4 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x53ecc8 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53ecc8 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53ecc8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53ecc8 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ecc8 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53eccc | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53ecd0 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53ecd4 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ecd8 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53ecd8 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53ecdc | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53ece0 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53ece0 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53ece4 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53ece8 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53ecec | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x53ecf0 | 37 |
| expr_75 | ExprNode | None (ram, 0x53ed28, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x53ecf4 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53ecf4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53ecf4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53ecf8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | load | 0x53ed00 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000564, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53ed00 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53ed00 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53ed00 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53ed00 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x53ed00 | 47 |
| expr_95 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100000fc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x53ed00 | 48 |
| expr_97 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53ed00 | 49 |
| expr_99 | ExprNode | (unique, 0x10000504, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53ed00 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003dc, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53ed00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000564, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x53ed04 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x53ed04 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53ed04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53ed04 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53ed04 | 56 |
| expr_113 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x10000114, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x53ed04 | 57 |
| expr_115 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53ed04 | 58 |
| expr_117 | ExprNode | (unique, 0x10000404, 8) (unique, 0x1000012c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x53ed04 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000404, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53ed04 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f4, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53ed08 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53ed0c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53ed0c | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x53ed10 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x53ed10 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53ed14 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x53ed1c | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x53ed1c | 68 |
| expr_137 | ExprNode | None (ram, 0x53ed30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x53ed20 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x53ed24 | 70 |
| expr_141 | ExprNode | None (ram, 0x53edb4, 1) | — | — |
| stmt_142 | StmtNode | return | 0x53ed2c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53ed2c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53ed30 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x53ed34 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53ed38 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x53ed38 | 76 |
| expr_153 | ExprNode | (unique, 0x10000184, 8) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53ed38 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x53ed38 | 78 |
| expr_157 | ExprNode | (unique, 0x10000194, 8) (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | load | 0x53ed3c | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_160 | StmtNode | load | 0x53ed3c | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53ed3c | 81 |
| expr_163 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53ed3c | 82 |
| expr_165 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53ed3c | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a4, 8), (unique, 0x1000017c, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x53ed3c | 84 |
| expr_169 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x100001bc, 8), (unique, 0x10000184, 8), (co... | — | — |
| stmt_170 | StmtNode | assignment | 0x53ed3c | 85 |
| expr_171 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53ed3c | 86 |
| expr_173 | ExprNode | (unique, 0x1000051c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53ed3c | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000424, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53ed3c | 88 |
| expr_177 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x53ed40 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x53ed40 | 90 |
| expr_181 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53ed40 | 91 |
| expr_183 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53ed40 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53ed40 | 93 |
| expr_187 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100001d4, 8), (unique, 0x1000018c, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x53ed40 | 94 |
| expr_189 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53ed40 | 95 |
| expr_191 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100001ec, 8), (unique, 0x10000194, 8), (co... | — | — |
| stmt_192 | StmtNode | assignment | 0x53ed40 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044c, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53ed40 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000043c, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53ed44 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53ed48 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x53ed48 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53ed4c | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53ed4c | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53ed50 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53ed58 | 104 |
| expr_209 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x53ed58 | 105 |
| expr_211 | ExprNode | None (ram, 0x53edb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x53ed5c | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x53ed60 | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53ed64 | 108 |
| expr_217 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x24300, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53ed64 | 109 |
| expr_219 | ExprNode | (unique, 0x10000244, 8) (unique, 0x24300, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x53ed64 | 110 |
| expr_221 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x53ed64 | 111 |
| expr_223 | ExprNode | (unique, 0x10000254, 8) (unique, 0x24300, 4) | — | — |
| stmt_224 | StmtNode | load | 0x53ed68 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_226 | StmtNode | load | 0x53ed68 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53ed68 | 114 |
| expr_229 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53ed68 | 115 |
| expr_231 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53ed68 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000264, 8), (unique, 0x1000023c, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x53ed68 | 117 |
| expr_235 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000027c, 8), (unique, 0x10000244, 8), (co... | — | — |
| stmt_236 | StmtNode | assignment | 0x53ed68 | 118 |
| expr_237 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53ed68 | 119 |
| expr_239 | ExprNode | (unique, 0x10000534, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53ed68 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000046c, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x53ed68 | 121 |
| expr_243 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x53ed6c | 122 |
| expr_245 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x53ed6c | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53ed6c | 124 |
| expr_249 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53ed6c | 125 |
| expr_251 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53ed6c | 126 |
| expr_253 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000294, 8), (unique, 0x1000024c, 8), (co... | — | — |
| stmt_254 | StmtNode | assignment | 0x53ed6c | 127 |
| expr_255 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53ed6c | 128 |
| expr_257 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100002ac, 8), (unique, 0x10000254, 8), (co... | — | — |
| stmt_258 | StmtNode | assignment | 0x53ed6c | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000494, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53ed6c | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000484, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53ed70 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53ed74 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x53ed74 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x53ed78 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x53ed78 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53ed7c | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53ed84 | 137 |
| expr_275 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x53ed84 | 138 |
| expr_277 | ExprNode | None (ram, 0x53edb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x53ed88 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x53ed8c | 140 |
| expr_281 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x53ed90 | 141 |
| expr_283 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x53ed90 | 142 |
| expr_285 | ExprNode | (unique, 0x10000304, 8) (unique, 0x24300, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x53ed90 | 143 |
| expr_287 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x24300, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53ed90 | 144 |
| expr_289 | ExprNode | (unique, 0x10000314, 8) (unique, 0x24300, 4) | — | — |
| stmt_290 | StmtNode | load | 0x53ed94 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_292 | StmtNode | load | 0x53ed94 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53ed94 | 147 |
| expr_295 | ExprNode | (unique, 0x10000324, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x53ed94 | 148 |
| expr_297 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x53ed94 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000324, 8), (unique, 0x100002fc, 8), (const,... | — | — |
| stmt_300 | StmtNode | assignment | 0x53ed94 | 150 |
| expr_301 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000033c, 8), (unique, 0x10000304, 8), (co... | — | — |
| stmt_302 | StmtNode | assignment | 0x53ed94 | 151 |
| expr_303 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53ed94 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53ed94 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b4, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x53ed94 | 154 |
| expr_309 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000054c, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x53ed98 | 155 |
| expr_311 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x53ed98 | 156 |
| expr_313 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53ed98 | 157 |
| expr_315 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x53ed98 | 158 |
| expr_317 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x53ed98 | 159 |
| expr_319 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000354, 8), (unique, 0x1000030c, 8), (co... | — | — |
| stmt_320 | StmtNode | assignment | 0x53ed98 | 160 |
| expr_321 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53ed98 | 161 |
| expr_323 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000036c, 8), (unique, 0x10000314, 8), (co... | — | — |
| stmt_324 | StmtNode | assignment | 0x53ed98 | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004dc, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x53ed98 | 163 |
| expr_327 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004cc, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x53ed9c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x53eda0 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x53eda0 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x53eda4 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x53eda4 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x53eda8 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x53edb0 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x53edb0 | 171 |
| expr_343 | ExprNode | None (ram, 0x53edc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x53edb4 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x... | — | — |
| stmt_346 | StmtNode | store | 0x53edb8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53edb8 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | return | 0x53edbc | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x53edbc | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | return | 0x53edc4 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53edc4 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ecbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 1 | 0x53ecbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x53ecbc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53ecbc | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53ecbc | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ecbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 6 | 0x53ecc0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004ec, 8) | exact |
| 7 | 0x53ecc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x53ecc0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53ecc0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53ecc0 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53ecc0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53ecc0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53ecc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039c, 8), (const, 0x4, 8) | inferred |
| 14 | 0x53ecc4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x53ecc4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x53ecc4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53ecc4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53ecc4 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53ecc4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 20 | 0x53ecc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 21 | 0x53ecc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x53ecc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x53ecc8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x53ecc8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 25 | 0x53ecc8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x53eccc | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 27 | 0x53ecd0 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x53ecd4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x53ecd8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x53ecd8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x53ecdc | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x53ece0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 33 | 0x53ece0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x53ece4 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x53ece8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x53ecec | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x53ecf0 | if ((register, 0x100, 1)) goto (ram, 0x53ed28, 1) |  | (ram, 0x53ed28, 1), (register, 0x100, 1) | inferred |
| 38 | 0x53ecf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x53ecf4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x53ecf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 41 | 0x53ecf8 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 42 | 0x53ed00 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 43 | 0x53ed00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x53ed00 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x53ed00 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 46 | 0x53ed00 | (unique, 0xef00, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 47 | 0x53ed00 | (unique, 0x100003d4, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 48 | 0x53ed00 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x53ed00 | (unique, 0x10000504, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x53ed00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003dc, 8), (const, 0x4, 8) | inferred |
| 51 | 0x53ed00 | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 52 | 0x53ed04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x53ed04 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x53ed04 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 55 | 0x53ed04 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 56 | 0x53ed04 | (unique, 0x100003ec, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003ec, 8) | (unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 57 | 0x53ed04 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 58 | 0x53ed04 | (unique, 0x10000404, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000404, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 59 | 0x53ed04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000404, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000404, 8), (const, 0xc, 8) | inferred |
| 60 | 0x53ed04 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x53ed08 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x53ed0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 63 | 0x53ed0c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x53ed10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 65 | 0x53ed10 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x53ed14 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 67 | 0x53ed1c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x53ed1c | if ((unique, 0x2b00, 1)) goto (ram, 0x53ed30, 1) |  | (ram, 0x53ed30, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x53ed20 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 70 | 0x53ed24 | branch((ram, 0x53edb4, 1)) |  | (ram, 0x53edb4, 1) | inferred |
| 71 | 0x53ed2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x53ed2c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x53ed30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 74 | 0x53ed34 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 75 | 0x53ed38 | (unique, 0x1000017c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000017c, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x53ed38 | (unique, 0x10000184, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000184, 8) | (unique, 0x24300, 4) | inferred |
| 77 | 0x53ed38 | (unique, 0x1000018c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000018c, 8) | (unique, 0x24300, 4) | inferred |
| 78 | 0x53ed38 | (unique, 0x10000194, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000194, 8) | (unique, 0x24300, 4) | inferred |
| 79 | 0x53ed3c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 80 | 0x53ed3c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x53ed3c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 82 | 0x53ed3c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 83 | 0x53ed3c | (unique, 0xef00, 8) = ptradd((unique, 0x100001a4, 8), (unique, 0x1000017c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a4, 8), (unique, 0x1000017c, 8), (const, 0x10, 8) | inferred |
| 84 | 0x53ed3c | (unique, 0x1000041c, 8) = ptradd((unique, 0x100001bc, 8), (unique, 0x10000184, 8), (const, 0x10, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100001bc, 8), (unique, 0x10000184, 8), (const, 0x10, 8) | inferred |
| 85 | 0x53ed3c | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x53ed3c | (unique, 0x1000051c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x53ed3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000424, 8), (const, 0x4, 8) | inferred |
| 88 | 0x53ed3c | (unique, 0x1000056c, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 89 | 0x53ed40 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 90 | 0x53ed40 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x53ed40 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 92 | 0x53ed40 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 93 | 0x53ed40 | (unique, 0x10000434, 8) = ptradd((unique, 0x100001d4, 8), (unique, 0x1000018c, 8), (const, 0x10, 8)) | (unique, 0x10000434, 8) | (unique, 0x100001d4, 8), (unique, 0x1000018c, 8), (const, 0x10, 8) | inferred |
| 94 | 0x53ed40 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 95 | 0x53ed40 | (unique, 0x1000044c, 8) = ptradd((unique, 0x100001ec, 8), (unique, 0x10000194, 8), (const, 0x10, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100001ec, 8), (unique, 0x10000194, 8), (const, 0x10, 8) | inferred |
| 96 | 0x53ed40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044c, 8), (const, 0xc, 8) | inferred |
| 97 | 0x53ed40 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 98 | 0x53ed44 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x53ed48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 100 | 0x53ed48 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x53ed4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 102 | 0x53ed4c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x53ed50 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 104 | 0x53ed58 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x53ed58 | if ((unique, 0x2800, 1)) goto (ram, 0x53edb4, 1) |  | (ram, 0x53edb4, 1), (unique, 0x2800, 1) | inferred |
| 106 | 0x53ed5c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 107 | 0x53ed60 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 108 | 0x53ed64 | (unique, 0x1000023c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000023c, 8) | (unique, 0x24300, 4) | inferred |
| 109 | 0x53ed64 | (unique, 0x10000244, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000244, 8) | (unique, 0x24300, 4) | inferred |
| 110 | 0x53ed64 | (unique, 0x1000024c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000024c, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x53ed64 | (unique, 0x10000254, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000254, 8) | (unique, 0x24300, 4) | inferred |
| 112 | 0x53ed68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 113 | 0x53ed68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x53ed68 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 115 | 0x53ed68 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 116 | 0x53ed68 | (unique, 0xef00, 8) = ptradd((unique, 0x10000264, 8), (unique, 0x1000023c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000264, 8), (unique, 0x1000023c, 8), (const, 0x10, 8) | inferred |
| 117 | 0x53ed68 | (unique, 0x10000464, 8) = ptradd((unique, 0x1000027c, 8), (unique, 0x10000244, 8), (const, 0x10, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000027c, 8), (unique, 0x10000244, 8), (const, 0x10, 8) | inferred |
| 118 | 0x53ed68 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 119 | 0x53ed68 | (unique, 0x10000534, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x53ed68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000046c, 8), (const, 0x4, 8) | inferred |
| 121 | 0x53ed68 | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 122 | 0x53ed6c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x53ed6c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x53ed6c | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 125 | 0x53ed6c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 126 | 0x53ed6c | (unique, 0x1000047c, 8) = ptradd((unique, 0x10000294, 8), (unique, 0x1000024c, 8), (const, 0x10, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000294, 8), (unique, 0x1000024c, 8), (const, 0x10, 8) | inferred |
| 127 | 0x53ed6c | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x53ed6c | (unique, 0x10000494, 8) = ptradd((unique, 0x100002ac, 8), (unique, 0x10000254, 8), (const, 0x10, 8)) | (unique, 0x10000494, 8) | (unique, 0x100002ac, 8), (unique, 0x10000254, 8), (const, 0x10, 8) | inferred |
| 129 | 0x53ed6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000494, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000494, 8), (const, 0xc, 8) | inferred |
| 130 | 0x53ed6c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 131 | 0x53ed70 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x53ed74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 133 | 0x53ed74 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x53ed78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 135 | 0x53ed78 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x53ed7c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 137 | 0x53ed84 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x53ed84 | if ((unique, 0x2800, 1)) goto (ram, 0x53edb4, 1) |  | (ram, 0x53edb4, 1), (unique, 0x2800, 1) | inferred |
| 139 | 0x53ed88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 140 | 0x53ed8c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 141 | 0x53ed90 | (unique, 0x100002fc, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100002fc, 8) | (unique, 0x24300, 4) | inferred |
| 142 | 0x53ed90 | (unique, 0x10000304, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000304, 8) | (unique, 0x24300, 4) | inferred |
| 143 | 0x53ed90 | (unique, 0x1000030c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000030c, 8) | (unique, 0x24300, 4) | inferred |
| 144 | 0x53ed90 | (unique, 0x10000314, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000314, 8) | (unique, 0x24300, 4) | inferred |
| 145 | 0x53ed94 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 146 | 0x53ed94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x53ed94 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 148 | 0x53ed94 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 149 | 0x53ed94 | (unique, 0xef00, 8) = ptradd((unique, 0x10000324, 8), (unique, 0x100002fc, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000324, 8), (unique, 0x100002fc, 8), (const, 0x10, 8) | inferred |
| 150 | 0x53ed94 | (unique, 0x100004ac, 8) = ptradd((unique, 0x1000033c, 8), (unique, 0x10000304, 8), (const, 0x10, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000033c, 8), (unique, 0x10000304, 8), (const, 0x10, 8) | inferred |
| 151 | 0x53ed94 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 152 | 0x53ed94 | (unique, 0x1000054c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x53ed94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b4, 8), (const, 0x4, 8) | inferred |
| 154 | 0x53ed94 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 155 | 0x53ed98 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 156 | 0x53ed98 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x53ed98 | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 158 | 0x53ed98 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 159 | 0x53ed98 | (unique, 0x100004c4, 8) = ptradd((unique, 0x10000354, 8), (unique, 0x1000030c, 8), (const, 0x10, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000354, 8), (unique, 0x1000030c, 8), (const, 0x10, 8) | inferred |
| 160 | 0x53ed98 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 161 | 0x53ed98 | (unique, 0x100004dc, 8) = ptradd((unique, 0x1000036c, 8), (unique, 0x10000314, 8), (const, 0x10, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000036c, 8), (unique, 0x10000314, 8), (const, 0x10, 8) | inferred |
| 162 | 0x53ed98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004dc, 8), (const, 0xc, 8) | inferred |
| 163 | 0x53ed98 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004cc, 8), (const, 0x8, 8) | inferred |
| 164 | 0x53ed9c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x53eda0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 166 | 0x53eda0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x53eda4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 168 | 0x53eda4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x53eda8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 170 | 0x53edb0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x53edb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x53edc0, 1) |  | (ram, 0x53edc0, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x53edb4 | (register, 0x4048, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x4048, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (... | inferred |
| 173 | 0x53edb8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 174 | 0x53edb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 175 | 0x53edbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 176 | 0x53edbc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x53edc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 178 | 0x53edc4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53ecbc\n0x53ecf0"]
    BB1["Block 1\n0x53ed28\n0x53ed2c"]
    BB2["Block 2\n0x53ecf4\n0x53ed1c"]
    BB3["Block 3\n0x53ed30\n0x53ed58"]
    BB4["Block 4\n0x53ed5c\n0x53ed84"]
    BB5["Block 5\n0x53ed88\n0x53edb0"]
    BB6["Block 6\n0x53edc0\n0x53edc4"]
    BB7["Block 7\n0x53ed20\n0x53ed24"]
    BB8["Block 8\n0x53edb4\n0x53edbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ecbc | 0x53ecf0 | 0 | 2 |
| 1 | 0x53ed28 | 0x53ed2c | 1 | 0 |
| 2 | 0x53ecf4 | 0x53ed1c | 1 | 2 |
| 3 | 0x53ed30 | 0x53ed58 | 1 | 2 |
| 4 | 0x53ed5c | 0x53ed84 | 1 | 2 |
| 5 | 0x53ed88 | 0x53edb0 | 1 | 2 |
| 6 | 0x53edc0 | 0x53edc4 | 1 | 0 |
| 7 | 0x53ed20 | 0x53ed24 | 1 | 1 |
| 8 | 0x53edb4 | 0x53edbc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53ecbc\n0x53ecf3"]
    BB1["Block 1\n0x53ecf4\n0x53ed1f"]
    BB2["Block 2\n0x53ed20\n0x53ed27"]
    BB3["Block 3\n0x53ed28\n0x53ed2f"]
    BB4["Block 4\n0x53ed30\n0x53ed5b"]
    BB5["Block 5\n0x53ed5c\n0x53ed87"]
    BB6["Block 6\n0x53ed88\n0x53edb3"]
    BB7["Block 7\n0x53edb4\n0x53edbf"]
    BB8["Block 8\n0x53edc0\n0x53edc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ecbc | 0x53ecf3 | 14 |
| 1 | 0x53ecf4 | 0x53ed1f | 11 |
| 2 | 0x53ed20 | 0x53ed27 | 2 |
| 3 | 0x53ed28 | 0x53ed2f | 2 |
| 4 | 0x53ed30 | 0x53ed5b | 11 |
| 5 | 0x53ed5c | 0x53ed87 | 11 |
| 6 | 0x53ed88 | 0x53edb3 | 11 |
| 7 | 0x53edb4 | 0x53edbf | 3 |
| 8 | 0x53edc0 | 0x53edc7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphere | FxSphere_c * |
| parameter | this | FxFrustumInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCollision["IsCollision"]
    Update_caller["Update"]
    Update_caller --> IsCollision
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> IsCollision
    IsCollision_caller["IsCollision"]
    IsCollision_caller --> IsCollision
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `IsVisible` | `FxSystem_c` | `0x53f904` |
| `IsCollision` | `FxFrustumInfo_c` | `0x322050` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420d8` | — | — | DATA | No | Yes |
| `0x32205c` | FxFrustumInfo_c::IsCollision | FxFrustumInfo_c | COMPUTED_CALL | Yes | Yes |
| `0x873dc0` | — | — | INDIRECTION | No | Yes |
| `0x8bdd28` | — | — | DATA | No | Yes |
| `0x53f934` | FxSystem_c::IsVisible | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fb80` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `FxFrustumInfo_c`

```mermaid
classDiagram
    class FxFrustumInfo_c {
        FxSphere_c m_boundingSphere
        FxPlane_c[4] m_planes
        IsCollision()
        IsCollision()
    }
    note "No inheritance relations found"
```

