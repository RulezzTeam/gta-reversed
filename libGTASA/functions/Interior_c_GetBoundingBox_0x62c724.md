# Function: `GetBoundingBox`

> **Qualified Name:** `Interior_c::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62c724` |
| **Signature** | `bool8 GetBoundingBox(Interior_c * this, FurnitureEntity_c * pFurnitureEntity, CVector * pCorner)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 190 |
| **Body Range** | `0x62c724` .. `0x62ca1b` |

## Function Metadata

**Comment:**

Interior.cpp:216
DWARF DIE: b37aed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 GetBoundingBox(Interior_c * this, FurnitureEntity_c * pFurnitureEntity, CVector * pCorner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62c724
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 GetBoundingBox(Interior_c * this, FurnitureEntity_c * pFurnitureEntity, CVector * pCorner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FindBoundingBox @ 0x62ca1c | Interior_c
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: Interior_c * | Interior_c
 * TYPE: CVector * | CVector
 * TYPE: FurnitureEntity_c * | FurnitureEntity_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:216
   DWARF DIE: b37aed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 GetBoundingBox(Interior_c * this, FurnitureEntity_c *
   pFurnitureEntity, CVector * pCorner) */

bool8 __thiscall
Interior_c::GetBoundingBox(Interior_c *this,FurnitureEntity_c *pFurnitureEntity,CVector *pCorner)

{
  RwMatrix *matrix;
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  bool8 bVar5;
  int32 aiStack_e80 [900];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  
  bVar5 = '\0';
  bVar1 = this->m_box->m_type;
  if ((bVar1 < 7) && ((1 << (ulong)(bVar1 & 0x1f) & 0x43U) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32[30][30] tileInfo@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 minX@[???]
                       Unresolved local var: int32 maxX@[???]
                       Unresolved local var: int32 minY@[???]
                       Unresolved local var: int32 maxY@[???]
                       Unresolved local var: float fTolerance@[???] */
    uVar2 = pFurnitureEntity->m_tileX;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
    local_68 = (uint)uVar2;
    uVar3 = pFurnitureEntity->m_tileY;
    local_70 = (uint)uVar3;
    local_6c = local_70;
    local_64 = local_68;
    memset(aiStack_e80,0,0xe10);
    aiStack_e80[(ulong)uVar2 * 0x1e + (ulong)uVar3] = 1;
    FindBoundingBox(this,(uint)uVar2,(uint)uVar3,(int32 *)&local_64,(int32 *)&local_68,
                    (int32 *)&local_6c,(int32 *)&local_70,aiStack_e80);
    fVar4 = CPedGeometryAnalyser::ms_fPedNominalRadius;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    matrix = &this->m_mat;
    (pCorner->super_RwV3d).x =
         (((float)(int)local_64 + -0.5) - CPedGeometryAnalyser::ms_fPedNominalRadius) +
         (float)(int)-(uint)this->m_box->m_width * 0.5 + 0.5;
    (pCorner->super_RwV3d).y =
         fVar4 + (float)(int)local_70 + 0.5 + (float)(int)-(uint)this->m_box->m_depth * 0.5 + 0.5;
    (pCorner->super_RwV3d).z = (float)(int)-(uint)this->m_box->m_height * 0.5;
    RwV3dTransformPoints(&pCorner->super_RwV3d,&pCorner->super_RwV3d,1,matrix);
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    pCorner[1].super_RwV3d.x =
         (((float)(int)local_64 + -0.5) - fVar4) + (float)(int)-(uint)this->m_box->m_width * 0.5 +
         0.5;
    pCorner[1].super_RwV3d.y =
         (((float)(int)local_6c + -0.5) - fVar4) + (float)(int)-(uint)this->m_box->m_depth * 0.5 +
         0.5;
    pCorner[1].super_RwV3d.z = (float)(int)-(uint)this->m_box->m_height * 0.5;
    RwV3dTransformPoints(&pCorner[1].super_RwV3d,&pCorner[1].super_RwV3d,1,matrix);
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    pCorner[2].super_RwV3d.x =
         fVar4 + (float)(int)local_68 + 0.5 + (float)(int)-(uint)this->m_box->m_width * 0.5 + 0.5;
    pCorner[2].super_RwV3d.y =
         (((float)(int)local_6c + -0.5) - fVar4) + (float)(int)-(uint)this->m_box->m_depth * 0.5 +
         0.5;
    pCorner[2].super_RwV3d.z = (float)(int)-(uint)this->m_box->m_height * 0.5;
    RwV3dTransformPoints(&pCorner[2].super_RwV3d,&pCorner[2].super_RwV3d,1,matrix);
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    pCorner[3].super_RwV3d.x =
         fVar4 + (float)(int)local_68 + 0.5 + (float)(int)-(uint)this->m_box->m_width * 0.5 + 0.5;
    pCorner[3].super_RwV3d.y =
         fVar4 + (float)(int)local_70 + 0.5 + (float)(int)-(uint)this->m_box->m_depth * 0.5 + 0.5;
    pCorner[3].super_RwV3d.z = (float)(int)-(uint)this->m_box->m_height * 0.5;
    RwV3dTransformPoints(&pCorner[3].super_RwV3d,&pCorner[3].super_RwV3d,1,matrix);
    bVar5 = '\x01';
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62c744` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff180, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62c744` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff180, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62c74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x62c74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62c754` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x62c758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 6 | `0x62c758` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62c760` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 8 | `0x62c760` | **CBRANCH** | `` | `(ram, 0x62c9f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62c768` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x62c768` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x62c768` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x62c768` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x62c770` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x43, 4)` | Bitwise AND |
| 14 | `0x62c774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x62c774` | **CBRANCH** | `` | `(ram, 0x62c9f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62c778` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x62c778` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x62c778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62c788` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x62c78c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x62c78c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x62c78c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62c794` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x62c798` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0xe1...` | Direct function call |
| 25 | `0x62c798` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x40b0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x62c798` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000320, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62c798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x40a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62c798` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000324, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62c798` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x62c798` | **COPY** | `(unique, 0x10000320, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x62c798` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 32 | `0x62c7a4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x62c7a8` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x62c7ac` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62c7b0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x62c7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 37 | `0x62c7c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x62c7c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x62c7c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62c7c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x62c7c4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff180, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62c7c4` | **INT_MULT** | `(unique, 0x100002a4, 8)` | `(register, 0x40a8, 8), (const, 0x1e, 8)` | Integer multiplication |
| 43 | `0x62c7c4` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (register, 0x40b0, 8)` | Integer addition |
| 44 | `0x62c7c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8), (unique, 0x100002ac, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x62c7c8` | **CALL** | `` | `(ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 46 | `0x62c7c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x62c7c8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x62c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x62c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x62c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x62c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62c7c8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x62c7c8` | **COPY** | `(unique, 0x1000031c, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 54 | `0x62c7c8` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 55 | `0x62c7c8` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 56 | `0x62c7c8` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 57 | `0x62c7c8` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 58 | `0x62c7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x62c7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x62c7e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000348, 4)` | P-code operation |
| 61 | `0x62c7e8` | **CAST** | `(unique, 0x10000348, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 62 | `0x62c7ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 63 | `0x62c7f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98c1b0, 4)` | Floating-point subtraction |
| 64 | `0x62c7f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x62c7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x62c7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62c804` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 68 | `0x62c804` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x62c808` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000034c, 4)` | P-code operation |
| 70 | `0x62c808` | **CAST** | `(unique, 0x1000034c, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 71 | `0x62c80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x62c80c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x62c810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 74 | `0x62c814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x62c814` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x62c814` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62c814` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62c818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x62c818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62c81c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000350, 4)` | P-code operation |
| 81 | `0x62c81c` | **CAST** | `(unique, 0x10000350, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 82 | `0x62c820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 83 | `0x62c824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000031c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 84 | `0x62c828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x62c828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x62c838` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 87 | `0x62c838` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x62c83c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000354, 4)` | P-code operation |
| 89 | `0x62c83c` | **CAST** | `(unique, 0x10000354, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 90 | `0x62c840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 91 | `0x62c840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x62c844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 93 | `0x62c848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 94 | `0x62c848` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62c848` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x62c848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62c84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x62c84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x62c850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x62c850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x62c854` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 102 | `0x62c854` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x62c858` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000358, 4)` | P-code operation |
| 104 | `0x62c858` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 105 | `0x62c85c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 106 | `0x62c860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x62c860` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x62c860` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62c860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x62c864` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x1000035c, 8), (unique, 0x10000364, 8),...` | Direct function call |
| 111 | `0x62c864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x62c864` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x62c864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x62c864` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x62c864` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x62c864` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x62c864` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x62c868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x62c868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x62c874` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x62c874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x62c878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x62c878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x62c87c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000374, 4)` | P-code operation |
| 125 | `0x62c87c` | **CAST** | `(unique, 0x10000374, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 126 | `0x62c880` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 127 | `0x62c884` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000031c, 4)` | Floating-point subtraction |
| 128 | `0x62c888` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 129 | `0x62c888` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x62c88c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000378, 4)` | P-code operation |
| 131 | `0x62c88c` | **CAST** | `(unique, 0x10000378, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 132 | `0x62c890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 133 | `0x62c890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x62c894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 135 | `0x62c898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x62c898` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x62c898` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x62c898` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x62c898` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x62c89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x62c89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x62c8a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000037c, 4)` | P-code operation |
| 143 | `0x62c8a0` | **CAST** | `(unique, 0x1000037c, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 144 | `0x62c8a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 145 | `0x62c8a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000031c, 4)` | Floating-point subtraction |
| 146 | `0x62c8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x62c8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x62c8bc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 149 | `0x62c8bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x62c8c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000380, 4)` | P-code operation |
| 151 | `0x62c8c0` | **CAST** | `(unique, 0x10000380, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 152 | `0x62c8c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 153 | `0x62c8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x62c8c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 155 | `0x62c8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x62c8cc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x62c8cc` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x62c8cc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x62c8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x62c8d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x62c8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x62c8d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x62c8d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x62c8d8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 165 | `0x62c8d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x62c8dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000384, 4)` | P-code operation |
| 167 | `0x62c8dc` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 168 | `0x62c8e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 169 | `0x62c8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x62c8e4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x62c8e4` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x62c8e4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x62c8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x62c8e8` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 175 | `0x62c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x62c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x62c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x62c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x62c8e8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x62c8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x62c8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x62c8f4` | **PTRADD** | `(unique, 0x10000388, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x62c8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x62c8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x62c8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x62c900` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000390, 4)` | P-code operation |
| 187 | `0x62c900` | **CAST** | `(unique, 0x10000390, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 188 | `0x62c904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 189 | `0x62c908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000031c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 190 | `0x62c90c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 191 | `0x62c90c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x62c910` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000394, 4)` | P-code operation |
| 193 | `0x62c910` | **CAST** | `(unique, 0x10000394, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 194 | `0x62c914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 195 | `0x62c914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x62c918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 197 | `0x62c920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 4)` | Store value to memory address |
| 198 | `0x62c920` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x62c920` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x62c920` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x62c920` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x62c924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x62c924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x62c92c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000398, 4)` | P-code operation |
| 205 | `0x62c92c` | **CAST** | `(unique, 0x10000398, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 206 | `0x62c930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 207 | `0x62c934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x62c934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x62c938` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000031c, 4)` | Floating-point subtraction |
| 210 | `0x62c940` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 211 | `0x62c940` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x62c944` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000039c, 4)` | P-code operation |
| 213 | `0x62c944` | **CAST** | `(unique, 0x1000039c, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 214 | `0x62c948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 215 | `0x62c948` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x62c94c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 217 | `0x62c950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 218 | `0x62c950` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x62c950` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x62c950` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x62c950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x62c954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x62c954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62c958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x62c958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x62c95c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 227 | `0x62c95c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x62c960` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100003a0, 4)` | P-code operation |
| 229 | `0x62c960` | **CAST** | `(unique, 0x100003a0, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 230 | `0x62c964` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 231 | `0x62c968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 232 | `0x62c968` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x62c968` | **PTRADD** | `(unique, 0x10000214, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x62c968` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x62c968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x62c96c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 237 | `0x62c96c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x62c96c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x62c96c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x62c96c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x62c96c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x62c970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x62c970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x62c978` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x62c978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x62c980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x62c980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x62c984` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100003ac, 4)` | P-code operation |
| 249 | `0x62c984` | **CAST** | `(unique, 0x100003ac, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 250 | `0x62c988` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 251 | `0x62c98c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000031c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 252 | `0x62c990` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 253 | `0x62c990` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x62c994` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100003b0, 4)` | P-code operation |
| 255 | `0x62c994` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 256 | `0x62c998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 257 | `0x62c998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x62c99c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 259 | `0x62c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000304, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x62c9a4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x62c9a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x62c9a4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x62c9a4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x62c9a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x62c9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x62c9b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100003b4, 4)` | P-code operation |
| 267 | `0x62c9b0` | **CAST** | `(unique, 0x100003b4, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 268 | `0x62c9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 269 | `0x62c9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x62c9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x62c9bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000031c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 272 | `0x62c9c4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 273 | `0x62c9c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x62c9c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100003b8, 4)` | P-code operation |
| 275 | `0x62c9c8` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 276 | `0x62c9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 277 | `0x62c9cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x62c9d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 279 | `0x62c9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 280 | `0x62c9d4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x62c9d4` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x62c9d4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x62c9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x62c9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x62c9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x62c9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x62c9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x62c9e0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 289 | `0x62c9e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x62c9e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100003bc, 4)` | P-code operation |
| 291 | `0x62c9e4` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 292 | `0x62c9e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 293 | `0x62c9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 294 | `0x62c9ec` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x62c9ec` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x62c9ec` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x62c9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x62c9f0` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 299 | `0x62c9f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x62c9f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x62c9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x62c9f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x62c9f0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x62c9f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 305 | `0x62c9f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x62c9f8` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x62ca18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 308 | `0x62ca18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 309 | `0x62ca18` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 1342 | 1225 |
| pCorner | (register, 0x4010, 8) | ? | — | 1293 | 1375 | 82 |
| pFurnitureEntity | (register, 0x4008, 8) | ? | — | 1280 | 1281 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 754 | 1253 | 499 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1251 | 1253 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1252 | 1253 | 1 |
| fVar4 | (unique, 0x1000031c, 4) | ? | — | 205 | 1362 | 1157 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 85 | 862 | 777 |
| local_64 | (unique, 0x10000324, 4) | ? | — | 1142 | 1364 | 222 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1142 | 1148 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1143 | 1148 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1143 | 1369 | 226 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1144 | 1377 | 233 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1145 | 1146 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1146 | 1147 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1147 | 1147 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 73 | 858 | 785 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 47 | 816 | 769 |
| local_68 | (register, 0x40a8, 4) | ? | — | 858 | 1364 | 506 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1134 | 1140 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1135 | 1140 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1135 | 1136 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1136 | 1137 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1137 | 1383 | 246 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1138 | 1389 | 251 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1139 | 1139 | 0 |
| local_6c | (unique, 0x10000320, 4) | ? | — | 1126 | 1363 | 237 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1126 | 1132 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1127 | 1132 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1127 | 1128 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1128 | 1379 | 251 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1129 | 1385 | 256 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1130 | 1131 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1131 | 1131 | 0 |
| matrix | (unique, 0x23700, 8) | ? | — | 252 | 1292 | 1040 |
| local_70 | (register, 0x40b0, 4) | ? | — | 862 | 1363 | 501 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1118 | 1124 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1119 | 1124 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1119 | 1371 | 252 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1120 | 1121 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1121 | 1122 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1122 | 1391 | 269 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1123 | 1123 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| pCorner | CVector * | 1 |
| pFurnitureEntity | FurnitureEntity_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x4000, 1) | 0x62c9f8 | COPY@0x62ca18 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 135

## Decompiler AST

Nodes: 625 | Edges: 624

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62c724 | — |
| block_1 | BlockNode | B1 | 0x62c764 | — |
| block_2 | BlockNode | B2 | 0x62c778 | — |
| block_3 | BlockNode | B3 | 0x62c9f8 | — |
| stmt_0 | StmtNode | assignment | 0x62c744 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62c744 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62c74c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62c74c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62c754 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x62c758 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62c758 | 6 |
| expr_13 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62c760 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x62c760 | 8 |
| expr_17 | ExprNode | None (ram, 0x62c9f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62c768 | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62c768 | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62c768 | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62c768 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62c770 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62c774 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62c774 | 15 |
| expr_31 | ExprNode | None (ram, 0x62c9f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x62c778 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62c778 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x62c778 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62c788 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | load | 0x62c78c | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62c78c | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x62c78c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62c794 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | call | 0x62c798 | 24 |
| expr_49 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0xe10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62c798 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x40b0, 4), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62c798 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000320, 4), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62c798 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x40a8, 4), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62c798 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000324, 4), (const, 0x60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62c798 | 29 |
| expr_59 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62c798 | 30 |
| expr_61 | ExprNode | (unique, 0x10000320, 4) (register, 0x40b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62c798 | 31 |
| expr_63 | ExprNode | (unique, 0x10000324, 4) (register, 0x40a8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62c7a4 | 32 |
| expr_65 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62c7a8 | 33 |
| expr_67 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62c7ac | 34 |
| expr_69 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62c7b0 | 35 |
| expr_71 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_72 | StmtNode | store | 0x62c7c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62c7c4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62c7c4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62c7c4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62c7c4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62c7c4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cc, 8) (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62c7c4 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a4, 8) (register, 0x40a8, 8), (const, 0x1e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62c7c4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62c7c4 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8), (unique, 0x100002ac, 8), (const,... | — | — |
| stmt_90 | StmtNode | call | 0x62c7c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_92 | StmtNode | assignment | 0x62c7c8 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x62c7c8 | 47 |
| expr_95 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x62c7c8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62c7c8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62c7c8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62c7c8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62c7c8 | 52 |
| expr_105 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62c7c8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000031c, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62c7c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000328, 8) (register, 0x4018, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62c7c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000330, 8) (register, 0x4020, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62c7c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000338, 8) (register, 0x4028, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x62c7c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000340, 8) (register, 0x4030, 8) | — | — |
| stmt_116 | StmtNode | load | 0x62c7e4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62c7e4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62c7e8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x10000348, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62c7e8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000348, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62c7ec | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62c7f0 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x62c7f4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62c7f4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62c7fc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62c804 | 67 |
| expr_135 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62c804 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x62c808 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (unique, 0x1000034c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62c808 | 70 |
| expr_141 | ExprNode | (unique, 0x1000034c, 4) (unique, 0x56900, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x62c80c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62c80c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62c810 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x62c814 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62c814 | 75 |
| expr_151 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62c814 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62c814 | 77 |
| expr_155 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x62c818 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62c818 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62c81c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x10000350, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62c81c | 81 |
| expr_163 | ExprNode | (unique, 0x10000350, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62c820 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62c824 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x1000031c, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | load | 0x62c828 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62c828 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62c838 | 86 |
| expr_173 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62c838 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62c83c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (unique, 0x10000354, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62c83c | 89 |
| expr_179 | ExprNode | (unique, 0x10000354, 4) (unique, 0x56900, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62c840 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62c840 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62c844 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_186 | StmtNode | store | 0x62c848 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62c848 | 94 |
| expr_189 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xe7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62c848 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62c848 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x62c84c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62c84c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | load | 0x62c850 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62c850 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62c854 | 101 |
| expr_203 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62c854 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x62c858 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x10000358, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62c858 | 104 |
| expr_209 | ExprNode | (unique, 0x10000358, 4) (unique, 0x56900, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62c85c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_212 | StmtNode | store | 0x62c860 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62c860 | 107 |
| expr_215 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xfa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62c860 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62c860 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x62c864 | 110 |
| expr_221 | ExprNode | None (ram, 0x331990, 8), (unique, 0x1000035c, 8), (unique, 0x10000364, 8), (c... | — | — |
| stmt_222 | StmtNode | assignment | 0x62c864 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62c864 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62c864 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62c864 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62c864 | 115 |
| expr_231 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xfc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62c864 | 116 |
| expr_233 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62c864 | 117 |
| expr_235 | ExprNode | (unique, 0x10000364, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x62c868 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x62c868 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x62c874 | 120 |
| expr_241 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62c874 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036c, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x62c878 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62c878 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62c87c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x10000374, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62c87c | 125 |
| expr_251 | ExprNode | (unique, 0x10000374, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62c880 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62c884 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000031c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62c888 | 128 |
| expr_257 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x62c888 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x62c88c | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (unique, 0x10000378, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62c88c | 131 |
| expr_263 | ExprNode | (unique, 0x10000378, 4) (unique, 0x56900, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62c890 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62c890 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62c894 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x62c898 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62c898 | 136 |
| expr_273 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x133, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62c898 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62c898 | 138 |
| expr_277 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62c898 | 139 |
| expr_279 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x62c89c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62c89c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x62c8a0 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x1000037c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62c8a0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000037c, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62c8a4 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62c8a8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000031c, 4) | — | — |
| stmt_292 | StmtNode | load | 0x62c8ac | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x62c8ac | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x62c8bc | 148 |
| expr_297 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62c8bc | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x62c8c0 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (unique, 0x10000380, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62c8c0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000380, 4) (unique, 0x56900, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62c8c4 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62c8c4 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62c8c8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | store | 0x62c8cc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62c8cc | 156 |
| expr_313 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x15a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62c8cc | 157 |
| expr_315 | ExprNode | (unique, 0x10000174, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x62c8cc | 158 |
| expr_317 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x62c8cc | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x62c8d0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x62c8d0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x62c8d4 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x62c8d4 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x62c8d8 | 164 |
| expr_329 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x62c8d8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x62c8dc | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (unique, 0x10000384, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62c8dc | 167 |
| expr_335 | ExprNode | (unique, 0x10000384, 4) (unique, 0x56900, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62c8e0 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_338 | StmtNode | store | 0x62c8e4 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62c8e4 | 170 |
| expr_341 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x16d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x62c8e4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x62c8e4 | 172 |
| expr_345 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x62c8e4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x62c8e8 | 174 |
| expr_349 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x62c8e8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x16f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62c8e8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x16f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x62c8e8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x62c8e8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x62c8e8 | 179 |
| expr_359 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x16f, 4) | — | — |
| stmt_360 | StmtNode | load | 0x62c8ec | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62c8ec | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x62c8f4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000388, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62c8f4 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000388, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | load | 0x62c8fc | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62c8fc | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x62c900 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (unique, 0x10000390, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62c900 | 187 |
| expr_375 | ExprNode | (unique, 0x10000390, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x62c904 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x62c908 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x1000031c, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x62c90c | 190 |
| expr_381 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x62c90c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x62c910 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (unique, 0x10000394, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x62c910 | 193 |
| expr_387 | ExprNode | (unique, 0x10000394, 4) (unique, 0x56900, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x62c914 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x62c914 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x62c918 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | store | 0x62c920 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x62c920 | 198 |
| expr_397 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x1a7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x62c920 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x62c920 | 200 |
| expr_401 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x62c920 | 201 |
| expr_403 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x62c924 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x62c924 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x62c92c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x10000398, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62c92c | 205 |
| expr_411 | ExprNode | (unique, 0x10000398, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x62c930 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_414 | StmtNode | load | 0x62c934 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x62c934 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x62c938 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000031c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x62c940 | 210 |
| expr_421 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x62c940 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x62c944 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (unique, 0x1000039c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62c944 | 213 |
| expr_427 | ExprNode | (unique, 0x1000039c, 4) (unique, 0x56900, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62c948 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x62c948 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x62c94c | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_434 | StmtNode | store | 0x62c950 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x62c950 | 218 |
| expr_437 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x1cd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x62c950 | 219 |
| expr_439 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x62c950 | 220 |
| expr_441 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x62c950 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x62c954 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x62c954 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | load | 0x62c958 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x62c958 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x62c95c | 226 |
| expr_453 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x62c95c | 227 |
| expr_455 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x62c960 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x62c960 | 229 |
| expr_459 | ExprNode | (unique, 0x100003a0, 4) (unique, 0x56900, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x62c964 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_462 | StmtNode | store | 0x62c968 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x62c968 | 232 |
| expr_465 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x1e0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x62c968 | 233 |
| expr_467 | ExprNode | (unique, 0x10000214, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x62c968 | 234 |
| expr_469 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x62c968 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | call | 0x62c96c | 236 |
| expr_473 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_474 | StmtNode | assignment | 0x62c96c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x62c96c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x62c96c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x62c96c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x62c96c | 241 |
| expr_483 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x1e2, 4) | — | — |
| stmt_484 | StmtNode | load | 0x62c970 | 242 |
| expr_485 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x62c970 | 243 |
| expr_487 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x62c978 | 244 |
| expr_489 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x62c978 | 245 |
| expr_491 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a4, 8), (const, 0x0, 4) | — | — |
| stmt_492 | StmtNode | load | 0x62c980 | 246 |
| expr_493 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x62c980 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62c744 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff180, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | inferred |
| 1 | 0x62c744 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff180, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | inferred |
| 2 | 0x62c74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x62c74c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x62c754 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x62c758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 6 | 0x62c758 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62c760 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 8 | 0x62c760 | if ((unique, 0x1d00, 1)) goto (ram, 0x62c9f8, 1) |  | (ram, 0x62c9f8, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x62c768 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x62c768 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x62c768 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x62c768 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x62c770 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x43, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x43, 4) | inferred |
| 14 | 0x62c774 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 15 | 0x62c774 | if ((unique, 0x31500, 1)) goto (ram, 0x62c9f8, 1) |  | (ram, 0x62c9f8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x62c778 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x62c778 | (register, 0x40a8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 8) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x62c778 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 19 | 0x62c788 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x62c78c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x62c78c | (register, 0x40b0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 8) | (unique, 0x4a500, 2) | inferred |
| 22 | 0x62c78c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 23 | 0x62c794 | (register, 0x40b0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 4) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x62c798 | (ram, 0x31fff0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0xe10, 8)) |  | (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 25 | 0x62c798 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x40b0, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x40b0, 4), (const, 0x60, 4) | inferred |
| 26 | 0x62c798 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000320, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000320, 4), (const, 0x60, 4) | inferred |
| 27 | 0x62c798 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x40a8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x40a8, 4), (const, 0x60, 4) | inferred |
| 28 | 0x62c798 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000324, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000324, 4), (const, 0x60, 4) | inferred |
| 29 | 0x62c798 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x60, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x60, 4) | inferred |
| 30 | 0x62c798 | (unique, 0x10000320, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000320, 4) | (register, 0x40b0, 4) | inferred |
| 31 | 0x62c798 | (unique, 0x10000324, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000324, 4) | (register, 0x40a8, 4) | inferred |
| 32 | 0x62c7a4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 33 | 0x62c7a8 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 34 | 0x62c7ac | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 35 | 0x62c7b0 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 36 | 0x62c7c4 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 37 | 0x62c7c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 38 | 0x62c7c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | inferred |
| 39 | 0x62c7c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | inferred |
| 40 | 0x62c7c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | inferred |
| 41 | 0x62c7c4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff180, 8)) | (unique, 0x100000cc, 8) | (register, 0x8, 8), (const, 0xfffffffffffff180, 8) | inferred |
| 42 | 0x62c7c4 | (unique, 0x100002a4, 8) = int_mult((register, 0x40a8, 8), (const, 0x1e, 8)) | (unique, 0x100002a4, 8) | (register, 0x40a8, 8), (const, 0x1e, 8) | inferred |
| 43 | 0x62c7c4 | (unique, 0x100002ac, 8) = (unique, 0x100002a4, 8) + (register, 0x40b0, 8) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (register, 0x40b0, 8) | exact |
| 44 | 0x62c7c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cc, 8), (unique, 0x100002ac, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8), (unique, 0x100002ac, 8), (const, 0x4, 8) | inferred |
| 45 | 0x62c7c8 | (ram, 0x62ca1c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x10000328, 8), (unique, 0x10000330, 8), (unique, 0x10000338, 8), (unique, 0x10000340, 8), (register, 0x8, 8)) |  | (ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 46 | 0x62c7c8 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 47 | 0x62c7c8 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x62c7c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x75, 4) | inferred |
| 49 | 0x62c7c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x75, 4) | inferred |
| 50 | 0x62c7c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x75, 4) | inferred |
| 51 | 0x62c7c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x75, 4) | inferred |
| 52 | 0x62c7c8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x75, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x75, 4) | inferred |
| 53 | 0x62c7c8 | (unique, 0x1000031c, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x1000031c, 4) | (ram, 0x98c1b0, 4) | inferred |
| 54 | 0x62c7c8 | (unique, 0x10000328, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000328, 8) | (register, 0x4018, 8) | inferred |
| 55 | 0x62c7c8 | (unique, 0x10000330, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000330, 8) | (register, 0x4020, 8) | inferred |
| 56 | 0x62c7c8 | (unique, 0x10000338, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000338, 8) | (register, 0x4028, 8) | inferred |
| 57 | 0x62c7c8 | (unique, 0x10000340, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000340, 8) | (register, 0x4030, 8) | inferred |
| 58 | 0x62c7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x62c7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x62c7e8 | (register, 0x5000, 4) = int2float((unique, 0x10000348, 4)) | (register, 0x5000, 4) | (unique, 0x10000348, 4) | inferred |
| 61 | 0x62c7e8 | (unique, 0x10000348, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000348, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 62 | 0x62c7ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 63 | 0x62c7f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x98c1b0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98c1b0, 4) | inferred |
| 64 | 0x62c7f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x62c7f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 66 | 0x62c7fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x62c804 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x62c804 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x62c808 | (register, 0x5040, 4) = int2float((unique, 0x1000034c, 4)) | (register, 0x5040, 4) | (unique, 0x1000034c, 4) | inferred |
| 70 | 0x62c808 | (unique, 0x1000034c, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000034c, 4) | (unique, 0x56900, 4) | inferred |
| 71 | 0x62c80c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x62c80c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x62c810 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 74 | 0x62c814 | *((unique, 0x100002bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4) | exact |
| 75 | 0x62c814 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xc0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xc0, 4) | inferred |
| 76 | 0x62c814 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x62c814 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x62c818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x62c818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x62c81c | (register, 0x5000, 4) = int2float((unique, 0x10000350, 4)) | (register, 0x5000, 4) | (unique, 0x10000350, 4) | inferred |
| 81 | 0x62c81c | (unique, 0x10000350, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000350, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 82 | 0x62c820 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 83 | 0x62c824 | (register, 0x5000, 4) = float_add((unique, 0x1000031c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000031c, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x62c828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x62c828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 86 | 0x62c838 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 87 | 0x62c838 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x62c83c | (register, 0x5020, 4) = int2float((unique, 0x10000354, 4)) | (register, 0x5020, 4) | (unique, 0x10000354, 4) | inferred |
| 89 | 0x62c83c | (unique, 0x10000354, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000354, 4) | (unique, 0x56900, 4) | inferred |
| 90 | 0x62c840 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 91 | 0x62c840 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x62c844 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 93 | 0x62c848 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 94 | 0x62c848 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xe7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xe7, 4) | inferred |
| 95 | 0x62c848 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 96 | 0x62c848 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | inferred |
| 97 | 0x62c84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x62c84c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x62c850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x62c850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 101 | 0x62c854 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 102 | 0x62c854 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x62c858 | (register, 0x5000, 4) = int2float((unique, 0x10000358, 4)) | (register, 0x5000, 4) | (unique, 0x10000358, 4) | inferred |
| 104 | 0x62c858 | (unique, 0x10000358, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000358, 4) | (unique, 0x56900, 4) | inferred |
| 105 | 0x62c85c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 106 | 0x62c860 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x62c860 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xfa, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xfa, 4) | inferred |
| 108 | 0x62c860 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 109 | 0x62c860 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 110 | 0x62c864 | (ram, 0x331990, 8)((unique, 0x1000035c, 8), (unique, 0x10000364, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x1000035c, 8), (unique, 0x10000364, 8... | inferred |
| 111 | 0x62c864 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfc, 4) | inferred |
| 112 | 0x62c864 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfc, 4) | inferred |
| 113 | 0x62c864 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfc, 4) | inferred |
| 114 | 0x62c864 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4) | inferred |
| 115 | 0x62c864 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xfc, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xfc, 4) | inferred |
| 116 | 0x62c864 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000035c, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 117 | 0x62c864 | (unique, 0x10000364, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000364, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 118 | 0x62c868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x62c868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 120 | 0x62c874 | (unique, 0x1000036c, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000036c, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 121 | 0x62c874 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000036c, 8), (const, 0x0, 4) | inferred |
| 122 | 0x62c878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x62c878 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 124 | 0x62c87c | (register, 0x5000, 4) = int2float((unique, 0x10000374, 4)) | (register, 0x5000, 4) | (unique, 0x10000374, 4) | inferred |
| 125 | 0x62c87c | (unique, 0x10000374, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000374, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 126 | 0x62c880 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 127 | 0x62c884 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000031c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000031c, 4) | inferred |
| 128 | 0x62c888 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 129 | 0x62c888 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x62c88c | (register, 0x5040, 4) = int2float((unique, 0x10000378, 4)) | (register, 0x5040, 4) | (unique, 0x10000378, 4) | inferred |
| 131 | 0x62c88c | (unique, 0x10000378, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000378, 4) | (unique, 0x56900, 4) | inferred |
| 132 | 0x62c890 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 133 | 0x62c890 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x62c894 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 135 | 0x62c898 | *((unique, 0x100002d4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (register, 0x5000, 4) | exact |
| 136 | 0x62c898 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x133, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x133, 4) | inferred |
| 137 | 0x62c898 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 138 | 0x62c898 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x62c898 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 140 | 0x62c89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x62c89c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 142 | 0x62c8a0 | (register, 0x5000, 4) = int2float((unique, 0x1000037c, 4)) | (register, 0x5000, 4) | (unique, 0x1000037c, 4) | inferred |
| 143 | 0x62c8a0 | (unique, 0x1000037c, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000037c, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 144 | 0x62c8a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 145 | 0x62c8a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000031c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000031c, 4) | inferred |
| 146 | 0x62c8ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x62c8ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 148 | 0x62c8bc | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 149 | 0x62c8bc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x62c8c0 | (register, 0x5020, 4) = int2float((unique, 0x10000380, 4)) | (register, 0x5020, 4) | (unique, 0x10000380, 4) | inferred |
| 151 | 0x62c8c0 | (unique, 0x10000380, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000380, 4) | (unique, 0x56900, 4) | inferred |
| 152 | 0x62c8c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 153 | 0x62c8c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x62c8c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x62c8cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x62c8cc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x15a, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x15a, 4) | inferred |
| 157 | 0x62c8cc | (unique, 0x10000174, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000174, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 158 | 0x62c8cc | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 159 | 0x62c8cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 160 | 0x62c8d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x62c8d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 162 | 0x62c8d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x62c8d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 164 | 0x62c8d8 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 165 | 0x62c8d8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 166 | 0x62c8dc | (register, 0x5000, 4) = int2float((unique, 0x10000384, 4)) | (register, 0x5000, 4) | (unique, 0x10000384, 4) | inferred |
| 167 | 0x62c8dc | (unique, 0x10000384, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000384, 4) | (unique, 0x56900, 4) | inferred |
| 168 | 0x62c8e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 169 | 0x62c8e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 170 | 0x62c8e4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x16d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x16d, 4) | inferred |
| 171 | 0x62c8e4 | (unique, 0x1000019c, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000019c, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 172 | 0x62c8e4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x62c8e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 174 | 0x62c8e8 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 175 | 0x62c8e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16f, 4) | inferred |
| 176 | 0x62c8e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16f, 4) | inferred |
| 177 | 0x62c8e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16f, 4) | inferred |
| 178 | 0x62c8e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16f, 4) | inferred |
| 179 | 0x62c8e8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x16f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x16f, 4) | inferred |
| 180 | 0x62c8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x62c8ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 182 | 0x62c8f4 | (unique, 0x10000388, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000388, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 183 | 0x62c8f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000388, 8), (const, 0x0, 4) | inferred |
| 184 | 0x62c8fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x62c8fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 186 | 0x62c900 | (register, 0x5000, 4) = int2float((unique, 0x10000390, 4)) | (register, 0x5000, 4) | (unique, 0x10000390, 4) | inferred |
| 187 | 0x62c900 | (unique, 0x10000390, 4) = cast((stack, 0xffffffffffffff98, 4)) | (unique, 0x10000390, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 188 | 0x62c904 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 189 | 0x62c908 | (register, 0x5000, 4) = float_add((unique, 0x1000031c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000031c, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x62c90c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 191 | 0x62c90c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x62c910 | (register, 0x5020, 4) = int2float((unique, 0x10000394, 4)) | (register, 0x5020, 4) | (unique, 0x10000394, 4) | inferred |
| 193 | 0x62c910 | (unique, 0x10000394, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000394, 4) | (unique, 0x56900, 4) | inferred |
| 194 | 0x62c914 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x62c914 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x62c918 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x62c920 | *((unique, 0x100002ec, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 4) | exact |
| 198 | 0x62c920 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1a7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1a7, 4) | inferred |
| 199 | 0x62c920 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 200 | 0x62c920 | (unique, 0x100001d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x62c920 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 202 | 0x62c924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x62c924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 204 | 0x62c92c | (register, 0x5000, 4) = int2float((unique, 0x10000398, 4)) | (register, 0x5000, 4) | (unique, 0x10000398, 4) | inferred |
| 205 | 0x62c92c | (unique, 0x10000398, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000398, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 206 | 0x62c930 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 207 | 0x62c934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x62c934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 209 | 0x62c938 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000031c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000031c, 4) | inferred |
| 210 | 0x62c940 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 211 | 0x62c940 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 212 | 0x62c944 | (register, 0x5020, 4) = int2float((unique, 0x1000039c, 4)) | (register, 0x5020, 4) | (unique, 0x1000039c, 4) | inferred |
| 213 | 0x62c944 | (unique, 0x1000039c, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000039c, 4) | (unique, 0x56900, 4) | inferred |
| 214 | 0x62c948 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 215 | 0x62c948 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x62c94c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 217 | 0x62c950 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 218 | 0x62c950 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1cd, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1cd, 4) | inferred |
| 219 | 0x62c950 | (unique, 0x100001ec, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001ec, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 220 | 0x62c950 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 221 | 0x62c950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 222 | 0x62c954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x62c954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 224 | 0x62c958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x62c958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 226 | 0x62c95c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 227 | 0x62c95c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 228 | 0x62c960 | (register, 0x5000, 4) = int2float((unique, 0x100003a0, 4)) | (register, 0x5000, 4) | (unique, 0x100003a0, 4) | inferred |
| 229 | 0x62c960 | (unique, 0x100003a0, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100003a0, 4) | (unique, 0x56900, 4) | inferred |
| 230 | 0x62c964 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 231 | 0x62c968 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 232 | 0x62c968 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1e0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1e0, 4) | inferred |
| 233 | 0x62c968 | (unique, 0x10000214, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000214, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 234 | 0x62c968 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 235 | 0x62c968 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 236 | 0x62c96c | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 237 | 0x62c96c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4) | inferred |
| 238 | 0x62c96c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4) | inferred |
| 239 | 0x62c96c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4) | inferred |
| 240 | 0x62c96c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4) | inferred |
| 241 | 0x62c96c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1e2, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1e2, 4) | inferred |
| 242 | 0x62c970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x62c970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 244 | 0x62c978 | (unique, 0x100003a4, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100003a4, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 245 | 0x62c978 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100003a4, 8), (const, 0x0, 4) | inferred |
| 246 | 0x62c980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x62c980 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 248 | 0x62c984 | (register, 0x5000, 4) = int2float((unique, 0x100003ac, 4)) | (register, 0x5000, 4) | (unique, 0x100003ac, 4) | inferred |
| 249 | 0x62c984 | (unique, 0x100003ac, 4) = cast((stack, 0xffffffffffffff98, 4)) | (unique, 0x100003ac, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 250 | 0x62c988 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 251 | 0x62c98c | (register, 0x5000, 4) = float_add((unique, 0x1000031c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000031c, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x62c990 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 253 | 0x62c990 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 254 | 0x62c994 | (register, 0x5020, 4) = int2float((unique, 0x100003b0, 4)) | (register, 0x5020, 4) | (unique, 0x100003b0, 4) | inferred |
| 255 | 0x62c994 | (unique, 0x100003b0, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100003b0, 4) | (unique, 0x56900, 4) | inferred |
| 256 | 0x62c998 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 257 | 0x62c998 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x62c99c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 259 | 0x62c9a4 | *((unique, 0x10000304, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000304, 8), (register, 0x5000, 4) | exact |
| 260 | 0x62c9a4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x21a, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x21a, 4) | inferred |
| 261 | 0x62c9a4 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 262 | 0x62c9a4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x62c9a4 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 264 | 0x62c9a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x62c9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 266 | 0x62c9b0 | (register, 0x5000, 4) = int2float((unique, 0x100003b4, 4)) | (register, 0x5000, 4) | (unique, 0x100003b4, 4) | inferred |
| 267 | 0x62c9b0 | (unique, 0x100003b4, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x100003b4, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 268 | 0x62c9b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 269 | 0x62c9b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x62c9b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 271 | 0x62c9bc | (register, 0x5000, 4) = float_add((unique, 0x1000031c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000031c, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x62c9c4 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 273 | 0x62c9c4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x62c9c8 | (register, 0x5020, 4) = int2float((unique, 0x100003b8, 4)) | (register, 0x5020, 4) | (unique, 0x100003b8, 4) | inferred |
| 275 | 0x62c9c8 | (unique, 0x100003b8, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100003b8, 4) | (unique, 0x56900, 4) | inferred |
| 276 | 0x62c9cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 277 | 0x62c9cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x62c9d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 279 | 0x62c9d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 280 | 0x62c9d4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x240, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x240, 4) | inferred |
| 281 | 0x62c9d4 | (unique, 0x10000264, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000264, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 282 | 0x62c9d4 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 283 | 0x62c9d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 284 | 0x62c9d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x62c9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 286 | 0x62c9dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x62c9dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 288 | 0x62c9e0 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 289 | 0x62c9e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 290 | 0x62c9e4 | (register, 0x5000, 4) = int2float((unique, 0x100003bc, 4)) | (register, 0x5000, 4) | (unique, 0x100003bc, 4) | inferred |
| 291 | 0x62c9e4 | (unique, 0x100003bc, 4) = cast((unique, 0x56900, 4)) | (unique, 0x100003bc, 4) | (unique, 0x56900, 4) | inferred |
| 292 | 0x62c9e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 293 | 0x62c9ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 294 | 0x62c9ec | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x253, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x253, 4) | inferred |
| 295 | 0x62c9ec | (unique, 0x1000028c, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000028c, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 296 | 0x62c9ec | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 297 | 0x62c9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 298 | 0x62c9f0 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 299 | 0x62c9f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x255, 4) | inferred |
| 300 | 0x62c9f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x255, 4) | inferred |
| 301 | 0x62c9f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x255, 4) | inferred |
| 302 | 0x62c9f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x255, 4) | inferred |
| 303 | 0x62c9f0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x255, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x255, 4) | inferred |
| 304 | 0x62c9f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 305 | 0x62c9f8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 306 | 0x62c9f8 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 307 | 0x62ca18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 308 | 0x62ca18 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 309 | 0x62ca18 | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x62c724\n0x62c760"]
    BB1["Block 1\n0x62c764\n0x62c774"]
    BB2["Block 2\n0x62c778\n0x62c9f4"]
    BB3["Block 3\n0x62c9f8\n0x62ca18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62c724 | 0x62c760 | 0 | 2 |
| 1 | 0x62c764 | 0x62c774 | 1 | 2 |
| 2 | 0x62c778 | 0x62c9f4 | 1 | 1 |
| 3 | 0x62c9f8 | 0x62ca18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x62c724\n0x62c763"]
    BB1["Block 1\n0x62c764\n0x62c777"]
    BB2["Block 2\n0x62c778\n0x62c9f7"]
    BB3["Block 3\n0x62c9f8\n0x62ca1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62c724 | 0x62c763 | 16 |
| 1 | 0x62c764 | 0x62c777 | 5 |
| 2 | 0x62c778 | 0x62c9f7 | 160 |
| 3 | 0x62c9f8 | 0x62ca1b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | pCorner | CVector * |
| parameter | pFurnitureEntity | FurnitureEntity_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x62ca1c, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x10000304, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBox["GetBoundingBox"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> GetBoundingBox
    memset_callee["memset"]
    GetBoundingBox -->|"call"| memset_callee
    FindBoundingBox_callee["FindBoundingBox"]
    GetBoundingBox -->|"call"| FindBoundingBox_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetBoundingBox -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetBoundingBox -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetBoundingBox -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetBoundingBox -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `Interior_c` | `0x329cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x62c798` | No | Yes | memset |
| `FindBoundingBox` | `Interior_c` | `0x62ca1c` | `0x62c7c8` | No | No |  |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c864` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c8e8` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c96c` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c9f0` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f08` | — | — | DATA | No | Yes |
| `0x329cbc` | Interior_c::GetBoundingBox | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a640` | — | — | INDIRECTION | No | Yes |
| `0x8d8168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Interior_c::GetBoundingBox | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

