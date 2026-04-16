# Function: `FindNearestTargetEntityWithScreenCoors`

> **Qualified Name:** `CWeapon::FindNearestTargetEntityWithScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8086d0` |
| **Signature** | `CEntity * FindNearestTargetEntityWithScreenCoors(float ScreenX, float ScreenY, float fRange, CVector vecSource, float * pTargetScreenX, float * pTargetScreenY)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x8086d0` .. `0x808aa7` |

## Function Metadata

**Comment:**

Weapon.cpp:4159
DWARF DIE: 132f147
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x8086d0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: CEntity * FindNearestTargetEntityWithScreenCoors(float ScreenX, float ScreenY, float fRange, CVector vecSource, float * pTargetScreenX, float * pTargetScreenY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CurrentMissionName @ 0x32cac0 | CTheScripts
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ThisPedShouldBeKilledForFrenzy @ 0x32b550 | CDarkel
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ThisVehicleShouldBeKilledForFrenzy @ 0x322b80 | CDarkel
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: int | int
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
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedPool * | CPedPool
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:4159
   DWARF DIE: 132f147
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CWeapon::FindNearestTargetEntityWithScreenCoors
                    (float ScreenX,float ScreenY,float fRange,CVector vecSource,
                    float *pTargetScreenX,float *pTargetScreenY)

{
  CPed *pPed;
  CVehicle *pVeh;
  RwV3d *pRVar1;
  long lVar2;
  bool bVar3;
  CPedPool *pCVar4;
  CVehiclePool *pCVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  CVehicle *pCVar9;
  long lVar10;
  StorageType *pauVar11;
  StorageType *pauVar12;
  CEntity *pCVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fStack_b8;
  float fStack_b4;
  RwV3d local_b0;
  
  pCVar4 = CPools::ms_pPedPool;
                    /* Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: bool freeRoaming2PlayerMode@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float TestDist@[???]
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: CVector ScreenCoords@[???]
                       Unresolved local var: CEntity * pResult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  fVar20 = (float)RsGlobal.screenWidth;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar14 = CPools::ms_pPedPool->m_nSize;
  fVar19 = (float)RsGlobal.screenHeight;
  pcVar8 = CTheScripts::CurrentMissionName();
  iVar7 = strcmp(pcVar8,"run_co");
  if (iVar7 != 0) {
    pcVar8 = CTheScripts::CurrentMissionName();
    iVar7 = strcmp(pcVar8,"run_de");
    if (iVar7 != 0) {
      pcVar8 = CTheScripts::CurrentMissionName();
      iVar7 = strcmp(pcVar8,"run_ls");
      if (iVar7 != 0) {
        pcVar8 = CTheScripts::CurrentMissionName();
        iVar7 = strcmp(pcVar8,"run_lv");
        if (iVar7 != 0) {
          pcVar8 = CTheScripts::CurrentMissionName();
          iVar7 = strcmp(pcVar8,"run_sf");
          if (iVar7 != 0) {
            bVar3 = false;
            goto LAB_008087b4;
          }
        }
      }
    }
  }
  bVar3 = true;
LAB_008087b4:
  fVar21 = fVar20 / 15.0;
  fVar20 = (ScreenX * 0.5 + 0.5) * fVar20;
  fVar19 = (ScreenY * 0.5 + 0.5) * fVar19;
  pCVar13 = (CEntity *)0x0;
  if (iVar14 != 0) {
    lVar10 = (long)iVar14;
    lVar2 = lVar10 * 0x9c8;
    do {
      lVar10 = lVar10 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar10]) {
        pauVar11 = pCVar4->m_aStorage;
        pPed = (CPed *)(pauVar11[-1] + lVar2);
        if ((((pPed != (CPed *)0x0) && (pPed->m_nPedState != PED_DEAD)) &&
            ((pauVar11[-1][lVar2 + 0x585] & 1) == 0)) &&
           (bVar6 = CDarkel::ThisPedShouldBeKilledForFrenzy(pPed), bVar3 || bVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pRVar1 = (RwV3d *)(pauVar11[-1] + lVar2 + 8);
          if (*(long *)(pauVar11[-1] + lVar2 + 0x18) != 0) {
            pRVar1 = (RwV3d *)(*(long *)(pauVar11[-1] + lVar2 + 0x18) + 0x30);
          }
          bVar6 = CSprite::CalcScreenCoors(pRVar1,&local_b0,&fStack_b4,&fStack_b8,true,true);
          if ((bVar6) &&
             (fVar16 = local_b0.y - fVar19, fVar15 = local_b0.x - fVar20,
             fVar15 = SQRT(fVar16 * fVar16 + fVar15 * fVar15), fVar15 < fVar21)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pRVar1 = (RwV3d *)(pauVar11[-1] + lVar2 + 8);
            if (*(long *)(pauVar11[-1] + lVar2 + 0x18) != 0) {
              pRVar1 = (RwV3d *)(*(long *)(pauVar11[-1] + lVar2 + 0x18) + 0x30);
            }
            fVar17 = pRVar1->y - vecSource.super_RwV3d.y;
            fVar16 = pRVar1->x - vecSource.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar18 = pRVar1->z - vecSource.super_RwV3d.z;
            if ((fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18 < fRange * fRange) &&
               (pCVar13 = (CEntity *)(pauVar11[-1] + lVar2), fVar21 = fVar15,
               pTargetScreenX != (float *)0x0)) {
              *pTargetScreenX = local_b0.x / ((float)RsGlobal.screenWidth * 0.5) + -1.0;
              *pTargetScreenY = local_b0.y / ((float)RsGlobal.screenHeight * 0.5) + -1.0;
            }
          }
        }
      }
      iVar14 = iVar14 + -1;
      lVar2 = lVar2 + -0x9c8;
    } while (iVar14 != 0);
  }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar5 = CPools::ms_pVehiclePool;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar14 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar14 != 0) {
    lVar10 = (long)iVar14;
    lVar2 = lVar10 * 0xc68;
    do {
      lVar10 = lVar10 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar5->m_aFlags[lVar10]) {
        pauVar12 = pCVar5->m_aStorage;
        pVeh = (CVehicle *)(pauVar12[-1] + lVar2);
        if (((pVeh != (CVehicle *)0x0) && (pCVar9 = FindPlayerVehicle(-1,false), pVeh != pCVar9)) &&
           (bVar6 = CDarkel::ThisVehicleShouldBeKilledForFrenzy(pVeh), bVar3 || bVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pRVar1 = (RwV3d *)(pauVar12[-1] + lVar2 + 8);
          if (*(long *)(pauVar12[-1] + lVar2 + 0x18) != 0) {
            pRVar1 = (RwV3d *)(*(long *)(pauVar12[-1] + lVar2 + 0x18) + 0x30);
          }
          bVar6 = CSprite::CalcScreenCoors(pRVar1,&local_b0,&fStack_b4,&fStack_b8,true,true);
          if ((bVar6) &&
             (fVar16 = local_b0.y - fVar19, fVar15 = local_b0.x - fVar20,
             fVar15 = SQRT(fVar16 * fVar16 + fVar15 * fVar15), fVar15 < fVar21)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pRVar1 = (RwV3d *)(pauVar12[-1] + lVar2 + 8);
            if (*(long *)(pauVar12[-1] + lVar2 + 0x18) != 0) {
              pRVar1 = (RwV3d *)(*(long *)(pauVar12[-1] + lVar2 + 0x18) + 0x30);
            }
            fVar17 = pRVar1->y - vecSource.super_RwV3d.y;
            fVar16 = pRVar1->x - vecSource.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar18 = pRVar1->z - vecSource.super_RwV3d.z;
            if ((fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18 < fRange * fRange) &&
               (pCVar13 = (CEntity *)(pauVar12[-1] + lVar2), fVar21 = fVar15,
               pTargetScreenX != (float *)0x0)) {
              *pTargetScreenX = local_b0.x / ((float)RsGlobal.screenWidth * 0.5) + -1.0;
              *pTargetScreenY = local_b0.y / ((float)RsGlobal.screenHeight * 0.5) + -1.0;
            }
          }
        }
      }
      iVar14 = iVar14 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar14 != 0);
  }
  return pCVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8086d0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x8086d0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x8086d0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x8086d0` | **COPY** | `(unique, 0x100003e5, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4 | `0x808730` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x808734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x808734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x808738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 8 | `0x808738` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 9 | `0x80873c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 10 | `0x80873c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 11 | `0x808740` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 12 | `0x808744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cac0, 8)` | Direct function call |
| 13 | `0x808744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x808744` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x808744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x808744` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x808744` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x808744` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x808750` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 20 | `0x808750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x808750` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x808750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x808750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x808750` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x808750` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x808750` | **COPY** | `(unique, 0x100001ab, 8)` | `(const, 0x865469, 8)` | Direct copy/assignment of a value |
| 27 | `0x808754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x808754` | **CBRANCH** | `` | `(ram, 0x8087b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x808758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cac0, 8)` | Direct function call |
| 30 | `0x808758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x808758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x808758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x808758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x808758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x808758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x808764` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001b3, 8)` | Direct function call |
| 37 | `0x808764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x808764` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x808764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x808764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x808764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x808764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x808764` | **COPY** | `(unique, 0x100001b3, 8)` | `(const, 0x865470, 8)` | Direct copy/assignment of a value |
| 44 | `0x808768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x808768` | **CBRANCH** | `` | `(ram, 0x8087b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x80876c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cac0, 8)` | Direct function call |
| 47 | `0x80876c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80876c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x80876c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x80876c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x80876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x808778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 54 | `0x808778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x808778` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x808778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x808778` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x808778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x808778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x808778` | **COPY** | `(unique, 0x100001bb, 8)` | `(const, 0x865477, 8)` | Direct copy/assignment of a value |
| 61 | `0x80877c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x80877c` | **CBRANCH** | `` | `(ram, 0x8087b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x808780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cac0, 8)` | Direct function call |
| 64 | `0x808780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x808780` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x808780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x808780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x808780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x808780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80878c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001c3, 8)` | Direct function call |
| 71 | `0x80878c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80878c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80878c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80878c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80878c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80878c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x80878c` | **COPY** | `(unique, 0x100001c3, 8)` | `(const, 0x86547e, 8)` | Direct copy/assignment of a value |
| 78 | `0x808790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x808790` | **CBRANCH** | `` | `(ram, 0x8087b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x808794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cac0, 8)` | Direct function call |
| 81 | `0x808794` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x808794` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x808794` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x808794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x808794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x808794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x8087a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001cb, 8)` | Direct function call |
| 88 | `0x8087a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x8087a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x8087a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x8087a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x8087a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x8087a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x8087a0` | **COPY** | `(unique, 0x100001cb, 8)` | `(const, 0x865485, 8)` | Direct copy/assignment of a value |
| 95 | `0x8087a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x8087a4` | **CBRANCH** | `` | `(ram, 0x8087b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x8087a8` | **COPY** | `(unique, 0x1000018b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x8087ac` | **BRANCH** | `` | `(ram, 0x8087b4, 1)` | Unconditional jump to target address |
| 99 | `0x8087b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x8087b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x8087b0` | **COPY** | `(unique, 0x1000018a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x8087b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x8087b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x8087b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x8087b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x8087b4` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 107 | `0x8087b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x8087b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x8087b4` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x1000018b, 1), (unique, 0x1000018a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x8087b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x8087b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x8087b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x8087b4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x8087b8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 115 | `0x8087bc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 116 | `0x8087c0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x8087c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x8087c4` | **CBRANCH** | `` | `(ram, 0x808914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x8087c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x8087d0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 121 | `0x8087d4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 122 | `0x8087d8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 123 | `0x8087dc` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000160, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 124 | `0x8087e0` | **COPY** | `(unique, 0x10000481, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 125 | `0x8087e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x8087e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x8087e4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x8087e4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x8087e4` | **MULTIEQUAL** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x8087e4` | **MULTIEQUAL** | `(unique, 0x10000160, 8)` | `(unique, 0x10000481, 8), (unique, 0x10000489, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x8087e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x8087e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x8087e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x8087e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x8087e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x8087e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x8087e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x8087e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x8087e8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 140 | `0x8087ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100004a1, 1)` | Signed integer less-than (<) |
| 141 | `0x8087ec` | **CBRANCH** | `` | `(ram, 0x808904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x8087ec` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 143 | `0x8087ec` | **CAST** | `(unique, 0x100004a1, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 144 | `0x8087f0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 145 | `0x8087f0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x8087f4` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x8087f4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x8087f4` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000275, 8), (unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x8087f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004a2, 8)` | Type cast without changing bit representation |
| 150 | `0x8087f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x8087f8` | **CBRANCH** | `` | `(ram, 0x808904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x8087f8` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 153 | `0x8087fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x8087fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x808800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 156 | `0x808804` | **CBRANCH** | `` | `(ram, 0x808904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x808804` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 158 | `0x80880c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x80880c` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000160, 8), (const, 0x585, 8)` | Integer addition |
| 160 | `0x80880c` | **PTRADD** | `(unique, 0x10000295, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x80880c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x80880c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029d, 8), (unique, 0x1000028d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x808810` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000153, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x808810` | **CBRANCH** | `` | `(ram, 0x808904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x808810` | **INT_AND** | `(unique, 0x10000153, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 166 | `0x808810` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 167 | `0x808814` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b550, 8), (unique, 0x24100, 8)` | Direct function call |
| 168 | `0x808814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x808814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x808814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x808814` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x808814` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x808814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80881c` | **CBRANCH** | `` | `(ram, 0x808904, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 175 | `0x80881c` | **BOOL_OR** | `(unique, 0x10000186, 1)` | `(unique, 0x10000187, 1), (register, 0x4000, 1)` | Boolean OR |
| 176 | `0x80881c` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 177 | `0x808824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 178 | `0x808824` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Integer addition |
| 179 | `0x808824` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x808824` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x808824` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x808824` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 183 | `0x808828` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Integer addition |
| 184 | `0x808828` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x808828` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x808828` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002e5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x808828` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8)` | Type cast without changing bit representation |
| 188 | `0x80882c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x808830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x808834` | **INT_ADD** | `(unique, 0x100004ba, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 191 | `0x808834` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| 192 | `0x808838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x80883c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x80883c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000425, 8), (unique, 0x1000042d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x80883c` | **COPY** | `(unique, 0x10000425, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x80883c` | **COPY** | `(unique, 0x1000042d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 197 | `0x808840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x80884c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 199 | `0x80884c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x80884c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x80884c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x80884c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x80884c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x80884c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x808850` | **CBRANCH** | `` | `(ram, 0x808904, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x808850` | **COPY** | `(unique, 0x10000449, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 207 | `0x808858` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 208 | `0x80885c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 209 | `0x808860` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 210 | `0x808864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x808864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x808868` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 213 | `0x80886c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 214 | `0x808870` | **CBRANCH** | `` | `(ram, 0x808904, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x808870` | **COPY** | `(unique, 0x1000044d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 216 | `0x808874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 217 | `0x808874` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Integer addition |
| 218 | `0x808874` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x808874` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x808874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (unique, 0x10000305, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x808874` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 222 | `0x80887c` | **INT_ADD** | `(unique, 0x100004ca, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 223 | `0x80887c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ca, 8)` | Type cast without changing bit representation |
| 224 | `0x808880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x808884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x808884` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000405, 8), (unique, 0x1000040d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x808884` | **COPY** | `(unique, 0x10000405, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x808884` | **COPY** | `(unique, 0x1000040d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 229 | `0x808888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 230 | `0x808888` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 231 | `0x808888` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x808888` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x80888c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x80888c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x808890` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 236 | `0x808898` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 237 | `0x80889c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 238 | `0x8088a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 239 | `0x8088a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x8088a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 241 | `0x8088a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 242 | `0x8088a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x8088ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 244 | `0x8088b0` | **CBRANCH** | `` | `(ram, 0x808904, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 245 | `0x8088b0` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 246 | `0x8088b8` | **PTRADD** | `(unique, 0x10000325, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x8088b8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x8088b8` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000032d, 8), (unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x8088b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 250 | `0x8088bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x8088bc` | **CBRANCH** | `` | `(ram, 0x808900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x8088bc` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 253 | `0x8088cc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 254 | `0x8088d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 255 | `0x8088d4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)` | Floating-point division |
| 256 | `0x8088d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 257 | `0x8088dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 258 | `0x8088dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x8088dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x8088dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x8088dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x8088e8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 263 | `0x8088ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 264 | `0x8088f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point division |
| 265 | `0x8088f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 266 | `0x8088f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 267 | `0x8088f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x8088f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x8088f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x8088f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x8088fc` | **BRANCH** | `` | `(ram, 0x808904, 1)` | Unconditional jump to target address |
| 272 | `0x808904` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x808904` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4), (unique, 0x1000043d...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x808904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x808904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x808904` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x808904` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x808904` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x808904` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x808908` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 281 | `0x808910` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x808910` | **CBRANCH** | `` | `(ram, 0x8087e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x808910` | **COPY** | `(unique, 0x10000489, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 284 | `0x808914` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x808914` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x808914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x808914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x808914` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x808914` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x808914` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x808914` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x808914` | **COPY** | `(unique, 0x100003ed, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 293 | `0x808920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x808920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x808924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x808924` | **CBRANCH** | `` | `(ram, 0x808a74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x808928` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 298 | `0x808930` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000168, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 299 | `0x808934` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 300 | `0x808938` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 301 | `0x80893c` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000170, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 302 | `0x808940` | **COPY** | `(unique, 0x10000491, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 303 | `0x808944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x808944` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x808944` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x808944` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x808944` | **MULTIEQUAL** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x808944` | **MULTIEQUAL** | `(unique, 0x10000170, 8)` | `(unique, 0x10000491, 8), (unique, 0x10000499, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x808944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x808944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x808944` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x808944` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x808944` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x808944` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x808944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x808948` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x808948` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x80894c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100004da, 1)` | Signed integer less-than (<) |
| 319 | `0x80894c` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x80894c` | **COPY** | `(unique, 0x1000045d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 321 | `0x80894c` | **CAST** | `(unique, 0x100004da, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 322 | `0x808950` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 323 | `0x808950` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x808954` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x808954` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x808954` | **PTRADD** | `(unique, 0x100004db, 8)` | `(unique, 0x10000345, 8), (unique, 0x10000170, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x808954` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004db, 8)` | Type cast without changing bit representation |
| 328 | `0x808958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x808958` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x808958` | **COPY** | `(unique, 0x10000461, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 331 | `0x808964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 332 | `0x808964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x808964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x808964` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x808964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x808964` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x808964` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x808968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 339 | `0x80896c` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x80896c` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 341 | `0x808974` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b80, 8), (unique, 0x24100, 8)` | Direct function call |
| 342 | `0x808974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x808974` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x808974` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x808974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x808974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x808974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x80897c` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (unique, 0x1000019d, 1)` | Conditional branch based on boolean condition |
| 349 | `0x80897c` | **BOOL_OR** | `(unique, 0x1000019d, 1)` | `(unique, 0x10000187, 1), (register, 0x4000, 1)` | Boolean OR |
| 350 | `0x80897c` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 351 | `0x808984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 352 | `0x808984` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Integer addition |
| 353 | `0x808984` | **PTRADD** | `(unique, 0x10000375, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x808984` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x808984` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (unique, 0x1000036d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x808984` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 357 | `0x808988` | **INT_ADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Integer addition |
| 358 | `0x808988` | **PTRADD** | `(unique, 0x10000395, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x808988` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x808988` | **PTRADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000039d, 8), (unique, 0x1000038d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x808988` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 362 | `0x80898c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x808990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x808994` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 365 | `0x808994` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 366 | `0x808998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x80899c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x80899c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000415, 8), (unique, 0x1000041d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x80899c` | **COPY** | `(unique, 0x10000415, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 370 | `0x80899c` | **COPY** | `(unique, 0x1000041d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 371 | `0x8089a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x8089ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 373 | `0x8089ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x8089ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x8089ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x8089ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x8089ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x8089ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x8089b0` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 380 | `0x8089b0` | **COPY** | `(unique, 0x1000046d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 381 | `0x8089b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 382 | `0x8089bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 383 | `0x8089c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 384 | `0x8089c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 385 | `0x8089c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x8089c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 387 | `0x8089cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 388 | `0x8089d0` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 389 | `0x8089d0` | **COPY** | `(unique, 0x10000471, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 390 | `0x8089d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 391 | `0x8089d4` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Integer addition |
| 392 | `0x8089d4` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x8089d4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x8089d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8), (unique, 0x100003ad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x8089d4` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 396 | `0x8089dc` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 397 | `0x8089dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 398 | `0x8089e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 399 | `0x8089e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x8089e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f5, 8), (unique, 0x100003fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x8089e4` | **COPY** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 402 | `0x8089e4` | **COPY** | `(unique, 0x100003fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 403 | `0x8089e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 404 | `0x8089e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 405 | `0x8089e8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x8089e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x8089ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x8089ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x8089f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 410 | `0x8089f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 411 | `0x8089fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 412 | `0x808a00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 413 | `0x808a00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x808a04` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 415 | `0x808a08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 416 | `0x808a08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 417 | `0x808a0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 418 | `0x808a10` | **CBRANCH** | `` | `(ram, 0x808a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 419 | `0x808a10` | **COPY** | `(unique, 0x10000475, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 420 | `0x808a18` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x808a18` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x808a18` | **PTRADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x100003d5, 8), (unique, 0x10000170, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x808a18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000050b, 8)` | Type cast without changing bit representation |
| 424 | `0x808a1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 425 | `0x808a1c` | **CBRANCH** | `` | `(ram, 0x808a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x808a1c` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 427 | `0x808a2c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 428 | `0x808a30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 429 | `0x808a34` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)` | Floating-point division |
| 430 | `0x808a38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 431 | `0x808a3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 432 | `0x808a3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x808a3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x808a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x808a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x808a48` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 437 | `0x808a4c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 438 | `0x808a50` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point division |
| 439 | `0x808a54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 440 | `0x808a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 441 | `0x808a58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x808a58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x808a58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x808a58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x808a5c` | **BRANCH** | `` | `(ram, 0x808a64, 1)` | Unconditional jump to target address |
| 446 | `0x808a64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x808a64` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000461, 4), (unique, 0x10000465...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x808a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x808a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x808a64` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x808a64` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x808a64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x808a64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x808a68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 455 | `0x808a70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x808a70` | **CBRANCH** | `` | `(ram, 0x808944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 457 | `0x808a70` | **COPY** | `(unique, 0x10000499, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 458 | `0x808a74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 459 | `0x808a74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x808a74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x808a74` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x808a74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x808a74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x808aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 465 | `0x808aa4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 466 | `0x808aa4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 467 | `0x808aa4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 468 | `0x808aa4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x51a0, 4) | ? | — | 201 | 739 | 538 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 106 | 201 | 95 |
| fVar19 | (register, 0x5120, 4) | ? | — | 118 | 206 | 88 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 206 | 734 | 528 |
| fVar21 | (unique, 0x10000435, 4) | ? | — | 3286 | 4205 | 919 |
| fVar21 | (unique, 0x10000439, 4) | ? | — | 3286 | 4206 | 920 |
| fVar21 | (unique, 0x1000043d, 4) | ? | — | 3286 | 4207 | 921 |
| fVar21 | (unique, 0x10000441, 4) | ? | — | 3286 | 4208 | 922 |
| fVar21 | (unique, 0x10000445, 4) | ? | — | 3286 | 4209 | 923 |
| fVar21 | (unique, 0x10000449, 4) | ? | — | 3286 | 4210 | 924 |
| fVar21 | (unique, 0x1000044d, 4) | ? | — | 3286 | 4211 | 925 |
| fVar21 | (unique, 0x10000451, 4) | ? | — | 3286 | 4212 | 926 |
| fVar21 | (unique, 0x10000459, 4) | ? | — | 3286 | 4214 | 928 |
| fVar21 | (unique, 0x1000045d, 4) | ? | — | 3292 | 4215 | 923 |
| fVar21 | (unique, 0x10000461, 4) | ? | — | 3292 | 4216 | 924 |
| fVar21 | (unique, 0x10000465, 4) | ? | — | 3292 | 4217 | 925 |
| fVar21 | (unique, 0x10000469, 4) | ? | — | 3292 | 4218 | 926 |
| fVar21 | (unique, 0x1000046d, 4) | ? | — | 3292 | 4219 | 927 |
| fVar21 | (unique, 0x10000471, 4) | ? | — | 3292 | 4220 | 928 |
| fVar21 | (unique, 0x10000475, 4) | ? | — | 3292 | 4221 | 929 |
| fVar21 | (unique, 0x1000047d, 4) | ? | — | 3292 | 4223 | 931 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3291 | 4221 | 930 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3285 | 4212 | 927 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3284 | 3291 | 7 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 196 | 3285 | 3089 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3284 | 3286 | 2 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3291 | 3292 | 1 |
| ScreenX | (register, 0x5000, 4) | ? | — | 114 | 114 | 0 |
| fRange | (register, 0x5040, 4) | ? | — | 218 | 595 | 377 |
| ScreenY | (register, 0x5020, 4) | ? | — | 116 | 116 | 0 |
| pTargetScreenX | (register, 0x4000, 8) | ? | — | 506 | 907 | 401 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 124 | 134 | 10 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 138 | 148 | 10 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 152 | 162 | 10 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 166 | 176 | 10 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 180 | 190 | 10 |
| iVar7 | (register, 0x4000, 4) | ? | — | 134 | 135 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 148 | 149 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 190 | 191 | 1 |
| vecSource | (VARIABLE, 0x0, 12) | ? | — | 1077 | 1080 | 3 |
| lVar10 | (unique, 0x10000158, 8) | ? | — | 216 | 3351 | 3135 |
| lVar10 | (unique, 0x10000168, 8) | ? | — | 593 | 3355 | 2762 |
| lVar10 | (register, 0x4040, 8) | ? | — | 214 | 3351 | 3137 |
| lVar10 | (register, 0x4040, 8) | ? | — | 591 | 3355 | 2764 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 216 | 3351 | 3135 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 593 | 3355 | 2762 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 634 | 639 | 5 |
| pTargetScreenY | (register, 0x4008, 8) | ? | — | 573 | 937 | 364 |
| pCVar4 | (unique, 0x100003e5, 8) | ? | — | 4128 | 4195 | 67 |
| bVar3 | (unique, 0x10000187, 1) | ? | — | 3973 | 3996 | 23 |
| bVar3 | (unique, 0x1000018a, 1) | ? | — | 3974 | 3977 | 3 |
| bVar3 | (unique, 0x1000018b, 1) | ? | — | 3974 | 3978 | 4 |
| bVar6 | (register, 0x4000, 1) | ? | — | 283 | 3973 | 3690 |
| bVar6 | (register, 0x4000, 1) | ? | — | 352 | 357 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 647 | 3996 | 3349 |
| bVar6 | (register, 0x4000, 1) | ? | — | 716 | 721 | 5 |
| pCVar5 | (unique, 0x100003ed, 8) | ? | — | 4138 | 4196 | 58 |
| fVar16 | (register, 0x5060, 4) | ? | — | 370 | 380 | 10 |
| fVar16 | (register, 0x5060, 4) | ? | — | 464 | 474 | 10 |
| fVar16 | (register, 0x5060, 4) | ? | — | 734 | 744 | 10 |
| fVar16 | (register, 0x5060, 4) | ? | — | 828 | 838 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 375 | 385 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 387 | 4214 | 3827 |
| fVar15 | (register, 0x5000, 4) | ? | — | 739 | 749 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 751 | 4223 | 3472 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 476 | 481 | 5 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 840 | 845 | 5 |
| fVar17 | (register, 0x5080, 4) | ? | — | 453 | 469 | 16 |
| fVar17 | (register, 0x5080, 4) | ? | — | 817 | 833 | 16 |
| pauVar12 | (register, 0x4098, 8) | ? | — | 620 | 4192 | 3572 |
| pauVar11 | (register, 0x4098, 8) | ? | — | 243 | 4171 | 3928 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 112 | 3263 | 3151 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 587 | 3325 | 2738 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 576 | 3263 | 2687 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 940 | 3325 | 2385 |
| iVar14 | (register, 0x40c8, 4) | ? | — | 576 | 3263 | 2687 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 940 | 3325 | 2385 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 1762 | 4243 | 2481 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 1763 | 4235 | 2472 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 945 | 1764 | 819 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1764 | 1766 | 2 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1762 | 1765 | 3 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1762 | 1765 | 3 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 211 | 1767 | 1556 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1763 | 1767 | 4 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1763 | 1767 | 4 |
| pVeh | (unique, 0x24100, 8) | ? | — | 628 | 4237 | 3609 |
| pPed | (unique, 0x24100, 8) | ? | — | 251 | 4229 | 3978 |
| lVar2 | (unique, 0x10000160, 8) | ? | — | 223 | 4173 | 3950 |
| lVar2 | (unique, 0x10000170, 8) | ? | — | 600 | 4194 | 3594 |
| lVar2 | (unique, 0x10000481, 8) | ? | — | 3352 | 4224 | 872 |
| lVar2 | (unique, 0x10000489, 8) | ? | — | 3352 | 4225 | 873 |
| lVar2 | (unique, 0x10000491, 8) | ? | — | 3356 | 4226 | 870 |
| lVar2 | (unique, 0x10000499, 8) | ? | — | 3356 | 4227 | 871 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 352 | 1256 | 904 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1253 | 4136 | 2883 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 716 | 1255 | 539 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1251 | 4145 | 2894 |
| pRVar1 | (unique, 0x100003f5, 8) | ? | — | 1251 | 4197 | 2946 |
| pRVar1 | (unique, 0x100003fd, 8) | ? | — | 1251 | 4198 | 2947 |
| pRVar1 | (unique, 0x10000405, 8) | ? | — | 1253 | 4199 | 2946 |
| pRVar1 | (unique, 0x1000040d, 8) | ? | — | 1253 | 4200 | 2947 |
| pRVar1 | (unique, 0x10000415, 8) | ? | — | 1255 | 4201 | 2946 |
| pRVar1 | (unique, 0x1000041d, 8) | ? | — | 1255 | 4202 | 2947 |
| pRVar1 | (unique, 0x10000425, 8) | ? | — | 1256 | 4203 | 2947 |
| pRVar1 | (unique, 0x1000042d, 8) | ? | — | 1256 | 4204 | 2948 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3457 | 3457 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3457 | 3458 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3458 | 3478 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3459 | 3460 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3460 | 3478 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3461 | 3462 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3462 | 3478 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3463 | 3464 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3464 | 3478 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3465 | 3466 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3466 | 3479 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3478 | 3479 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3476 | 3479 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3467 | 3477 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3467 | 3473 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 375 | 3473 | 3098 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3473 | 3477 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3475 | 3476 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3469 | 3475 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3469 | 3472 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3470 | 3472 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 739 | 3472 | 2733 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3472 | 3475 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenX | float | 1 |
| fRange | float | 1 |
| ScreenY | float | 1 |
| pTargetScreenX | float * | 1 |
| vecSource | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTargetScreenY | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTargetScreenX | float * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pCVar9 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x51e0, 4) | 0x808944 | COPY@0x80894c, COPY@0x808958, COPY@0x80896c, COPY@0x80897c, COPY@0x8089b0, FLOAT_LESS@0... |
| fVar21 | (register, 0x51e0, 4) | 0x8087e4 | COPY@0x8087ec, COPY@0x8087f8, COPY@0x808804, COPY@0x808810, COPY@0x80881c, COPY@0x80885... |
| fVar21 | (register, 0x51e0, 4) | 0x808914 | MULTIEQUAL@0x808944 |
| fVar21 | (register, 0x51e0, 4) | 0x808904 | MULTIEQUAL@0x8087e4, MULTIEQUAL@0x808914 |
| fVar21 | (register, 0x51e0, 4) | 0x808a64 | MULTIEQUAL@0x808944 |
| lVar10 | (unique, 0x10000158, 8) | 0x8087e4 | INT_ADD@0x8087d0 |
| lVar10 | (unique, 0x10000168, 8) | 0x808944 | INT_ADD@0x808930 |
| bVar3 | (unique, 0x10000187, 1) | 0x8087b4 | BOOL_OR@0x80881c, BOOL_OR@0x80897c |
| iVar14 | (register, 0x40c8, 4) | 0x8087e4 | INT_ADD@0x808908 |
| iVar14 | (register, 0x40d0, 4) | 0x808944 | INT_ADD@0x808a68 |
| pCVar13 | (register, 0x40a8, 8) | 0x808a74 | COPY@0x808a74 |
| pCVar13 | (register, 0x40a8, 8) | 0x808914 | MULTIEQUAL@0x808944, MULTIEQUAL@0x808a74 |
| pCVar13 | (register, 0x40a8, 8) | 0x808a64 | MULTIEQUAL@0x808944, MULTIEQUAL@0x808a74 |
| pCVar13 | (register, 0x40a8, 8) | 0x808944 | MULTIEQUAL@0x808a64, MULTIEQUAL@0x808a64, MULTIEQUAL@0x808a64, MULTIEQUAL@0x808a64, MUL... |
| pCVar13 | (register, 0x40a8, 8) | 0x808904 | MULTIEQUAL@0x8087e4, MULTIEQUAL@0x808914 |
| pCVar13 | (register, 0x40a8, 8) | 0x8087e4 | MULTIEQUAL@0x808904, MULTIEQUAL@0x808904, MULTIEQUAL@0x808904, MULTIEQUAL@0x808904, MUL... |
| lVar2 | (unique, 0x10000160, 8) | 0x8087e4 | INT_ADD@0x8087dc, PTRADD@0x8087f4, INT_ADD@0x80880c, INT_ADD@0x808824, INT_ADD@0x808828... |
| lVar2 | (unique, 0x10000170, 8) | 0x808944 | INT_ADD@0x80893c, PTRADD@0x808954, INT_ADD@0x808984, INT_ADD@0x808988, INT_ADD@0x8089d4... |
| pRVar1 | (unique, 0x3b500, 8) | 0x80883c | CALL@0x80884c |
| pRVar1 | (unique, 0x3b500, 8) | 0x808884 | PTRSUB@0x808888, PTRSUB@0x808888, PTRSUB@0x80888c |
| pRVar1 | (unique, 0x3b500, 8) | 0x80899c | CALL@0x8089ac |
| pRVar1 | (unique, 0x3b500, 8) | 0x8089e4 | PTRSUB@0x8089e8, PTRSUB@0x8089e8, PTRSUB@0x8089ec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8087b0 | MULTIEQUAL@0x8087b4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8087b4 | MULTIEQUAL@0x8087e4, MULTIEQUAL@0x808914 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8087e4 | INDIRECT@0x808814, MULTIEQUAL@0x808904, MULTIEQUAL@0x808904, MULTIEQUAL@0x808904, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x808904 | MULTIEQUAL@0x8087e4, MULTIEQUAL@0x808914 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x808914 | MULTIEQUAL@0x808944 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x808944 | INDIRECT@0x808964, MULTIEQUAL@0x808a64, MULTIEQUAL@0x808a64 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x808a64 | MULTIEQUAL@0x808944 |

### SSA Def-Use Graph

Nodes: 131 | Edges: 386

## Decompiler AST

Nodes: 980 | Edges: 979

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x8086d0 | — |
| block_1 | BlockNode | B1 | 0x808758 | — |
| block_2 | BlockNode | B2 | 0x80876c | — |
| block_3 | BlockNode | B3 | 0x808780 | — |
| block_4 | BlockNode | B4 | 0x808794 | — |
| block_5 | BlockNode | B5 | 0x8087a8 | — |
| block_6 | BlockNode | B6 | 0x8087b0 | — |
| block_7 | BlockNode | B7 | 0x8087b4 | — |
| block_8 | BlockNode | B8 | 0x8087c8 | — |
| block_9 | BlockNode | B9 | 0x8087e4 | — |
| block_10 | BlockNode | B10 | 0x8087f0 | — |
| block_11 | BlockNode | B11 | 0x8087fc | — |
| block_12 | BlockNode | B12 | 0x808808 | — |
| block_13 | BlockNode | B13 | 0x808814 | — |
| block_14 | BlockNode | B14 | 0x808820 | — |
| block_15 | BlockNode | B15 | 0x80883c | — |
| block_16 | BlockNode | B16 | 0x80883c | — |
| block_17 | BlockNode | B17 | 0x808854 | — |
| block_18 | BlockNode | B18 | 0x808874 | — |
| block_19 | BlockNode | B19 | 0x808884 | — |
| block_20 | BlockNode | B20 | 0x808884 | — |
| block_21 | BlockNode | B21 | 0x8088b4 | — |
| block_22 | BlockNode | B22 | 0x8088c0 | — |
| block_23 | BlockNode | B23 | 0x808904 | — |
| block_24 | BlockNode | B24 | 0x808914 | — |
| block_25 | BlockNode | B25 | 0x808928 | — |
| block_26 | BlockNode | B26 | 0x808944 | — |
| block_27 | BlockNode | B27 | 0x808950 | — |
| block_28 | BlockNode | B28 | 0x80895c | — |
| block_29 | BlockNode | B29 | 0x808970 | — |
| block_30 | BlockNode | B30 | 0x808980 | — |
| block_31 | BlockNode | B31 | 0x80899c | — |
| block_32 | BlockNode | B32 | 0x80899c | — |
| block_33 | BlockNode | B33 | 0x8089b4 | — |
| block_34 | BlockNode | B34 | 0x8089d4 | — |
| block_35 | BlockNode | B35 | 0x8089e4 | — |
| block_36 | BlockNode | B36 | 0x8089e4 | — |
| block_37 | BlockNode | B37 | 0x808a14 | — |
| block_38 | BlockNode | B38 | 0x808a20 | — |
| block_39 | BlockNode | B39 | 0x808a64 | — |
| block_40 | BlockNode | B40 | 0x808a74 | — |
| stmt_0 | StmtNode | assignment | 0x8086d0 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x8086d0 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x8086d0 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x8086d0 | 3 |
| expr_7 | ExprNode | (unique, 0x100003e5, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x808730 | 4 |
| expr_9 | ExprNode | (register, 0x51a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | load | 0x808734 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808734 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x808738 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x808738 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80873c | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80873c | 10 |
| expr_21 | ExprNode | (register, 0x51c0, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x808740 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_24 | StmtNode | call | 0x808744 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32cac0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x808744 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x808744 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x808744 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x808744 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x808744 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x808744 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7c, 4) | — | — |
| stmt_38 | StmtNode | call | 0x808750 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x808750 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x808750 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x808750 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x86, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x808750 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x86, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x808750 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x808750 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x808750 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ab, 8) (const, 0x865469, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x808754 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x808754 | 28 |
| expr_57 | ExprNode | None (ram, 0x8087b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x808758 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32cac0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x808758 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x808758 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x808758 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x808758 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x808758 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x808758 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | call | 0x808764 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x808764 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x94, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x808764 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x94, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x808764 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x94, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x808764 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x94, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x808764 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x808764 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x808764 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b3, 8) (const, 0x865470, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x808768 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x808768 | 45 |
| expr_91 | ExprNode | None (ram, 0x8087b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x80876c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32cac0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x80876c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80876c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80876c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80876c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80876c | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80876c | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | call | 0x808778 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x808778 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xa2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x808778 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xa2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x808778 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x808778 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x808778 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x808778 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x808778 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bb, 8) (const, 0x865477, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80877c | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x80877c | 62 |
| expr_125 | ExprNode | None (ram, 0x8087b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x808780 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32cac0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x808780 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xa6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x808780 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xa6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x808780 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x808780 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x808780 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x808780 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_140 | StmtNode | call | 0x80878c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x80878c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80878c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80878c | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80878c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80878c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80878c | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80878c | 77 |
| expr_155 | ExprNode | (unique, 0x100001c3, 8) (const, 0x86547e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x808790 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x808790 | 79 |
| expr_159 | ExprNode | None (ram, 0x8087b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x808794 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32cac0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x808794 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x808794 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x808794 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x808794 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x808794 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x808794 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | call | 0x8087a0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x8087a0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x8087a0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x8087a0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x8087a0 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x8087a0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x8087a0 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x8087a0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001cb, 8) (const, 0x865485, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x8087a4 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x8087a4 | 96 |
| expr_193 | ExprNode | None (ram, 0x8087b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x8087a8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000018b, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x8087ac | 98 |
| expr_197 | ExprNode | None (ram, 0x8087b4, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x8087b0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x8087b0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x8087b0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000018a, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x8087b0 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_206 | StmtNode | assignment | 0x8087b0 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x8087b0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x8087b0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x8087b4 | 106 |
| expr_213 | ExprNode | (register, 0x51e0, 4) (register, 0x51a0, 4), (const, 0x41700000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x8087b4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x8087b4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x8087b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000187, 1) (unique, 0x1000018b, 1), (unique, 0x1000018a, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x8087b4 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x8087b4 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x8087b4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x8087b4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8087b8 | 114 |
| expr_229 | ExprNode | (register, 0x51a0, 4) (register, 0x5100, 4), (register, 0x51a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x8087bc | 115 |
| expr_231 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x5120, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8087c0 | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x8087c4 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x8087c4 | 118 |
| expr_237 | ExprNode | None (ram, 0x808914, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x8087c8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x8087d0 | 120 |
| expr_241 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x8087d4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x8087d8 | 122 |
| expr_245 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x8087dc | 123 |
| expr_247 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000160, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x8087e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000481, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | load | 0x8087e4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x8087e4 | 126 |
| expr_253 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x8087e4 | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x8087e4 | 128 |
| expr_257 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8087e4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x8087e4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000481, 8), (unique, 0x10000489, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x8087e4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x8087e4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x8087e4 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8087e4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8087e4 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8087e4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x8087e4 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e5, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x8087e8 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | load | 0x8087e8 | 139 |
| expr_279 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x8087ec | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100004a1, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x8087ec | 141 |
| expr_283 | ExprNode | None (ram, 0x808904, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x8087ec | 142 |
| expr_285 | ExprNode | (unique, 0x10000435, 4) (register, 0x51e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x8087ec | 143 |
| expr_287 | ExprNode | (unique, 0x100004a1, 1) (unique, 0x4b700, 1) | — | — |
| stmt_288 | StmtNode | load | 0x8087f0 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x8087f0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x8087f4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x8087f4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x8087f4 | 148 |
| expr_297 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000275, 8), (unique, 0x10000160, 8), (co... | — | — |
| stmt_298 | StmtNode | assignment | 0x8087f4 | 149 |
| expr_299 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004a2, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x8087f8 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x8087f8 | 151 |
| expr_303 | ExprNode | None (ram, 0x808904, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x8087f8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000439, 4) (register, 0x51e0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x8087fc | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x8087fc | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x54c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x808800 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x808804 | 156 |
| expr_313 | ExprNode | None (ram, 0x808904, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x808804 | 157 |
| expr_315 | ExprNode | (unique, 0x1000043d, 4) (register, 0x51e0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x80880c | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x80880c | 159 |
| expr_319 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000160, 8), (const, 0x585, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x80880c | 160 |
| expr_321 | ExprNode | (unique, 0x10000295, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x80880c | 161 |
| expr_323 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x80880c | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029d, 8), (unique, 0x1000028d, 8), (const,... | — | — |
| stmt_326 | StmtNode | assignment | 0x808810 | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000153, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x808810 | 164 |
| expr_329 | ExprNode | None (ram, 0x808904, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x808810 | 165 |
| expr_331 | ExprNode | (unique, 0x10000153, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x808810 | 166 |
| expr_333 | ExprNode | (unique, 0x10000441, 4) (register, 0x51e0, 4) | — | — |
| stmt_334 | StmtNode | call | 0x808814 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x32b550, 8), (unique, 0x24100, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x808814 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x808814 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x808814 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x808814 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x11b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x808814 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x808814 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11b, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x80881c | 174 |
| expr_349 | ExprNode | None (ram, 0x808904, 1), (unique, 0x10000186, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x80881c | 175 |
| expr_351 | ExprNode | (unique, 0x10000186, 1) (unique, 0x10000187, 1), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x80881c | 176 |
| expr_353 | ExprNode | (unique, 0x10000445, 4) (register, 0x51e0, 4) | — | — |
| stmt_354 | StmtNode | load | 0x808824 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x808824 | 178 |
| expr_357 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x808824 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x808824 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x808824 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (unique, 0x100002c5, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x808824 | 182 |
| expr_365 | ExprNode | (unique, 0x100004aa, 8) (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x808828 | 183 |
| expr_367 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x808828 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x808828 | 185 |
| expr_371 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x808828 | 186 |
| expr_373 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100002f5, 8), (unique, 0x100002e5, 8), (co... | — | — |
| stmt_374 | StmtNode | assignment | 0x808828 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x80882c | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x808830 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x808834 | 190 |
| expr_381 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x808834 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ba, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x808838 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x80883c | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x80883c | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000425, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x80883c | 195 |
| expr_391 | ExprNode | (unique, 0x10000425, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x80883c | 196 |
| expr_393 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x808840 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_396 | StmtNode | call | 0x80884c | 198 |
| expr_397 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23... | — | — |
| stmt_398 | StmtNode | assignment | 0x80884c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x80884c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x80884c | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x160, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x80884c | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x160, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x80884c | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x160, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x80884c | 204 |
| expr_409 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x160, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x808850 | 205 |
| expr_411 | ExprNode | None (ram, 0x808904, 1), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x808850 | 206 |
| expr_413 | ExprNode | (unique, 0x10000449, 4) (register, 0x51e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x808858 | 207 |
| expr_415 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x80885c | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x808860 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x808864 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x808864 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x808868 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x80886c | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x808870 | 214 |
| expr_429 | ExprNode | None (ram, 0x808904, 1), (register, 0x100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x808870 | 215 |
| expr_431 | ExprNode | (unique, 0x1000044d, 4) (register, 0x51e0, 4) | — | — |
| stmt_432 | StmtNode | load | 0x808874 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x808874 | 217 |
| expr_435 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x808874 | 218 |
| expr_437 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_438 | StmtNode | assignment | 0x808874 | 219 |
| expr_439 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x808874 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (unique, 0x10000305, 8), (const,... | — | — |
| stmt_442 | StmtNode | assignment | 0x808874 | 221 |
| expr_443 | ExprNode | (unique, 0x100004c2, 8) (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x80887c | 222 |
| expr_445 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x80887c | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ca, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x808880 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x808884 | 225 |
| expr_451 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x808884 | 226 |
| expr_453 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000405, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x808884 | 227 |
| expr_455 | ExprNode | (unique, 0x10000405, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x808884 | 228 |
| expr_457 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8086d0 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x8086d0 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x8086d0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x8086d0 | (unique, 0x100003e5, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100003e5, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x808730 | (register, 0x51a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x51a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x808734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x808734 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 7 | 0x808738 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 8 | 0x808738 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x80873c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x80873c | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 11 | 0x808740 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 12 | 0x808744 | (register, 0x4000, 8) = (ram, 0x32cac0, 8)() | (register, 0x4000, 8) | (ram, 0x32cac0, 8) | inferred |
| 13 | 0x808744 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7c, 4) | inferred |
| 14 | 0x808744 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7c, 4) | inferred |
| 15 | 0x808744 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7c, 4) | inferred |
| 16 | 0x808744 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7c, 4) | inferred |
| 17 | 0x808744 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7c, 4) | inferred |
| 18 | 0x808744 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7c, 4) | inferred |
| 19 | 0x808750 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100001ab, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001ab, 8) | inferred |
| 20 | 0x808750 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | inferred |
| 21 | 0x808750 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | inferred |
| 22 | 0x808750 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x86, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x86, 4) | inferred |
| 23 | 0x808750 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x86, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x86, 4) | inferred |
| 24 | 0x808750 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 25 | 0x808750 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 26 | 0x808750 | (unique, 0x100001ab, 8) = copy((const, 0x865469, 8)) | (unique, 0x100001ab, 8) | (const, 0x865469, 8) | inferred |
| 27 | 0x808754 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x808754 | if ((unique, 0x31500, 1)) goto (ram, 0x8087b0, 1) |  | (ram, 0x8087b0, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x808758 | (register, 0x4000, 8) = (ram, 0x32cac0, 8)() | (register, 0x4000, 8) | (ram, 0x32cac0, 8) | inferred |
| 30 | 0x808758 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8a, 4) | inferred |
| 31 | 0x808758 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8a, 4) | inferred |
| 32 | 0x808758 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8a, 4) | inferred |
| 33 | 0x808758 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8a, 4) | inferred |
| 34 | 0x808758 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 35 | 0x808758 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 36 | 0x808764 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100001b3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001b3, 8) | inferred |
| 37 | 0x808764 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x94, 4) | inferred |
| 38 | 0x808764 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x94, 4) | inferred |
| 39 | 0x808764 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x94, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x94, 4) | inferred |
| 40 | 0x808764 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x94, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x94, 4) | inferred |
| 41 | 0x808764 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 42 | 0x808764 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 43 | 0x808764 | (unique, 0x100001b3, 8) = copy((const, 0x865470, 8)) | (unique, 0x100001b3, 8) | (const, 0x865470, 8) | inferred |
| 44 | 0x808768 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x808768 | if ((unique, 0x31500, 1)) goto (ram, 0x8087b0, 1) |  | (ram, 0x8087b0, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x80876c | (register, 0x4000, 8) = (ram, 0x32cac0, 8)() | (register, 0x4000, 8) | (ram, 0x32cac0, 8) | inferred |
| 47 | 0x80876c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | inferred |
| 48 | 0x80876c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | inferred |
| 49 | 0x80876c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x98, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x98, 4) | inferred |
| 50 | 0x80876c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x98, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x98, 4) | inferred |
| 51 | 0x80876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 52 | 0x80876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 53 | 0x808778 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100001bb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001bb, 8) | inferred |
| 54 | 0x808778 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa2, 4) | inferred |
| 55 | 0x808778 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa2, 4) | inferred |
| 56 | 0x808778 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 57 | 0x808778 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa2, 4) | inferred |
| 58 | 0x808778 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 59 | 0x808778 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa2, 4) | inferred |
| 60 | 0x808778 | (unique, 0x100001bb, 8) = copy((const, 0x865477, 8)) | (unique, 0x100001bb, 8) | (const, 0x865477, 8) | inferred |
| 61 | 0x80877c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x80877c | if ((unique, 0x31500, 1)) goto (ram, 0x8087b0, 1) |  | (ram, 0x8087b0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x808780 | (register, 0x4000, 8) = (ram, 0x32cac0, 8)() | (register, 0x4000, 8) | (ram, 0x32cac0, 8) | inferred |
| 64 | 0x808780 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa6, 4) | inferred |
| 65 | 0x808780 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa6, 4) | inferred |
| 66 | 0x808780 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa6, 4) | inferred |
| 67 | 0x808780 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa6, 4) | inferred |
| 68 | 0x808780 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 69 | 0x808780 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 70 | 0x80878c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100001c3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001c3, 8) | inferred |
| 71 | 0x80878c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb0, 4) | inferred |
| 72 | 0x80878c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb0, 4) | inferred |
| 73 | 0x80878c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 74 | 0x80878c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb0, 4) | inferred |
| 75 | 0x80878c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 76 | 0x80878c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 77 | 0x80878c | (unique, 0x100001c3, 8) = copy((const, 0x86547e, 8)) | (unique, 0x100001c3, 8) | (const, 0x86547e, 8) | inferred |
| 78 | 0x808790 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x808790 | if ((unique, 0x31500, 1)) goto (ram, 0x8087b0, 1) |  | (ram, 0x8087b0, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x808794 | (register, 0x4000, 8) = (ram, 0x32cac0, 8)() | (register, 0x4000, 8) | (ram, 0x32cac0, 8) | inferred |
| 81 | 0x808794 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | inferred |
| 82 | 0x808794 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb4, 4) | inferred |
| 83 | 0x808794 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 84 | 0x808794 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb4, 4) | inferred |
| 85 | 0x808794 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 86 | 0x808794 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x8087a0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100001cb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100001cb, 8) | inferred |
| 88 | 0x8087a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbe, 4) | inferred |
| 89 | 0x8087a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbe, 4) | inferred |
| 90 | 0x8087a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbe, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | inferred |
| 91 | 0x8087a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbe, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | inferred |
| 92 | 0x8087a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 93 | 0x8087a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 94 | 0x8087a0 | (unique, 0x100001cb, 8) = copy((const, 0x865485, 8)) | (unique, 0x100001cb, 8) | (const, 0x865485, 8) | inferred |
| 95 | 0x8087a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x8087a4 | if ((unique, 0x31500, 1)) goto (ram, 0x8087b0, 1) |  | (ram, 0x8087b0, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x8087a8 | (unique, 0x1000018b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018b, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x8087ac | branch((ram, 0x8087b4, 1)) |  | (ram, 0x8087b4, 1) | inferred |
| 99 | 0x8087b0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 100 | 0x8087b0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 101 | 0x8087b0 | (unique, 0x1000018a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000018a, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x8087b0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 103 | 0x8087b0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 104 | 0x8087b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 105 | 0x8087b0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 106 | 0x8087b4 | (register, 0x51e0, 4) = float_div((register, 0x51a0, 4), (const, 0x41700000, 4)) | (register, 0x51e0, 4) | (register, 0x51a0, 4), (const, 0x41700000, 4) | inferred |
| 107 | 0x8087b4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 108 | 0x8087b4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 109 | 0x8087b4 | (unique, 0x10000187, 1) = phi((unique, 0x1000018b, 1), (unique, 0x1000018a, 1)) | (unique, 0x10000187, 1) | (unique, 0x1000018b, 1), (unique, 0x1000018a, 1) | inferred |
| 110 | 0x8087b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 111 | 0x8087b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 112 | 0x8087b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 113 | 0x8087b4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 114 | 0x8087b8 | (register, 0x51a0, 4) = float_mult((register, 0x5100, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 115 | 0x8087bc | (register, 0x51c0, 4) = float_mult((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 116 | 0x8087c0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x8087c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x8087c4 | if ((unique, 0x31500, 1)) goto (ram, 0x808914, 1) |  | (ram, 0x808914, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x8087c8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x8087d0 | (register, 0x40d0, 8) = (unique, 0x10000158, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x10000158, 8), (const, 0xffffffffffffffff, 8) | exact |
| 121 | 0x8087d4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 122 | 0x8087d8 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x8087dc | (register, 0x40d8, 8) = (unique, 0x10000160, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d8, 8) | (unique, 0x10000160, 8), (const, 0xfffffffffffff638, 8) | exact |
| 124 | 0x8087e0 | (unique, 0x10000481, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000481, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x8087e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x8087e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 127 | 0x8087e4 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 128 | 0x8087e4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 129 | 0x8087e4 | (unique, 0x10000158, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 130 | 0x8087e4 | (unique, 0x10000160, 8) = phi((unique, 0x10000481, 8), (unique, 0x10000489, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000481, 8), (unique, 0x10000489, 8) | inferred |
| 131 | 0x8087e4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 132 | 0x8087e4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 133 | 0x8087e4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 134 | 0x8087e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 135 | 0x8087e4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x8087e4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 137 | 0x8087e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e5, 8), (const, 0x8, 8) | inferred |
| 138 | 0x8087e8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 139 | 0x8087e8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 140 | 0x8087ec | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100004a1, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100004a1, 1) | inferred |
| 141 | 0x8087ec | if ((unique, 0x30c00, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x8087ec | (unique, 0x10000435, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000435, 4) | (register, 0x51e0, 4) | inferred |
| 143 | 0x8087ec | (unique, 0x100004a1, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100004a1, 1) | (unique, 0x4b700, 1) | inferred |
| 144 | 0x8087f0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 145 | 0x8087f0 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 146 | 0x8087f4 | (unique, 0x1000026d, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000026d, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 147 | 0x8087f4 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 148 | 0x8087f4 | (unique, 0x100004a2, 8) = ptradd((unique, 0x10000275, 8), (unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000275, 8), (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 149 | 0x8087f4 | (unique, 0x24100, 8) = cast((unique, 0x100004a2, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a2, 8) | inferred |
| 150 | 0x8087f8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 151 | 0x8087f8 | if ((unique, 0x31600, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x8087f8 | (unique, 0x10000439, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000439, 4) | (register, 0x51e0, 4) | inferred |
| 153 | 0x8087fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x8087fc | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x54c, 8) | inferred |
| 155 | 0x808800 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 156 | 0x808804 | if ((register, 0x108, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (register, 0x108, 1) | inferred |
| 157 | 0x808804 | (unique, 0x1000043d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000043d, 4) | (register, 0x51e0, 4) | inferred |
| 158 | 0x80880c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x80880c | (unique, 0x1000028d, 8) = (unique, 0x10000160, 8) + (const, 0x585, 8) | (unique, 0x1000028d, 8) | (unique, 0x10000160, 8), (const, 0x585, 8) | exact |
| 160 | 0x80880c | (unique, 0x10000295, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000295, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 161 | 0x80880c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 162 | 0x80880c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000029d, 8), (unique, 0x1000028d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029d, 8), (unique, 0x1000028d, 8), (const, 0x1, 8) | inferred |
| 163 | 0x808810 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000153, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000153, 1), (const, 0x0, 1) | inferred |
| 164 | 0x808810 | if ((unique, 0x30c00, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x808810 | (unique, 0x10000153, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000153, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 166 | 0x808810 | (unique, 0x10000441, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000441, 4) | (register, 0x51e0, 4) | inferred |
| 167 | 0x808814 | (register, 0x4000, 1) = (ram, 0x32b550, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32b550, 8), (unique, 0x24100, 8) | inferred |
| 168 | 0x808814 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | inferred |
| 169 | 0x808814 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11b, 4) | inferred |
| 170 | 0x808814 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11b, 4) | inferred |
| 171 | 0x808814 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11b, 4) | inferred |
| 172 | 0x808814 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 173 | 0x808814 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11b, 4) | inferred |
| 174 | 0x80881c | if ((unique, 0x10000186, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (unique, 0x10000186, 1) | inferred |
| 175 | 0x80881c | (unique, 0x10000186, 1) = bool_or((unique, 0x10000187, 1), (register, 0x4000, 1)) | (unique, 0x10000186, 1) | (unique, 0x10000187, 1), (register, 0x4000, 1) | inferred |
| 176 | 0x80881c | (unique, 0x10000445, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000445, 4) | (register, 0x51e0, 4) | inferred |
| 177 | 0x808824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 178 | 0x808824 | (unique, 0x100002c5, 8) = (unique, 0x10000160, 8) + (const, 0x18, 8) | (unique, 0x100002c5, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | exact |
| 179 | 0x808824 | (unique, 0x100002cd, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002cd, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 180 | 0x808824 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 181 | 0x808824 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (unique, 0x100002c5, 8), (const, 0x1, 8) | inferred |
| 182 | 0x808824 | (unique, 0x100004aa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004aa, 8) | (unique, 0xc200, 8) | inferred |
| 183 | 0x808828 | (unique, 0x100002e5, 8) = (unique, 0x10000160, 8) + (const, 0x8, 8) | (unique, 0x100002e5, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | exact |
| 184 | 0x808828 | (unique, 0x100002ed, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002ed, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 185 | 0x808828 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 186 | 0x808828 | (unique, 0x100004b2, 8) = ptradd((unique, 0x100002f5, 8), (unique, 0x100002e5, 8), (const, 0x1, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100002f5, 8), (unique, 0x100002e5, 8), (const, 0x1, 8) | inferred |
| 187 | 0x808828 | (unique, 0x23700, 8) = cast((unique, 0x100004b2, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8) | inferred |
| 188 | 0x80882c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 189 | 0x808830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 190 | 0x808834 | (unique, 0x100004ba, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100004ba, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 191 | 0x808834 | (unique, 0x23700, 8) = cast((unique, 0x100004ba, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ba, 8) | inferred |
| 192 | 0x808838 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x80883c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x80883c | (unique, 0x3b500, 8) = phi((unique, 0x10000425, 8), (unique, 0x1000042d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000425, 8), (unique, 0x1000042d, 8) | inferred |
| 195 | 0x80883c | (unique, 0x10000425, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000425, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x80883c | (unique, 0x1000042d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042d, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x808840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 198 | 0x80884c | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x3b500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (un... | inferred |
| 199 | 0x80884c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | inferred |
| 200 | 0x80884c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | inferred |
| 201 | 0x80884c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x160, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x160, 4) | inferred |
| 202 | 0x80884c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x160, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x160, 4) | inferred |
| 203 | 0x80884c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x160, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x160, 4) | inferred |
| 204 | 0x80884c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x160, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x160, 4) | inferred |
| 205 | 0x808850 | if ((register, 0x4000, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (register, 0x4000, 1) | inferred |
| 206 | 0x808850 | (unique, 0x10000449, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000449, 4) | (register, 0x51e0, 4) | inferred |
| 207 | 0x808858 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4) | inferred |
| 208 | 0x80885c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4) | inferred |
| 209 | 0x808860 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 210 | 0x808864 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x808864 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x808868 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x80886c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 214 | 0x808870 | if ((register, 0x100, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (register, 0x100, 1) | inferred |
| 215 | 0x808870 | (unique, 0x1000044d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000044d, 4) | (register, 0x51e0, 4) | inferred |
| 216 | 0x808874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 217 | 0x808874 | (unique, 0x10000305, 8) = (unique, 0x10000160, 8) + (const, 0x18, 8) | (unique, 0x10000305, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | exact |
| 218 | 0x808874 | (unique, 0x1000030d, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000030d, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 219 | 0x808874 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 220 | 0x808874 | (unique, 0xc200, 8) = ptradd((unique, 0x10000315, 8), (unique, 0x10000305, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (unique, 0x10000305, 8), (const, 0x1, 8) | inferred |
| 221 | 0x808874 | (unique, 0x100004c2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004c2, 8) | (unique, 0xc200, 8) | inferred |
| 222 | 0x80887c | (unique, 0x100004ca, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100004ca, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 223 | 0x80887c | (unique, 0x23700, 8) = cast((unique, 0x100004ca, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ca, 8) | inferred |
| 224 | 0x808880 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x808884 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x808884 | (unique, 0x3b500, 8) = phi((unique, 0x10000405, 8), (unique, 0x1000040d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000405, 8), (unique, 0x1000040d, 8) | inferred |
| 227 | 0x808884 | (unique, 0x10000405, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000405, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x808884 | (unique, 0x1000040d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040d, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x808888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 230 | 0x808888 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 231 | 0x808888 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 232 | 0x808888 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 233 | 0x80888c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x80888c | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 235 | 0x808890 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x808898 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 237 | 0x80889c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 238 | 0x8088a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x8088a0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x8088a4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 241 | 0x8088a8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 242 | 0x8088a8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x8088ac | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5180, 4) | inferred |
| 244 | 0x8088b0 | if ((register, 0x100, 1)) goto (ram, 0x808904, 1) |  | (ram, 0x808904, 1), (register, 0x100, 1) | inferred |
| 245 | 0x8088b0 | (unique, 0x10000451, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000451, 4) | (register, 0x51e0, 4) | inferred |
| 246 | 0x8088b8 | (unique, 0x10000325, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000325, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 247 | 0x8088b8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 248 | 0x8088b8 | (unique, 0x100004d2, 8) = ptradd((unique, 0x1000032d, 8), (unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000032d, 8), (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 249 | 0x8088b8 | (unique, 0x24100, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0x24100, 8) | (unique, 0x100004d2, 8) | inferred |
| 250 | 0x8088bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x8088bc | if ((unique, 0x31600, 1)) goto (ram, 0x808900, 1) |  | (ram, 0x808900, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x8088bc | (unique, 0x10000459, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000459, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x8088cc | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 254 | 0x8088d0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 255 | 0x8088d4 | (register, 0x5040, 4) = float_div((stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x8088d8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 257 | 0x8088dc | *((register, 0x4000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | exact |
| 258 | 0x8088dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21f, 4) | inferred |
| 259 | 0x8088dc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x21f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x21f, 4) | inferred |
| 260 | 0x8088dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21f, 4) | inferred |
| 261 | 0x8088dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21f, 4) | inferred |
| 262 | 0x8088e8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 263 | 0x8088ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 264 | 0x8088f0 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5040, 4) | inferred |
| 265 | 0x8088f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 266 | 0x8088f8 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 267 | 0x8088f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23d, 4) | inferred |
| 268 | 0x8088f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23d, 4) | inferred |
| 269 | 0x8088f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 270 | 0x8088f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23d, 4) | inferred |
| 271 | 0x8088fc | branch((ram, 0x808904, 1)) |  | (ram, 0x808904, 1) | inferred |
| 272 | 0x808904 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 273 | 0x808904 | (register, 0x51e0, 4) = phi((unique, 0x10000435, 4), (unique, 0x10000439, 4), (unique, 0x1000043d, 4), (unique, 0x10000441, 4), (unique, 0x10000445, 4), (unique, 0x10000449, 4), (unique, 0x1000044d, 4), (unique, 0x10000451, 4), (unique, 0x10000459, 4), (unique, 0x10000459, 4)) | (register, 0x51e0, 4) | (unique, 0x10000435, 4), (unique, 0x10000439, 4), (unique, 0x100004... | inferred |
| 274 | 0x808904 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 275 | 0x808904 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 276 | 0x808904 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 277 | 0x808904 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 278 | 0x808904 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 279 | 0x808904 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 280 | 0x808908 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 281 | 0x808910 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 282 | 0x808910 | if ((unique, 0x31300, 1)) goto (ram, 0x8087e4, 1) |  | (ram, 0x8087e4, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x808910 | (unique, 0x10000489, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000489, 8) | (register, 0x40d8, 8) | inferred |
| 284 | 0x808914 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 285 | 0x808914 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 286 | 0x808914 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 287 | 0x808914 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 288 | 0x808914 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 289 | 0x808914 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 290 | 0x808914 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 291 | 0x808914 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 292 | 0x808914 | (unique, 0x100003ed, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100003ed, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 293 | 0x808920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x808920 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 295 | 0x808924 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x808924 | if ((unique, 0x31500, 1)) goto (ram, 0x808a74, 1) |  | (ram, 0x808a74, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x808928 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 298 | 0x808930 | (register, 0x40d8, 8) = (unique, 0x10000168, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (unique, 0x10000168, 8), (const, 0xffffffffffffffff, 8) | exact |
| 299 | 0x808934 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 300 | 0x808938 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 301 | 0x80893c | (register, 0x40e0, 8) = (unique, 0x10000170, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40e0, 8) | (unique, 0x10000170, 8), (const, 0xfffffffffffff398, 8) | exact |
| 302 | 0x808940 | (unique, 0x10000491, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000491, 8) | (register, 0x4040, 8) | inferred |
| 303 | 0x808944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x808944 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 305 | 0x808944 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 306 | 0x808944 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 307 | 0x808944 | (unique, 0x10000168, 8) = phi((register, 0x4040, 8), (register, 0x40d8, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 308 | 0x808944 | (unique, 0x10000170, 8) = phi((unique, 0x10000491, 8), (unique, 0x10000499, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000491, 8), (unique, 0x10000499, 8) | inferred |
| 309 | 0x808944 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 310 | 0x808944 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 311 | 0x808944 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 312 | 0x808944 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 313 | 0x808944 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 314 | 0x808944 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 315 | 0x808944 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8) | inferred |
| 316 | 0x808948 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 317 | 0x808948 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x80894c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100004da, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100004da, 1) | inferred |
| 319 | 0x80894c | if ((unique, 0x30c00, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (unique, 0x30c00, 1) | inferred |
| 320 | 0x80894c | (unique, 0x1000045d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000045d, 4) | (register, 0x51e0, 4) | inferred |
| 321 | 0x80894c | (unique, 0x100004da, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100004da, 1) | (unique, 0x4b700, 1) | inferred |
| 322 | 0x808950 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 323 | 0x808950 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 324 | 0x808954 | (unique, 0x1000033d, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000033d, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 325 | 0x808954 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 326 | 0x808954 | (unique, 0x100004db, 8) = ptradd((unique, 0x10000345, 8), (unique, 0x10000170, 8), (const, 0x1, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000345, 8), (unique, 0x10000170, 8), (const, 0x1, 8) | inferred |
| 327 | 0x808954 | (unique, 0x24100, 8) = cast((unique, 0x100004db, 8)) | (unique, 0x24100, 8) | (unique, 0x100004db, 8) | inferred |
| 328 | 0x808958 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 329 | 0x808958 | if ((unique, 0x31600, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x808958 | (unique, 0x10000461, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000461, 4) | (register, 0x51e0, 4) | inferred |
| 331 | 0x808964 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 332 | 0x808964 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27a, 4) | inferred |
| 333 | 0x808964 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x27a, 4) | inferred |
| 334 | 0x808964 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x27a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x27a, 4) | inferred |
| 335 | 0x808964 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x27a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x27a, 4) | inferred |
| 336 | 0x808964 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27a, 4) | inferred |
| 337 | 0x808964 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27a, 4) | inferred |
| 338 | 0x808968 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x80896c | if ((register, 0x108, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (register, 0x108, 1) | inferred |
| 340 | 0x80896c | (unique, 0x10000465, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000465, 4) | (register, 0x51e0, 4) | inferred |
| 341 | 0x808974 | (register, 0x4000, 1) = (ram, 0x322b80, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x322b80, 8), (unique, 0x24100, 8) | inferred |
| 342 | 0x808974 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x287, 4) | inferred |
| 343 | 0x808974 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x287, 4) | inferred |
| 344 | 0x808974 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x287, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x287, 4) | inferred |
| 345 | 0x808974 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x287, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x287, 4) | inferred |
| 346 | 0x808974 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x287, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x287, 4) | inferred |
| 347 | 0x808974 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x287, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x287, 4) | inferred |
| 348 | 0x80897c | if ((unique, 0x1000019d, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (unique, 0x1000019d, 1) | inferred |
| 349 | 0x80897c | (unique, 0x1000019d, 1) = bool_or((unique, 0x10000187, 1), (register, 0x4000, 1)) | (unique, 0x1000019d, 1) | (unique, 0x10000187, 1), (register, 0x4000, 1) | inferred |
| 350 | 0x80897c | (unique, 0x10000469, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000469, 4) | (register, 0x51e0, 4) | inferred |
| 351 | 0x808984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 352 | 0x808984 | (unique, 0x1000036d, 8) = (unique, 0x10000170, 8) + (const, 0x18, 8) | (unique, 0x1000036d, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | exact |
| 353 | 0x808984 | (unique, 0x10000375, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000375, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 354 | 0x808984 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 355 | 0x808984 | (unique, 0xc200, 8) = ptradd((unique, 0x1000037d, 8), (unique, 0x1000036d, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (unique, 0x1000036d, 8), (const, 0x1, 8) | inferred |
| 356 | 0x808984 | (unique, 0x100004e3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004e3, 8) | (unique, 0xc200, 8) | inferred |
| 357 | 0x808988 | (unique, 0x1000038d, 8) = (unique, 0x10000170, 8) + (const, 0x8, 8) | (unique, 0x1000038d, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | exact |
| 358 | 0x808988 | (unique, 0x10000395, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000395, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 359 | 0x808988 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 360 | 0x808988 | (unique, 0x100004eb, 8) = ptradd((unique, 0x1000039d, 8), (unique, 0x1000038d, 8), (const, 0x1, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000039d, 8), (unique, 0x1000038d, 8), (const, 0x1, 8) | inferred |
| 361 | 0x808988 | (unique, 0x23700, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0x23700, 8) | (unique, 0x100004eb, 8) | inferred |
| 362 | 0x80898c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 363 | 0x808990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 364 | 0x808994 | (unique, 0x100004f3, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100004f3, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 365 | 0x808994 | (unique, 0x23700, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f3, 8) | inferred |
| 366 | 0x808998 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 367 | 0x80899c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 368 | 0x80899c | (unique, 0x3b500, 8) = phi((unique, 0x10000415, 8), (unique, 0x1000041d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000415, 8), (unique, 0x1000041d, 8) | inferred |
| 369 | 0x80899c | (unique, 0x10000415, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000415, 8) | (unique, 0x23700, 8) | inferred |
| 370 | 0x80899c | (unique, 0x1000041d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041d, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x8089a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 372 | 0x8089ac | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x3b500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (un... | inferred |
| 373 | 0x8089ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4) | inferred |
| 374 | 0x8089ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4) | inferred |
| 375 | 0x8089ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2cc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2cc, 4) | inferred |
| 376 | 0x8089ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2cc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2cc, 4) | inferred |
| 377 | 0x8089ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2cc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2cc, 4) | inferred |
| 378 | 0x8089ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2cc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2cc, 4) | inferred |
| 379 | 0x8089b0 | if ((register, 0x4000, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (register, 0x4000, 1) | inferred |
| 380 | 0x8089b0 | (unique, 0x1000046d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000046d, 4) | (register, 0x51e0, 4) | inferred |
| 381 | 0x8089b8 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4) | inferred |
| 382 | 0x8089bc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x51a0, 4) | inferred |
| 383 | 0x8089c0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 384 | 0x8089c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x8089c4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x8089c8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 387 | 0x8089cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 388 | 0x8089d0 | if ((register, 0x100, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (register, 0x100, 1) | inferred |
| 389 | 0x8089d0 | (unique, 0x10000471, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000471, 4) | (register, 0x51e0, 4) | inferred |
| 390 | 0x8089d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 391 | 0x8089d4 | (unique, 0x100003ad, 8) = (unique, 0x10000170, 8) + (const, 0x18, 8) | (unique, 0x100003ad, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | exact |
| 392 | 0x8089d4 | (unique, 0x100003b5, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003b5, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 393 | 0x8089d4 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 394 | 0x8089d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003bd, 8), (unique, 0x100003ad, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bd, 8), (unique, 0x100003ad, 8), (const, 0x1, 8) | inferred |
| 395 | 0x8089d4 | (unique, 0x100004fb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004fb, 8) | (unique, 0xc200, 8) | inferred |
| 396 | 0x8089dc | (unique, 0x10000503, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000503, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 397 | 0x8089dc | (unique, 0x23700, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x23700, 8) | (unique, 0x10000503, 8) | inferred |
| 398 | 0x8089e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 399 | 0x8089e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 400 | 0x8089e4 | (unique, 0x3b500, 8) = phi((unique, 0x100003f5, 8), (unique, 0x100003fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f5, 8), (unique, 0x100003fd, 8) | inferred |
| 401 | 0x8089e4 | (unique, 0x100003f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x8089e4 | (unique, 0x100003fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fd, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x8089e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 404 | 0x8089e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 405 | 0x8089e8 | (unique, 0x10000253, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 406 | 0x8089e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 407 | 0x8089ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x8089ec | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 409 | 0x8089f0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 410 | 0x8089f8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 411 | 0x8089fc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 412 | 0x808a00 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 413 | 0x808a00 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x808a04 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 415 | 0x808a08 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 416 | 0x808a08 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 417 | 0x808a0c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 418 | 0x808a10 | if ((register, 0x100, 1)) goto (ram, 0x808a64, 1) |  | (ram, 0x808a64, 1), (register, 0x100, 1) | inferred |
| 419 | 0x808a10 | (unique, 0x10000475, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000475, 4) | (register, 0x51e0, 4) | inferred |
| 420 | 0x808a18 | (unique, 0x100003cd, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003cd, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 421 | 0x808a18 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 422 | 0x808a18 | (unique, 0x1000050b, 8) = ptradd((unique, 0x100003d5, 8), (unique, 0x10000170, 8), (const, 0x1, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100003d5, 8), (unique, 0x10000170, 8), (const, 0x1, 8) | inferred |
| 423 | 0x808a18 | (unique, 0x24100, 8) = cast((unique, 0x1000050b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000050b, 8) | inferred |
| 424 | 0x808a1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x808a1c | if ((unique, 0x31600, 1)) goto (ram, 0x808a60, 1) |  | (ram, 0x808a60, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x808a1c | (unique, 0x1000047d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000047d, 4) | (register, 0x5000, 4) | inferred |
| 427 | 0x808a2c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 428 | 0x808a30 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 429 | 0x808a34 | (register, 0x5040, 4) = float_div((stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5060, 4) | inferred |
| 430 | 0x808a38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 431 | 0x808a3c | *((register, 0x4000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5040, 4) | exact |
| 432 | 0x808a3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x38b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x38b, 4) | inferred |
| 433 | 0x808a3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x38b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x38b, 4) | inferred |
| 434 | 0x808a3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38b, 4) | inferred |
| 435 | 0x808a3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38b, 4) | inferred |
| 436 | 0x808a48 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 437 | 0x808a4c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 438 | 0x808a50 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5040, 4) | inferred |
| 439 | 0x808a54 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 440 | 0x808a58 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 441 | 0x808a58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a9, 4) | inferred |
| 442 | 0x808a58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a9, 4) | inferred |
| 443 | 0x808a58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a9, 4) | inferred |
| 444 | 0x808a58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a9, 4) | inferred |
| 445 | 0x808a5c | branch((ram, 0x808a64, 1)) |  | (ram, 0x808a64, 1) | inferred |
| 446 | 0x808a64 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 447 | 0x808a64 | (register, 0x51e0, 4) = phi((unique, 0x1000045d, 4), (unique, 0x10000461, 4), (unique, 0x10000465, 4), (unique, 0x10000469, 4), (unique, 0x1000046d, 4), (unique, 0x10000471, 4), (unique, 0x10000475, 4), (unique, 0x1000047d, 4), (unique, 0x1000047d, 4)) | (register, 0x51e0, 4) | (unique, 0x1000045d, 4), (unique, 0x10000461, 4), (unique, 0x100004... | inferred |
| 448 | 0x808a64 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 449 | 0x808a64 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 450 | 0x808a64 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 451 | 0x808a64 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 452 | 0x808a64 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 453 | 0x808a64 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 454 | 0x808a68 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 455 | 0x808a70 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 456 | 0x808a70 | if ((unique, 0x31300, 1)) goto (ram, 0x808944, 1) |  | (ram, 0x808944, 1), (unique, 0x31300, 1) | inferred |
| 457 | 0x808a70 | (unique, 0x10000499, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000499, 8) | (register, 0x40e0, 8) | inferred |
| 458 | 0x808a74 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 459 | 0x808a74 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 460 | 0x808a74 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 461 | 0x808a74 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 462 | 0x808a74 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 463 | 0x808a74 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 464 | 0x808aa4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x808aa4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 466 | 0x808aa4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 467 | 0x808aa4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 468 | 0x808aa4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 41 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x8086d0\n0x808754"]
    BB1["Block 1\n0x808758\n0x808768"]
    BB2["Block 2\n0x80876c\n0x80877c"]
    BB3["Block 3\n0x808780\n0x808790"]
    BB4["Block 4\n0x808794\n0x8087a4"]
    BB5["Block 5\n0x8087a8\n0x8087ac"]
    BB6["Block 6\n0x8087b0\n0x8087b0"]
    BB7["Block 7\n0x8087b4\n0x8087c4"]
    BB8["Block 8\n0x8087c8\n0x8087e0"]
    BB9["Block 9\n0x8087e4\n0x8087ec"]
    BB10["Block 10\n0x8087f0\n0x8087f8"]
    BB11["Block 11\n0x8087fc\n0x808804"]
    BB12["Block 12\n0x808808\n0x808810"]
    BB13["Block 13\n0x808814\n0x80881c"]
    BB14["Block 14\n0x808820\n0x80883c"]
    BB15["Block 15\n0x80883c\n0x80883c"]
    BB16["Block 16\n0x80883c\n0x808850"]
    BB17["Block 17\n0x808854\n0x808870"]
    BB18["Block 18\n0x808874\n0x808884"]
    BB19["Block 19\n0x808884\n0x808884"]
    BB20["Block 20\n0x808884\n0x8088b0"]
    BB21["Block 21\n0x8088b4\n0x8088bc"]
    BB22["Block 22\n0x8088c0\n0x8088fc"]
    BB23["Block 23\n0x808904\n0x808910"]
    BB24["Block 24\n0x808914\n0x808924"]
    BB25["Block 25\n0x808928\n0x808940"]
    BB26["Block 26\n0x808944\n0x80894c"]
    BB27["Block 27\n0x808950\n0x808958"]
    BB28["Block 28\n0x80895c\n0x80896c"]
    BB29["Block 29\n0x808970\n0x80897c"]
    BB30["Block 30\n0x808980\n0x80899c"]
    BB31["Block 31\n0x80899c\n0x80899c"]
    BB32["Block 32\n0x80899c\n0x8089b0"]
    BB33["Block 33\n0x8089b4\n0x8089d0"]
    BB34["Block 34\n0x8089d4\n0x8089e4"]
    BB35["Block 35\n0x8089e4\n0x8089e4"]
    BB36["Block 36\n0x8089e4\n0x808a10"]
    BB37["Block 37\n0x808a14\n0x808a1c"]
    BB38["Block 38\n0x808a20\n0x808a5c"]
    BB39["Block 39\n0x808a64\n0x808a70"]
    BB40["Block 40\n0x808a74\n0x808aa4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8086d0 | 0x808754 | 0 | 2 |
| 1 | 0x808758 | 0x808768 | 1 | 2 |
| 2 | 0x80876c | 0x80877c | 1 | 2 |
| 3 | 0x808780 | 0x808790 | 1 | 2 |
| 4 | 0x808794 | 0x8087a4 | 1 | 2 |
| 5 | 0x8087a8 | 0x8087ac | 1 | 1 |
| 6 | 0x8087b0 | 0x8087b0 | 5 | 1 |
| 7 | 0x8087b4 | 0x8087c4 | 2 | 2 |
| 8 | 0x8087c8 | 0x8087e0 | 1 | 1 |
| 9 | 0x8087e4 | 0x8087ec | 2 | 2 |
| 10 | 0x8087f0 | 0x8087f8 | 1 | 2 |
| 11 | 0x8087fc | 0x808804 | 1 | 2 |
| 12 | 0x808808 | 0x808810 | 1 | 2 |
| 13 | 0x808814 | 0x80881c | 1 | 2 |
| 14 | 0x808820 | 0x80883c | 1 | 2 |
| 15 | 0x80883c | 0x80883c | 1 | 1 |
| 16 | 0x80883c | 0x808850 | 2 | 2 |
| 17 | 0x808854 | 0x808870 | 1 | 2 |
| 18 | 0x808874 | 0x808884 | 1 | 2 |
| 19 | 0x808884 | 0x808884 | 1 | 1 |
| 20 | 0x808884 | 0x8088b0 | 2 | 2 |
| 21 | 0x8088b4 | 0x8088bc | 1 | 2 |
| 22 | 0x8088c0 | 0x8088fc | 1 | 1 |
| 23 | 0x808904 | 0x808910 | 10 | 2 |
| 24 | 0x808914 | 0x808924 | 2 | 2 |
| 25 | 0x808928 | 0x808940 | 1 | 1 |
| 26 | 0x808944 | 0x80894c | 2 | 2 |
| 27 | 0x808950 | 0x808958 | 1 | 2 |
| 28 | 0x80895c | 0x80896c | 1 | 2 |
| 29 | 0x808970 | 0x80897c | 1 | 2 |
| 30 | 0x808980 | 0x80899c | 1 | 2 |
| 31 | 0x80899c | 0x80899c | 1 | 1 |
| 32 | 0x80899c | 0x8089b0 | 2 | 2 |
| 33 | 0x8089b4 | 0x8089d0 | 1 | 2 |
| 34 | 0x8089d4 | 0x8089e4 | 1 | 2 |
| 35 | 0x8089e4 | 0x8089e4 | 1 | 1 |
| 36 | 0x8089e4 | 0x808a10 | 2 | 2 |
| 37 | 0x808a14 | 0x808a1c | 1 | 2 |
| 38 | 0x808a20 | 0x808a5c | 1 | 1 |
| 39 | 0x808a64 | 0x808a70 | 9 | 2 |
| 40 | 0x808a74 | 0x808aa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x8086d0\n0x808757"]
    BB1["Block 1\n0x808758\n0x80876b"]
    BB2["Block 2\n0x80876c\n0x80877f"]
    BB3["Block 3\n0x808780\n0x808793"]
    BB4["Block 4\n0x808794\n0x8087a7"]
    BB5["Block 5\n0x8087a8\n0x8087af"]
    BB6["Block 6\n0x8087b0\n0x8087b3"]
    BB7["Block 7\n0x8087b4\n0x8087c7"]
    BB8["Block 8\n0x8087c8\n0x8087e3"]
    BB9["Block 9\n0x8087e4\n0x8087ef"]
    BB10["Block 10\n0x8087f0\n0x8087fb"]
    BB11["Block 11\n0x8087fc\n0x808807"]
    BB12["Block 12\n0x808808\n0x808813"]
    BB13["Block 13\n0x808814\n0x80881f"]
    BB14["Block 14\n0x808820\n0x808853"]
    BB15["Block 15\n0x808854\n0x808873"]
    BB16["Block 16\n0x808874\n0x8088b3"]
    BB17["Block 17\n0x8088b4\n0x8088bf"]
    BB18["Block 18\n0x8088c0\n0x8088ff"]
    BB19["Block 19\n0x808900\n0x808903"]
    BB20["Block 20\n0x808904\n0x808913"]
    BB21["Block 21\n0x808914\n0x808927"]
    BB22["Block 22\n0x808928\n0x808943"]
    BB23["Block 23\n0x808944\n0x80894f"]
    BB24["Block 24\n0x808950\n0x80895b"]
    BB25["Block 25\n0x80895c\n0x80896f"]
    BB26["Block 26\n0x808970\n0x80897f"]
    BB27["Block 27\n0x808980\n0x8089b3"]
    BB28["Block 28\n0x8089b4\n0x8089d3"]
    BB29["Block 29\n0x8089d4\n0x808a13"]
    BB30["Block 30\n0x808a14\n0x808a1f"]
    BB31["Block 31\n0x808a20\n0x808a5f"]
    BB32["Block 32\n0x808a60\n0x808a63"]
    BB33["Block 33\n0x808a64\n0x808a73"]
    BB34["Block 34\n0x808a74\n0x808aa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB23
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x8086d0 | 0x808757 | 34 |
| 1 | 0x808758 | 0x80876b | 5 |
| 2 | 0x80876c | 0x80877f | 5 |
| 3 | 0x808780 | 0x808793 | 5 |
| 4 | 0x808794 | 0x8087a7 | 5 |
| 5 | 0x8087a8 | 0x8087af | 2 |
| 6 | 0x8087b0 | 0x8087b3 | 1 |
| 7 | 0x8087b4 | 0x8087c7 | 5 |
| 8 | 0x8087c8 | 0x8087e3 | 7 |
| 9 | 0x8087e4 | 0x8087ef | 3 |
| 10 | 0x8087f0 | 0x8087fb | 3 |
| 11 | 0x8087fc | 0x808807 | 3 |
| 12 | 0x808808 | 0x808813 | 3 |
| 13 | 0x808814 | 0x80881f | 3 |
| 14 | 0x808820 | 0x808853 | 13 |
| 15 | 0x808854 | 0x808873 | 8 |
| 16 | 0x808874 | 0x8088b3 | 16 |
| 17 | 0x8088b4 | 0x8088bf | 3 |
| 18 | 0x8088c0 | 0x8088ff | 16 |
| 19 | 0x808900 | 0x808903 | 1 |
| 20 | 0x808904 | 0x808913 | 4 |
| 21 | 0x808914 | 0x808927 | 5 |
| 22 | 0x808928 | 0x808943 | 7 |
| 23 | 0x808944 | 0x80894f | 3 |
| 24 | 0x808950 | 0x80895b | 3 |
| 25 | 0x80895c | 0x80896f | 5 |
| 26 | 0x808970 | 0x80897f | 4 |
| 27 | 0x808980 | 0x8089b3 | 13 |
| 28 | 0x8089b4 | 0x8089d3 | 8 |
| 29 | 0x8089d4 | 0x808a13 | 16 |
| 30 | 0x808a14 | 0x808a1f | 3 |
| 31 | 0x808a20 | 0x808a5f | 16 |
| 32 | 0x808a60 | 0x808a63 | 1 |
| 33 | 0x808a64 | 0x808a73 | 4 |
| 34 | 0x808a74 | 0x808aa7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 20 | 21 |
| 21 | 22 |
| 24 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 32 | 33 |
| 33 | 34 |
| 36 | 37 |
| 37 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenX | float |
| parameter | fRange | float |
| parameter | ScreenY | float |
| parameter | pTargetScreenX | float * |
| parameter | vecSource | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTargetScreenY | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cac0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32cac0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32cac0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32cac0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32cac0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32b550, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x322b80, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestTargetEntityWithScreenCoors["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> FindNearestTargetEntityWithScreenCoors
    CurrentMissionName_callee["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CurrentMissionName_callee
    strcmp_callee["strcmp"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| strcmp_callee
    CurrentMissionName_callee["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CurrentMissionName_callee
    strcmp_callee["strcmp"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| strcmp_callee
    CurrentMissionName_callee["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CurrentMissionName_callee
    strcmp_callee["strcmp"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| strcmp_callee
    CurrentMissionName_callee["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CurrentMissionName_callee
    strcmp_callee["strcmp"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| strcmp_callee
    CurrentMissionName_callee["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CurrentMissionName_callee
    strcmp_callee["strcmp"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| strcmp_callee
    ThisPedShouldBeKilledForFrenzy_callee["ThisPedShouldBeKilledForFrenzy"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| ThisPedShouldBeKilledForFrenzy_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CalcScreenCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| FindPlayerVehicle_callee
    ThisVehicleShouldBeKilledForFrenzy_callee["ThisVehicleShouldBeKilledForFrenzy"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| ThisVehicleShouldBeKilledForFrenzy_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| CalcScreenCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x326720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` | `0x808744` | No | Yes | CurrentMissionName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x808750` | No | Yes | strcmp |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` | `0x808758` | No | Yes | CurrentMissionName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x808764` | No | Yes | strcmp |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` | `0x80876c` | No | Yes | CurrentMissionName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x808778` | No | Yes | strcmp |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` | `0x808780` | No | Yes | CurrentMissionName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x80878c` | No | Yes | strcmp |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` | `0x808794` | No | Yes | CurrentMissionName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x8087a0` | No | Yes | strcmp |
| `ThisPedShouldBeKilledForFrenzy` | `CDarkel` | `0x32b550` | `0x808814` | No | Yes | ThisPedShouldBeKilledForFrenzy |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x80884c` | No | Yes | CalcScreenCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x808964` | No | Yes | FindPlayerVehicle |
| `ThisVehicleShouldBeKilledForFrenzy` | `CDarkel` | `0x322b80` | `0x808974` | No | Yes | ThisVehicleShouldBeKilledForFrenzy |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x8089ac` | No | Yes | CalcScreenCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944440` | — | — | DATA | No | Yes |
| `0x32672c` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887bf0` | — | — | INDIRECTION | No | Yes |
| `0x910628` | — | — | DATA | No | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

