# Function: `Add`

> **Qualified Name:** `CPlantLocTri::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490994` |
| **Signature** | `CPlantLocTri * Add(CPlantLocTri * this, RwV3d * v1, RwV3d * v2, RwV3d * v3, uint8 nSurfaceType, uint8 nLighting, bool8 createsPlants, bool8 createsObjects)` |
| **Return Type** | `CPlantLocTri *` |
| **Namespace** | `CPlantLocTri` |
| **Class** | `CPlantLocTri` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x490994` .. `0x490c4f` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1918
DWARF DIE: 46b8b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPlantLocTri * Add(CPlantLocTri * this, RwV3d * v1, RwV3d * v2, RwV3d * v3, uint8 nSurfaceType, uint8 nLighting, bool8 createsPlants, bool8 createsObjects)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490994
 * Qualified namespace: CPlantLocTri
 * Class / struct (namespace): CPlantLocTri
 * Signature: CPlantLocTri * Add(CPlantLocTri * this, RwV3d * v1, RwV3d * v2, RwV3d * v3, uint8 nSurfaceType, uint8 nLighting, bool8 createsPlants, bool8 createsObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSurfProperties @ 0x32e7d0 | CPlantSurfPropMgr
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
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
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlantSurfProp * | CPlantSurfProp
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

/* PC_PlantsMgr.cpp:1918
   DWARF DIE: 46b8b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPlantLocTri * Add(CPlantLocTri * this, RwV3d * v1, RwV3d * v2, RwV3d *
   v3, uint8 nSurfaceType, uint8 nLighting, bool8 createsPlants, bool8 createsObjects) */

CPlantLocTri * __thiscall
CPlantLocTri::Add(CPlantLocTri *this,RwV3d *v1,RwV3d *v2,RwV3d *v3,uint8 nSurfaceType,
                 uint8 nLighting,bool8 createsPlants,bool8 createsObjects)

{
  byte bVar1;
  CPlantLocTri *pCVar2;
  RwReal RVar3;
  byte bVar4;
  ushort uVar5;
  RwReal RVar6;
  RwReal RVar7;
  int iVar8;
  CPlantSurfProp *pCVar9;
  CPlantLocTri *pCVar10;
  CPlantLocTri *pCVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: float _1_3@[???]
                       Unresolved local var: CVector vecSphRadius@[???] */
  RVar3 = v1->x;
  RVar6 = v1->y;
  bVar4 = this->field_0x48;
  (this->m_V1).super_RwV3d.z = v1->z;
  (this->m_V1).super_RwV3d.x = RVar3;
  (this->m_V1).super_RwV3d.y = RVar6;
  RVar3 = v2->x;
  RVar6 = v2->y;
  bVar1 = createsPlants & 1 | (createsObjects & 1) << 1;
  (this->m_V2).super_RwV3d.z = v2->z;
  (this->m_V2).super_RwV3d.x = RVar3;
  (this->m_V2).super_RwV3d.y = RVar6;
  RVar6 = v3->x;
  RVar7 = v3->y;
  RVar3 = v3->z;
  this->m_nLighting = nLighting;
  this->m_nSurfaceType = nSurfaceType;
  this->field_0x48 = bVar1 | bVar4 & 0xf8;
  (this->m_V3).super_RwV3d.z = RVar3;
  (this->m_V3).super_RwV3d.x = RVar6;
  (this->m_V3).super_RwV3d.y = RVar7;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar20 = (this->m_V1).super_RwV3d.y;
  fVar15 = (v1->x + v2->x + v3->x) * 0.33333334;
  fVar16 = (v1->y + v2->y + v3->y) * 0.33333334;
  fVar17 = (v1->z + v2->z + v3->z) * 0.33333334;
  fVar18 = (this->m_V1).super_RwV3d.z;
  fVar19 = fVar15 - (this->m_V1).super_RwV3d.x;
  (this->m_Center).super_RwV3d.x = fVar15;
  (this->m_Center).super_RwV3d.y = fVar16;
  fVar16 = fVar16 - fVar20;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar18 = fVar17 - fVar18;
  (this->m_Center).super_RwV3d.z = fVar17;
  this->m_SphereRadius = SQRT(fVar16 * fVar16 + fVar19 * fVar19 + fVar18 * fVar18) * 1.75;
  if (bVar1 == 2) {
                    /* Begin: inline CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList,
                       CPlantLocTri * * ppNewList, CPlantLocTri * pTri) */
    pCVar2 = this->m_pNextTri;
    pCVar10 = this->m_pPrevTri;
joined_r0x00490bc4:
    if (pCVar10 == (CPlantLocTri *)0x0) {
      CPlantMgr::m_UnusedLocTriListHead = pCVar2;
      if (pCVar2 != (CPlantLocTri *)0x0) {
        pCVar2->m_pPrevTri = (CPlantLocTri *)0x0;
      }
    }
    else {
      pCVar11 = (CPlantLocTri *)0x0;
      if (pCVar2 != (CPlantLocTri *)0x0) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CPlantSurfProp * pSurfProp@[???]
                       Unresolved local var: float triArea@[???]
                       Unresolved local var: uint16 maxNumPlants0@[???]
                       Unresolved local var: uint16 maxNumPlants1@[???]
                       Unresolved local var: uint16 maxNumPlants2@[???]
                       Begin: inline CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList,
                       CPlantLocTri * * ppNewList, CPlantLocTri * pTri) */
        pCVar2->m_pPrevTri = pCVar10;
        pCVar11 = this->m_pNextTri;
        pCVar10 = this->m_pPrevTri;
      }
      pCVar10->m_pNextTri = pCVar11;
    }
    this->m_pNextTri = CPlantMgr::m_CloseLocTriListHead[3];
    this->m_pPrevTri = (CPlantLocTri *)0x0;
    pCVar2 = CPlantMgr::m_CloseLocTriListHead[3];
    CPlantMgr::m_CloseLocTriListHead[3] = this;
joined_r0x00490c48:
    if (pCVar2 != (CPlantLocTri *)0x0) {
      pCVar2->m_pPrevTri = this;
    }
  }
  else {
    pCVar9 = CPlantSurfPropMgr::GetSurfProperties((ushort)nSurfaceType);
    if (pCVar9 != (CPlantSurfProp *)0x0) {
                    /* Begin: inline float _CalcLocTriArea(CPlantLocTri * pLocTri)
                       Unresolved local var: CVector V2@[???]
                       Unresolved local var: CVector V1@[???]
                       Unresolved local var: float area2@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_70.super_RwV3d.z = (this->m_V1).super_RwV3d.z;
      local_70.super_RwV3d.x = (this->m_V1).super_RwV3d.x;
      local_70.super_RwV3d.y = (this->m_V1).super_RwV3d.y;
      local_60.super_RwV3d.x = (this->m_V2).super_RwV3d.x - local_70.super_RwV3d.x;
      local_60.super_RwV3d.y = (this->m_V2).super_RwV3d.y - local_70.super_RwV3d.y;
      local_60.super_RwV3d.z = (this->m_V2).super_RwV3d.z - local_70.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_70.super_RwV3d.x = (this->m_V3).super_RwV3d.x - local_70.super_RwV3d.x;
      local_70.super_RwV3d.y = (this->m_V3).super_RwV3d.y - local_70.super_RwV3d.y;
      local_70.super_RwV3d.z = (this->m_V3).super_RwV3d.z - local_70.super_RwV3d.z;
      CVar21 = CrossProduct(&local_60,&local_70);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar15 = SQRT(CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                    CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                    CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) * 0.5;
      iVar14 = (int)(pCVar9->m_PlantData[0].m_fDensity * fVar15);
      iVar13 = (int)(pCVar9->m_PlantData[1].m_fDensity * fVar15);
      iVar12 = (int)(pCVar9->m_PlantData[2].m_fDensity * fVar15);
      if (iVar14 + iVar13 + iVar12 != 0) {
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: uint32 slotID@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
        iVar8 = rand();
        this->m_Seed[0] = (float)iVar8 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar8 = rand();
        this->m_Seed[1] = (float)iVar8 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar8 = rand();
        this->m_nMaxNumPlants[0] = (uint16)iVar14;
        this->m_nMaxNumPlants[1] = (uint16)iVar13;
        this->m_nMaxNumPlants[2] = (uint16)iVar12;
        this->m_Seed[2] = (float)iVar8 * 4.656613e-10 + 0.0;
        pCVar2 = this->m_pNextTri;
        pCVar10 = this->m_pPrevTri;
        uVar5 = pCVar9->m_nPlantSlotID;
                    /* Begin: inline CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList,
                       CPlantLocTri * * ppNewList, CPlantLocTri * pTri) */
        if (pCVar10 == (CPlantLocTri *)0x0) {
          CPlantMgr::m_UnusedLocTriListHead = pCVar2;
          if (pCVar2 != (CPlantLocTri *)0x0) {
            pCVar2->m_pPrevTri = (CPlantLocTri *)0x0;
          }
        }
        else {
          pCVar11 = (CPlantLocTri *)0x0;
          if (pCVar2 != (CPlantLocTri *)0x0) {
            pCVar2->m_pPrevTri = pCVar10;
            pCVar11 = this->m_pNextTri;
            pCVar10 = this->m_pPrevTri;
          }
          pCVar10->m_pNextTri = pCVar11;
        }
        this->m_pNextTri = CPlantMgr::m_CloseLocTriListHead[uVar5];
        this->m_pPrevTri = (CPlantLocTri *)0x0;
        CPlantMgr::m_CloseLocTriListHead[uVar5] = this;
        pCVar2 = this->m_pNextTri;
        goto joined_r0x00490c48;
      }
      if (((byte)this->field_0x48 >> 1 & 1) != 0) {
        pCVar2 = this->m_pNextTri;
        pCVar10 = this->m_pPrevTri;
        this->field_0x48 = this->field_0x48 & 0xfe;
        goto joined_r0x00490bc4;
      }
    }
    this = (CPlantLocTri *)0x0;
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4909b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4909b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4909b4` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4909b4` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4909b4` | **LOAD** | `(unique, 0x100005ab, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8)` | Load value from memory address |
| 6 | `0x4909b4` | **LOAD** | `(unique, 0x100005af, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8)` | Load value from memory address |
| 7 | `0x4909bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4909bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4909c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x4909c0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4909c0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4909c0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4909c0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4909c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4909c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (unique, 0x100005ab, 4)` | Store value to memory address |
| 16 | `0x4909c4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4909c4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4909c4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4909c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005db, 8), (unique, 0x100005af, 4)` | Store value to memory address |
| 25 | `0x4909c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4909c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4909cc` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4909cc` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4909cc` | **LOAD** | `(unique, 0x100005f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 30 | `0x4909cc` | **LOAD** | `(unique, 0x100005f7, 4)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 31 | `0x4909d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4030, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x4909d4` | **INT_OR** | `(unique, 0x28400, 1)` | `(unique, 0x24300, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 33 | `0x4909d4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000057, 1), (const, 0x1, 1)` | Left bit shift |
| 34 | `0x4909d4` | **INT_AND** | `(unique, 0x10000057, 1)` | `(register, 0x4038, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x4909d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x4909d8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4909d8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4909d8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4909d8` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4909d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4909dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (unique, 0x100005f3, 4)` | Store value to memory address |
| 42 | `0x4909dc` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4909dc` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4909dc` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4909dc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4909dc` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4909dc` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4909dc` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4909dc` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4909dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (unique, 0x100005f7, 4)` | Store value to memory address |
| 51 | `0x4909e0` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4909e0` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4909e0` | **LOAD** | `(unique, 0x1000063b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 54 | `0x4909e0` | **LOAD** | `(unique, 0x1000063f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 55 | `0x4909e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4909e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4909e8` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 58 | `0x4909ec` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x28400, 1), (unique, 0x1000005c, 1)` | Bitwise OR |
| 59 | `0x4909f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 60 | `0x4909f0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4909f0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4909f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4909f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 64 | `0x4909f4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4909f4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4909f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4909f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 68 | `0x4909f8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4909f8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4909f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4909fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x4909fc` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4909fc` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4909fc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4909fc` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4909fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x490a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000653, 8), (unique, 0x1000063b, 4)` | Store value to memory address |
| 78 | `0x490a00` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x490a00` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x490a00` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x490a00` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x490a00` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x490a00` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x490a00` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x490a00` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x490a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8), (unique, 0x1000063f, 4)` | Store value to memory address |
| 87 | `0x490a04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 88 | `0x490a04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x490a04` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x490a04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x490a08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 92 | `0x490a08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x490a08` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x490a08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x490a0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x490a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x490a10` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x490a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x490a18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 100 | `0x490a1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 101 | `0x490a20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 102 | `0x490a20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x490a20` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x490a20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x490a24` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 106 | `0x490a28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x490a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x490a30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 109 | `0x490a38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 110 | `0x490a3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 111 | `0x490a40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 112 | `0x490a40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x490a40` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x490a40` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x490a40` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x490a40` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x490a40` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x490a40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x490a44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 120 | `0x490a48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 121 | `0x490a4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 122 | `0x490a50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x490a50` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x490a50` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x490a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x490a54` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 127 | `0x490a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 128 | `0x490a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 129 | `0x490a58` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x490a58` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x490a58` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x490a58` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x490a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x490a58` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x490a58` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x490a58` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x490a58` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x490a58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x490a5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 140 | `0x490a60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 141 | `0x490a64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 142 | `0x490a68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 143 | `0x490a68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x490a6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 145 | `0x490a6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x490a70` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 147 | `0x490a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 148 | `0x490a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| 149 | `0x490a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 150 | `0x490a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x490a7c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x490a7c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x490a7c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x490a7c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x490a7c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x490a7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x490a7c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x490a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x490a80` | **CBRANCH** | `` | `(ram, 0x490aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x490a84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 161 | `0x490a84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 162 | `0x490a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x490a84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x490a8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x490a8c` | **CBRANCH** | `` | `(ram, 0x490a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x490a8c` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x490a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 168 | `0x490a90` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x490a90` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x490a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x490a94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 172 | `0x490a94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 173 | `0x490a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x490a94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x490a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 176 | `0x490a98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000070, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x490a98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000081, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x490a98` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x490a98` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x490a98` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x490a98` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x490a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x490a9c` | **BRANCH** | `` | `(ram, 0x490bdc, 1)` | Unconditional jump to target address |
| 184 | `0x490a9c` | **COPY** | `(unique, 0x10000693, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 185 | `0x490aa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e7d0, 8), (register, 0x4000, 2)` | Direct function call |
| 186 | `0x490aa4` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x490aa4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x490aa4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x490aac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x490aac` | **CBRANCH** | `` | `(ram, 0x490b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x490ab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 192 | `0x490ab0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 193 | `0x490ab0` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x490ab0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x490ab0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x490ab0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x490ab0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x490ab0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x490ab4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 200 | `0x490ab4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 201 | `0x490ab4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x490ab4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x490ab4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x490ab4` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x490ab4` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x490ab4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000482, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x490ab8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 208 | `0x490ab8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x490ab8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x490ab8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x490ab8` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x490ab8` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x490ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x490ab8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x490abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x490ac4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 217 | `0x490ac8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 218 | `0x490acc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 219 | `0x490ad8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 220 | `0x490ad8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 221 | `0x490ad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x490ad8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x490ad8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x490ad8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x490ad8` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x490ad8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x490adc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x490adc` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x490adc` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x490adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x490ae0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 232 | `0x490ae4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 233 | `0x490ae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 234 | `0x490af4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 235 | `0x490af4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x490af4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x490af4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5080, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x490af4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x50a0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x490af4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x490af4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x490af8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x490afc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x490afc` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x490afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x490b00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 251 | `0x490b00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x490b04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x490b04` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x490b04` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x490b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x490b08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 257 | `0x490b08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x490b0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x490b0c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x490b0c` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002b9, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x490b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x490b14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 263 | `0x490b18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 264 | `0x490b1c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 265 | `0x490b20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 266 | `0x490b24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 267 | `0x490b28` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 268 | `0x490b2c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 269 | `0x490b30` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 270 | `0x490b34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x40b0, 4)` | Integer addition |
| 271 | `0x490b38` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | Integer addition |
| 272 | `0x490b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x490b3c` | **CBRANCH** | `` | `(ram, 0x490b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x490b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x490b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x490b44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 277 | `0x490b44` | **CBRANCH** | `` | `(ram, 0x490bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x490b44` | **INT_RIGHT** | `(unique, 0x10000051, 1)` | `(unique, 0x100006bb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x490b44` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x10000051, 1), (const, 0x1, 1)` | Bitwise AND |
| 280 | `0x490b44` | **CAST** | `(unique, 0x100006bb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 281 | `0x490b48` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 282 | `0x490b48` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x490b48` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x490b4c` | **BRANCH** | `` | `(ram, 0x490bf8, 1)` | Unconditional jump to target address |
| 285 | `0x490b50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 286 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x490b50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x490b50` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x490b50` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x490b5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 295 | `0x490b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 296 | `0x490b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 297 | `0x490b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 298 | `0x490b68` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x490b68` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x490b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x490b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 302 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x490b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x490b6c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x490b6c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x490b70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 311 | `0x490b74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 312 | `0x490b74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 313 | `0x490b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 314 | `0x490b78` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x490b78` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x490b78` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x490b78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x490b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 319 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x490b7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x490b7c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x490b7c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x490b80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 328 | `0x490b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 329 | `0x490b84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 330 | `0x490b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 331 | `0x490b88` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x490b88` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x490b88` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x490b88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x490b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 336 | `0x490b8c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x490b8c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x490b8c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x490b8c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x490b8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x490b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 342 | `0x490b90` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x490b90` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x490b90` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x490b90` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x490b90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000301, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x490b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 348 | `0x490b94` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x490b94` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x490b94` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x490b94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000311, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x490b98` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 353 | `0x490b98` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 354 | `0x490b98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x490b98` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x490b9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 357 | `0x490b9c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x490b9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 359 | `0x490b9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 360 | `0x490ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 361 | `0x490ba0` | **CBRANCH** | `` | `(ram, 0x490c18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x490ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x490ba4` | **CBRANCH** | `` | `(ram, 0x490bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x490ba4` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x490ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 366 | `0x490ba8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x490ba8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x490ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x490bac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 370 | `0x490bac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 371 | `0x490bac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x490bac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x490bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 374 | `0x490bb0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x490bb0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000079, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x490bb0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x490bb0` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x490bb0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x490bb0` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x490bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x490bb4` | **BRANCH** | `` | `(ram, 0x490c2c, 1)` | Unconditional jump to target address |
| 382 | `0x490bb4` | **COPY** | `(unique, 0x10000683, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 383 | `0x490bb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 384 | `0x490bb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 385 | `0x490bb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x490bb8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x490bbc` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 388 | `0x490bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 389 | `0x490bc0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x490bc0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x490bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x490bc4` | **INT_EQUAL** | `(unique, 0x10000078, 1)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 393 | `0x490bc4` | **CBRANCH** | `` | `(ram, 0x490a8c, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 394 | `0x490bc4` | **MULTIEQUAL** | `(unique, 0x10000068, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x490bc4` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x490bc4` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x490bc4` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x490bd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 399 | `0x490bd4` | **CBRANCH** | `` | `(ram, 0x490bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 400 | `0x490bd4` | **COPY** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000068, 8)` | Direct copy/assignment of a value |
| 401 | `0x490bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 402 | `0x490bd8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(unique, 0x1000069b, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x490bd8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x490bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x490bdc` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(unique, 0x10000693, 8), (unique, 0x1000069b, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x490bdc` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x490be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb9b0, 8)` | Store value to memory address |
| 408 | `0x490be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 409 | `0x490be8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x490be8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x490be8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x490be8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x490bf0` | **COPY** | `(unique, 0x100006ab, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 414 | `0x490bf0` | **COPY** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 415 | `0x490bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 416 | `0x490bf4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(unique, 0x100003ca, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x490bf4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(unique, 0x100003d2, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x490bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x490bf8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 420 | `0x490bf8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x490bf8` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(unique, 0x100003ca, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x490bf8` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(unique, 0x100003d2, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x490c14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 424 | `0x490c14` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 425 | `0x490c14` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 426 | `0x490c24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 427 | `0x490c24` | **CBRANCH** | `` | `(ram, 0x490c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x490c24` | **COPY** | `(unique, 0x1000068b, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 429 | `0x490c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 430 | `0x490c28` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(unique, 0x1000068b, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x490c28` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x490c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x490c2c` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(unique, 0x10000683, 8), (unique, 0x1000068b, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x490c2c` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x490c38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 436 | `0x490c38` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x9eb998, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x490c38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x490c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 439 | `0x490c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 440 | `0x490c3c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x490c3c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x490c3c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x490c3c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x490c3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x490c3c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x490c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 447 | `0x490c40` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x490c40` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x490c40` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x9eb998, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x490c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x490c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x490c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x490c48` | **INT_NOTEQUAL** | `(unique, 0x100003c9, 1)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x490c48` | **CBRANCH** | `` | `(ram, 0x490bf4, 1), (unique, 0x100003c9, 1)` | Conditional branch based on boolean condition |
| 455 | `0x490c48` | **MULTIEQUAL** | `(unique, 0x100003c1, 8)` | `(unique, 0x100006a3, 8), (unique, 0x100006ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x490c48` | **MULTIEQUAL** | `(unique, 0x100003ca, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x490c48` | **MULTIEQUAL** | `(unique, 0x100003d2, 8)` | `(ram, 0x9eb9b0, 8), (unique, 0x100006b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x490c48` | **COPY** | `(unique, 0x100006a3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5020, 4) | ? | — | 419 | 1817 | 1398 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1817 | 1818 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1818 | 1819 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1819 | 1820 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1820 | 1820 | 0 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 480 | 722 | 242 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 225 | 249 | 24 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 199 | 234 | 35 |
| fVar17 | (register, 0x5060, 4) | ? | — | 214 | 274 | 60 |
| this | (register, 0x4000, 8) | ? | — | 317 | 2265 | 1948 |
| this | (register, 0x4098, 8) | ? | — | 318 | 1218 | 900 |
| this | (register, 0x4098, 8) | ? | — | 571 | 1218 | 647 |
| fVar18 | (register, 0x5040, 4) | ? | — | 244 | 251 | 7 |
| fVar18 | (register, 0x5080, 4) | ? | — | 220 | 244 | 24 |
| fVar15 | (register, 0x5000, 4) | ? | — | 518 | 533 | 15 |
| fVar15 | (register, 0x5020, 4) | ? | — | 204 | 231 | 27 |
| v2 | (register, 0x4010, 8) | ? | — | 2066 | 2234 | 168 |
| fVar16 | (register, 0x5020, 4) | ? | — | 234 | 239 | 5 |
| fVar16 | (register, 0x5040, 4) | ? | — | 209 | 234 | 25 |
| v1 | (register, 0x4008, 8) | ? | — | 2061 | 2223 | 162 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 540 | 904 | 364 |
| nSurfaceType | (register, 0x4020, 1) | ? | — | 88 | 1031 | 943 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 538 | 903 | 365 |
| v3 | (register, 0x4018, 8) | ? | — | 2071 | 2245 | 174 |
| createsPlants | (register, 0x4030, 1) | ? | — | 1949 | 1949 | 0 |
| pCVar11 | (unique, 0x48400, 8) | ? | — | 657 | 1185 | 528 |
| pCVar11 | (unique, 0x48400, 8) | ? | — | 292 | 1170 | 878 |
| pCVar11 | (unique, 0x10000079, 8) | ? | — | 1185 | 1964 | 779 |
| pCVar11 | (unique, 0x10000081, 8) | ? | — | 1170 | 1965 | 795 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 298 | 1170 | 872 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 663 | 1185 | 522 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 542 | 905 | 363 |
| nLighting | (register, 0x4028, 1) | ? | — | 85 | 85 | 0 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 371 | 2143 | 1772 |
| createsObjects | (register, 0x4038, 1) | ? | — | 1952 | 1952 | 0 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 644 | 1163 | 519 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 659 | 1163 | 504 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 294 | 1155 | 861 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 576 | 1962 | 1386 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 282 | 1962 | 1680 |
| pCVar10 | (unique, 0x10000070, 8) | ? | — | 290 | 1962 | 1672 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1155 | 2105 | 950 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1163 | 2147 | 984 |
| RVar7 | (unique, 0x1000063f, 4) | ? | — | 2247 | 2254 | 7 |
| iVar8 | (register, 0x4000, 4) | ? | — | 587 | 595 | 8 |
| iVar8 | (register, 0x4000, 4) | ? | — | 611 | 612 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 622 | 623 | 1 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 648 | 2256 | 1608 |
| RVar6 | (unique, 0x100005af, 4) | ? | — | 2225 | 2232 | 7 |
| RVar6 | (unique, 0x100005f7, 4) | ? | — | 2236 | 2243 | 7 |
| RVar6 | (unique, 0x1000063b, 4) | ? | — | 95 | 2246 | 2151 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 77 | 93 | 16 |
| RVar3 | (unique, 0x100005ab, 4) | ? | — | 44 | 2224 | 2180 |
| RVar3 | (unique, 0x100005f3, 4) | ? | — | 73 | 2235 | 2162 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 39 | 79 | 40 |
| local_70 | (register, 0x5000, 4) | ? | — | 468 | 1806 | 1338 |
| local_70 | (register, 0x5000, 4) | ? | — | 376 | 468 | 92 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1806 | 1807 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1807 | 1808 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1808 | 1809 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1809 | 1809 | 0 |
| bVar1 | (unique, 0x28400, 1) | ? | — | 81 | 1950 | 1869 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 642 | 2260 | 1618 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 574 | 1961 | 1387 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 280 | 1961 | 1681 |
| pCVar2 | (unique, 0x10000068, 8) | ? | — | 287 | 2262 | 1975 |
| pCVar2 | (unique, 0x100003c1, 8) | ? | — | 689 | 2161 | 1472 |
| pCVar2 | (unique, 0x100006a3, 8) | ? | — | 2161 | 2263 | 102 |
| pCVar2 | (unique, 0x100006ab, 8) | ? | — | 2161 | 2264 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlantLocTri * | 3 |
| v2 | RwV3d * | 1 |
| v1 | RwV3d * | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| v3 | RwV3d * | 1 |
| createsPlants | typedef bool8 uchar | 1 |
| nLighting | typedef uint8 uchar | 1 |
| createsObjects | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlantLocTri * | (register, 0x4000, 8) |
| pCVar9 | CPlantSurfProp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x490bf8 | COPY@0x490bf8 |
| pCVar11 | (register, 0x4048, 8) | 0x490a98 | STORE@0x490a98 |
| pCVar11 | (register, 0x4050, 8) | 0x490bb0 | STORE@0x490bb0 |
| pCVar10 | (unique, 0x10000070, 8) | 0x490bc4 | INT_EQUAL@0x490bc4, STORE@0x490a90, MULTIEQUAL@0x490a98 |
| pCVar10 | (register, 0x4040, 8) | 0x490a98 | PTRSUB@0x490a98 |
| pCVar10 | (register, 0x4048, 8) | 0x490bb0 | PTRSUB@0x490bb0 |
| pCVar2 | (unique, 0x10000068, 8) | 0x490bc4 | INT_NOTEQUAL@0x490bd4, COPY@0x490bd4, PTRSUB@0x490bd8, INT_NOTEQUAL@0x490a8c, PTRSUB@0x... |
| pCVar2 | (unique, 0x100003c1, 8) | 0x490c48 | INT_NOTEQUAL@0x490c48, PTRSUB@0x490bf4 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 233

## Decompiler AST

Nodes: 943 | Edges: 942

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490994 | — |
| block_1 | BlockNode | B1 | 0x490aa0 | — |
| block_2 | BlockNode | B2 | 0x490ab0 | — |
| block_3 | BlockNode | B3 | 0x490b50 | — |
| block_4 | BlockNode | B4 | 0x490c18 | — |
| block_5 | BlockNode | B5 | 0x490c28 | — |
| block_6 | BlockNode | B6 | 0x490ba4 | — |
| block_7 | BlockNode | B7 | 0x490ba8 | — |
| block_8 | BlockNode | B8 | 0x490bb0 | — |
| block_9 | BlockNode | B9 | 0x490c2c | — |
| block_10 | BlockNode | B10 | 0x490b40 | — |
| block_11 | BlockNode | B11 | 0x490bb8 | — |
| block_12 | BlockNode | B12 | 0x490b48 | — |
| block_13 | BlockNode | B13 | 0x490a84 | — |
| block_14 | BlockNode | B14 | 0x490bc4 | — |
| block_15 | BlockNode | B15 | 0x490bc8 | — |
| block_16 | BlockNode | B16 | 0x490bd8 | — |
| block_17 | BlockNode | B17 | 0x490a8c | — |
| block_18 | BlockNode | B18 | 0x490a90 | — |
| block_19 | BlockNode | B19 | 0x490a98 | — |
| block_20 | BlockNode | B20 | 0x490bdc | — |
| block_21 | BlockNode | B21 | 0x490c48 | — |
| block_22 | BlockNode | B22 | 0x490bf4 | — |
| block_23 | BlockNode | B23 | 0x490bf8 | — |
| stmt_0 | StmtNode | assignment | 0x490994 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4909b0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4909b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4909b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4909b4 | 4 |
| expr_9 | ExprNode | (unique, 0x100005a3, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4909b4 | 5 |
| expr_11 | ExprNode | (unique, 0x100005ab, 4) (const, 0x1b1, 4), (unique, 0x1000059b, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4909b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100005af, 4) (const, 0x1b1, 4), (unique, 0x100005a3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4909bc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4909bc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4909c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4909c0 | 10 |
| expr_21 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4909c0 | 11 |
| expr_23 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4909c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4909c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4909c0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003da, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4909c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c3, 8), (unique, 0x100005ab, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4909c4 | 16 |
| expr_33 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4909c4 | 17 |
| expr_35 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4909c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4909c4 | 19 |
| expr_39 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4909c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4909c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4909c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4909c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4909c4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005db, 8), (unique, 0x100005af, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4909c8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4909c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4909cc | 27 |
| expr_55 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4909cc | 28 |
| expr_57 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4909cc | 29 |
| expr_59 | ExprNode | (unique, 0x100005f3, 4) (const, 0x1b1, 4), (unique, 0x100005e3, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4909cc | 30 |
| expr_61 | ExprNode | (unique, 0x100005f7, 4) (const, 0x1b1, 4), (unique, 0x100005eb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4909d0 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (register, 0x4030, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4909d4 | 32 |
| expr_65 | ExprNode | (unique, 0x28400, 1) (unique, 0x24300, 1), (unique, 0x28200, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4909d4 | 33 |
| expr_67 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000057, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4909d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 1) (register, 0x4038, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | store | 0x4909d8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4909d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4909d8 | 37 |
| expr_75 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4909d8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4909d8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4909d8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4909dc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (unique, 0x100005f3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4909dc | 42 |
| expr_85 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4909dc | 43 |
| expr_87 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4909dc | 44 |
| expr_89 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4909dc | 45 |
| expr_91 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4909dc | 46 |
| expr_93 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4909dc | 47 |
| expr_95 | ExprNode | (unique, 0x10000613, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4909dc | 48 |
| expr_97 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4909dc | 49 |
| expr_99 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4909dc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (unique, 0x100005f7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4909e0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4909e0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000633, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4909e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000063b, 4) (const, 0x1b1, 4), (unique, 0x1000062b, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4909e0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000063f, 4) (const, 0x1b1, 4), (unique, 0x10000633, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4909e4 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4909e4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4909e8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4909ec | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x28400, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_118 | StmtNode | store | 0x4909f0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4909f0 | 60 |
| expr_121 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x55, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4909f0 | 61 |
| expr_123 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4909f0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x47, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4909f4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4909f4 | 64 |
| expr_129 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x58, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4909f4 | 65 |
| expr_131 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x58, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4909f4 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4909f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4909f8 | 68 |
| expr_137 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4909f8 | 69 |
| expr_139 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4909f8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4909fc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4909fc | 72 |
| expr_145 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x5d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4909fc | 73 |
| expr_147 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x5d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4909fc | 74 |
| expr_149 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4909fc | 75 |
| expr_151 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4909fc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000402, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x490a00 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000653, 8), (unique, 0x1000063b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x490a00 | 78 |
| expr_157 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x5f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x490a00 | 79 |
| expr_159 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x5f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x490a00 | 80 |
| expr_161 | ExprNode | (unique, 0x10000643, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x490a00 | 81 |
| expr_163 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000643, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x490a00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x490a00 | 83 |
| expr_167 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x490a00 | 84 |
| expr_169 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x490a00 | 85 |
| expr_171 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000663, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x490a00 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066b, 8), (unique, 0x1000063f, 4) | — | — |
| stmt_174 | StmtNode | load | 0x490a04 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_176 | StmtNode | load | 0x490a04 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x490a04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x490a04 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x490a08 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_184 | StmtNode | load | 0x490a08 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x490a08 | 93 |
| expr_187 | ExprNode | (unique, 0x10000141, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x490a08 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x490a0c | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x490a0c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x490a10 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x490a10 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x490a18 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x490a1c | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | load | 0x490a20 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_204 | StmtNode | load | 0x490a20 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x490a20 | 103 |
| expr_207 | ExprNode | (unique, 0x10000161, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x490a20 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x490a24 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x490a28 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x490a28 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x490a30 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x490a38 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x490a3c | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x490a40 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000053b, 8) | — | — |
| stmt_224 | StmtNode | load | 0x490a40 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x490a40 | 113 |
| expr_227 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x490a40 | 114 |
| expr_229 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x490a40 | 115 |
| expr_231 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x490a40 | 116 |
| expr_233 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x490a40 | 117 |
| expr_235 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x490a40 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x490a44 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x490a48 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x490a4c | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3eaaaaab, 4) | — | — |
| stmt_244 | StmtNode | load | 0x490a50 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x490a50 | 123 |
| expr_247 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x490a50 | 124 |
| expr_249 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x490a50 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x490a54 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x490a58 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | store | 0x490a58 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x490a58 | 129 |
| expr_259 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xe7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x490a58 | 130 |
| expr_261 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x490a58 | 131 |
| expr_263 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xe7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x490a58 | 132 |
| expr_265 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xe9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x490a58 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x490a58 | 134 |
| expr_269 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x490a58 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x490a58 | 136 |
| expr_273 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x490a58 | 137 |
| expr_275 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x490a58 | 138 |
| expr_277 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x490a5c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x490a60 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x490a64 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x490a68 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x490a68 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x490a6c | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x490a6c | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x490a70 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x490a74 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x28400, 1), (const, 0x2, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x490a78 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3fe00000, 4) | — | — |
| stmt_298 | StmtNode | store | 0x490a7c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | store | 0x490a7c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x490a7c | 151 |
| expr_303 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x112, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x490a7c | 152 |
| expr_305 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x114, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x490a7c | 153 |
| expr_307 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x490a7c | 154 |
| expr_309 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x114, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x490a7c | 155 |
| expr_311 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x490a7c | 156 |
| expr_313 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x490a7c | 157 |
| expr_315 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x490a7c | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x490a80 | 159 |
| expr_319 | ExprNode | None (ram, 0x490aa0, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x490a84 | 160 |
| expr_321 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_322 | StmtNode | load | 0x490a84 | 161 |
| expr_323 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x490a84 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x490a84 | 163 |
| expr_327 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x490a8c | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x490a8c | 165 |
| expr_331 | ExprNode | None (ram, 0x490a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x490a8c | 166 |
| expr_333 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | store | 0x490a90 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x490a90 | 168 |
| expr_337 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x122, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x490a90 | 169 |
| expr_339 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x122, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x490a90 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | load | 0x490a94 | 171 |
| expr_343 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_344 | StmtNode | load | 0x490a94 | 172 |
| expr_345 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x490a94 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x490a94 | 174 |
| expr_349 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_350 | StmtNode | store | 0x490a98 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x490a98 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x10000070, 8), (unique, 0x48700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x490a98 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x10000081, 8), (unique, 0x48400, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x490a98 | 178 |
| expr_357 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x12a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x490a98 | 179 |
| expr_359 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x490a98 | 180 |
| expr_361 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x12a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x490a98 | 181 |
| expr_363 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x490a98 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x490a9c | 183 |
| expr_367 | ExprNode | None (ram, 0x490bdc, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x490a9c | 184 |
| expr_369 | ExprNode | (unique, 0x10000693, 8) (ram, 0x9eb990, 8) | — | — |
| stmt_370 | StmtNode | call | 0x490aa4 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x32e7d0, 8), (register, 0x4000, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x490aa4 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 2) (register, 0x4020, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x490aa4 | 187 |
| expr_375 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x173, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x490aa4 | 188 |
| expr_377 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x173, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x490aac | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x490aac | 190 |
| expr_381 | ExprNode | None (ram, 0x490b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x490ab0 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_384 | StmtNode | load | 0x490ab0 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x490ab0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x490ab0 | 194 |
| expr_389 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x490ab0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000221, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x490ab0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x490ab0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x490ab0 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000046a, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x490ab4 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000056b, 8) | — | — |
| stmt_400 | StmtNode | load | 0x490ab4 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x490ab4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x490ab4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x490ab4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x490ab4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x490ab4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x490ab4 | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000482, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x490ab8 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_416 | StmtNode | load | 0x490ab8 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x490ab8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x490ab8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x490ab8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x490ab8 | 212 |
| expr_425 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x490ab8 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000492, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x490ab8 | 214 |
| expr_429 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a2, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x490abc | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x490ac4 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x490ac8 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x490acc | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | load | 0x490ad8 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_440 | StmtNode | load | 0x490ad8 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x490ad8 | 221 |
| expr_443 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x490ad8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000271, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x490ad8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x490ad8 | 224 |
| expr_449 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x490ad8 | 225 |
| expr_451 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x490ad8 | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ba, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x490adc | 227 |
| expr_455 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x490adc | 228 |
| expr_457 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x490adc | 229 |
| expr_459 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x490adc | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ca, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x490ae0 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x490ae4 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x490ae8 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | call | 0x490af4 | 234 |
| expr_469 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x490af4 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x490af4 | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x490af4 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4909b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4909b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4909b4 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4909b4 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100005a3, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4909b4 | (unique, 0x100005ab, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ab, 4) | (const, 0x1b1, 4), (unique, 0x1000059b, 8) | exact |
| 6 | 0x4909b4 | (unique, 0x100005af, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005af, 4) | (const, 0x1b1, 4), (unique, 0x100005a3, 8) | exact |
| 7 | 0x4909bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4909bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x4909c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x4909c0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x4909c0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2a, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x4909c0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4909c0 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4909c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4909c4 | *((unique, 0x100005c3, 8)) = (unique, 0x100005ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (unique, 0x100005ab, 4) | exact |
| 16 | 0x4909c4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2c, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2c, 4) | inferred |
| 17 | 0x4909c4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2c, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2c, 4) | inferred |
| 18 | 0x4909c4 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4909c4 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4909c4 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4909c4 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4909c4 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4909c4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x4, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4909c4 | *((unique, 0x100005db, 8)) = (unique, 0x100005af, 4) |  | (const, 0x1b1, 4), (unique, 0x100005db, 8), (unique, 0x100005af, 4) | exact |
| 25 | 0x4909c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4909c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4909cc | (unique, 0x100005e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4909cc | (unique, 0x100005eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x100005eb, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4909cc | (unique, 0x100005f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f3, 4) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 30 | 0x4909cc | (unique, 0x100005f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f7, 4) | (const, 0x1b1, 4), (unique, 0x100005eb, 8) | exact |
| 31 | 0x4909d0 | (unique, 0x24300, 1) = int_and((register, 0x4030, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4030, 1), (const, 0x1, 1) | inferred |
| 32 | 0x4909d4 | (unique, 0x28400, 1) = int_or((unique, 0x24300, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (unique, 0x24300, 1), (unique, 0x28200, 1) | inferred |
| 33 | 0x4909d4 | (unique, 0x28200, 1) = int_left((unique, 0x10000057, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (unique, 0x10000057, 1), (const, 0x1, 1) | inferred |
| 34 | 0x4909d4 | (unique, 0x10000057, 1) = int_and((register, 0x4038, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (register, 0x4038, 1), (const, 0x1, 1) | inferred |
| 35 | 0x4909d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x4909d8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x46, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x46, 4) | inferred |
| 37 | 0x4909d8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x46, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x46, 4) | inferred |
| 38 | 0x4909d8 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x4909d8 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4909d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4909dc | *((unique, 0x1000060b, 8)) = (unique, 0x100005f3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (unique, 0x100005f3, 4) | exact |
| 42 | 0x4909dc | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x49, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x49, 4) | inferred |
| 43 | 0x4909dc | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x49, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x49, 4) | inferred |
| 44 | 0x4909dc | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 45 | 0x4909dc | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4909dc | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4909dc | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 48 | 0x4909dc | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4909dc | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x4, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4909dc | *((unique, 0x10000623, 8)) = (unique, 0x100005f7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (unique, 0x100005f7, 4) | exact |
| 51 | 0x4909e0 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4909e0 | (unique, 0x10000633, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x10000633, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4909e0 | (unique, 0x1000063b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000063b, 4) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 54 | 0x4909e0 | (unique, 0x1000063f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000063f, 4) | (const, 0x1b1, 4), (unique, 0x10000633, 8) | exact |
| 55 | 0x4909e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4909e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4909e8 | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 58 | 0x4909ec | (unique, 0x74700, 1) = int_or((unique, 0x28400, 1), (unique, 0x1000005c, 1)) | (unique, 0x74700, 1) | (unique, 0x28400, 1), (unique, 0x1000005c, 1) | inferred |
| 59 | 0x4909f0 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 60 | 0x4909f0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x55, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x55, 4) | inferred |
| 61 | 0x4909f0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x55, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x55, 4) | inferred |
| 62 | 0x4909f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x47, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x47, 8) | inferred |
| 63 | 0x4909f4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 64 | 0x4909f4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x58, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x58, 4) | inferred |
| 65 | 0x4909f4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x58, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x58, 4) | inferred |
| 66 | 0x4909f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 67 | 0x4909f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 68 | 0x4909f8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x5b, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x5b, 4) | inferred |
| 69 | 0x4909f8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x5b, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x5b, 4) | inferred |
| 70 | 0x4909f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 71 | 0x4909fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x4909fc | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x5d, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x5d, 4) | inferred |
| 73 | 0x4909fc | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x5d, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x5d, 4) | inferred |
| 74 | 0x4909fc | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x4909fc | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4909fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x8, 8) | inferred |
| 77 | 0x490a00 | *((unique, 0x10000653, 8)) = (unique, 0x1000063b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000653, 8), (unique, 0x1000063b, 4) | exact |
| 78 | 0x490a00 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x5f, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x5f, 4) | inferred |
| 79 | 0x490a00 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x5f, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x5f, 4) | inferred |
| 80 | 0x490a00 | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x490a00 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 82 | 0x490a00 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x490a00 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x490a00 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x490a00 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x4, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000663, 8), (const, 0x4, 8) | inferred |
| 86 | 0x490a00 | *((unique, 0x1000066b, 8)) = (unique, 0x1000063f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066b, 8), (unique, 0x1000063f, 4) | exact |
| 87 | 0x490a04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 88 | 0x490a04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x490a04 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x490a04 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 91 | 0x490a08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 92 | 0x490a08 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x490a08 | (unique, 0x10000141, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x490a08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 95 | 0x490a0c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x490a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 97 | 0x490a10 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x490a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 99 | 0x490a18 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x490a1c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x490a20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 102 | 0x490a20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x490a20 | (unique, 0x10000161, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 104 | 0x490a20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 105 | 0x490a24 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 106 | 0x490a28 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x490a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 108 | 0x490a30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x490a38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 110 | 0x490a3c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 111 | 0x490a40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 112 | 0x490a40 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x490a40 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x490a40 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x490a40 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 116 | 0x490a40 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 117 | 0x490a40 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 118 | 0x490a40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 119 | 0x490a44 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eaaaaab, 4) | inferred |
| 120 | 0x490a48 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3eaaaaab, 4) | inferred |
| 121 | 0x490a4c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3eaaaaab, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3eaaaaab, 4) | inferred |
| 122 | 0x490a50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x490a50 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x490a50 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 125 | 0x490a50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | inferred |
| 126 | 0x490a54 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 127 | 0x490a58 | *((unique, 0x1000043a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | exact |
| 128 | 0x490a58 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 129 | 0x490a58 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xe7, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xe7, 4) | inferred |
| 130 | 0x490a58 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xe9, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xe9, 4) | inferred |
| 131 | 0x490a58 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xe7, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xe7, 4) | inferred |
| 132 | 0x490a58 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xe9, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xe9, 4) | inferred |
| 133 | 0x490a58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 134 | 0x490a58 | (unique, 0x100001a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x490a58 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 136 | 0x490a58 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x490a58 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 138 | 0x490a58 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 139 | 0x490a5c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 140 | 0x490a60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x490a64 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x490a68 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 143 | 0x490a68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x490a6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x490a6c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x490a70 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x490a74 | (register, 0x108, 1) = int_equal((unique, 0x28400, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x28400, 1), (const, 0x2, 1) | inferred |
| 148 | 0x490a78 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3fe00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3fe00000, 4) | inferred |
| 149 | 0x490a7c | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 150 | 0x490a7c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 151 | 0x490a7c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x112, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x112, 4) | inferred |
| 152 | 0x490a7c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x114, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x114, 4) | inferred |
| 153 | 0x490a7c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x112, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x112, 4) | inferred |
| 154 | 0x490a7c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x114, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x114, 4) | inferred |
| 155 | 0x490a7c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 156 | 0x490a7c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 157 | 0x490a7c | (unique, 0x10000452, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 158 | 0x490a7c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 159 | 0x490a80 | if ((register, 0x108, 1)) goto (ram, 0x490aa0, 1) |  | (ram, 0x490aa0, 1), (register, 0x108, 1) | inferred |
| 160 | 0x490a84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 161 | 0x490a84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 162 | 0x490a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 163 | 0x490a84 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 164 | 0x490a8c | (unique, 0x31600, 1) = int_notequal((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 165 | 0x490a8c | if ((unique, 0x31600, 1)) goto (ram, 0x490a98, 1) |  | (ram, 0x490a98, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x490a8c | (unique, 0x10000081, 8) = copy((const, 0x0, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x490a90 | *((unique, 0xc200, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | exact |
| 168 | 0x490a90 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x122, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x122, 4) | inferred |
| 169 | 0x490a90 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x122, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x122, 4) | inferred |
| 170 | 0x490a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x58, 8) | inferred |
| 171 | 0x490a94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 172 | 0x490a94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 173 | 0x490a94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 174 | 0x490a94 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 175 | 0x490a98 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 176 | 0x490a98 | (register, 0x4040, 8) = phi((unique, 0x10000070, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x10000070, 8), (unique, 0x48700, 8) | inferred |
| 177 | 0x490a98 | (register, 0x4048, 8) = phi((unique, 0x10000081, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x10000081, 8), (unique, 0x48400, 8) | inferred |
| 178 | 0x490a98 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x12a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x12a, 4) | inferred |
| 179 | 0x490a98 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 180 | 0x490a98 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x12a, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x12a, 4) | inferred |
| 181 | 0x490a98 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 182 | 0x490a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 183 | 0x490a9c | branch((ram, 0x490bdc, 1)) |  | (ram, 0x490bdc, 1) | inferred |
| 184 | 0x490a9c | (unique, 0x10000693, 8) = copy((ram, 0x9eb990, 8)) | (unique, 0x10000693, 8) | (ram, 0x9eb990, 8) | inferred |
| 185 | 0x490aa4 | (register, 0x4000, 8) = (ram, 0x32e7d0, 8)((register, 0x4000, 2)) | (register, 0x4000, 8) | (ram, 0x32e7d0, 8), (register, 0x4000, 2) | inferred |
| 186 | 0x490aa4 | (register, 0x4000, 2) = int_zext((register, 0x4020, 1)) | (register, 0x4000, 2) | (register, 0x4020, 1) | inferred |
| 187 | 0x490aa4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x173, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x173, 4) | inferred |
| 188 | 0x490aa4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x173, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x173, 4) | inferred |
| 189 | 0x490aac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x490aac | if ((unique, 0x31600, 1)) goto (ram, 0x490b48, 1) |  | (ram, 0x490b48, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x490ab0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 192 | 0x490ab0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 193 | 0x490ab0 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x490ab0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 195 | 0x490ab0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 196 | 0x490ab0 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 197 | 0x490ab0 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 198 | 0x490ab0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 199 | 0x490ab4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000056b, 8) | exact |
| 200 | 0x490ab4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 201 | 0x490ab4 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x490ab4 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x490ab4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 204 | 0x490ab4 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 205 | 0x490ab4 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x490ab4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000482, 8), (const, 0x4, 8) | inferred |
| 207 | 0x490ab8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 208 | 0x490ab8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x490ab8 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 210 | 0x490ab8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 211 | 0x490ab8 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 212 | 0x490ab8 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 213 | 0x490ab8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 214 | 0x490ab8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 215 | 0x490abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 216 | 0x490ac4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x490ac8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x490acc | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x490ad8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 220 | 0x490ad8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 221 | 0x490ad8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 222 | 0x490ad8 | (unique, 0x10000271, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 223 | 0x490ad8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 224 | 0x490ad8 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 225 | 0x490ad8 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 226 | 0x490ad8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8) | inferred |
| 227 | 0x490adc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x490adc | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 229 | 0x490adc | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 230 | 0x490adc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 231 | 0x490ae0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x490ae4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x490ae8 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x490af4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 235 | 0x490af4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 236 | 0x490af4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 237 | 0x490af4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 238 | 0x490af4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x1e0, 4) | inferred |
| 239 | 0x490af4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x1e0, 4) | inferred |
| 240 | 0x490af4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x1e0, 4) | inferred |
| 241 | 0x490af4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x1e0, 4) | inferred |
| 242 | 0x490af4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5080, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5080, 4), (const, 0x1e0, 4) | inferred |
| 243 | 0x490af4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x50a0, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x50a0, 4), (const, 0x1e0, 4) | inferred |
| 244 | 0x490af4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x1e0, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x1e0, 4) | inferred |
| 245 | 0x490af4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x1e0, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x1e0, 4) | inferred |
| 246 | 0x490af8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x490afc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x490afc | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 249 | 0x490afc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8), (const, 0x1c, 8) | inferred |
| 250 | 0x490b00 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x490b00 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x490b04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x490b04 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 254 | 0x490b04 | (unique, 0x100004e2, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 255 | 0x490b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x1c, 8) | inferred |
| 256 | 0x490b08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 257 | 0x490b08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x490b0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x490b0c | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 260 | 0x490b0c | (unique, 0x100004f2, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002b9, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 261 | 0x490b0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f2, 8), (const, 0x1c, 8) | inferred |
| 262 | 0x490b14 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 263 | 0x490b18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 264 | 0x490b1c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x490b20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x490b24 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 267 | 0x490b28 | (register, 0x40b8, 4) = trunc((register, 0x5060, 4)) | (register, 0x40b8, 4) | (register, 0x5060, 4) | inferred |
| 268 | 0x490b2c | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 269 | 0x490b30 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 270 | 0x490b34 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x40b0, 4) | exact |
| 271 | 0x490b38 | (unique, 0x37e00, 4) = (unique, 0x23d00, 4) + (register, 0x40a8, 4) | (unique, 0x37e00, 4) | (unique, 0x23d00, 4), (register, 0x40a8, 4) | exact |
| 272 | 0x490b38 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x490b3c | if ((register, 0x108, 1)) goto (ram, 0x490b50, 1) |  | (ram, 0x490b50, 1), (register, 0x108, 1) | inferred |
| 274 | 0x490b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x490b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 276 | 0x490b44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000052, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 277 | 0x490b44 | if ((unique, 0x30c00, 1)) goto (ram, 0x490bb8, 1) |  | (ram, 0x490bb8, 1), (unique, 0x30c00, 1) | inferred |
| 278 | 0x490b44 | (unique, 0x10000051, 1) = int_right((unique, 0x100006bb, 1), (const, 0x1, 4)) | (unique, 0x10000051, 1) | (unique, 0x100006bb, 1), (const, 0x1, 4) | inferred |
| 279 | 0x490b44 | (unique, 0x10000052, 1) = int_and((unique, 0x10000051, 1), (const, 0x1, 1)) | (unique, 0x10000052, 1) | (unique, 0x10000051, 1), (const, 0x1, 1) | inferred |
| 280 | 0x490b44 | (unique, 0x100006bb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006bb, 1) | (unique, 0x4a100, 1) | inferred |
| 281 | 0x490b48 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 282 | 0x490b48 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 283 | 0x490b48 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 284 | 0x490b4c | branch((ram, 0x490bf8, 1)) |  | (ram, 0x490bf8, 1) | inferred |
| 285 | 0x490b50 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 286 | 0x490b50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24b, 4) | inferred |
| 287 | 0x490b50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24b, 4) | inferred |
| 288 | 0x490b50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24b, 4) | inferred |
| 289 | 0x490b50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24b, 4) | inferred |
| 290 | 0x490b50 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24b, 4) | inferred |
| 291 | 0x490b50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4) | inferred |
| 292 | 0x490b50 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x24b, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x24b, 4) | inferred |
| 293 | 0x490b50 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x24b, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x24b, 4) | inferred |
| 294 | 0x490b5c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 295 | 0x490b64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 296 | 0x490b64 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 297 | 0x490b68 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 298 | 0x490b68 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x261, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x261, 4) | inferred |
| 299 | 0x490b68 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x261, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x261, 4) | inferred |
| 300 | 0x490b68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 301 | 0x490b6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 302 | 0x490b6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x263, 4) | inferred |
| 303 | 0x490b6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x263, 4) | inferred |
| 304 | 0x490b6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x263, 4) | inferred |
| 305 | 0x490b6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x263, 4) | inferred |
| 306 | 0x490b6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x263, 4) | inferred |
| 307 | 0x490b6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x263, 4) | inferred |
| 308 | 0x490b6c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x263, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x263, 4) | inferred |
| 309 | 0x490b6c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x263, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x263, 4) | inferred |
| 310 | 0x490b70 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 311 | 0x490b74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 312 | 0x490b74 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 313 | 0x490b78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 314 | 0x490b78 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x26c, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x26c, 4) | inferred |
| 315 | 0x490b78 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x26c, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x26c, 4) | inferred |
| 316 | 0x490b78 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 317 | 0x490b78 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 318 | 0x490b7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 319 | 0x490b7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x26e, 4) | inferred |
| 320 | 0x490b7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x26e, 4) | inferred |
| 321 | 0x490b7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x26e, 4) | inferred |
| 322 | 0x490b7c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4) | inferred |
| 323 | 0x490b7c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x26e, 4) | inferred |
| 324 | 0x490b7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26e, 4) | inferred |
| 325 | 0x490b7c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x26e, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x26e, 4) | inferred |
| 326 | 0x490b7c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x26e, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x26e, 4) | inferred |
| 327 | 0x490b80 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 328 | 0x490b84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 329 | 0x490b84 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 330 | 0x490b88 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 331 | 0x490b88 | (unique, 0x74a00, 2) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 332 | 0x490b88 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x278, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x278, 4) | inferred |
| 333 | 0x490b88 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x278, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x278, 4) | inferred |
| 334 | 0x490b88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 335 | 0x490b8c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 336 | 0x490b8c | (unique, 0x74a00, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 337 | 0x490b8c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x27b, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x27b, 4) | inferred |
| 338 | 0x490b8c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x27b, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x27b, 4) | inferred |
| 339 | 0x490b8c | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 340 | 0x490b8c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 341 | 0x490b90 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 342 | 0x490b90 | (unique, 0x74a00, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 343 | 0x490b90 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x27e, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x27e, 4) | inferred |
| 344 | 0x490b90 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x27e, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x27e, 4) | inferred |
| 345 | 0x490b90 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 346 | 0x490b90 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000301, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000301, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 347 | 0x490b94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 348 | 0x490b94 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x280, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x280, 4) | inferred |
| 349 | 0x490b94 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x280, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x280, 4) | inferred |
| 350 | 0x490b94 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 351 | 0x490b94 | (unique, 0xc000, 8) = ptradd((unique, 0x10000311, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000311, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 352 | 0x490b98 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 353 | 0x490b98 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 354 | 0x490b98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 355 | 0x490b98 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 356 | 0x490b9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 357 | 0x490b9c | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x490b9c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 359 | 0x490b9c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 360 | 0x490ba0 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 361 | 0x490ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x490c18, 1) |  | (ram, 0x490c18, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x490ba4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 363 | 0x490ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x490bb0, 1) |  | (ram, 0x490bb0, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x490ba4 | (unique, 0x10000079, 8) = copy((const, 0x0, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x490ba8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 366 | 0x490ba8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x28f, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x28f, 4) | inferred |
| 367 | 0x490ba8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x28f, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x28f, 4) | inferred |
| 368 | 0x490ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 369 | 0x490bac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 370 | 0x490bac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 371 | 0x490bac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 372 | 0x490bac | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 373 | 0x490bb0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 374 | 0x490bb0 | (register, 0x4048, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 375 | 0x490bb0 | (register, 0x4050, 8) = phi((unique, 0x10000079, 8), (unique, 0x48400, 8)) | (register, 0x4050, 8) | (unique, 0x10000079, 8), (unique, 0x48400, 8) | inferred |
| 376 | 0x490bb0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x297, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x297, 4) | inferred |
| 377 | 0x490bb0 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 378 | 0x490bb0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x297, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x297, 4) | inferred |
| 379 | 0x490bb0 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 380 | 0x490bb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 381 | 0x490bb4 | branch((ram, 0x490c2c, 1)) |  | (ram, 0x490c2c, 1) | inferred |
| 382 | 0x490bb4 | (unique, 0x10000683, 8) = copy((ram, 0x9eb990, 8)) | (unique, 0x10000683, 8) | (ram, 0x9eb990, 8) | inferred |
| 383 | 0x490bb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 384 | 0x490bb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 385 | 0x490bb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 386 | 0x490bb8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 387 | 0x490bbc | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 388 | 0x490bc0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 389 | 0x490bc0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x247, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x247, 4) | inferred |
| 390 | 0x490bc0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x247, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x247, 4) | inferred |
| 391 | 0x490bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 392 | 0x490bc4 | (unique, 0x10000078, 1) = int_equal((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 1) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 393 | 0x490bc4 | if ((unique, 0x10000078, 1)) goto (ram, 0x490a8c, 1) |  | (ram, 0x490a8c, 1), (unique, 0x10000078, 1) | inferred |
| 394 | 0x490bc4 | (unique, 0x10000068, 8) = phi((unique, 0x48400, 8), (unique, 0x48400, 8)) | (unique, 0x10000068, 8) | (unique, 0x48400, 8), (unique, 0x48400, 8) | inferred |
| 395 | 0x490bc4 | (unique, 0x10000070, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000070, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 396 | 0x490bc4 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 397 | 0x490bc4 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 398 | 0x490bd4 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 399 | 0x490bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x490bdc, 1) |  | (ram, 0x490bdc, 1), (unique, 0x31600, 1) | inferred |
| 400 | 0x490bd4 | (unique, 0x1000069b, 8) = copy((unique, 0x10000068, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000068, 8) | inferred |
| 401 | 0x490bd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 402 | 0x490bd8 | (ram, 0x9eb990, 8) = indirect((unique, 0x1000069b, 8), (const, 0x16f, 4)) | (ram, 0x9eb990, 8) | (unique, 0x1000069b, 8), (const, 0x16f, 4) | inferred |
| 403 | 0x490bd8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x16f, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x16f, 4) | inferred |
| 404 | 0x490bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x58, 8) | inferred |
| 405 | 0x490bdc | (ram, 0x9eb990, 8) = phi((unique, 0x10000693, 8), (unique, 0x1000069b, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (unique, 0x10000693, 8), (unique, 0x1000069b, 8), (ram, 0x9eb990, 8) | inferred |
| 406 | 0x490bdc | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 407 | 0x490be8 | *((unique, 0xef00, 8)) = (ram, 0x9eb9b0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb9b0, 8) | exact |
| 408 | 0x490be8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 409 | 0x490be8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x135, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x135, 4) | inferred |
| 410 | 0x490be8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x137, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x137, 4) | inferred |
| 411 | 0x490be8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 412 | 0x490be8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 413 | 0x490bf0 | (unique, 0x100006ab, 8) = copy((ram, 0x9eb9b0, 8)) | (unique, 0x100006ab, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 414 | 0x490bf0 | (unique, 0x100006b3, 8) = copy((register, 0x4000, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8) | inferred |
| 415 | 0x490bf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 416 | 0x490bf4 | (ram, 0x9eb990, 8) = indirect((unique, 0x100003ca, 8), (const, 0x13d, 4)) | (ram, 0x9eb990, 8) | (unique, 0x100003ca, 8), (const, 0x13d, 4) | inferred |
| 417 | 0x490bf4 | (ram, 0x9eb9b0, 8) = indirect((unique, 0x100003d2, 8), (const, 0x13d, 4)) | (ram, 0x9eb9b0, 8) | (unique, 0x100003d2, 8), (const, 0x13d, 4) | inferred |
| 418 | 0x490bf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c1, 8), (const, 0x58, 8) | inferred |
| 419 | 0x490bf8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 420 | 0x490bf8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 421 | 0x490bf8 | (ram, 0x9eb990, 8) = phi((unique, 0x100003ca, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (unique, 0x100003ca, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 422 | 0x490bf8 | (ram, 0x9eb9b0, 8) = phi((unique, 0x100003d2, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (unique, 0x100003d2, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 423 | 0x490c14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x490c14 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |
| 425 | 0x490c14 | (ram, 0x9eb9b0, 8) = copy((ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 426 | 0x490c24 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 427 | 0x490c24 | if ((unique, 0x31600, 1)) goto (ram, 0x490c2c, 1) |  | (ram, 0x490c2c, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x490c24 | (unique, 0x1000068b, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000068b, 8) | (unique, 0x48400, 8) | inferred |
| 429 | 0x490c28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 430 | 0x490c28 | (ram, 0x9eb990, 8) = indirect((unique, 0x1000068b, 8), (const, 0x2bd, 4)) | (ram, 0x9eb990, 8) | (unique, 0x1000068b, 8), (const, 0x2bd, 4) | inferred |
| 431 | 0x490c28 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2bd, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2bd, 4) | inferred |
| 432 | 0x490c28 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 433 | 0x490c2c | (ram, 0x9eb990, 8) = phi((unique, 0x10000683, 8), (unique, 0x1000068b, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (unique, 0x10000683, 8), (unique, 0x1000068b, 8), (ram, 0x9eb990, 8) | inferred |
| 434 | 0x490c2c | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 435 | 0x490c38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 436 | 0x490c38 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb998, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x9eb998, 8) | inferred |
| 437 | 0x490c38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 438 | 0x490c3c | *((unique, 0xef00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8) | exact |
| 439 | 0x490c3c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 440 | 0x490c3c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2a6, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2a6, 4) | inferred |
| 441 | 0x490c3c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2a8, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2a8, 4) | inferred |
| 442 | 0x490c3c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2a6, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2a6, 4) | inferred |
| 443 | 0x490c3c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2a8, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2a8, 4) | inferred |
| 444 | 0x490c3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 445 | 0x490c3c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 446 | 0x490c40 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 447 | 0x490c40 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2ae, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2ae, 4) | inferred |
| 448 | 0x490c40 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x2ae, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x2ae, 4) | inferred |
| 449 | 0x490c40 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb998, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x9eb998, 8) | inferred |
| 450 | 0x490c40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 451 | 0x490c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x490c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 453 | 0x490c48 | (unique, 0x100003c9, 1) = int_notequal((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 1) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 454 | 0x490c48 | if ((unique, 0x100003c9, 1)) goto (ram, 0x490bf4, 1) |  | (ram, 0x490bf4, 1), (unique, 0x100003c9, 1) | inferred |
| 455 | 0x490c48 | (unique, 0x100003c1, 8) = phi((unique, 0x100006a3, 8), (unique, 0x100006ab, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100006a3, 8), (unique, 0x100006ab, 8) | inferred |
| 456 | 0x490c48 | (unique, 0x100003ca, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (unique, 0x100003ca, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 457 | 0x490c48 | (unique, 0x100003d2, 8) = phi((ram, 0x9eb9b0, 8), (unique, 0x100006b3, 8)) | (unique, 0x100003d2, 8) | (ram, 0x9eb9b0, 8), (unique, 0x100006b3, 8) | inferred |
| 458 | 0x490c48 | (unique, 0x100006a3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100006a3, 8) | (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x490994\n0x490a80"]
    BB1["Block 1\n0x490aa0\n0x490aac"]
    BB2["Block 2\n0x490ab0\n0x490b3c"]
    BB3["Block 3\n0x490b50\n0x490ba0"]
    BB4["Block 4\n0x490c18\n0x490c24"]
    BB5["Block 5\n0x490c28\n0x490c28"]
    BB6["Block 6\n0x490ba4\n0x490ba4"]
    BB7["Block 7\n0x490ba8\n0x490bac"]
    BB8["Block 8\n0x490bb0\n0x490bb4"]
    BB9["Block 9\n0x490c2c\n0x490c48"]
    BB10["Block 10\n0x490b40\n0x490b44"]
    BB11["Block 11\n0x490bb8\n0x490bc4"]
    BB12["Block 12\n0x490b48\n0x490b4c"]
    BB13["Block 13\n0x490a84\n0x490a88"]
    BB14["Block 14\n0x490bc4\n0x490bc4"]
    BB15["Block 15\n0x490bc8\n0x490bd4"]
    BB16["Block 16\n0x490bd8\n0x490bd8"]
    BB17["Block 17\n0x490a8c\n0x490a8c"]
    BB18["Block 18\n0x490a90\n0x490a94"]
    BB19["Block 19\n0x490a98\n0x490a9c"]
    BB20["Block 20\n0x490bdc\n0x490bf0"]
    BB21["Block 21\n0x490c48\n0x490c48"]
    BB22["Block 22\n0x490bf4\n0x490bf4"]
    BB23["Block 23\n0x490bf8\n0x490c14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB23
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490994 | 0x490a80 | 0 | 2 |
| 1 | 0x490aa0 | 0x490aac | 1 | 2 |
| 2 | 0x490ab0 | 0x490b3c | 1 | 2 |
| 3 | 0x490b50 | 0x490ba0 | 1 | 2 |
| 4 | 0x490c18 | 0x490c24 | 1 | 2 |
| 5 | 0x490c28 | 0x490c28 | 1 | 1 |
| 6 | 0x490ba4 | 0x490ba4 | 1 | 2 |
| 7 | 0x490ba8 | 0x490bac | 1 | 1 |
| 8 | 0x490bb0 | 0x490bb4 | 2 | 1 |
| 9 | 0x490c2c | 0x490c48 | 3 | 1 |
| 10 | 0x490b40 | 0x490b44 | 1 | 2 |
| 11 | 0x490bb8 | 0x490bc4 | 1 | 1 |
| 12 | 0x490b48 | 0x490b4c | 2 | 1 |
| 13 | 0x490a84 | 0x490a88 | 1 | 1 |
| 14 | 0x490bc4 | 0x490bc4 | 2 | 2 |
| 15 | 0x490bc8 | 0x490bd4 | 1 | 2 |
| 16 | 0x490bd8 | 0x490bd8 | 1 | 1 |
| 17 | 0x490a8c | 0x490a8c | 1 | 2 |
| 18 | 0x490a90 | 0x490a94 | 1 | 1 |
| 19 | 0x490a98 | 0x490a9c | 2 | 1 |
| 20 | 0x490bdc | 0x490bf0 | 3 | 1 |
| 21 | 0x490c48 | 0x490c48 | 2 | 2 |
| 22 | 0x490bf4 | 0x490bf4 | 1 | 1 |
| 23 | 0x490bf8 | 0x490c14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x490994\n0x490a83"]
    BB1["Block 1\n0x490a84\n0x490a8b"]
    BB2["Block 2\n0x490a8c\n0x490a8f"]
    BB3["Block 3\n0x490a90\n0x490a97"]
    BB4["Block 4\n0x490a98\n0x490a9f"]
    BB5["Block 5\n0x490aa0\n0x490aaf"]
    BB6["Block 6\n0x490ab0\n0x490b3f"]
    BB7["Block 7\n0x490b40\n0x490b47"]
    BB8["Block 8\n0x490b48\n0x490b4f"]
    BB9["Block 9\n0x490b50\n0x490ba3"]
    BB10["Block 10\n0x490ba4\n0x490ba7"]
    BB11["Block 11\n0x490ba8\n0x490baf"]
    BB12["Block 12\n0x490bb0\n0x490bb7"]
    BB13["Block 13\n0x490bb8\n0x490bc7"]
    BB14["Block 14\n0x490bc8\n0x490bd7"]
    BB15["Block 15\n0x490bd8\n0x490bdb"]
    BB16["Block 16\n0x490bdc\n0x490bf3"]
    BB17["Block 17\n0x490bf4\n0x490bf7"]
    BB18["Block 18\n0x490bf8\n0x490c17"]
    BB19["Block 19\n0x490c18\n0x490c27"]
    BB20["Block 20\n0x490c28\n0x490c2b"]
    BB21["Block 21\n0x490c2c\n0x490c4b"]
    BB22["Block 22\n0x490c4c\n0x490c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490994 | 0x490a83 | 60 |
| 1 | 0x490a84 | 0x490a8b | 2 |
| 2 | 0x490a8c | 0x490a8f | 1 |
| 3 | 0x490a90 | 0x490a97 | 2 |
| 4 | 0x490a98 | 0x490a9f | 2 |
| 5 | 0x490aa0 | 0x490aaf | 4 |
| 6 | 0x490ab0 | 0x490b3f | 36 |
| 7 | 0x490b40 | 0x490b47 | 2 |
| 8 | 0x490b48 | 0x490b4f | 2 |
| 9 | 0x490b50 | 0x490ba3 | 21 |
| 10 | 0x490ba4 | 0x490ba7 | 1 |
| 11 | 0x490ba8 | 0x490baf | 2 |
| 12 | 0x490bb0 | 0x490bb7 | 2 |
| 13 | 0x490bb8 | 0x490bc7 | 4 |
| 14 | 0x490bc8 | 0x490bd7 | 4 |
| 15 | 0x490bd8 | 0x490bdb | 1 |
| 16 | 0x490bdc | 0x490bf3 | 6 |
| 17 | 0x490bf4 | 0x490bf7 | 1 |
| 18 | 0x490bf8 | 0x490c17 | 8 |
| 19 | 0x490c18 | 0x490c27 | 4 |
| 20 | 0x490c28 | 0x490c2b | 1 |
| 21 | 0x490c2c | 0x490c4b | 8 |
| 22 | 0x490c4c | 0x490c4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 1 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 14 | 20 |
| 0 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlantLocTri * |
| parameter | v2 | RwV3d * |
| parameter | v1 | RwV3d * |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | v3 | RwV3d * |
| parameter | createsPlants | typedef bool8 uchar |
| parameter | nLighting | typedef uint8 uchar |
| parameter | createsObjects | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0x100005db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| global_write | addr: (unique, 0x10000623, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000653, 8) |
| global_write | addr: (unique, 0x1000066b, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e7d0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> Add
    GetSurfProperties_callee["GetSurfProperties"]
    Add -->|"call"| GetSurfProperties_callee
    CrossProduct_callee["CrossProduct"]
    Add -->|"call"| CrossProduct_callee
    rand_callee["rand"]
    Add -->|"call"| rand_callee
    rand_callee["rand"]
    Add -->|"call"| rand_callee
    rand_callee["rand"]
    Add -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSurfProperties` | `CPlantSurfPropMgr` | `0x32e7d0` | `0x490aa4` | No | Yes | GetSurfProperties |
| `CrossProduct` | `—` | `0x31aad0` | `0x490af4` | No | Yes | CrossProduct |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x490b50` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x490b6c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x490b7c` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870858` | — | — | INDIRECTION | No | Yes |
| `0x8af850` | — | — | DATA | No | Yes |
| `0x4907d4` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlantLocTri`

```mermaid
classDiagram
    class CPlantLocTri {
        CVector m_V1
        CVector m_V2
        CVector m_V3
        CVector m_Center
        float m_SphereRadius
        Release()
        Add()
    }
    note "No inheritance relations found"
```

