# Function: `Set`

> **Qualified Name:** `CColTrianglePlane::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6674` |
| **Signature** | `void Set(CColTrianglePlane * this, CollisionVector * aVectors, CColTriangle * tri)` |
| **Return Type** | `void` |
| **Namespace** | `CColTrianglePlane` |
| **Class** | `CColTrianglePlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x4a6674` .. `0x4a67a3` |

## Function Metadata

**Comment:**

ColTriangle.cpp:18
DWARF DIE: 4bf62b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Set(CColTrianglePlane * this, CollisionVector * aVectors, CColTriangle * tri)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6674
 * Qualified namespace: CColTrianglePlane
 * Class / struct (namespace): CColTrianglePlane
 * Signature: void Set(CColTrianglePlane * this, CollisionVector * aVectors, CColTriangle * tri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: float | float
 * TYPE: CColTriangle * | CColTriangle
 */

/* ColTriangle.cpp:18
   DWARF DIE: 4bf62b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Set(CColTrianglePlane * this, CollisionVector * aVectors,
   CColTriangle * tri) */

void __thiscall
CColTrianglePlane::Set(CColTrianglePlane *this,CollisionVector *aVectors,CColTriangle *tri)

{
  uint8 uVar1;
  uint8 uVar2;
  CollisionVector *pCVar3;
  CollisionVector *pCVar4;
  CollisionVector *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector local_60;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: CVector normal@[???]
                       Unresolved local var: float normalOffset@[???]
                       Unresolved local var: CVector vec1@[???]
                       Unresolved local var: CVector vec2@[???]
                       Unresolved local var: CVector vec3@[???] */
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar3 = aVectors + tri->m_nIndex1;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar4 = aVectors + tri->m_nIndex2;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar5 = aVectors + tri->m_nIndex3;
  fVar6 = (pCVar3->super_RwV3d).x;
  fVar7 = (pCVar3->super_RwV3d).y;
  fVar8 = (pCVar3->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = (pCVar4->super_RwV3d).x - fVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.super_RwV3d.x = (pCVar5->super_RwV3d).x - fVar6;
  local_50.super_RwV3d.y = (pCVar5->super_RwV3d).y - fVar7;
  local_50.super_RwV3d.z = (pCVar5->super_RwV3d).z - fVar8;
  local_60.super_RwV3d.y = (pCVar4->super_RwV3d).y - fVar7;
  local_60.super_RwV3d.z = (pCVar4->super_RwV3d).z - fVar8;
  CVar9 = CrossProduct(&local_50,&local_60);
  local_40.super_RwV3d.z = CVar9.super_RwV3d.z;
  local_40.super_RwV3d.y = CVar9.super_RwV3d.y;
  local_40.super_RwV3d.x = CVar9.super_RwV3d.x;
  CVector::Normalise(&local_40);
  (this->m_compressedNormal).super_RwV3d.z = local_40.super_RwV3d.z;
  (this->m_compressedNormal).super_RwV3d.x = local_40.super_RwV3d.x;
  (this->m_compressedNormal).super_RwV3d.y = local_40.super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  this->m_compressedNormalOffset =
       fVar7 * local_40.super_RwV3d.y + local_40.super_RwV3d.x * fVar6 +
       local_40.super_RwV3d.z * fVar8;
  if ((ABS(local_40.super_RwV3d.x) <= ABS(local_40.super_RwV3d.y)) ||
     (ABS(local_40.super_RwV3d.x) <= ABS(local_40.super_RwV3d.z))) {
    fVar6 = -local_40.super_RwV3d.z;
    if (0.0 <= local_40.super_RwV3d.z) {
      fVar6 = local_40.super_RwV3d.z;
    }
    if (ABS(local_40.super_RwV3d.y) <= fVar6) {
      uVar1 = '\x05';
      uVar2 = '\x04';
      local_40.super_RwV3d.y = local_40.super_RwV3d.z;
    }
    else {
      uVar1 = '\x03';
      uVar2 = '\x02';
    }
    if (local_40.super_RwV3d.y <= 0.0) {
      uVar2 = uVar1;
    }
  }
  else {
    uVar2 = local_40.super_RwV3d.x <= 0.0;
  }
  this->m_nPrincipalAxis = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6674` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a668c` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 2 | `0x4a668c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a668c` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 4 | `0x4a668c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4a668c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a668c` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a6690` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4a6690` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4a6690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a669c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a66a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a66a4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a66a8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 14 | `0x4a66a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x4a66a8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a66a8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a66a8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a66a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a66ac` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4a66ac` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a66ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a66b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 23 | `0x4a66b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x4a66b0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a66b0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a66b0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a66b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a66b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 29 | `0x4a66b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x4a66b4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a66b4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a66b4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a66b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a66b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4a66b8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a66b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a66bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4a66bc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a66bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a66c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 41 | `0x4a66c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 42 | `0x4a66c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 43 | `0x4a66cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 44 | `0x4a66d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 45 | `0x4a66d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 46 | `0x4a66d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a66f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 48 | `0x4a66f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4a66f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4a66f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5040, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5060, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a66f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5080, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4a66f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a6700` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4a6700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a6708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 69 | `0x4a6708` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a6708` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a6708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 73 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a6710` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 80 | `0x4a671c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 81 | `0x4a6720` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Floating-point absolute value |
| 82 | `0x4a6724` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Floating-point absolute value |
| 83 | `0x4a6728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 84 | `0x4a6728` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x4a672c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 86 | `0x4a672c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x4a6734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 88 | `0x4a6734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a6738` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 90 | `0x4a6738` | **CBRANCH** | `` | `(ram, 0x4a6754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4a673c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Floating-point absolute value |
| 92 | `0x4a6744` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 93 | `0x4a6744` | **CBRANCH** | `` | `(ram, 0x4a6754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4a674c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 95 | `0x4a6750` | **BRANCH** | `` | `(ram, 0x4a6788, 1)` | Unconditional jump to target address |
| 96 | `0x4a6750` | **COPY** | `(unique, 0x100001f2, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 97 | `0x4a6754` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Floating-point negation (unary minus) |
| 98 | `0x4a6758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than-or-equal |
| 99 | `0x4a675c` | **CBRANCH** | `` | `(ram, 0x4a6760, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4a675c` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 101 | `0x4a675c` | **COPY** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 102 | `0x4a6760` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4a6764` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4a6764` | **CBRANCH** | `` | `(ram, 0x4a6778, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4a676c` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 106 | `0x4a6770` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 107 | `0x4a6774` | **BRANCH** | `` | `(ram, 0x4a6784, 1)` | Unconditional jump to target address |
| 108 | `0x4a677c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 109 | `0x4a6780` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 110 | `0x4a6780` | **COPY** | `(unique, 0x100001f5, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 111 | `0x4a6784` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4a6784` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4a6784` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4a6784` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4a6784` | **FLOAT_LESSEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 116 | `0x4a6784` | **COPY** | `(unique, 0x100001f3, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 117 | `0x4a6784` | **COPY** | `(unique, 0x100001f4, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 118 | `0x4a6788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 119 | `0x4a6788` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100001f2, 1), (unique, 0x100001f3, 1), (unique, 0x100001f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4a6788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a67a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5040, 4) | ? | — | 102 | 715 | 613 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 715 | 716 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 716 | 716 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 97 | 709 | 612 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 709 | 710 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 710 | 710 | 0 |
| local_40 | (unique, 0x10000049, 4) | ? | — | 708 | 756 | 48 |
| local_40 | (unique, 0x100001f5, 4) | ? | — | 708 | 817 | 109 |
| local_40 | (register, 0x5020, 4) | ? | — | 391 | 725 | 334 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 191 | 811 | 620 |
| this | (register, 0x4000, 8) | ? | — | 783 | 808 | 25 |
| uVar2 | (unique, 0x100001f2, 1) | ? | — | 646 | 814 | 168 |
| uVar2 | (unique, 0x100001f3, 1) | ? | — | 646 | 815 | 169 |
| uVar2 | (unique, 0x100001f4, 1) | ? | — | 646 | 816 | 170 |
| uVar2 | (register, 0x4040, 1) | ? | — | 266 | 646 | 380 |
| uVar2 | (register, 0x4048, 1) | ? | — | 660 | 815 | 155 |
| uVar2 | (register, 0x4048, 1) | ? | — | 660 | 662 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 660 | 661 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 763 | 769 | 6 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 764 | 779 | 15 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 765 | 777 | 12 |
| fVar6 | (unique, 0x100001ea, 4) | ? | — | 534 | 812 | 278 |
| fVar6 | (unique, 0x100001ee, 4) | ? | — | 534 | 813 | 279 |
| fVar6 | (register, 0x5060, 4) | ? | — | 343 | 534 | 191 |
| fVar6 | (register, 0x5100, 4) | ? | — | 44 | 206 | 162 |
| fVar7 | (register, 0x5120, 4) | ? | — | 50 | 191 | 141 |
| aVectors | (register, 0x4008, 8) | ? | — | 763 | 765 | 2 |
| fVar8 | (register, 0x5140, 4) | ? | — | 56 | 208 | 152 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 148 | 392 | 244 |
| tri | (register, 0x4010, 8) | ? | — | 760 | 762 | 2 |
| uVar1 | (unique, 0x59b00, 1) | ? | — | 653 | 656 | 3 |
| uVar1 | (register, 0x4040, 1) | ? | — | 653 | 816 | 163 |
| uVar1 | (register, 0x4040, 1) | ? | — | 653 | 654 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColTrianglePlane * | 1 |
| aVectors | CollisionVector * | 1 |
| tri | CColTriangle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (unique, 0x10000049, 4) | 0x4a6784 | FLOAT_LESSEQUAL@0x4a6784 |
| uVar2 | (register, 0x4040, 1) | 0x4a6788 | STORE@0x4a6788 |
| uVar2 | (register, 0x4048, 1) | 0x4a6784 | COPY@0x4a6784 |
| fVar6 | (register, 0x5060, 4) | 0x4a6760 | FLOAT_LESSEQUAL@0x4a6764 |
| uVar1 | (register, 0x4040, 1) | 0x4a6784 | COPY@0x4a6784 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 86

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6674 | — |
| block_1 | BlockNode | B1 | 0x4a673c | — |
| block_2 | BlockNode | B2 | 0x4a6748 | — |
| block_3 | BlockNode | B3 | 0x4a6754 | — |
| block_4 | BlockNode | B4 | 0x4a675c | — |
| block_5 | BlockNode | B5 | 0x4a6760 | — |
| block_6 | BlockNode | B6 | 0x4a6778 | — |
| block_7 | BlockNode | B7 | 0x4a6768 | — |
| block_8 | BlockNode | B8 | 0x4a6784 | — |
| block_9 | BlockNode | B9 | 0x4a6784 | — |
| block_10 | BlockNode | B10 | 0x4a6788 | — |
| stmt_0 | StmtNode | assignment | 0x4a6674 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a668c | 1 |
| expr_3 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a668c | 2 |
| expr_5 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4a668c | 3 |
| expr_7 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a668c | 4 |
| expr_9 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a668c | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a668c | 6 |
| expr_13 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a6690 | 7 |
| expr_15 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6690 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6690 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a669c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4a66a0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4a66a4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x4a66a8 | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4a66a8 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a66a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a66a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a66a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a66a8 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a66ac | 19 |
| expr_39 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a66ac | 20 |
| expr_41 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a66ac | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a66b0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4a66b0 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a66b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a66b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a66b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a66b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a66b4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a66b4 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a66b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a66b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a66b4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a66b4 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a66b8 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a66b8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a66b8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a66bc | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a66bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a66bc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a66c0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a66c4 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a66c8 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a66cc | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a66d0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a66d4 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a66d8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4a66f0 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a66f0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a66f0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a66f0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a66f0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a66f0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a66f0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x50a0, 4), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a66f0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5040, 4), (const, 0x94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a66f0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5060, 4), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a66f0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5080, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a66f4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4a6700 | 58 |
| expr_117 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a6700 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a6700 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a6700 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a6700 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a6700 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a6700 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a6700 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xa3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a6700 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xa3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a6700 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xa3, 4) | — | — |
| stmt_136 | StmtNode | store | 0x4a6708 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a6708 | 69 |
| expr_139 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a6708 | 70 |
| expr_141 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a6708 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4a6710 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a6710 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a6710 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a6710 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a6710 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a6710 | 77 |
| expr_155 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a6710 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4a6710 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a671c | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a6720 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a6724 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a6728 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a6728 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a672c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5140, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a672c | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | store | 0x4a6734 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a6734 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a6738 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4a6738 | 90 |
| expr_181 | ExprNode | None (ram, 0x4a6754, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a673c | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a6744 | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4a6744 | 93 |
| expr_187 | ExprNode | None (ram, 0x4a6754, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a674c | 94 |
| expr_189 | ExprNode | (unique, 0x5d00, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4a6750 | 95 |
| expr_191 | ExprNode | None (ram, 0x4a6788, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a6750 | 96 |
| expr_193 | ExprNode | (unique, 0x100001f2, 1) (unique, 0x5d00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a6754 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a6758 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4a675c | 99 |
| expr_199 | ExprNode | None (ram, 0x4a6760, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a675c | 100 |
| expr_201 | ExprNode | (unique, 0x100001ea, 4) (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a675c | 101 |
| expr_203 | ExprNode | (unique, 0x100001ee, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6760 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (unique, 0x100001ea, 4), (unique, 0x100001ee, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a6764 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4a6764 | 104 |
| expr_209 | ExprNode | None (ram, 0x4a6778, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a676c | 105 |
| expr_211 | ExprNode | (unique, 0x59b00, 1) (const, 0x3, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a6770 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x4a6774 | 107 |
| expr_215 | ExprNode | None (ram, 0x4a6784, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a677c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a6780 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6780 | 110 |
| expr_221 | ExprNode | (unique, 0x100001f5, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4a6784 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (unique, 0x10000065, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6784 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (register, 0x4040, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6784 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6784 | 114 |
| expr_229 | ExprNode | (unique, 0x10000049, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x100001f5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a6784 | 115 |
| expr_231 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000049, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a6784 | 116 |
| expr_233 | ExprNode | (unique, 0x100001f3, 1) (register, 0x4048, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6784 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f4, 1) (register, 0x4040, 1) | — | — |
| stmt_236 | StmtNode | store | 0x4a6788 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a6788 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 1) (unique, 0x100001f2, 1), (unique, 0x100001f3, 1), (uniq... | — | — |
| stmt_240 | StmtNode | assignment | 0x4a6788 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | return | 0x4a67a0 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6674 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4a668c | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 2 | 0x4a668c | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 3 | 0x4a668c | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 4 | 0x4a668c | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 5 | 0x4a668c | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a668c | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4a6690 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4a6690 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x4a6690 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a669c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 11 | 0x4a66a0 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 12 | 0x4a66a4 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 13 | 0x4a66a8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 14 | 0x4a66a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x4a66a8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a66a8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a66a8 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a66a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4a66ac | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4a66ac | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a66ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4a66b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 23 | 0x4a66b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x4a66b0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a66b0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a66b0 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a66b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4a66b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 29 | 0x4a66b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x4a66b4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a66b4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a66b4 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a66b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4a66b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4a66b8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a66b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a66bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4a66bc | (unique, 0x10000108, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a66bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4a66c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x4a66c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 42 | 0x4a66c8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 43 | 0x4a66cc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 44 | 0x4a66d0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 45 | 0x4a66d4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 46 | 0x4a66d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 47 | 0x4a66f0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 48 | 0x4a66f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 49 | 0x4a66f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 50 | 0x4a66f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 51 | 0x4a66f0 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 52 | 0x4a66f0 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x94, 4) | inferred |
| 53 | 0x4a66f0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x50a0, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x50a0, 4), (const, 0x94, 4) | inferred |
| 54 | 0x4a66f0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5040, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5040, 4), (const, 0x94, 4) | inferred |
| 55 | 0x4a66f0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5060, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5060, 4), (const, 0x94, 4) | inferred |
| 56 | 0x4a66f0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5080, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5080, 4), (const, 0x94, 4) | inferred |
| 57 | 0x4a66f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 58 | 0x4a6700 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4a6700 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa3, 4) | inferred |
| 60 | 0x4a6700 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | inferred |
| 61 | 0x4a6700 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4) | inferred |
| 62 | 0x4a6700 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4) | inferred |
| 63 | 0x4a6700 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4) | inferred |
| 64 | 0x4a6700 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4) | inferred |
| 65 | 0x4a6700 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xa3, 4) | inferred |
| 66 | 0x4a6700 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xa3, 4) | inferred |
| 67 | 0x4a6700 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xa3, 4) | inferred |
| 68 | 0x4a6708 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 69 | 0x4a6708 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a6708 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a6708 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4a6710 | *((unique, 0x100001ca, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (stack, 0xfffffffffffff... | exact |
| 73 | 0x4a6710 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a6710 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a6710 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a6710 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4a6710 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a6710 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4a6710 | *((unique, 0x100001e2, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x4a671c | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 81 | 0x4a6720 | (register, 0x5080, 4) = float_abs((stack, 0xffffffffffffffc0, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 82 | 0x4a6724 | (register, 0x5040, 4) = float_abs((stack, 0xffffffffffffffc4, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 83 | 0x4a6728 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5100, 4) | inferred |
| 84 | 0x4a6728 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x4a672c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5140, 4) | inferred |
| 86 | 0x4a672c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x4a6734 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 88 | 0x4a6734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 89 | 0x4a6738 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x4a6738 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a6754, 1) |  | (ram, 0x4a6754, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x4a673c | (register, 0x50a0, 4) = float_abs((stack, 0xffffffffffffffc8, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 92 | 0x4a6744 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 93 | 0x4a6744 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a6754, 1) |  | (ram, 0x4a6754, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x4a674c | (unique, 0x5d00, 1) = float_lessequal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 95 | 0x4a6750 | branch((ram, 0x4a6788, 1)) |  | (ram, 0x4a6788, 1) | inferred |
| 96 | 0x4a6750 | (unique, 0x100001f2, 1) = copy((unique, 0x5d00, 1)) | (unique, 0x100001f2, 1) | (unique, 0x5d00, 1) | inferred |
| 97 | 0x4a6754 | (register, 0x5060, 4) = float_neg((stack, 0xffffffffffffffc8, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 98 | 0x4a6758 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 99 | 0x4a675c | if ((register, 0x100, 1)) goto (ram, 0x4a6760, 1) |  | (ram, 0x4a6760, 1), (register, 0x100, 1) | inferred |
| 100 | 0x4a675c | (unique, 0x100001ea, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001ea, 4) | (register, 0x5060, 4) | inferred |
| 101 | 0x4a675c | (unique, 0x100001ee, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100001ee, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 102 | 0x4a6760 | (register, 0x5060, 4) = phi((unique, 0x100001ea, 4), (unique, 0x100001ee, 4)) | (register, 0x5060, 4) | (unique, 0x100001ea, 4), (unique, 0x100001ee, 4) | inferred |
| 103 | 0x4a6764 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x4a6764 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a6778, 1) |  | (ram, 0x4a6778, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x4a676c | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 106 | 0x4a6770 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 107 | 0x4a6774 | branch((ram, 0x4a6784, 1)) |  | (ram, 0x4a6784, 1) | inferred |
| 108 | 0x4a677c | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 109 | 0x4a6780 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 110 | 0x4a6780 | (unique, 0x100001f5, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100001f5, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 111 | 0x4a6784 | if ((unique, 0x10000065, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000065, 1) | inferred |
| 112 | 0x4a6784 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (register, 0x4040, 1) | inferred |
| 113 | 0x4a6784 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 114 | 0x4a6784 | (unique, 0x10000049, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x100001f5, 4)) | (unique, 0x10000049, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x100001f5, 4) | inferred |
| 115 | 0x4a6784 | (unique, 0x10000065, 1) = float_lessequal((unique, 0x10000049, 4), (const, 0x0, 4)) | (unique, 0x10000065, 1) | (unique, 0x10000049, 4), (const, 0x0, 4) | inferred |
| 116 | 0x4a6784 | (unique, 0x100001f3, 1) = copy((register, 0x4048, 1)) | (unique, 0x100001f3, 1) | (register, 0x4048, 1) | inferred |
| 117 | 0x4a6784 | (unique, 0x100001f4, 1) = copy((register, 0x4040, 1)) | (unique, 0x100001f4, 1) | (register, 0x4040, 1) | inferred |
| 118 | 0x4a6788 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 119 | 0x4a6788 | (register, 0x4040, 1) = phi((unique, 0x100001f2, 1), (unique, 0x100001f3, 1), (unique, 0x100001f4, 1)) | (register, 0x4040, 1) | (unique, 0x100001f2, 1), (unique, 0x100001f3, 1), (unique, 0x100001... | inferred |
| 120 | 0x4a6788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x4a67a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6674\n0x4a6738"]
    BB1["Block 1\n0x4a673c\n0x4a6744"]
    BB2["Block 2\n0x4a6748\n0x4a6750"]
    BB3["Block 3\n0x4a6754\n0x4a675c"]
    BB4["Block 4\n0x4a675c\n0x4a675c"]
    BB5["Block 5\n0x4a6760\n0x4a6764"]
    BB6["Block 6\n0x4a6778\n0x4a6780"]
    BB7["Block 7\n0x4a6768\n0x4a6774"]
    BB8["Block 8\n0x4a6784\n0x4a6784"]
    BB9["Block 9\n0x4a6784\n0x4a6784"]
    BB10["Block 10\n0x4a6788\n0x4a67a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6674 | 0x4a6738 | 0 | 2 |
| 1 | 0x4a673c | 0x4a6744 | 1 | 2 |
| 2 | 0x4a6748 | 0x4a6750 | 1 | 1 |
| 3 | 0x4a6754 | 0x4a675c | 2 | 2 |
| 4 | 0x4a675c | 0x4a675c | 1 | 1 |
| 5 | 0x4a6760 | 0x4a6764 | 2 | 2 |
| 6 | 0x4a6778 | 0x4a6780 | 1 | 1 |
| 7 | 0x4a6768 | 0x4a6774 | 1 | 1 |
| 8 | 0x4a6784 | 0x4a6784 | 2 | 2 |
| 9 | 0x4a6784 | 0x4a6784 | 1 | 1 |
| 10 | 0x4a6788 | 0x4a67a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6674\n0x4a673b"]
    BB1["Block 1\n0x4a673c\n0x4a6747"]
    BB2["Block 2\n0x4a6748\n0x4a6753"]
    BB3["Block 3\n0x4a6754\n0x4a6767"]
    BB4["Block 4\n0x4a6768\n0x4a6777"]
    BB5["Block 5\n0x4a6778\n0x4a6783"]
    BB6["Block 6\n0x4a6784\n0x4a6787"]
    BB7["Block 7\n0x4a6788\n0x4a67a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6674 | 0x4a673b | 50 |
| 1 | 0x4a673c | 0x4a6747 | 3 |
| 2 | 0x4a6748 | 0x4a6753 | 3 |
| 3 | 0x4a6754 | 0x4a6767 | 5 |
| 4 | 0x4a6768 | 0x4a6777 | 4 |
| 5 | 0x4a6778 | 0x4a6783 | 3 |
| 6 | 0x4a6784 | 0x4a6787 | 1 |
| 7 | 0x4a6788 | 0x4a67a3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColTrianglePlane * |
| parameter | aVectors | CollisionVector * |
| parameter | tri | CColTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
    CrossProduct_callee["CrossProduct"]
    Set -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Set -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `CColTrianglePlane` | `0x324640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x4a66f0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4a6700` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433d0` | — | — | DATA | No | Yes |
| `0x32464c` | CColTrianglePlane::Set | CColTrianglePlane | COMPUTED_CALL | Yes | Yes |
| `0x871138` | — | — | INDIRECTION | No | Yes |
| `0x8b1dd8` | — | — | DATA | No | Yes |

## Class Context: `CColTrianglePlane`

```mermaid
classDiagram
    class CColTrianglePlane {
        CollisionVector m_compressedNormal
        CollisionFloat m_compressedNormalOffset
        uint8 m_nPrincipalAxis
        Set()
        Set()
    }
    note "No inheritance relations found"
```

