# Function: `IsSphereTouchingVehicle`

> **Qualified Name:** `CVehicle::IsSphereTouchingVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a911c` |
| **Signature** | `bool IsSphereTouchingVehicle(CVehicle * this, float CenterX, float CenterY, float CenterZ, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7a911c` .. `0x7a921f` |

## Function Metadata

**Comment:**

Vehicle.cpp:3135
DWARF DIE: 11c27bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSphereTouchingVehicle(CVehicle * this, float CenterX, float CenterY, float CenterZ, float Radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a911c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsSphereTouchingVehicle(CVehicle * this, float CenterX, float CenterY, float CenterZ, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3135
   DWARF DIE: 11c27bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSphereTouchingVehicle(CVehicle * this, float CenterX, float
   CenterY, float CenterZ, float Radius) */

bool __thiscall
CVehicle::IsSphereTouchingVehicle
          (CVehicle *this,float CenterX,float CenterY,float CenterZ,float Radius)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: float RelCoor@[???]
                       Unresolved local var: CVector Delta@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar6 = CenterX - (pCVar1->m_translate).super_RwV3d.x;
  fVar8 = CenterY - (pCVar1->m_translate).super_RwV3d.y;
  fVar7 = CenterZ - (pCVar1->m_translate).super_RwV3d.z;
  pCVar3 = CEntity::GetColModel((CEntity *)this);
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar5 = fVar8 * pCVar4->yx + pCVar4->xx * fVar6 + pCVar4->zx * fVar7;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((((fVar5 < (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x - Radius) ||
       ((pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + Radius < fVar5)) ||
      (fVar5 = fVar8 * pCVar4->yy + pCVar4->xy * fVar6 + pCVar4->zy * fVar7,
      fVar5 < (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y - Radius)) ||
     (((pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + Radius < fVar5 ||
      (fVar5 = fVar8 * pCVar4->yz + pCVar4->xz * fVar6 + pCVar4->zz * fVar7,
      fVar5 < (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z - Radius)))) {
    bVar2 = false;
  }
  else {
    bVar2 = fVar5 <= (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + Radius;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a9134` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9134` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a9134` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a9134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a9138` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a9138` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a9138` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a9138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a9140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a9144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7a9148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a9148` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000330, 8), (unique, 0x10000338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a9148` | **COPY** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7a9148` | **COPY** | `(unique, 0x10000338, 8)` | `(unique, 0x10000340, 8)` | Direct copy/assignment of a value |
| 15 | `0x7a9148` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7a914c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 17 | `0x7a914c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7a914c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a914c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a914c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a914c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a914c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a914c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a9150` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7a9150` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a9150` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a9150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a9154` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 29 | `0x7a9158` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 30 | `0x7a915c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 31 | `0x7a9160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000348, 8)` | Direct function call |
| 32 | `0x7a9160` | **CAST** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x7a9164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7a9164` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a9164` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a9164` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a9164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a9168` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 39 | `0x7a9168` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a9168` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a9168` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a9168` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a9168` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a916c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 45 | `0x7a916c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x7a916c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a916c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a9170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7a9170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a9174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x7a9178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 52 | `0x7a9178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x7a917c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 54 | `0x7a917c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x7a9180` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x7a9184` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 57 | `0x7a9188` | **CBRANCH** | `` | `(ram, 0x7a91f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a918c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 59 | `0x7a918c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a918c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a918c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7a918c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7a918c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a9190` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 65 | `0x7a9198` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 66 | `0x7a9198` | **CBRANCH** | `` | `(ram, 0x7a91f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a919c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x7a919c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x7a919c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a919c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a91a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x7a91a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a91a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7a91a4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a91a4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a91a4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a91a4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a91a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a91a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x7a91ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 81 | `0x7a91ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x7a91b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 83 | `0x7a91b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x7a91b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 85 | `0x7a91b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 86 | `0x7a91bc` | **CBRANCH** | `` | `(ram, 0x7a91f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7a91c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7a91c0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7a91c0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a91c0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100001db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a91c0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a91c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a91c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 94 | `0x7a91cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 95 | `0x7a91cc` | **CBRANCH** | `` | `(ram, 0x7a91f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a91d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 97 | `0x7a91d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 98 | `0x7a91d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a91d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a91d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7a91d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a91d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7a91d8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a91d8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a91d8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a91d8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7a91d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a91dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x7a91e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 110 | `0x7a91e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x7a91e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 112 | `0x7a91e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x7a91e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 114 | `0x7a91ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 115 | `0x7a91f0` | **CBRANCH** | `` | `(ram, 0x7a920c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7a91f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x7a91f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7a9208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x7a9208` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 120 | `0x7a920c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x7a920c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a920c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7a920c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100001fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a920c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7a920c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a9210` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 127 | `0x7a9218` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 128 | `0x7a921c` | **BRANCH** | `` | `(ram, 0x7a91f8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 634 | 734 | 100 |
| CenterY | (register, 0x5020, 4) | ? | — | 80 | 80 | 0 |
| fVar8 | (register, 0x5160, 4) | ? | — | 80 | 276 | 196 |
| CenterX | (register, 0x5000, 4) | ? | — | 75 | 75 | 0 |
| fVar7 | (register, 0x5140, 4) | ? | — | 85 | 283 | 198 |
| Radius | (register, 0x5060, 4) | ? | — | 127 | 343 | 216 |
| fVar6 | (register, 0x5120, 4) | ? | — | 75 | 281 | 206 |
| CenterZ | (register, 0x5040, 4) | ? | — | 85 | 85 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 560 | 434 |
| fVar5 | (register, 0x5000, 4) | ? | — | 205 | 572 | 367 |
| fVar5 | (register, 0x5000, 4) | ? | — | 284 | 584 | 300 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 25 | 638 | 613 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 93 | 662 | 569 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 91 | 665 | 574 |
| bVar2 | (unique, 0x5d00, 1) | ? | — | 361 | 627 | 266 |
| bVar2 | (register, 0x4000, 1) | ? | — | 437 | 627 | 190 |
| bVar2 | (register, 0x4000, 1) | ? | — | 625 | 627 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 391 | 642 | 251 |
| pCVar1 | (unique, 0x10000330, 8) | ? | — | 391 | 731 | 340 |
| pCVar1 | (unique, 0x10000338, 8) | ? | — | 391 | 732 | 341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| CenterY | float | 1 |
| CenterX | float | 1 |
| Radius | float | 1 |
| CenterZ | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7a91f8 | COPY@0x7a9208 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a9148 | PTRSUB@0x7a914c, PTRSUB@0x7a914c, PTRSUB@0x7a9150 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 68

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a911c | — |
| block_1 | BlockNode | B1 | 0x7a9148 | — |
| block_2 | BlockNode | B2 | 0x7a9148 | — |
| block_3 | BlockNode | B3 | 0x7a918c | — |
| block_4 | BlockNode | B4 | 0x7a919c | — |
| block_5 | BlockNode | B5 | 0x7a91c0 | — |
| block_6 | BlockNode | B6 | 0x7a91d0 | — |
| block_7 | BlockNode | B7 | 0x7a920c | — |
| block_8 | BlockNode | B8 | 0x7a91f4 | — |
| block_9 | BlockNode | B9 | 0x7a91f8 | — |
| stmt_0 | StmtNode | load | 0x7a9134 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9134 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9134 | 2 |
| expr_5 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9134 | 3 |
| expr_7 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a9134 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a9138 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a9138 | 6 |
| expr_13 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9138 | 7 |
| expr_15 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a9138 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9140 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a9144 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7a9148 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9148 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000330, 8), (unique, 0x10000338, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a9148 | 13 |
| expr_27 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a9148 | 14 |
| expr_29 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000340, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a9148 | 15 |
| expr_31 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7a914c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a914c | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a914c | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a914c | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a914c | 20 |
| expr_41 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a914c | 21 |
| expr_43 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a914c | 22 |
| expr_45 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a914c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7a9150 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a9150 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a9150 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a9150 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a9154 | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a9158 | 29 |
| expr_59 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a915c | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x7a9160 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000348, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a9160 | 32 |
| expr_65 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7a9164 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a9164 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a9164 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a9164 | 36 |
| expr_73 | ExprNode | (unique, 0x10000248, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a9164 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7a9168 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a9168 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a9168 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a9168 | 41 |
| expr_83 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a9168 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a9168 | 43 |
| expr_87 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7a916c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7a916c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a916c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a916c | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a9170 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a9170 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a9174 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a9178 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a9178 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a917c | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a917c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a9180 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a9184 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7a9188 | 57 |
| expr_115 | ExprNode | None (ram, 0x7a91f4, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7a918c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a918c | 59 |
| expr_119 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a918c | 60 |
| expr_121 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a918c | 61 |
| expr_123 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a918c | 62 |
| expr_125 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a918c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a9190 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a9198 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a9198 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a91f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | load | 0x7a919c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7a919c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a919c | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a919c | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a91a0 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a91a0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7a91a4 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a91a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a91a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a91a4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a91a4 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a91a4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a91a8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a91ac | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a91ac | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a91b0 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a91b0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a91b4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a91b8 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7a91bc | 86 |
| expr_173 | ExprNode | None (ram, 0x7a91f4, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7a91c0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a91c0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a91c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a91c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001db, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a91c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a91c0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a91c4 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a91cc | 94 |
| expr_189 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7a91cc | 95 |
| expr_191 | ExprNode | None (ram, 0x7a91f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7a91d0 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7a91d0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a91d0 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a91d0 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7a91d4 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a91d4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7a91d8 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a91d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a91d8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a91d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a91d8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a91d8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a91dc | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a91e0 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a91e0 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a91e4 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a91e4 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a91e8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a91ec | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7a91f0 | 115 |
| expr_231 | ExprNode | None (ram, 0x7a920c, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a91f4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a91f8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5d00, 1) | — | — |
| stmt_236 | StmtNode | return | 0x7a9208 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a9208 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | load | 0x7a920c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a920c | 121 |
| expr_243 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a920c | 122 |
| expr_245 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a920c | 123 |
| expr_247 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001fb, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a920c | 124 |
| expr_249 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a920c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a9210 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a9218 | 127 |
| expr_255 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7a921c | 128 |
| expr_257 | ExprNode | None (ram, 0x7a91f8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a9134 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a9134 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a9134 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a9134 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a9138 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a9138 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a9138 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a9138 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7a9140 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7a9144 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a9148 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7a9148 | (unique, 0x3b500, 8) = phi((unique, 0x10000330, 8), (unique, 0x10000338, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000330, 8), (unique, 0x10000338, 8) | inferred |
| 13 | 0x7a9148 | (unique, 0x10000330, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7a9148 | (unique, 0x10000338, 8) = copy((unique, 0x10000340, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000340, 8) | inferred |
| 15 | 0x7a9148 | (unique, 0x10000340, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7a914c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 17 | 0x7a914c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7a914c | (unique, 0x10000073, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a914c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a914c | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a914c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a914c | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a914c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7a9150 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7a9150 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a9150 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7a9150 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7a9154 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x7a9158 | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x7a915c | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x7a9160 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000348, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000348, 8) | inferred |
| 32 | 0x7a9160 | (unique, 0x10000348, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x7a9164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7a9164 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a9164 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a9164 | (unique, 0x10000248, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7a9164 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 38 | 0x7a9168 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 39 | 0x7a9168 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a9168 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a9168 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a9168 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a9168 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a916c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 45 | 0x7a916c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x7a916c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a916c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7a9170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7a9170 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7a9174 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x7a9178 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 52 | 0x7a9178 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x7a917c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 54 | 0x7a917c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x7a9180 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x7a9184 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x7a9188 | if ((register, 0x100, 1)) goto (ram, 0x7a91f4, 1) |  | (ram, 0x7a91f4, 1), (register, 0x100, 1) | inferred |
| 58 | 0x7a918c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 59 | 0x7a918c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7a918c | (unique, 0x100000db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7a918c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7a918c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a918c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0xc, 8) | inferred |
| 64 | 0x7a9190 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x7a9198 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7a9198 | if ((unique, 0x2800, 1)) goto (ram, 0x7a91f4, 1) |  | (ram, 0x7a91f4, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x7a919c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x7a919c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x7a919c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 70 | 0x7a919c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 71 | 0x7a91a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x7a91a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7a91a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7a91a4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a91a4 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a91a4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a91a4 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a91a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7a91a8 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x7a91ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 81 | 0x7a91ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x7a91b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 83 | 0x7a91b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x7a91b4 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x7a91b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7a91bc | if ((register, 0x100, 1)) goto (ram, 0x7a91f4, 1) |  | (ram, 0x7a91f4, 1), (register, 0x100, 1) | inferred |
| 87 | 0x7a91c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7a91c0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7a91c0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7a91c0 | (unique, 0x10000278, 8) = ptrsub((unique, 0x100001db, 8), (const, 0xc, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001db, 8), (const, 0xc, 8) | inferred |
| 91 | 0x7a91c0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7a91c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 93 | 0x7a91c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x7a91cc | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x7a91cc | if ((unique, 0x2800, 1)) goto (ram, 0x7a91f4, 1) |  | (ram, 0x7a91f4, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x7a91d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 97 | 0x7a91d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 98 | 0x7a91d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 99 | 0x7a91d0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 100 | 0x7a91d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7a91d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 102 | 0x7a91d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7a91d8 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7a91d8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7a91d8 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7a91d8 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7a91d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7a91dc | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x7a91e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 110 | 0x7a91e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x7a91e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 112 | 0x7a91e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x7a91e8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x7a91ec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x7a91f0 | if ((register, 0x100, 1)) goto (ram, 0x7a920c, 1) |  | (ram, 0x7a920c, 1), (register, 0x100, 1) | inferred |
| 116 | 0x7a91f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x7a91f8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5d00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5d00, 1) | inferred |
| 118 | 0x7a9208 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x7a9208 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 120 | 0x7a920c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x7a920c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7a920c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7a920c | (unique, 0x10000298, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0xc, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001fb, 8), (const, 0xc, 8) | inferred |
| 124 | 0x7a920c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7a920c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7a9210 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x7a9218 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x7a921c | branch((ram, 0x7a91f8, 1)) |  | (ram, 0x7a91f8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a911c\n0x7a9148"]
    BB1["Block 1\n0x7a9148\n0x7a9148"]
    BB2["Block 2\n0x7a9148\n0x7a9188"]
    BB3["Block 3\n0x7a918c\n0x7a9198"]
    BB4["Block 4\n0x7a919c\n0x7a91bc"]
    BB5["Block 5\n0x7a91c0\n0x7a91cc"]
    BB6["Block 6\n0x7a91d0\n0x7a91f0"]
    BB7["Block 7\n0x7a920c\n0x7a921c"]
    BB8["Block 8\n0x7a91f4\n0x7a91f4"]
    BB9["Block 9\n0x7a91f8\n0x7a9208"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a911c | 0x7a9148 | 0 | 2 |
| 1 | 0x7a9148 | 0x7a9148 | 1 | 1 |
| 2 | 0x7a9148 | 0x7a9188 | 2 | 2 |
| 3 | 0x7a918c | 0x7a9198 | 1 | 2 |
| 4 | 0x7a919c | 0x7a91bc | 1 | 2 |
| 5 | 0x7a91c0 | 0x7a91cc | 1 | 2 |
| 6 | 0x7a91d0 | 0x7a91f0 | 1 | 2 |
| 7 | 0x7a920c | 0x7a921c | 1 | 1 |
| 8 | 0x7a91f4 | 0x7a91f4 | 5 | 1 |
| 9 | 0x7a91f8 | 0x7a9208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a911c\n0x7a918b"]
    BB1["Block 1\n0x7a918c\n0x7a919b"]
    BB2["Block 2\n0x7a919c\n0x7a91bf"]
    BB3["Block 3\n0x7a91c0\n0x7a91cf"]
    BB4["Block 4\n0x7a91d0\n0x7a91f3"]
    BB5["Block 5\n0x7a91f4\n0x7a91f7"]
    BB6["Block 6\n0x7a91f8\n0x7a920b"]
    BB7["Block 7\n0x7a920c\n0x7a921f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a911c | 0x7a918b | 28 |
| 1 | 0x7a918c | 0x7a919b | 4 |
| 2 | 0x7a919c | 0x7a91bf | 9 |
| 3 | 0x7a91c0 | 0x7a91cf | 4 |
| 4 | 0x7a91d0 | 0x7a91f3 | 9 |
| 5 | 0x7a91f4 | 0x7a91f7 | 1 |
| 6 | 0x7a91f8 | 0x7a920b | 5 |
| 7 | 0x7a920c | 0x7a921f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | CenterY | float |
| parameter | CenterX | float |
| parameter | Radius | float |
| parameter | CenterZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSphereTouchingVehicle["IsSphereTouchingVehicle"]
    IsSphereTouchingVehicle_caller["IsSphereTouchingVehicle"]
    IsSphereTouchingVehicle_caller --> IsSphereTouchingVehicle
    GetColModel_callee["GetColModel"]
    IsSphereTouchingVehicle -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSphereTouchingVehicle` | `CVehicle` | `0x31a340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7a9160` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e250` | — | — | DATA | No | Yes |
| `0x31a34c` | CVehicle::IsSphereTouchingVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885938` | — | — | INDIRECTION | No | Yes |
| `0x906d50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::IsSphereTouchingVehicle | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
