# Function: `CallOffChaseForAreaSectorListVehicles`

> **Qualified Name:** `CWorld::CallOffChaseForAreaSectorListVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611874` |
| **Signature** | `void CallOffChaseForAreaSectorListVehicles(CPtrList * list, float MinX, float MinY, float MaxX, float MaxY, float BiggerMinX, float BiggerMinY, float BiggerMaxX, float BiggerMaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x611874` .. `0x611ac7` |

## Function Metadata

**Comment:**

World.cpp:5263
DWARF DIE: add020
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611874
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CallOffChaseForAreaSectorListVehicles(CPtrList * list, float MinX, float MinY, float MaxX, float MaxY, float BiggerMinX, float BiggerMinY, float BiggerMaxX, float BiggerMaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CColSphere * | CColSphere
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: long | long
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
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5263
   DWARF DIE: add020
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::CallOffChaseForAreaSectorListVehicles
               (CPtrList *list,float MinX,float MinY,float MaxX,float MaxY,float BiggerMinX,
               float BiggerMinY,float BiggerMaxX,float BiggerMaxY)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *this;
  byte bVar3;
  bool bVar4;
  CVehicle *pCVar5;
  CColModel *pCVar6;
  CMatrix *pCVar7;
  CColSphere *pCVar8;
  CPtrNode *pCVar9;
  CCollisionData *pCVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  RwReal RVar14;
  RwReal RVar15;
  float fVar16;
  CVector CVar17;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool bTouching@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector Center@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar9 = list->m_pHead;
  if (pCVar9 != (CPtrNode *)0x0) {
    do {
      this = pCVar9->m_pVoid;
      pCVar9 = pCVar9->m_pNext;
      if ((this->super_CPhysical).super_CEntity.m_nScanCode != ms_nCurrentScanCode) {
        (this->super_CPhysical).super_CEntity.m_nScanCode = ms_nCurrentScanCode;
        pCVar5 = FindPlayerVehicle(-1,false);
        if (pCVar5 != this) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          pCVar1 = pCVar2;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar7->tx;
          }
          fVar13 = (pCVar1->m_translate).super_RwV3d.x;
          if ((((BiggerMinX < fVar13) && (fVar13 < BiggerMaxX)) &&
              (fVar13 = (pCVar1->m_translate).super_RwV3d.y, BiggerMinY < fVar13)) &&
             (((fVar13 < BiggerMaxY && (((ulong)this->m_nVehicleFlags & 1) != 0)) &&
              ((bVar3 = (this->AutoPilot).Mission, bVar3 < 0x3e &&
               ((1L << ((ulong)bVar3 & 0x3f) & 0x300000000000003cU) != 0)))))) {
            (this->AutoPilot).TempAction = '\x01';
            (this->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 2000;
            pCVar6 = CEntity::GetColModel((CEntity *)this);
            pCVar10 = pCVar6->m_pColData;
            if (0 < pCVar10->m_nNoOfSpheres) {
              pCVar8 = pCVar10->m_pSphereArray;
                    /* Begin: inline CColSphere * GetSphere(CCollisionData * this, int32 index) */
              lVar11 = 0;
              lVar12 = 0;
              bVar4 = false;
              do {
                CVar17 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                                   (CVector *)
                                   ((long)&(pCVar8->super_CSphere).m_vecCentre.super_RwV3d.x +
                                   lVar11));
                pCVar8 = pCVar10->m_pSphereArray;
                lVar12 = lVar12 + 1;
                fVar13 = *(float *)((long)&(pCVar8->super_CSphere).m_fRadius + lVar11);
                lVar11 = lVar11 + 0x14;
                bVar4 = (bool)(bVar4 | (CVar17.super_RwV3d.y - fVar13 < MaxY &&
                                       (MinY < CVar17.super_RwV3d.y + fVar13 &&
                                       (MinX < CVar17.super_RwV3d.x + fVar13 &&
                                       CVar17.super_RwV3d.x - fVar13 < MaxX))));
              } while (lVar12 < pCVar10->m_nNoOfSpheres);
              if (bVar4) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                fVar13 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
                fVar16 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                if (pCVar7 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar7->tx;
                }
                RVar14 = fVar13;
                if (fVar13 <= 0.0) {
                  RVar14 = 0.0;
                }
                RVar15 = (RwReal)NEON_fminnm(fVar13,0);
                if ((pCVar2->m_translate).super_RwV3d.x <= (MinX + MaxX) * 0.5) {
                  RVar14 = RVar15;
                }
                (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = RVar14;
                RVar14 = fVar16;
                if (fVar16 <= 0.0) {
                  RVar14 = 0.0;
                }
                RVar15 = (RwReal)NEON_fminnm(fVar16,0);
                if ((pCVar2->m_translate).super_RwV3d.y <= (MinY + MaxY) * 0.5) {
                  RVar14 = RVar15;
                }
                (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar14;
              }
            }
          }
        }
      }
    } while (pCVar9 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6118a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 1 | `0x6118a4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6118c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6118c8` | **CBRANCH** | `` | `(ram, 0x611a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6118dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 5 | `0x6118e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 6 | `0x6118ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 7 | `0x6118fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 8 | `0x611904` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 9 | `0x611904` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x611904` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x611904` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x611904` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x611904` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x611904` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x61190c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x61190c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61190c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61190c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x611910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 20 | `0x611914` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x611920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 22 | `0x611920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x611920` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x611920` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x611920` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x611920` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x611924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 28 | `0x611924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x611924` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x611928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 31 | `0x61192c` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x611930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x611930` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x611930` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x611930` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x611930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x611934` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x611934` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x611934` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x611934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x611938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61193c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x611940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x611940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004aa, 8), (unique, 0x100004b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x611940` | **COPY** | `(unique, 0x100004aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x611940` | **COPY** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004d2, 8)` | Direct copy/assignment of a value |
| 47 | `0x611940` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x611944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 49 | `0x611944` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x611944` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x611944` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x61194c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x61194c` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x611950` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 55 | `0x611954` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x611958` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x611958` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x611958` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x611958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x611960` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x611960` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x611964` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 63 | `0x611968` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x61196c` | **LOAD** | `(unique, 0x10000492, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x61196c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x611970` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x611970` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x611970` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100004da, 8), (const, 0x1, 8)` | Bitwise AND |
| 69 | `0x611970` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 70 | `0x611974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x611974` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x611974` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x48400, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x611974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x61197c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3e, 1)` | Unsigned integer less-than (<) |
| 75 | `0x61197c` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x611980` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 77 | `0x611980` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 78 | `0x611984` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x300000000000003c, 8)` | Bitwise AND |
| 79 | `0x611988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x611988` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x61198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x61198c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61198c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61198c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x48400, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x61198c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x611998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 87 | `0x61199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 88 | `0x61199c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61199c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61199c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x48400, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x61199c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6119a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100004e2, 8)` | Direct function call |
| 93 | `0x6119a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6119a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6119a0` | **CAST** | `(unique, 0x100004e2, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 96 | `0x6119a4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6119a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6119a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 99 | `0x6119a8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6119b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 101 | `0x6119b0` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6119b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6119b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6119bc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6119c0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x6119c4` | **COPY** | `(unique, 0x10000111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x6119c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6119c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6119c8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6119c8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6119c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6119c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6119c8` | **MULTIEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000111, 1), (unique, 0x1000010f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6119c8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6119c8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6119c8` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6119c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6119cc` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6119cc` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6119cc` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6119cc` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6119cc` | **INT_ADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (register, 0x40d8, 8)` | Integer addition |
| 123 | `0x6119cc` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000046a, 8)` | Type cast without changing bit representation |
| 124 | `0x6119cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 125 | `0x6119d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 126 | `0x6119d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x6119d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x6119d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6119d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6119d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6119d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6119d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 133 | `0x6119e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x6119e0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6119e0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000020a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6119e0` | **INT_ADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (register, 0x40d8, 8)` | Integer addition |
| 137 | `0x6119e0` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 138 | `0x6119e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 139 | `0x6119e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 140 | `0x6119e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x6119e4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6119e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x14, 8)` | Integer addition |
| 143 | `0x6119ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 144 | `0x6119f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 145 | `0x6119f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 146 | `0x6119fc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 147 | `0x611a00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 148 | `0x611a04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 149 | `0x611a10` | **BOOL_AND** | `(unique, 0x100000d2, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 150 | `0x611a14` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 151 | `0x611a18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 152 | `0x611a1c` | **BOOL_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x5a00, 1), (unique, 0x100000d2, 1)` | Boolean AND |
| 153 | `0x611a28` | **BOOL_AND** | `(unique, 0x100000de, 1)` | `(register, 0x100, 1), (unique, 0x100000dd, 1)` | Boolean AND |
| 154 | `0x611a2c` | **INT_OR** | `(unique, 0x1000050a, 1)` | `(unique, 0x10000110, 1), (unique, 0x100000de, 1)` | Bitwise OR |
| 155 | `0x611a2c` | **CAST** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000050a, 1)` | Type cast without changing bit representation |
| 156 | `0x611a30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 157 | `0x611a30` | **CBRANCH** | `` | `(ram, 0x6119c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x611a40` | **CBRANCH** | `` | `(ram, 0x611a94, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 159 | `0x611a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x611a44` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x611a44` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x611a44` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x611a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x611a4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 165 | `0x611a4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x611a4c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x611a4c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x611a4c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x611a4c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x611a4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000232, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x611a4c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000024a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x611a4c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x611a4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000422, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x611a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x611a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x611a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x611a58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000049a, 8), (unique, 0x100004a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x611a58` | **COPY** | `(unique, 0x1000049a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x611a58` | **COPY** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000050b, 8)` | Direct copy/assignment of a value |
| 180 | `0x611a58` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x611a5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 182 | `0x611a5c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x611a5c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x611a5c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x611a68` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 186 | `0x611a68` | **CBRANCH** | `` | `(ram, 0x611a6c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x611a68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x611a68` | **COPY** | `(unique, 0x100004ca, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 189 | `0x611a6c` | **CALLOTHER** | `(unique, 0x10000513, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x611a6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004ca, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x611a6c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| 192 | `0x611a70` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x611a70` | **CBRANCH** | `` | `(ram, 0x611a74, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x611a70` | **COPY** | `(unique, 0x100004c2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x611a70` | **COPY** | `(unique, 0x100004c6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 196 | `0x611a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (register, 0x5000, 4)` | Store value to memory address |
| 197 | `0x611a74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004c2, 4), (unique, 0x100004c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x611a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x611a74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x611a74` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x611a74` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x611a74` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x611a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x611a78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x611a78` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x611a78` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x611a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x611a7c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 209 | `0x611a7c` | **CBRANCH** | `` | `(ram, 0x611a80, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x611a7c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x611a7c` | **COPY** | `(unique, 0x100004ce, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 212 | `0x611a80` | **CALLOTHER** | `(unique, 0x10000517, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x611a80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100004ce, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x611a80` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| 215 | `0x611a8c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 216 | `0x611a8c` | **CBRANCH** | `` | `(ram, 0x611a90, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x611a8c` | **COPY** | `(unique, 0x100004ba, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 218 | `0x611a8c` | **COPY** | `(unique, 0x100004be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 219 | `0x611a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 220 | `0x611a90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004ba, 4), (unique, 0x100004be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x611a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x611a90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x611a90` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x611a90` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000292, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x611a90` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x611a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x611a94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x611a94` | **CBRANCH** | `` | `(ram, 0x611904, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x611a94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x611a94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x611a98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x611a98` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x611ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 234 | `0x611ac4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 235 | `0x611ac4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x40d0, 8) | ? | — | 315 | 1997 | 1682 |
| pCVar9 | (unique, 0x48700, 8) | ? | — | 130 | 1123 | 993 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 1123 | 1966 | 843 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 61 | 1123 | 1062 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1086 | 1991 | 905 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 332 | 1086 | 754 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 350 | 1995 | 1645 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 168 | 1975 | 1807 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 490 | 2005 | 1515 |
| RVar14 | (unique, 0x100004ba, 4) | ? | — | 1158 | 2080 | 922 |
| RVar14 | (unique, 0x100004be, 4) | ? | — | 1158 | 2081 | 923 |
| RVar14 | (unique, 0x100004c2, 4) | ? | — | 1160 | 2082 | 922 |
| RVar14 | (unique, 0x100004c6, 4) | ? | — | 1160 | 2083 | 923 |
| RVar14 | (unique, 0x100004ca, 4) | ? | — | 1161 | 2084 | 923 |
| RVar14 | (unique, 0x100004ce, 4) | ? | — | 1209 | 2085 | 876 |
| RVar14 | (register, 0x5000, 4) | ? | — | 583 | 1160 | 577 |
| RVar14 | (register, 0x5000, 4) | ? | — | 1161 | 2082 | 921 |
| RVar14 | (register, 0x5000, 4) | ? | — | 561 | 1161 | 600 |
| RVar14 | (register, 0x5000, 4) | ? | — | 637 | 1158 | 521 |
| RVar14 | (register, 0x5020, 4) | ? | — | 1209 | 2080 | 871 |
| RVar14 | (register, 0x5020, 4) | ? | — | 597 | 1209 | 612 |
| fVar13 | (register, 0x5000, 4) | ? | — | 198 | 1639 | 1441 |
| fVar13 | (register, 0x5000, 4) | ? | — | 233 | 1652 | 1419 |
| fVar13 | (register, 0x5020, 4) | ? | — | 498 | 2084 | 1586 |
| fVar13 | (register, 0x5040, 4) | ? | — | 366 | 424 | 58 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 354 | 1147 | 793 |
| lVar12 | (register, 0x40e0, 8) | ? | — | 354 | 1147 | 793 |
| lVar12 | (register, 0x40e0, 8) | ? | — | 335 | 1147 | 812 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 377 | 1143 | 766 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 377 | 2072 | 1695 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 334 | 1143 | 809 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 348 | 734 | 386 |
| fVar16 | (register, 0x5040, 4) | ? | — | 504 | 2085 | 1581 |
| RVar15 | (register, 0x5020, 4) | ? | — | 2083 | 2095 | 12 |
| RVar15 | (register, 0x5040, 4) | ? | — | 2081 | 2096 | 15 |
| MinX | (register, 0x5000, 4) | ? | — | 94 | 410 | 316 |
| list | (register, 0x4000, 8) | ? | — | 1964 | 1964 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 94 | 1665 | 1571 |
| MinY | (register, 0x5020, 4) | ? | — | 104 | 447 | 343 |
| BiggerMinX | (register, 0x5080, 4) | ? | — | 216 | 216 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 104 | 1672 | 1568 |
| BiggerMaxX | (register, 0x50c0, 4) | ? | — | 1639 | 1639 | 0 |
| BiggerMinY | (register, 0x50a0, 4) | ? | — | 251 | 251 | 0 |
| BiggerMaxY | (register, 0x50e0, 4) | ? | — | 1652 | 1652 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 128 | 2088 | 1960 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2069 | 2078 | 9 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 897 | 2010 | 1113 |
| pCVar2 | (unique, 0x1000049a, 8) | ? | — | 897 | 2076 | 1179 |
| pCVar2 | (unique, 0x100004a2, 8) | ? | — | 897 | 2077 | 1180 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 899 | 1977 | 1078 |
| pCVar1 | (unique, 0x100004aa, 8) | ? | — | 899 | 2078 | 1179 |
| pCVar1 | (unique, 0x100004b2, 8) | ? | — | 899 | 2079 | 1180 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 313 | 1986 | 1673 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 156 | 161 | 5 |
| bVar4 | (unique, 0x1000010f, 1) | ? | — | 488 | 2093 | 1605 |
| bVar4 | (unique, 0x10000110, 1) | ? | — | 1961 | 1962 | 1 |
| bVar4 | (unique, 0x10000111, 1) | ? | — | 1962 | 1963 | 1 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 276 | 289 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | float | 1 |
| list | CPtrList * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| BiggerMinX | float | 1 |
| MaxY | float | 1 |
| BiggerMaxX | float | 1 |
| BiggerMinY | float | 1 |
| BiggerMaxY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x40a0, 8) | 0x611904 | PTRSUB@0x611904, PTRSUB@0x611904 |
| pCVar8 | (register, 0x4040, 8) | 0x6119c8 | PTRSUB@0x6119cc |
| RVar14 | (register, 0x5000, 4) | 0x611a74 | STORE@0x611a74 |
| RVar14 | (register, 0x5000, 4) | 0x611a6c | COPY@0x611a70 |
| RVar14 | (register, 0x5000, 4) | 0x611a90 | STORE@0x611a90 |
| RVar14 | (register, 0x5020, 4) | 0x611a80 | COPY@0x611a8c |
| lVar12 | (register, 0x40e0, 8) | 0x6119c8 | INT_ADD@0x6119d8 |
| lVar11 | (register, 0x40d8, 8) | 0x6119c8 | INT_ADD@0x6119cc, INT_ADD@0x6119e0, INT_ADD@0x6119e8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x611a58 | PTRSUB@0x611a5c, PTRSUB@0x611a78 |
| pCVar1 | (unique, 0x3b500, 8) | 0x611940 | PTRSUB@0x611944, PTRSUB@0x611958 |
| bVar4 | (unique, 0x10000110, 1) | 0x6119c8 | INT_OR@0x611a2c |

### SSA Def-Use Graph

Nodes: 58 | Edges: 153

## Decompiler AST

Nodes: 503 | Edges: 502

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611874 | — |
| block_1 | BlockNode | B1 | 0x6118cc | — |
| block_2 | BlockNode | B2 | 0x611904 | — |
| block_3 | BlockNode | B3 | 0x611918 | — |
| block_4 | BlockNode | B4 | 0x611930 | — |
| block_5 | BlockNode | B5 | 0x611940 | — |
| block_6 | BlockNode | B6 | 0x611940 | — |
| block_7 | BlockNode | B7 | 0x611950 | — |
| block_8 | BlockNode | B8 | 0x611958 | — |
| block_9 | BlockNode | B9 | 0x611964 | — |
| block_10 | BlockNode | B10 | 0x61196c | — |
| block_11 | BlockNode | B11 | 0x611974 | — |
| block_12 | BlockNode | B12 | 0x611980 | — |
| block_13 | BlockNode | B13 | 0x61198c | — |
| block_14 | BlockNode | B14 | 0x6119b4 | — |
| block_15 | BlockNode | B15 | 0x6119c8 | — |
| block_16 | BlockNode | B16 | 0x611a34 | — |
| block_17 | BlockNode | B17 | 0x611a44 | — |
| block_18 | BlockNode | B18 | 0x611a58 | — |
| block_19 | BlockNode | B19 | 0x611a58 | — |
| block_20 | BlockNode | B20 | 0x611a68 | — |
| block_21 | BlockNode | B21 | 0x611a6c | — |
| block_22 | BlockNode | B22 | 0x611a70 | — |
| block_23 | BlockNode | B23 | 0x611a74 | — |
| block_24 | BlockNode | B24 | 0x611a7c | — |
| block_25 | BlockNode | B25 | 0x611a80 | — |
| block_26 | BlockNode | B26 | 0x611a8c | — |
| block_27 | BlockNode | B27 | 0x611a90 | — |
| block_28 | BlockNode | B28 | 0x611a94 | — |
| block_29 | BlockNode | B29 | 0x611a98 | — |
| stmt_0 | StmtNode | load | 0x6118a4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6118a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6118c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6118c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x611a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6118dc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6118e4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6118ec | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6118fc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x611904 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_18 | StmtNode | load | 0x611904 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x611904 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x611904 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x611904 | 12 |
| expr_25 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x611904 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611904 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x61190c | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61190c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61190c | 17 |
| expr_35 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61190c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a2, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x611910 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x611914 | 20 |
| expr_41 | ExprNode | None (ram, 0x611a94, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x611920 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x611920 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x611920 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x9a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x611920 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x611920 | 25 |
| expr_51 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x611920 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b2, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | call | 0x611924 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_56 | StmtNode | assignment | 0x611924 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x611924 | 29 |
| expr_59 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x9c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x611928 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x61192c | 31 |
| expr_63 | ExprNode | None (ram, 0x611a94, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x611930 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x611930 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x611930 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x611930 | 35 |
| expr_71 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x611930 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x611934 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x611934 | 38 |
| expr_77 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x611934 | 39 |
| expr_79 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x611934 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x611938 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61193c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x611940 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x611940 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x611940 | 45 |
| expr_91 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x611940 | 46 |
| expr_93 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004d2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x611940 | 47 |
| expr_95 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x611944 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x611944 | 49 |
| expr_99 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x611944 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x611944 | 51 |
| expr_103 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x61194c | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x61194c | 53 |
| expr_107 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x611950 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x611954 | 55 |
| expr_111 | ExprNode | None (ram, 0x611a94, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x611958 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x611958 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x611958 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x611958 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x611960 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x611960 | 61 |
| expr_123 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x611964 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x611968 | 63 |
| expr_127 | ExprNode | None (ram, 0x611a94, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x61196c | 64 |
| expr_129 | ExprNode | (unique, 0x10000492, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x61196c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x568, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x611970 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x611970 | 67 |
| expr_135 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x611970 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100004da, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x611970 | 69 |
| expr_139 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000492, 8) | — | — |
| stmt_140 | StmtNode | load | 0x611974 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x611974 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x611974 | 72 |
| expr_145 | ExprNode | (unique, 0x10000192, 8) (unique, 0x48400, 8), (const, 0x4c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x611974 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8), (const, 0x2a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x61197c | 74 |
| expr_149 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x3e, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x61197c | 75 |
| expr_151 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x611980 | 76 |
| expr_153 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x611980 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x611984 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x300000000000003c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x611988 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x611988 | 80 |
| expr_161 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | store | 0x61198c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x61198c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61198c | 83 |
| expr_167 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x12a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61198c | 84 |
| expr_169 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x48400, 8), (const, 0x4c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x61198c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8), (const, 0x2b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x611998 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x61199c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61199c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61199c | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x137, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61199c | 90 |
| expr_181 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x48400, 8), (const, 0x4c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61199c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6119a0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100004e2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6119a0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6119a0 | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x139, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6119a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6119a4 | 96 |
| expr_193 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6119a4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6119a8 | 98 |
| expr_197 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6119a8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001ca, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6119b0 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x6119b0 | 101 |
| expr_203 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6119b4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6119b4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6119bc | 104 |
| expr_209 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6119c0 | 105 |
| expr_211 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6119c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000111, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | load | 0x6119c8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6119c8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6119c8 | 109 |
| expr_219 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6119c8 | 110 |
| expr_221 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6119c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6119c8 | 112 |
| expr_225 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6119c8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000111, 1), (unique, 0x1000010f, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6119c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001da, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6119c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6119c8 | 116 |
| expr_233 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6119c8 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f2, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6119cc | 118 |
| expr_237 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6119cc | 119 |
| expr_239 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6119cc | 120 |
| expr_241 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6119cc | 121 |
| expr_243 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6119cc | 122 |
| expr_245 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (register, 0x40d8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6119cc | 123 |
| expr_247 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000046a, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6119cc | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004f2, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6119d0 | 125 |
| expr_251 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_252 | StmtNode | assignment | 0x6119d0 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6119d0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6119d0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6119d0 | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15c, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6119d4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6119d4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6119d8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6119e0 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6119e0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6119e0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000020a, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6119e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004fa, 8), (register, 0x40d8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6119e0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6119e0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000502, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6119e4 | 139 |
| expr_279 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6119e4 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x6119e4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000021a, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6119e8 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x14, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6119ec | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6119f0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6119f8 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6119fc | 146 |
| expr_293 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x611a00 | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x611a04 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x611a10 | 149 |
| expr_299 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x611a14 | 150 |
| expr_301 | ExprNode | (unique, 0x5a00, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x611a18 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x611a1c | 152 |
| expr_305 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x5a00, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x611a28 | 153 |
| expr_307 | ExprNode | (unique, 0x100000de, 1) (register, 0x100, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x611a2c | 154 |
| expr_309 | ExprNode | (unique, 0x1000050a, 1) (unique, 0x10000110, 1), (unique, 0x100000de, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x611a2c | 155 |
| expr_311 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x1000050a, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x611a30 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x611a30 | 157 |
| expr_315 | ExprNode | None (ram, 0x6119c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x611a40 | 158 |
| expr_317 | ExprNode | None (ram, 0x611a94, 1), (unique, 0x1000010f, 1) | — | — |
| stmt_318 | StmtNode | load | 0x611a44 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x611a44 | 160 |
| expr_321 | ExprNode | (unique, 0x10000222, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x611a44 | 161 |
| expr_323 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x611a44 | 162 |
| expr_325 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x611a44 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | load | 0x611a4c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_330 | StmtNode | load | 0x611a4c | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x611a4c | 166 |
| expr_333 | ExprNode | (unique, 0x10000232, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x611a4c | 167 |
| expr_335 | ExprNode | (unique, 0x10000242, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x611a4c | 168 |
| expr_337 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x611a4c | 169 |
| expr_339 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x611a4c | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000232, 8), (const, 0x68, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x611a4c | 171 |
| expr_343 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000024a, 8), (const, 0x68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x611a4c | 172 |
| expr_345 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x611a4c | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000422, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x611a50 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x611a54 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x611a58 | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x611a58 | 177 |
| expr_355 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x611a58 | 178 |
| expr_357 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x611a58 | 179 |
| expr_359 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000050b, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x611a58 | 180 |
| expr_361 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x611a5c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x611a5c | 182 |
| expr_365 | ExprNode | (unique, 0x10000262, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x611a5c | 183 |
| expr_367 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x611a5c | 184 |
| expr_369 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x611a68 | 185 |
| expr_371 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x611a68 | 186 |
| expr_373 | ExprNode | None (ram, 0x611a6c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x611a68 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x611a68 | 188 |
| expr_377 | ExprNode | (unique, 0x100004ca, 4) (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | call | 0x611a6c | 189 |
| expr_379 | ExprNode | (unique, 0x10000513, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x611a6c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ca, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x611a6c | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (unique, 0x10000513, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x611a70 | 192 |
| expr_385 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x611a70 | 193 |
| expr_387 | ExprNode | None (ram, 0x611a74, 1), (unique, 0x4100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x611a70 | 194 |
| expr_389 | ExprNode | (unique, 0x100004c2, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x611a70 | 195 |
| expr_391 | ExprNode | (unique, 0x100004c6, 4) (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | store | 0x611a74 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x611a74 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x100004c2, 4), (unique, 0x100004c6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x611a74 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x247, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x611a74 | 199 |
| expr_399 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x247, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x611a74 | 200 |
| expr_401 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x611a74 | 201 |
| expr_403 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x611a74 | 202 |
| expr_405 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x611a74 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | load | 0x611a78 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x611a78 | 205 |
| expr_411 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x611a78 | 206 |
| expr_413 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x611a78 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x611a7c | 208 |
| expr_417 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x611a7c | 209 |
| expr_419 | ExprNode | None (ram, 0x611a80, 1), (unique, 0x177b00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x611a7c | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x611a7c | 211 |
| expr_423 | ExprNode | (unique, 0x100004ce, 4) (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | call | 0x611a80 | 212 |
| expr_425 | ExprNode | (unique, 0x10000517, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x611a80 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (unique, 0x100004ce, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x611a80 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (unique, 0x10000517, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x611a8c | 215 |
| expr_431 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x611a8c | 216 |
| expr_433 | ExprNode | None (ram, 0x611a90, 1), (unique, 0x4100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x611a8c | 217 |
| expr_435 | ExprNode | (unique, 0x100004ba, 4) (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x611a8c | 218 |
| expr_437 | ExprNode | (unique, 0x100004be, 4) (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | store | 0x611a90 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x611a90 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ba, 4), (unique, 0x100004be, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x611a90 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x611a90 | 222 |
| expr_445 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x27d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x611a90 | 223 |
| expr_447 | ExprNode | (unique, 0x10000292, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x611a90 | 224 |
| expr_449 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000292, 8), (const, 0x68, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x611a90 | 225 |
| expr_451 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x611a90 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x611a94 | 227 |
| expr_455 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x611a94 | 228 |
| expr_457 | ExprNode | None (ram, 0x611904, 1), (unique, 0x31400, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x611a94 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_460 | StmtNode | assignment | 0x611a94 | 230 |
| expr_461 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_462 | StmtNode | assignment | 0x611a98 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x611a98 | 232 |
| expr_465 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_466 | StmtNode | return | 0x611ac4 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x611ac4 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6118a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 1 | 0x6118a4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6118c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6118c8 | if ((unique, 0x31600, 1)) goto (ram, 0x611a98, 1) |  | (ram, 0x611a98, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6118dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x6118e4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x6118ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x6118fc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 8 | 0x611904 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 9 | 0x611904 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x611904 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x611904 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 12 | 0x611904 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 13 | 0x611904 | (unique, 0x1000011a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x611904 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x61190c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x61190c | (unique, 0x1000012a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 17 | 0x61190c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x61190c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a2, 8), (const, 0x48, 8) | inferred |
| 19 | 0x611910 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 20 | 0x611914 | if ((register, 0x108, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (register, 0x108, 1) | inferred |
| 21 | 0x611920 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 22 | 0x611920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 23 | 0x611920 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x9a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x9a, 4) | inferred |
| 24 | 0x611920 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 25 | 0x611920 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x611920 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b2, 8), (const, 0x48, 8) | inferred |
| 27 | 0x611924 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 28 | 0x611924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 29 | 0x611924 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x9c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x9c, 4) | inferred |
| 30 | 0x611928 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 31 | 0x61192c | if ((register, 0x108, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (register, 0x108, 1) | inferred |
| 32 | 0x611930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x611930 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 34 | 0x611930 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x611930 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x611930 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x611934 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 38 | 0x611934 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x611934 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x611934 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x611938 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 42 | 0x61193c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x611940 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x611940 | (unique, 0x3b500, 8) = phi((unique, 0x100004aa, 8), (unique, 0x100004b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | inferred |
| 45 | 0x611940 | (unique, 0x100004aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004aa, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x611940 | (unique, 0x100004b2, 8) = copy((unique, 0x100004d2, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004d2, 8) | inferred |
| 47 | 0x611940 | (unique, 0x100004d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d2, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x611944 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 49 | 0x611944 | (unique, 0x10000172, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x611944 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 51 | 0x611944 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x61194c | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x61194c | if ((unique, 0x2b00, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x611950 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x611954 | if ((register, 0x100, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (register, 0x100, 1) | inferred |
| 56 | 0x611958 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x611958 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x611958 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x611958 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 60 | 0x611960 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x611960 | if ((unique, 0x2b00, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x611964 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 63 | 0x611968 | if ((register, 0x100, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (register, 0x100, 1) | inferred |
| 64 | 0x61196c | (unique, 0x10000492, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000492, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x61196c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 66 | 0x611970 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c7, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 8) | inferred |
| 67 | 0x611970 | if ((unique, 0x30c00, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x611970 | (unique, 0x100000c7, 1) = int_and((unique, 0x100004da, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 1) | (unique, 0x100004da, 8), (const, 0x1, 8) | inferred |
| 69 | 0x611970 | (unique, 0x100004da, 8) = cast((unique, 0x10000492, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000492, 8) | inferred |
| 70 | 0x611974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x611974 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x611974 | (unique, 0x10000192, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4c0, 8)) | (unique, 0x10000192, 8) | (unique, 0x48400, 8), (const, 0x4c0, 8) | inferred |
| 73 | 0x611974 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8), (const, 0x2a, 8) | inferred |
| 74 | 0x61197c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x3e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x3e, 1) | inferred |
| 75 | 0x61197c | if ((unique, 0x1d00, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x1d00, 1) | inferred |
| 76 | 0x611980 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 77 | 0x611980 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 78 | 0x611984 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x300000000000003c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x300000000000003c, 8) | inferred |
| 79 | 0x611988 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x611988 | if ((unique, 0x31600, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x61198c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 82 | 0x61198c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 83 | 0x61198c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x12a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x12a, 4) | inferred |
| 84 | 0x61198c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4c0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x48400, 8), (const, 0x4c0, 8) | inferred |
| 85 | 0x61198c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8), (const, 0x2b, 8) | inferred |
| 86 | 0x611998 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 87 | 0x61199c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 88 | 0x61199c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 89 | 0x61199c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x137, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x137, 4) | inferred |
| 90 | 0x61199c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4c0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x48400, 8), (const, 0x4c0, 8) | inferred |
| 91 | 0x61199c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x6119a0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100004e2, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100004e2, 8) | inferred |
| 93 | 0x6119a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 94 | 0x6119a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x139, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x139, 4) | inferred |
| 95 | 0x6119a0 | (unique, 0x100004e2, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100004e2, 8) | (unique, 0x48400, 8) | inferred |
| 96 | 0x6119a4 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6119a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6119a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 99 | 0x6119a8 | (unique, 0x100001ca, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6119b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 101 | 0x6119b0 | if ((unique, 0x2400, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x6119b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6119b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6119bc | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x6119c0 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x6119c4 | (unique, 0x10000111, 1) = copy((const, 0x0, 1)) | (unique, 0x10000111, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x6119c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6119c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 109 | 0x6119c8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x6119c8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x6119c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 112 | 0x6119c8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 113 | 0x6119c8 | (unique, 0x10000110, 1) = phi((unique, 0x10000111, 1), (unique, 0x1000010f, 1)) | (unique, 0x10000110, 1) | (unique, 0x10000111, 1), (unique, 0x1000010f, 1) | inferred |
| 114 | 0x6119c8 | (unique, 0x100001da, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6119c8 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6119c8 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6119c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f2, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6119cc | (unique, 0x100001ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6119cc | (unique, 0x10000322, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6119cc | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6119cc | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6119cc | (unique, 0x100004f2, 8) = (unique, 0x100004ea, 8) + (register, 0x40d8, 8) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (register, 0x40d8, 8) | exact |
| 123 | 0x6119cc | (unique, 0x100004ea, 8) = cast((unique, 0x1000046a, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000046a, 8) | inferred |
| 124 | 0x6119cc | (unique, 0x24100, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0x24100, 8) | (unique, 0x100004f2, 8) | inferred |
| 125 | 0x6119d0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 126 | 0x6119d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 127 | 0x6119d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 128 | 0x6119d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 129 | 0x6119d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15c, 4) | inferred |
| 130 | 0x6119d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6119d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6119d8 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 133 | 0x6119e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x6119e0 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6119e0 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0xc, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000020a, 8), (const, 0xc, 8) | inferred |
| 136 | 0x6119e0 | (unique, 0x10000502, 8) = (unique, 0x100004fa, 8) + (register, 0x40d8, 8) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (register, 0x40d8, 8) | exact |
| 137 | 0x6119e0 | (unique, 0x100004fa, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000033a, 8) | inferred |
| 138 | 0x6119e0 | (unique, 0xc000, 8) = cast((unique, 0x10000502, 8)) | (unique, 0xc000, 8) | (unique, 0x10000502, 8) | inferred |
| 139 | 0x6119e4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 140 | 0x6119e4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 141 | 0x6119e4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6119e8 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x14, 8) | exact |
| 143 | 0x6119ec | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x6119f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x6119f8 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x6119fc | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 147 | 0x611a00 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x611a04 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x611a10 | (unique, 0x100000d2, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x100000d2, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 150 | 0x611a14 | (unique, 0x5a00, 1) = float_less((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x611a18 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x611a1c | (unique, 0x100000dd, 1) = bool_and((unique, 0x5a00, 1), (unique, 0x100000d2, 1)) | (unique, 0x100000dd, 1) | (unique, 0x5a00, 1), (unique, 0x100000d2, 1) | inferred |
| 153 | 0x611a28 | (unique, 0x100000de, 1) = bool_and((register, 0x100, 1), (unique, 0x100000dd, 1)) | (unique, 0x100000de, 1) | (register, 0x100, 1), (unique, 0x100000dd, 1) | inferred |
| 154 | 0x611a2c | (unique, 0x1000050a, 1) = int_or((unique, 0x10000110, 1), (unique, 0x100000de, 1)) | (unique, 0x1000050a, 1) | (unique, 0x10000110, 1), (unique, 0x100000de, 1) | inferred |
| 155 | 0x611a2c | (unique, 0x1000010f, 1) = cast((unique, 0x1000050a, 1)) | (unique, 0x1000010f, 1) | (unique, 0x1000050a, 1) | inferred |
| 156 | 0x611a30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 157 | 0x611a30 | if ((unique, 0x2400, 1)) goto (ram, 0x6119c8, 1) |  | (ram, 0x6119c8, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x611a40 | if ((unique, 0x1000010f, 1)) goto (ram, 0x611a94, 1) |  | (ram, 0x611a94, 1), (unique, 0x1000010f, 1) | inferred |
| 159 | 0x611a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x611a44 | (unique, 0x10000222, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 161 | 0x611a44 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 162 | 0x611a44 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x611a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x18, 8) | inferred |
| 164 | 0x611a4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 165 | 0x611a4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x611a4c | (unique, 0x10000232, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 167 | 0x611a4c | (unique, 0x10000242, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x611a4c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 169 | 0x611a4c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 170 | 0x611a4c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000232, 8), (const, 0x68, 8) | inferred |
| 171 | 0x611a4c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x68, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000024a, 8), (const, 0x68, 8) | inferred |
| 172 | 0x611a4c | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 173 | 0x611a4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000422, 8), (const, 0x4, 8) | inferred |
| 174 | 0x611a50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 175 | 0x611a54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x611a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 177 | 0x611a58 | (unique, 0x3b500, 8) = phi((unique, 0x1000049a, 8), (unique, 0x100004a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | inferred |
| 178 | 0x611a58 | (unique, 0x1000049a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049a, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x611a58 | (unique, 0x100004a2, 8) = copy((unique, 0x1000050b, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000050b, 8) | inferred |
| 180 | 0x611a58 | (unique, 0x1000050b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050b, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x611a5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 182 | 0x611a5c | (unique, 0x10000262, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x611a5c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 184 | 0x611a5c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 185 | 0x611a68 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 186 | 0x611a68 | if ((unique, 0x177b00, 1)) goto (ram, 0x611a6c, 1) |  | (ram, 0x611a6c, 1), (unique, 0x177b00, 1) | inferred |
| 187 | 0x611a68 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x611a68 | (unique, 0x100004ca, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004ca, 4) | (register, 0x5020, 4) | inferred |
| 189 | 0x611a6c | (unique, 0x10000513, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000513, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 190 | 0x611a6c | (register, 0x5000, 4) = phi((unique, 0x100004ca, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100004ca, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x611a6c | (register, 0x5020, 4) = cast((unique, 0x10000513, 4)) | (register, 0x5020, 4) | (unique, 0x10000513, 4) | inferred |
| 192 | 0x611a70 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x611a70 | if ((unique, 0x4100, 1)) goto (ram, 0x611a74, 1) |  | (ram, 0x611a74, 1), (unique, 0x4100, 1) | inferred |
| 194 | 0x611a70 | (unique, 0x100004c2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004c2, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x611a70 | (unique, 0x100004c6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004c6, 4) | (register, 0x5020, 4) | inferred |
| 196 | 0x611a74 | *((unique, 0x10000382, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (register, 0x5000, 4) | exact |
| 197 | 0x611a74 | (register, 0x5000, 4) = phi((unique, 0x100004c2, 4), (unique, 0x100004c6, 4)) | (register, 0x5000, 4) | (unique, 0x100004c2, 4), (unique, 0x100004c6, 4) | inferred |
| 198 | 0x611a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x247, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x247, 4) | inferred |
| 199 | 0x611a74 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x247, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x247, 4) | inferred |
| 200 | 0x611a74 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 201 | 0x611a74 | (unique, 0x1000027a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x611a74 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 203 | 0x611a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x68, 8) | inferred |
| 204 | 0x611a78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x611a78 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x611a78 | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 207 | 0x611a78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 208 | 0x611a7c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 209 | 0x611a7c | if ((unique, 0x177b00, 1)) goto (ram, 0x611a80, 1) |  | (ram, 0x611a80, 1), (unique, 0x177b00, 1) | inferred |
| 210 | 0x611a7c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x611a7c | (unique, 0x100004ce, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004ce, 4) | (register, 0x5040, 4) | inferred |
| 212 | 0x611a80 | (unique, 0x10000517, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x10000517, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 213 | 0x611a80 | (register, 0x5020, 4) = phi((unique, 0x100004ce, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100004ce, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x611a80 | (register, 0x5040, 4) = cast((unique, 0x10000517, 4)) | (register, 0x5040, 4) | (unique, 0x10000517, 4) | inferred |
| 215 | 0x611a8c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x611a8c | if ((unique, 0x4100, 1)) goto (ram, 0x611a90, 1) |  | (ram, 0x611a90, 1), (unique, 0x4100, 1) | inferred |
| 217 | 0x611a8c | (unique, 0x100004ba, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004ba, 4) | (register, 0x5020, 4) | inferred |
| 218 | 0x611a8c | (unique, 0x100004be, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004be, 4) | (register, 0x5040, 4) | inferred |
| 219 | 0x611a90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 220 | 0x611a90 | (register, 0x5000, 4) = phi((unique, 0x100004ba, 4), (unique, 0x100004be, 4)) | (register, 0x5000, 4) | (unique, 0x100004ba, 4), (unique, 0x100004be, 4) | inferred |
| 221 | 0x611a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 222 | 0x611a90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x27d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x27d, 4) | inferred |
| 223 | 0x611a90 | (unique, 0x10000292, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 224 | 0x611a90 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x68, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000292, 8), (const, 0x68, 8) | inferred |
| 225 | 0x611a90 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 226 | 0x611a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 227 | 0x611a94 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 228 | 0x611a94 | if ((unique, 0x31400, 1)) goto (ram, 0x611904, 1) |  | (ram, 0x611904, 1), (unique, 0x31400, 1) | inferred |
| 229 | 0x611a94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 230 | 0x611a94 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 231 | 0x611a98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 232 | 0x611a98 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 233 | 0x611ac4 | return  |  | (const, 0x0, 8) | inferred |
| 234 | 0x611ac4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 235 | 0x611ac4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x611874\n0x6118c8"]
    BB1["Block 1\n0x6118cc\n0x611900"]
    BB2["Block 2\n0x611904\n0x611914"]
    BB3["Block 3\n0x611918\n0x61192c"]
    BB4["Block 4\n0x611930\n0x611940"]
    BB5["Block 5\n0x611940\n0x611940"]
    BB6["Block 6\n0x611940\n0x61194c"]
    BB7["Block 7\n0x611950\n0x611954"]
    BB8["Block 8\n0x611958\n0x611960"]
    BB9["Block 9\n0x611964\n0x611968"]
    BB10["Block 10\n0x61196c\n0x611970"]
    BB11["Block 11\n0x611974\n0x61197c"]
    BB12["Block 12\n0x611980\n0x611988"]
    BB13["Block 13\n0x61198c\n0x6119b0"]
    BB14["Block 14\n0x6119b4\n0x6119c4"]
    BB15["Block 15\n0x6119c8\n0x611a30"]
    BB16["Block 16\n0x611a34\n0x611a40"]
    BB17["Block 17\n0x611a44\n0x611a58"]
    BB18["Block 18\n0x611a58\n0x611a58"]
    BB19["Block 19\n0x611a58\n0x611a68"]
    BB20["Block 20\n0x611a68\n0x611a68"]
    BB21["Block 21\n0x611a6c\n0x611a70"]
    BB22["Block 22\n0x611a70\n0x611a70"]
    BB23["Block 23\n0x611a74\n0x611a7c"]
    BB24["Block 24\n0x611a7c\n0x611a7c"]
    BB25["Block 25\n0x611a80\n0x611a8c"]
    BB26["Block 26\n0x611a8c\n0x611a8c"]
    BB27["Block 27\n0x611a90\n0x611a90"]
    BB28["Block 28\n0x611a94\n0x611a94"]
    BB29["Block 29\n0x611a98\n0x611ac4"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611874 | 0x6118c8 | 0 | 2 |
| 1 | 0x6118cc | 0x611900 | 1 | 1 |
| 2 | 0x611904 | 0x611914 | 2 | 2 |
| 3 | 0x611918 | 0x61192c | 1 | 2 |
| 4 | 0x611930 | 0x611940 | 1 | 2 |
| 5 | 0x611940 | 0x611940 | 1 | 1 |
| 6 | 0x611940 | 0x61194c | 2 | 2 |
| 7 | 0x611950 | 0x611954 | 1 | 2 |
| 8 | 0x611958 | 0x611960 | 1 | 2 |
| 9 | 0x611964 | 0x611968 | 1 | 2 |
| 10 | 0x61196c | 0x611970 | 1 | 2 |
| 11 | 0x611974 | 0x61197c | 1 | 2 |
| 12 | 0x611980 | 0x611988 | 1 | 2 |
| 13 | 0x61198c | 0x6119b0 | 1 | 2 |
| 14 | 0x6119b4 | 0x6119c4 | 1 | 1 |
| 15 | 0x6119c8 | 0x611a30 | 2 | 2 |
| 16 | 0x611a34 | 0x611a40 | 1 | 2 |
| 17 | 0x611a44 | 0x611a58 | 1 | 2 |
| 18 | 0x611a58 | 0x611a58 | 1 | 1 |
| 19 | 0x611a58 | 0x611a68 | 2 | 2 |
| 20 | 0x611a68 | 0x611a68 | 1 | 1 |
| 21 | 0x611a6c | 0x611a70 | 2 | 2 |
| 22 | 0x611a70 | 0x611a70 | 1 | 1 |
| 23 | 0x611a74 | 0x611a7c | 2 | 2 |
| 24 | 0x611a7c | 0x611a7c | 1 | 1 |
| 25 | 0x611a80 | 0x611a8c | 2 | 2 |
| 26 | 0x611a8c | 0x611a8c | 1 | 1 |
| 27 | 0x611a90 | 0x611a90 | 2 | 1 |
| 28 | 0x611a94 | 0x611a94 | 12 | 2 |
| 29 | 0x611a98 | 0x611ac4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x611874\n0x6118cb"]
    BB1["Block 1\n0x6118cc\n0x611903"]
    BB2["Block 2\n0x611904\n0x611917"]
    BB3["Block 3\n0x611918\n0x61192f"]
    BB4["Block 4\n0x611930\n0x61194f"]
    BB5["Block 5\n0x611950\n0x611957"]
    BB6["Block 6\n0x611958\n0x611963"]
    BB7["Block 7\n0x611964\n0x61196b"]
    BB8["Block 8\n0x61196c\n0x611973"]
    BB9["Block 9\n0x611974\n0x61197f"]
    BB10["Block 10\n0x611980\n0x61198b"]
    BB11["Block 11\n0x61198c\n0x6119b3"]
    BB12["Block 12\n0x6119b4\n0x6119c7"]
    BB13["Block 13\n0x6119c8\n0x611a33"]
    BB14["Block 14\n0x611a34\n0x611a43"]
    BB15["Block 15\n0x611a44\n0x611a93"]
    BB16["Block 16\n0x611a94\n0x611a97"]
    BB17["Block 17\n0x611a98\n0x611ac7"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611874 | 0x6118cb | 22 |
| 1 | 0x6118cc | 0x611903 | 14 |
| 2 | 0x611904 | 0x611917 | 5 |
| 3 | 0x611918 | 0x61192f | 6 |
| 4 | 0x611930 | 0x61194f | 8 |
| 5 | 0x611950 | 0x611957 | 2 |
| 6 | 0x611958 | 0x611963 | 3 |
| 7 | 0x611964 | 0x61196b | 2 |
| 8 | 0x61196c | 0x611973 | 2 |
| 9 | 0x611974 | 0x61197f | 3 |
| 10 | 0x611980 | 0x61198b | 3 |
| 11 | 0x61198c | 0x6119b3 | 10 |
| 12 | 0x6119b4 | 0x6119c7 | 5 |
| 13 | 0x6119c8 | 0x611a33 | 27 |
| 14 | 0x611a34 | 0x611a43 | 4 |
| 15 | 0x611a44 | 0x611a93 | 20 |
| 16 | 0x611a94 | 0x611a97 | 1 |
| 17 | 0x611a98 | 0x611ac7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | float |
| parameter | list | CPtrList * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | BiggerMinX | float |
| parameter | MaxY | float |
| parameter | BiggerMaxX | float |
| parameter | BiggerMinY | float |
| parameter | BiggerMaxY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000382, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CallOffChaseForAreaSectorListVehicles["CallOffChaseForAreaSectorListVehicles"]
    CallOffChaseForArea_caller["CallOffChaseForArea"]
    CallOffChaseForArea_caller --> CallOffChaseForAreaSectorListVehicles
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    CallOffChaseForAreaSectorListVehicles -->|"call"| FindPlayerVehicle_callee
    GetColModel_callee["GetColModel"]
    CallOffChaseForAreaSectorListVehicles -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    CallOffChaseForAreaSectorListVehicles -->|"call"| operator__callee
    None_callee[""]
    CallOffChaseForAreaSectorListVehicles -->|"call"| None_callee
    None_callee[""]
    CallOffChaseForAreaSectorListVehicles -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallOffChaseForArea` | `CWorld` | `0x6116e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x611924` | No | Yes | FindPlayerVehicle |
| `GetColModel` | `CEntity` | `0x324040` | `0x6119a0` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x6119d0` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x611a6c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x611a80` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879de8` | — | — | INDIRECTION | No | Yes |
| `0x8d5cd0` | — | — | DATA | No | Yes |
| `0x611814` | CWorld::CallOffChaseForArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

