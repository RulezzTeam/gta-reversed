# Function: `ThrowCarsNearDoorOutOfGarage`

> **Qualified Name:** `CGarage::ThrowCarsNearDoorOutOfGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7af0` |
| **Signature** | `void ThrowCarsNearDoorOutOfGarage(CGarage * this, CVehicle * pException)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x4d7af0` .. `0x4d7d1b` |

## Function Metadata

**Comment:**

garages.cpp:3001
DWARF DIE: 587b49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ThrowCarsNearDoorOutOfGarage(CGarage * this, CVehicle * pException)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7af0
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void ThrowCarsNearDoorOutOfGarage(CGarage * this, CVehicle * pException)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: StorageType * | StorageType
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3001
   DWARF DIE: 587b49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ThrowCarsNearDoorOutOfGarage(CGarage * this, CVehicle *
   pException) */

void __thiscall CGarage::ThrowCarsNearDoorOutOfGarage(CGarage *this,CVehicle *pException)

{
  uint8 *puVar1;
  uint8 *puVar2;
  CVehiclePool *pCVar3;
  bool bVar4;
  CColModel *pCVar5;
  StorageType *pauVar6;
  CVehicle *pEntity;
  CCollisionData *pCVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector local_90;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar9 = CPools::ms_pVehiclePool->m_nSize;
  lVar8 = (long)iVar9;
  do {
    if (iVar9 == 0) {
      return;
    }
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar8 = lVar8 + -1;
    if (-1 < (char)pCVar3->m_aFlags[lVar8]) {
      pauVar6 = pCVar3->m_aStorage;
      pEntity = (CVehicle *)(pauVar6 + lVar8);
      if (((pEntity != (CVehicle *)0x0) && (pEntity != pException)) &&
         (bVar4 = IsEntityTouching3D(this,(CEntity *)pEntity), bVar4)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector Center@[???] */
        pCVar5 = CEntity::GetColModel((CEntity *)pEntity);
        pCVar7 = pCVar5->m_pColData;
                    /* Begin: inline int32 GetNoOfSpheres(CCollisionData * this) */
        if (0 < pCVar7->m_nNoOfSpheres) {
          iVar9 = 0;
          puVar1 = pauVar6[lVar8] + 0x18;
          do {
            CVar14 = operator*(*(CMatrix **)puVar1,(CVector *)(pCVar7->m_pSphereArray + iVar9));
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
            if ((CVar14.super_RwV3d.z < this->BaseZ) ||
               (this->CeilingZ + 0.0 < CVar14.super_RwV3d.z)) {
LAB_004d7c44:
                    /* Begin: lexical_block_3_5
                       Unresolved local var: CVector Diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              puVar2 = pauVar6[lVar8] + 8;
              if (*(long *)puVar1 != 0) {
                puVar2 = (uint8 *)(*(long *)puVar1 + 0x30);
              }
              local_90.super_RwV3d.x = *(float *)puVar2 - (this->MinX + this->MaxX) * 0.5;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              puVar2 = pauVar6[lVar8] + 8;
              if (*(long *)puVar1 != 0) {
                puVar2 = (uint8 *)(*(long *)puVar1 + 0x30);
              }
              local_90.super_RwV3d.z = 0.0;
              local_90.super_RwV3d.y = *(float *)(puVar2 + 4) - (this->MinY + this->MaxY) * 0.5;
              CVector::Normalise(&local_90);
              fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              fVar13 = *(float *)(pauVar6[lVar8] + 0x6c);
              fVar12 = *(float *)(pauVar6[lVar8] + 0x70);
              fVar10 = CTimer::ms_fTimeStep * local_90.super_RwV3d.y * 0.02;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
              *(float *)(pauVar6[lVar8] + 0x68) =
                   *(float *)(pauVar6[lVar8] + 0x68) +
                   CTimer::ms_fTimeStep * local_90.super_RwV3d.x * 0.02;
              *(float *)(pauVar6[lVar8] + 0x6c) = fVar13 + fVar10;
              *(float *)(pauVar6[lVar8] + 0x70) = fVar12 + fVar11 * local_90.super_RwV3d.z * 0.02;
              iVar9 = (int)pCVar7->m_nNoOfSpheres;
            }
            else {
              fVar11 = CVar14.super_RwV3d.y - this->BaseY;
              fVar10 = CVar14.super_RwV3d.x - this->BaseX;
              fVar12 = fVar11 * this->Delta1Y + this->Delta1X * fVar10;
              if (((fVar12 < -0.0) ||
                  ((this->Delta1Length + 0.0 < fVar12 ||
                   (fVar10 = fVar11 * this->Delta2Y + this->Delta2X * fVar10, fVar10 < -0.0)))) ||
                 (this->Delta2Length + 0.0 < fVar10)) goto LAB_004d7c44;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < pCVar7->m_nNoOfSpheres);
        }
      }
    }
    iVar9 = (int)lVar8;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7af0` | **COPY** | `(unique, 0x10000260, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d7b2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d7b2c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d7b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d7b30` | **INT_EQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4d7b30` | **CBRANCH** | `` | `(ram, 0x4d7cf4, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x1000016a, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x1000017b, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d7b30` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0x4cd00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d7b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4d7b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d7b50` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000016a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x4d7b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4d7b54` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4d7b58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000028c, 1)` | Signed integer less-than (<) |
| 19 | `0x4d7b58` | **CBRANCH** | `` | `(ram, 0x4d7cf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d7b58` | **CAST** | `(unique, 0x1000028c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x4d7b5c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 22 | `0x4d7b5c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d7b64` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d7b64` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 25 | `0x4d7b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4d7b68` | **CBRANCH** | `` | `(ram, 0x4d7cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d7b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4d7b74` | **CBRANCH** | `` | `(ram, 0x4d7cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d7b80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x10000295, 8)` | Direct function call |
| 30 | `0x4d7b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000017b, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d7b80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000177, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4d7b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000173, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d7b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000017f, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d7b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000187, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4d7b80` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 36 | `0x4d7b84` | **CBRANCH** | `` | `(ram, 0x4d7cf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d7b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000029d, 8)` | Direct function call |
| 38 | `0x4d7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d7b8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d7b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d7b8c` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 44 | `0x4d7b90` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4d7b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d7b94` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 47 | `0x4d7b94` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d7b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 49 | `0x4d7b9c` | **CBRANCH** | `` | `(ram, 0x4d7cf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4d7ba8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x4d7bac` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d7bac` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d7bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d7bb0` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4d7bb0` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d7bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4d7bb4` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4d7bb4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d7bb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000021f, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4d7bb8` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4d7bb8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d7bb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000237, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4d7bbc` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4d7bbc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d7bbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024f, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4d7bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4d7bc0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d7bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d7bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4d7bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4d7bc0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4d7bc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4d7bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d7bc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 75 | `0x4d7bc4` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x4d7bcc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4d7bcc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d7bd0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8)` | Direct function call |
| 79 | `0x4d7bd0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x4d7bd0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x4d7bd0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x4d7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d7bd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d7bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4d7bd0` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x4d7bd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4d7bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d7bd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 91 | `0x4d7bdc` | **CBRANCH** | `` | `(ram, 0x4d7c44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4d7be0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x4d7be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4d7be4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 95 | `0x4d7bec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 96 | `0x4d7bec` | **CBRANCH** | `` | `(ram, 0x4d7c44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4d7bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 98 | `0x4d7bf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x4d7bf0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d7bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d7bf4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x4d7bf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x4d7bf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4d7bf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d7bf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 106 | `0x4d7bfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 107 | `0x4d7c00` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 108 | `0x4d7c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x4d7c04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4d7c08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point less-than |
| 111 | `0x4d7c0c` | **CBRANCH** | `` | `(ram, 0x4d7c44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4d7c10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x4d7c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4d7c14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 115 | `0x4d7c1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 116 | `0x4d7c1c` | **CBRANCH** | `` | `(ram, 0x4d7c44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4d7c20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x4d7c20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x4d7c20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4d7c20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4d7c24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x4d7c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x4d7c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x4d7c2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point less-than |
| 125 | `0x4d7c30` | **CBRANCH** | `` | `(ram, 0x4d7c44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4d7c34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x4d7c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d7c38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 129 | `0x4d7c40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 130 | `0x4d7c40` | **CBRANCH** | `` | `(ram, 0x4d7ce0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4d7c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8)` | Load value from memory address |
| 132 | `0x4d7c44` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x4d7c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x4d7c48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x4d7c48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4d7c48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d7c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d7c50` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 139 | `0x4d7c50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 140 | `0x4d7c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x4d7c58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4d7c58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027c, 8), (unique, 0x10000284, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4d7c58` | **COPY** | `(unique, 0x1000027c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 144 | `0x4d7c58` | **COPY** | `(unique, 0x10000284, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x4d7c5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 146 | `0x4d7c5c` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 147 | `0x4d7c60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 148 | `0x4d7c64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 149 | `0x4d7c64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 150 | `0x4d7c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 151 | `0x4d7c6c` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x4d7c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 153 | `0x4d7c70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x4d7c70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4d7c70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4d7c74` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 157 | `0x4d7c74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 158 | `0x4d7c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x4d7c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4d7c7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026c, 8), (unique, 0x10000274, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4d7c7c` | **COPY** | `(unique, 0x1000026c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x4d7c7c` | **COPY** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x4d7c80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 164 | `0x4d7c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4d7c80` | **CAST** | `(unique, 0x100002dd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 166 | `0x4d7c84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 167 | `0x4d7c88` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x4d7c8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 169 | `0x4d7c8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 170 | `0x4d7c94` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 171 | `0x4d7c94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d7c94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4d7c94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4d7c94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4d7c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d7c94` | **COPY** | `(unique, 0x10000268, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 177 | `0x4d7ca4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 178 | `0x4d7ca4` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x4d7cac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 180 | `0x4d7cb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 181 | `0x4d7cb4` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x4d7cb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 183 | `0x4d7cbc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 184 | `0x4d7cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 185 | `0x4d7cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x4d7cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 187 | `0x4d7cc4` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x4d7cc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 189 | `0x4d7cc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x4d7ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 191 | `0x4d7ccc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4d7ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4d7ccc` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x4d7cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x5020, 4)` | Store value to memory address |
| 195 | `0x4d7cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4d7cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4d7cd0` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x4d7cd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000268, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 199 | `0x4d7cd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4d7cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 201 | `0x4d7cd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4d7cd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4d7cd8` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x4d7cdc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 205 | `0x4d7cdc` | **INT_SEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x4d7cdc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4d7ce0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 208 | `0x4d7ce0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4d7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4d7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4d7ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4d7ce0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4d7ce0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4d7ce0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4d7ce4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x4d7ce8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x4d7cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 218 | `0x4d7cec` | **CBRANCH** | `` | `(ram, 0x4d7bc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x4d7cf0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x4d7cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017b, 4), (unique, 0x1000017b...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4d7cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000177, 4), (unique, 0x10000177, 4), (unique, 0x10000177...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4d7cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000173, 4), (unique, 0x10000173...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4d7cf0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000017f, 8), (unique, 0x1000017f, 8), (unique, 0x1000017f...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4d7cf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000187, 4), (unique, 0x10000187, 4), (unique, 0x10000187...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4d7cf4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000017f, 8)` | Direct copy/assignment of a value |
| 226 | `0x4d7cf4` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| 227 | `0x4d7d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x4d7d18` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 229 | `0x4d7d18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x10000173, 4) | ? | — | 1616 | 1849 | 233 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1849 | 1849 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1616 | 1621 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1617 | 1622 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1618 | 1622 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1618 | 1620 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 496 | 1619 | 1123 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 552 | 1620 | 1068 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1620 | 1622 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1621 | 1849 | 228 |
| fVar12 | (register, 0x5040, 4) | ? | — | 290 | 1559 | 1269 |
| fVar12 | (register, 0x5060, 4) | ? | — | 560 | 572 | 12 |
| fVar11 | (unique, 0x10000268, 4) | ? | — | 571 | 1883 | 1312 |
| fVar11 | (register, 0x5020, 4) | ? | — | 274 | 344 | 70 |
| fVar10 | (unique, 0x176400, 4) | ? | — | 565 | 566 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 279 | 349 | 70 |
| fVar10 | (register, 0x5000, 4) | ? | — | 350 | 1571 | 1221 |
| pException | (register, 0x4008, 8) | ? | — | 117 | 117 | 0 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 584 | 1543 | 959 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 61 | 1854 | 1793 |
| iVar9 | (unique, 0x1000018b, 4) | ? | — | 63 | 1854 | 1791 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 1053 | 1854 | 801 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 584 | 1544 | 960 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 197 | 1544 | 1347 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 1542 | 1543 | 1 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 577 | 1544 | 967 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 202 | 678 | 476 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 542 | 566 | 24 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 134 | 1825 | 1691 |
| bVar4 | (register, 0x4000, 1) | ? | — | 126 | 131 | 5 |
| pCVar3 | (unique, 0x10000260, 8) | ? | — | 1823 | 1882 | 59 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 843 | 1896 | 1053 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 841 | 1844 | 1003 |
| puVar2 | (unique, 0x1000026c, 8) | ? | — | 841 | 1884 | 1043 |
| puVar2 | (unique, 0x10000274, 8) | ? | — | 841 | 1885 | 1044 |
| puVar2 | (unique, 0x1000027c, 8) | ? | — | 843 | 1886 | 1043 |
| puVar2 | (unique, 0x10000284, 8) | ? | — | 843 | 1887 | 1044 |
| lVar8 | (unique, 0x1000016a, 8) | ? | — | 92 | 1847 | 1755 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 62 | 1847 | 1785 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 92 | 1878 | 1786 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 136 | 1846 | 1710 |
| pEntity | (register, 0x40a8, 8) | ? | — | 109 | 1891 | 1782 |
| pauVar6 | (register, 0x4098, 8) | ? | — | 105 | 1878 | 1773 |
| this | (register, 0x4000, 8) | ? | — | 126 | 1843 | 1717 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1868 | 1897 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pException | CVehicle * | 1 |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x10000173, 4) | 0x4d7b30 | INDIRECT@0x4d7b80, MULTIEQUAL@0x4d7cf0, MULTIEQUAL@0x4d7cf0, MULTIEQUAL@0x4d7cf0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x4d7bc0 | INDIRECT@0x4d7bd0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x4d7ce0 | MULTIEQUAL@0x4d7bc0, MULTIEQUAL@0x4d7cf0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x4d7cf0 | MULTIEQUAL@0x4d7b30 |
| iVar9 | (unique, 0x1000018b, 4) | 0x4d7b30 | INT_EQUAL@0x4d7b30 |
| iVar9 | (register, 0x40d0, 4) | 0x4d7ce0 | INT_ADD@0x4d7ce4 |
| iVar9 | (register, 0x40d0, 4) | 0x4d7bc0 | INT_SEXT@0x4d7bcc, MULTIEQUAL@0x4d7ce0 |
| puVar2 | (unique, 0x3b500, 8) | 0x4d7c58 | CAST@0x4d7c5c |
| puVar2 | (unique, 0x3b500, 8) | 0x4d7c7c | PTRADD@0x4d7c80 |
| lVar8 | (unique, 0x1000016a, 8) | 0x4d7b30 | INT_ADD@0x4d7b50 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 139

## Decompiler AST

Nodes: 483 | Edges: 482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7af0 | — |
| block_1 | BlockNode | B1 | 0x4d7b30 | — |
| block_2 | BlockNode | B2 | 0x4d7b4c | — |
| block_3 | BlockNode | B3 | 0x4d7b5c | — |
| block_4 | BlockNode | B4 | 0x4d7b6c | — |
| block_5 | BlockNode | B5 | 0x4d7b78 | — |
| block_6 | BlockNode | B6 | 0x4d7b88 | — |
| block_7 | BlockNode | B7 | 0x4d7ba0 | — |
| block_8 | BlockNode | B8 | 0x4d7bc0 | — |
| block_9 | BlockNode | B9 | 0x4d7be0 | — |
| block_10 | BlockNode | B10 | 0x4d7bf0 | — |
| block_11 | BlockNode | B11 | 0x4d7c10 | — |
| block_12 | BlockNode | B12 | 0x4d7c20 | — |
| block_13 | BlockNode | B13 | 0x4d7c34 | — |
| block_14 | BlockNode | B14 | 0x4d7c44 | — |
| block_15 | BlockNode | B15 | 0x4d7c58 | — |
| block_16 | BlockNode | B16 | 0x4d7c58 | — |
| block_17 | BlockNode | B17 | 0x4d7c7c | — |
| block_18 | BlockNode | B18 | 0x4d7c7c | — |
| block_19 | BlockNode | B19 | 0x4d7ce0 | — |
| block_20 | BlockNode | B20 | 0x4d7cf0 | — |
| block_21 | BlockNode | B21 | 0x4d7cf4 | — |
| stmt_0 | StmtNode | assignment | 0x4d7af0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000260, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d7b2c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7b2c | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7b2c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7b30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000172, 1) (unique, 0x1000018b, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d7b30 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d7cf4, 1), (unique, 0x10000172, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7b30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7b30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000173, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7b30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000177, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7b30 | 9 |
| expr_19 | ExprNode | (unique, 0x1000017b, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xfffffffffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x4d7b30 | 10 |
| expr_21 | ExprNode | (unique, 0x1000017f, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7b30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000187, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7b30 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x4cd00, 4), (register, 0x40b8, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4d7b4c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7b4c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7b50 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000016a, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7b54 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x4d7b54 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7b58 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000028c, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4d7b58 | 19 |
| expr_39 | ExprNode | None (ram, 0x4d7cf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7b58 | 20 |
| expr_41 | ExprNode | (unique, 0x1000028c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d7b5c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7b5c | 22 |
| expr_45 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7b64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7b64 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7b68 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4d7b68 | 26 |
| expr_53 | ExprNode | None (ram, 0x4d7cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7b70 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4d7b74 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d7cf0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4d7b80 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7b80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000017b, 4), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7b80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000177, 4), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d7b80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000173, 4), (const, 0x7e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d7b80 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000017f, 8), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7b80 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000187, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7b80 | 35 |
| expr_71 | ExprNode | (unique, 0x10000295, 8) (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4d7b84 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d7cf0, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x4d7b8c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7b8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d7b8c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7b8c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7b8c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d7b8c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7b8c | 43 |
| expr_87 | ExprNode | (unique, 0x1000029d, 8) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4d7b90 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7b90 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4d7b94 | 46 |
| expr_93 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d7b94 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7b9c | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x4d7b9c | 49 |
| expr_99 | ExprNode | None (ram, 0x4d7cf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d7ba8 | 50 |
| expr_101 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d7bac | 51 |
| expr_103 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x4d7bac | 52 |
| expr_105 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d7bac | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d7bb0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x4d7bb0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d7bb0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000207, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d7bb4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000217, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x4d7bb4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d7bb4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021f, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d7bb8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4d7bb8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d7bb8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000237, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d7bbc | 63 |
| expr_127 | ExprNode | (unique, 0x10000247, 8) (register, 0x4098, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7bbc | 64 |
| expr_129 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d7bbc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024f, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4d7bc0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d7bc0 | 67 |
| expr_135 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7bc0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x4d7bc0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x4d7bc0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x4d7bc0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d7bc0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7bc0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4d7bc4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d7bc4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d7bcc | 76 |
| expr_153 | ExprNode | (unique, 0x6db00, 8) (register, 0x40d0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d7bcc | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | call | 0x4d7bd0 | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_158 | StmtNode | assignment | 0x4d7bd0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d7bd0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d7bd0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d7bd0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xca, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d7bd0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d7bd0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d7bd0 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xca, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d7bd0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xca, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d7bd0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4d7bd4 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d7bd4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d7bd8 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4d7bdc | 91 |
| expr_183 | ExprNode | None (ram, 0x4d7c44, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | load | 0x4d7be0 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d7be0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d7be4 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d7bec | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4d7bec | 96 |
| expr_193 | ExprNode | None (ram, 0x4d7c44, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | load | 0x4d7bf0 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4d7bf0 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d7bf0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d7bf0 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4d7bf4 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4d7bf4 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d7bf4 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d7bf4 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d7bf8 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d7bfc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d7c00 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d7c04 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d7c04 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d7c08 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x80000000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4d7c0c | 111 |
| expr_223 | ExprNode | None (ram, 0x4d7c44, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4d7c10 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d7c10 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d7c14 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d7c1c | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4d7c1c | 116 |
| expr_233 | ExprNode | None (ram, 0x4d7c44, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4d7c20 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4d7c20 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d7c20 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d7c20 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d7c24 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d7c28 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d7c28 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d7c2c | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x80000000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4d7c30 | 125 |
| expr_251 | ExprNode | None (ram, 0x4d7c44, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4d7c34 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d7c34 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d7c38 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d7c40 | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4d7c40 | 130 |
| expr_261 | ExprNode | None (ram, 0x4d7ce0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | load | 0x4d7c44 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b5, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d7c44 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4d7c48 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4d7c48 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d7c48 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d7c48 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d7c4c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d7c50 | 138 |
| expr_277 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d7c50 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d7c54 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4d7c58 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d7c58 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d7c58 | 143 |
| expr_287 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d7c58 | 144 |
| expr_289 | ExprNode | (unique, 0x10000284, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4d7c5c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d7c5c | 146 |
| expr_293 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d7c60 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d7c64 | 148 |
| expr_297 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d7c64 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x4d7c6c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d7c6c | 151 |
| expr_303 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4d7c70 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4d7c70 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d7c70 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d7c70 | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d7c74 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d7c74 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d7c78 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x4d7c7c | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d7c7c | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026c, 8), (unique, 0x10000274, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d7c7c | 161 |
| expr_323 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d7c7c | 162 |
| expr_325 | ExprNode | (unique, 0x10000274, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4d7c80 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d7c80 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d7c80 | 165 |
| expr_331 | ExprNode | (unique, 0x100002dd, 8) (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d7c84 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d7c88 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d7c8c | 168 |
| expr_337 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d7c8c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4d7c94 | 170 |
| expr_341 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d7c94 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1f6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d7c94 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x1f6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d7c94 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d7c94 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1f6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d7c94 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d7c94 | 176 |
| expr_353 | ExprNode | (unique, 0x10000268, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | load | 0x4d7ca4 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d7ca4 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d7cac | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_360 | StmtNode | load | 0x4d7cb4 | 180 |
| expr_361 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d7cb4 | 181 |
| expr_363 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d7cb8 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d7cbc | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d7cc0 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d7cc0 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | load | 0x4d7cc4 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d7cc4 | 187 |
| expr_375 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d7cc8 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d7cc8 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | store | 0x4d7ccc | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d7ccc | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x238, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d7ccc | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x238, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d7ccc | 193 |
| expr_387 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4d7cd0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d7cd0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x23a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d7cd0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d7cd0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000305, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d7cd4 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000268, 4), (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d7cd4 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | store | 0x4d7cd8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d7cd8 | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x23e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d7cd8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d7cd8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | load | 0x4d7cdc | 204 |
| expr_409 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d7cdc | 205 |
| expr_411 | ExprNode | (register, 0x40d0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d7cdc | 206 |
| expr_413 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4d7ce0 | 207 |
| expr_415 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d7ce0 | 208 |
| expr_417 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d7ce0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x4d7ce0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4d7ce0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x4d7ce0 | 212 |
| expr_425 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d7ce0 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d7ce0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000162, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d7ce4 | 215 |
| expr_431 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d7ce8 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d7cec | 217 |
| expr_435 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x4d7cec | 218 |
| expr_437 | ExprNode | None (ram, 0x4d7bc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d7cf0 | 219 |
| expr_439 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d7cf0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000017b, 4), (unique, 0x1000017b, ... | — | — |
| stmt_442 | StmtNode | assignment | 0x4d7cf0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000177, 4), (unique, 0x10000177, ... | — | — |
| stmt_444 | StmtNode | assignment | 0x4d7cf0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000173, 4), (unique, 0x10000173, ... | — | — |
| stmt_446 | StmtNode | assignment | 0x4d7cf0 | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000017f, 8), (unique, 0x1000017f, 8), (unique,... | — | — |
| stmt_448 | StmtNode | assignment | 0x4d7cf0 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000187, 4), (unique, 0x10000187, 4), (unique,... | — | — |
| stmt_450 | StmtNode | assignment | 0x4d7cf4 | 225 |
| expr_451 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d7cf4 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000187, 4) | — | — |
| stmt_454 | StmtNode | return | 0x4d7d18 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d7d18 | 228 |
| expr_457 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d7d18 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7af0 | (unique, 0x10000260, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000260, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d7b2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d7b2c | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d7b2c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d7b30 | (unique, 0x10000172, 1) = int_equal((unique, 0x1000018b, 4), (const, 0x0, 4)) | (unique, 0x10000172, 1) | (unique, 0x1000018b, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4d7b30 | if ((unique, 0x10000172, 1)) goto (ram, 0x4d7cf4, 1) |  | (ram, 0x4d7cf4, 1), (unique, 0x10000172, 1) | inferred |
| 6 | 0x4d7b30 | (unique, 0x1000016a, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000016a, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 7 | 0x4d7b30 | (unique, 0x10000173, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000173, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 8 | 0x4d7b30 | (unique, 0x10000177, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10000177, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 9 | 0x4d7b30 | (unique, 0x1000017b, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x1000017b, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 10 | 0x4d7b30 | (unique, 0x1000017f, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000017f, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 11 | 0x4d7b30 | (unique, 0x10000187, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000187, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 12 | 0x4d7b30 | (unique, 0x1000018b, 4) = phi((unique, 0x4cd00, 4), (register, 0x40b8, 4)) | (unique, 0x1000018b, 4) | (unique, 0x4cd00, 4), (register, 0x40b8, 4) | inferred |
| 13 | 0x4d7b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4d7b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4d7b50 | (register, 0x40b8, 8) = (unique, 0x1000016a, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x1000016a, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x4d7b54 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4d7b54 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4d7b58 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000028c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000028c, 1) | inferred |
| 19 | 0x4d7b58 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d7cf0, 1) |  | (ram, 0x4d7cf0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x4d7b58 | (unique, 0x1000028c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000028c, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x4d7b5c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 22 | 0x4d7b5c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d7b64 | (unique, 0x1000028d, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000028d, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 24 | 0x4d7b64 | (register, 0x40a8, 8) = cast((unique, 0x1000028d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000028d, 8) | inferred |
| 25 | 0x4d7b68 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d7b68 | if ((unique, 0x31600, 1)) goto (ram, 0x4d7cf0, 1) |  | (ram, 0x4d7cf0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4d7b70 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x4d7b74 | if ((register, 0x108, 1)) goto (ram, 0x4d7cf0, 1) |  | (ram, 0x4d7cf0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4d7b80 | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (unique, 0x10000295, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x10000295, 8) | inferred |
| 30 | 0x4d7b80 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000017b, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000017b, 4), (const, 0x7e, 4) | inferred |
| 31 | 0x4d7b80 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000177, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000177, 4), (const, 0x7e, 4) | inferred |
| 32 | 0x4d7b80 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000173, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000173, 4), (const, 0x7e, 4) | inferred |
| 33 | 0x4d7b80 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x1000017f, 8), (const, 0x7e, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000017f, 8), (const, 0x7e, 4) | inferred |
| 34 | 0x4d7b80 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000187, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000187, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x4d7b80 | (unique, 0x10000295, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000295, 8) | (register, 0x40a8, 8) | inferred |
| 36 | 0x4d7b84 | if ((register, 0x4000, 1)) goto (ram, 0x4d7cf0, 1) |  | (ram, 0x4d7cf0, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x4d7b8c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000029d, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000029d, 8) | inferred |
| 38 | 0x4d7b8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | inferred |
| 39 | 0x4d7b8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | inferred |
| 40 | 0x4d7b8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x86, 4) | inferred |
| 41 | 0x4d7b8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x86, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x86, 4) | inferred |
| 42 | 0x4d7b8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 43 | 0x4d7b8c | (unique, 0x1000029d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000029d, 8) | (register, 0x40a8, 8) | inferred |
| 44 | 0x4d7b90 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4d7b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x4d7b94 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 47 | 0x4d7b94 | (unique, 0x100000c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d7b9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 49 | 0x4d7b9c | if ((unique, 0x2400, 1)) goto (ram, 0x4d7cf0, 1) |  | (ram, 0x4d7cf0, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x4d7ba8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x4d7bac | (unique, 0x100001e7, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001e7, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 52 | 0x4d7bac | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d7bac | (unique, 0x23700, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4d7bb0 | (unique, 0x100001ff, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001ff, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 55 | 0x4d7bb0 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4d7bb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000207, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000207, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4d7bb4 | (unique, 0x10000217, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000217, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 58 | 0x4d7bb4 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4d7bb4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021f, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4d7bb8 | (unique, 0x1000022f, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000022f, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 61 | 0x4d7bb8 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d7bb8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000237, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000237, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4d7bbc | (unique, 0x10000247, 8) = ptradd((register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000247, 8) | (register, 0x4098, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 64 | 0x4d7bbc | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4d7bbc | (unique, 0x23700, 8) = ptradd((unique, 0x1000024f, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024f, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4d7bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4d7bc0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x4d7bc0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 69 | 0x4d7bc0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 70 | 0x4d7bc0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 71 | 0x4d7bc0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 72 | 0x4d7bc0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 73 | 0x4d7bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4d7bc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 75 | 0x4d7bc4 | (unique, 0x100002a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a5, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x4d7bcc | (unique, 0x6db00, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x6db00, 8) | (register, 0x40d0, 4) | inferred |
| 77 | 0x4d7bcc | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 78 | 0x4d7bd0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100002ad, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8) | inferred |
| 79 | 0x4d7bd0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 80 | 0x4d7bd0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 81 | 0x4d7bd0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 82 | 0x4d7bd0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xca, 4) | inferred |
| 83 | 0x4d7bd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | inferred |
| 84 | 0x4d7bd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | inferred |
| 85 | 0x4d7bd0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xca, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xca, 4) | inferred |
| 86 | 0x4d7bd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xca, 4) | inferred |
| 87 | 0x4d7bd0 | (unique, 0x100002ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ad, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x4d7bd4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4d7bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4d7bd8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x4d7bdc | if ((register, 0x100, 1)) goto (ram, 0x4d7c44, 1) |  | (ram, 0x4d7c44, 1), (register, 0x100, 1) | inferred |
| 92 | 0x4d7be0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x4d7be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x4d7be4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 95 | 0x4d7bec | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x4d7bec | if ((unique, 0x2800, 1)) goto (ram, 0x4d7c44, 1) |  | (ram, 0x4d7c44, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x4d7bf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 98 | 0x4d7bf0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x4d7bf0 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4d7bf0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4d7bf4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x4d7bf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x4d7bf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 104 | 0x4d7bf4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x4d7bf8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x4d7bfc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x4d7c00 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x4d7c04 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4d7c04 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4d7c08 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x80000000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x80000000, 4) | inferred |
| 111 | 0x4d7c0c | if ((register, 0x100, 1)) goto (ram, 0x4d7c44, 1) |  | (ram, 0x4d7c44, 1), (register, 0x100, 1) | inferred |
| 112 | 0x4d7c10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x4d7c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x4d7c14 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 115 | 0x4d7c1c | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x4d7c1c | if ((unique, 0x2800, 1)) goto (ram, 0x4d7c44, 1) |  | (ram, 0x4d7c44, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x4d7c20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x4d7c20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x4d7c20 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 120 | 0x4d7c20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4d7c24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x4d7c28 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x4d7c28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x4d7c2c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x80000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x80000000, 4) | inferred |
| 125 | 0x4d7c30 | if ((register, 0x100, 1)) goto (ram, 0x4d7c44, 1) |  | (ram, 0x4d7c44, 1), (register, 0x100, 1) | inferred |
| 126 | 0x4d7c34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x4d7c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 128 | 0x4d7c38 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 129 | 0x4d7c40 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x4d7c40 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7ce0, 1) |  | (ram, 0x4d7ce0, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x4d7c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b5, 8) | exact |
| 132 | 0x4d7c44 | (unique, 0x100002b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x4d7c48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x4d7c48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x4d7c48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x4d7c48 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 137 | 0x4d7c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 138 | 0x4d7c50 | (unique, 0x100002bd, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100002bd, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 139 | 0x4d7c50 | (unique, 0x23700, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bd, 8) | inferred |
| 140 | 0x4d7c54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4d7c58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x4d7c58 | (unique, 0x3b500, 8) = phi((unique, 0x1000027c, 8), (unique, 0x10000284, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | inferred |
| 143 | 0x4d7c58 | (unique, 0x1000027c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027c, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x4d7c58 | (unique, 0x10000284, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000284, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x4d7c5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 146 | 0x4d7c5c | (unique, 0x100002c5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100002c5, 8) | (unique, 0x3b500, 8) | inferred |
| 147 | 0x4d7c60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4d7c64 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 149 | 0x4d7c64 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 150 | 0x4d7c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 151 | 0x4d7c6c | (unique, 0x100002cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cd, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x4d7c70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 153 | 0x4d7c70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x4d7c70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x4d7c70 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 156 | 0x4d7c74 | (unique, 0x100002d5, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100002d5, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 157 | 0x4d7c74 | (unique, 0x23700, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d5, 8) | inferred |
| 158 | 0x4d7c78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4d7c7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 160 | 0x4d7c7c | (unique, 0x3b500, 8) = phi((unique, 0x1000026c, 8), (unique, 0x10000274, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026c, 8), (unique, 0x10000274, 8) | inferred |
| 161 | 0x4d7c7c | (unique, 0x1000026c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026c, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x4d7c7c | (unique, 0x10000274, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4d7c80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 164 | 0x4d7c80 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 165 | 0x4d7c80 | (unique, 0x100002dd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002dd, 8) | (unique, 0xc000, 8) | inferred |
| 166 | 0x4d7c84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x4d7c88 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x4d7c8c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 169 | 0x4d7c8c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 170 | 0x4d7c94 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x4d7c94 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1f6, 4) | inferred |
| 172 | 0x4d7c94 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x1f6, 4) | inferred |
| 173 | 0x4d7c94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4) | inferred |
| 174 | 0x4d7c94 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f6, 4) | inferred |
| 175 | 0x4d7c94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f6, 4) | inferred |
| 176 | 0x4d7c94 | (unique, 0x10000268, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000268, 4) | (ram, 0xcdc580, 4) | inferred |
| 177 | 0x4d7ca4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 178 | 0x4d7ca4 | (unique, 0x100002e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e5, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x4d7cac | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff70, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3ca3d70a, 4) | inferred |
| 180 | 0x4d7cb4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 181 | 0x4d7cb4 | (unique, 0x100002ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ed, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x4d7cb8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff74, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3ca3d70a, 4) | inferred |
| 183 | 0x4d7cbc | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff78, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3ca3d70a, 4) | inferred |
| 184 | 0x4d7cc0 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x4d7cc0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x4d7cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 187 | 0x4d7cc4 | (unique, 0x100002f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f5, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x4d7cc8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x4d7cc8 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x4d7ccc | *((unique, 0x100002fd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x5000, 4) | exact |
| 191 | 0x4d7ccc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x238, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x238, 4) | inferred |
| 192 | 0x4d7ccc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x238, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x238, 4) | inferred |
| 193 | 0x4d7ccc | (unique, 0x100002fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fd, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x4d7cd0 | *((unique, 0x10000305, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x5020, 4) | exact |
| 195 | 0x4d7cd0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23a, 4) | inferred |
| 196 | 0x4d7cd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23a, 4) | inferred |
| 197 | 0x4d7cd0 | (unique, 0x10000305, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x4d7cd4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000268, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x10000268, 4), (register, 0x5080, 4) | inferred |
| 199 | 0x4d7cd4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4d7cd8 | *((unique, 0x1000030d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x5040, 4) | exact |
| 201 | 0x4d7cd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23e, 4) | inferred |
| 202 | 0x4d7cd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23e, 4) | inferred |
| 203 | 0x4d7cd8 | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x4d7cdc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 205 | 0x4d7cdc | (register, 0x40d0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40d0, 4) | (unique, 0x4bb00, 2) | inferred |
| 206 | 0x4d7cdc | (unique, 0x1000015a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4d7ce0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 208 | 0x4d7ce0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 209 | 0x4d7ce0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 210 | 0x4d7ce0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 211 | 0x4d7ce0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 212 | 0x4d7ce0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 213 | 0x4d7ce0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 214 | 0x4d7ce0 | (unique, 0x10000162, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4d7ce4 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 216 | 0x4d7ce8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 217 | 0x4d7cec | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 218 | 0x4d7cec | if ((unique, 0x2400, 1)) goto (ram, 0x4d7bc0, 1) |  | (ram, 0x4d7bc0, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x4d7cf0 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 220 | 0x4d7cf0 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x1000017b, 4), (unique, 0x1000017b, 4), (unique, 0x1000017b, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000017b, 4), (unique, 0x1000017b, 4), (unique, 0x100001... | inferred |
| 221 | 0x4d7cf0 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000177, 4), (unique, 0x10000177, 4), (unique, 0x10000177, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000177, 4), (unique, 0x10000177, 4), (unique, 0x100001... | inferred |
| 222 | 0x4d7cf0 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000173, 4), (unique, 0x10000173, 4), (unique, 0x10000173, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000173, 4), (unique, 0x10000173, 4), (unique, 0x100001... | inferred |
| 223 | 0x4d7cf0 | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000017f, 8), (unique, 0x1000017f, 8), (unique, 0x1000017f, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000017f, 8), (unique, 0x1000017f, 8), (unique, 0x100001... | inferred |
| 224 | 0x4d7cf0 | (ram, 0xcdc580, 4) = phi((unique, 0x10000187, 4), (unique, 0x10000187, 4), (unique, 0x10000187, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000187, 4), (unique, 0x10000187, 4), (unique, 0x100001... | inferred |
| 225 | 0x4d7cf4 | (ram, 0xcc3bc0, 8) = copy((unique, 0x1000017f, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000017f, 8) | inferred |
| 226 | 0x4d7cf4 | (ram, 0xcdc580, 4) = copy((unique, 0x10000187, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000187, 4) | inferred |
| 227 | 0x4d7d18 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x4d7d18 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 229 | 0x4d7d18 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7af0\n0x4d7b30"]
    BB1["Block 1\n0x4d7b30\n0x4d7b30"]
    BB2["Block 2\n0x4d7b4c\n0x4d7b58"]
    BB3["Block 3\n0x4d7b5c\n0x4d7b68"]
    BB4["Block 4\n0x4d7b6c\n0x4d7b74"]
    BB5["Block 5\n0x4d7b78\n0x4d7b84"]
    BB6["Block 6\n0x4d7b88\n0x4d7b9c"]
    BB7["Block 7\n0x4d7ba0\n0x4d7bbc"]
    BB8["Block 8\n0x4d7bc0\n0x4d7bdc"]
    BB9["Block 9\n0x4d7be0\n0x4d7bec"]
    BB10["Block 10\n0x4d7bf0\n0x4d7c0c"]
    BB11["Block 11\n0x4d7c10\n0x4d7c1c"]
    BB12["Block 12\n0x4d7c20\n0x4d7c30"]
    BB13["Block 13\n0x4d7c34\n0x4d7c40"]
    BB14["Block 14\n0x4d7c44\n0x4d7c58"]
    BB15["Block 15\n0x4d7c58\n0x4d7c58"]
    BB16["Block 16\n0x4d7c58\n0x4d7c7c"]
    BB17["Block 17\n0x4d7c7c\n0x4d7c7c"]
    BB18["Block 18\n0x4d7c7c\n0x4d7cdc"]
    BB19["Block 19\n0x4d7ce0\n0x4d7cec"]
    BB20["Block 20\n0x4d7cf0\n0x4d7cf0"]
    BB21["Block 21\n0x4d7cf4\n0x4d7d18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB8
    BB20 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7af0 | 0x4d7b30 | 0 | 1 |
| 1 | 0x4d7b30 | 0x4d7b30 | 2 | 2 |
| 2 | 0x4d7b4c | 0x4d7b58 | 1 | 2 |
| 3 | 0x4d7b5c | 0x4d7b68 | 1 | 2 |
| 4 | 0x4d7b6c | 0x4d7b74 | 1 | 2 |
| 5 | 0x4d7b78 | 0x4d7b84 | 1 | 2 |
| 6 | 0x4d7b88 | 0x4d7b9c | 1 | 2 |
| 7 | 0x4d7ba0 | 0x4d7bbc | 1 | 1 |
| 8 | 0x4d7bc0 | 0x4d7bdc | 2 | 2 |
| 9 | 0x4d7be0 | 0x4d7bec | 1 | 2 |
| 10 | 0x4d7bf0 | 0x4d7c0c | 1 | 2 |
| 11 | 0x4d7c10 | 0x4d7c1c | 1 | 2 |
| 12 | 0x4d7c20 | 0x4d7c30 | 1 | 2 |
| 13 | 0x4d7c34 | 0x4d7c40 | 1 | 2 |
| 14 | 0x4d7c44 | 0x4d7c58 | 6 | 2 |
| 15 | 0x4d7c58 | 0x4d7c58 | 1 | 1 |
| 16 | 0x4d7c58 | 0x4d7c7c | 2 | 2 |
| 17 | 0x4d7c7c | 0x4d7c7c | 1 | 1 |
| 18 | 0x4d7c7c | 0x4d7cdc | 2 | 1 |
| 19 | 0x4d7ce0 | 0x4d7cec | 2 | 2 |
| 20 | 0x4d7cf0 | 0x4d7cf0 | 6 | 1 |
| 21 | 0x4d7cf4 | 0x4d7d18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7af0\n0x4d7b33"]
    BB1["Block 1\n0x4d7b34\n0x4d7b4b"]
    BB2["Block 2\n0x4d7b4c\n0x4d7b5b"]
    BB3["Block 3\n0x4d7b5c\n0x4d7b6b"]
    BB4["Block 4\n0x4d7b6c\n0x4d7b77"]
    BB5["Block 5\n0x4d7b78\n0x4d7b87"]
    BB6["Block 6\n0x4d7b88\n0x4d7b9f"]
    BB7["Block 7\n0x4d7ba0\n0x4d7bbf"]
    BB8["Block 8\n0x4d7bc0\n0x4d7bdf"]
    BB9["Block 9\n0x4d7be0\n0x4d7bef"]
    BB10["Block 10\n0x4d7bf0\n0x4d7c0f"]
    BB11["Block 11\n0x4d7c10\n0x4d7c1f"]
    BB12["Block 12\n0x4d7c20\n0x4d7c33"]
    BB13["Block 13\n0x4d7c34\n0x4d7c43"]
    BB14["Block 14\n0x4d7c44\n0x4d7cdf"]
    BB15["Block 15\n0x4d7ce0\n0x4d7cef"]
    BB16["Block 16\n0x4d7cf0\n0x4d7cf3"]
    BB17["Block 17\n0x4d7cf4\n0x4d7d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7af0 | 0x4d7b33 | 17 |
| 1 | 0x4d7b34 | 0x4d7b4b | 6 |
| 2 | 0x4d7b4c | 0x4d7b5b | 4 |
| 3 | 0x4d7b5c | 0x4d7b6b | 4 |
| 4 | 0x4d7b6c | 0x4d7b77 | 3 |
| 5 | 0x4d7b78 | 0x4d7b87 | 4 |
| 6 | 0x4d7b88 | 0x4d7b9f | 6 |
| 7 | 0x4d7ba0 | 0x4d7bbf | 8 |
| 8 | 0x4d7bc0 | 0x4d7bdf | 8 |
| 9 | 0x4d7be0 | 0x4d7bef | 4 |
| 10 | 0x4d7bf0 | 0x4d7c0f | 8 |
| 11 | 0x4d7c10 | 0x4d7c1f | 4 |
| 12 | 0x4d7c20 | 0x4d7c33 | 5 |
| 13 | 0x4d7c34 | 0x4d7c43 | 4 |
| 14 | 0x4d7c44 | 0x4d7cdf | 39 |
| 15 | 0x4d7ce0 | 0x4d7cef | 4 |
| 16 | 0x4d7cf0 | 0x4d7cf3 | 1 |
| 17 | 0x4d7cf4 | 0x4d7d1b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 1 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pException | CVehicle * |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7d90, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ThrowCarsNearDoorOutOfGarage["ThrowCarsNearDoorOutOfGarage"]
    Update_caller["Update"]
    Update_caller --> ThrowCarsNearDoorOutOfGarage
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    ThrowCarsNearDoorOutOfGarage -->|"call"| IsEntityTouching3D_callee
    GetColModel_callee["GetColModel"]
    ThrowCarsNearDoorOutOfGarage -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    ThrowCarsNearDoorOutOfGarage -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ThrowCarsNearDoorOutOfGarage -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d7b80` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d7b8c` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x4d7bd0` | No | Yes | operator* |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4d7c94` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f88` | — | — | INDIRECTION | No | Yes |
| `0x8b5e80` | — | — | DATA | No | Yes |
| `0x4d4ec0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d525c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d59e8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5168` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5408` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

