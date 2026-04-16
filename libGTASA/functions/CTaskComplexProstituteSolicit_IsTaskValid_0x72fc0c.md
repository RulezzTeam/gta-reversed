# Function: `IsTaskValid`

> **Qualified Name:** `CTaskComplexProstituteSolicit::IsTaskValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fc0c` |
| **Signature** | `bool IsTaskValid(CPed * pProzzyPed, CPed * pPunterPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x72fc0c` .. `0x72fd97` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4736
DWARF DIE: f9f807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fc0c
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: bool IsTaskValid(CPed * pProzzyPed, CPed * pPunterPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4736
   DWARF DIE: f9f807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTaskComplexProstituteSolicit::IsTaskValid(CPed *pProzzyPed,CPed *pPunterPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  Bool8 BVar3;
  bool bVar4;
  eVehicleAppearance eVar5;
  int iVar6;
  CPlayerPed *pCVar7;
  CTask *pCVar8;
  CPed *pCVar9;
  CVehicle *pCVar10;
  CMatrix *pCVar11;
  CVehicle *pCVar12;
  CMatrix *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CVector vDiff@[???] */
  pCVar7 = FindPlayerPed(-1);
  if (pPunterPed == (CPed *)0x0) {
    return false;
  }
  if (pCVar7 != (CPlayerPed *)pPunterPed) {
    return false;
  }
  if (((uint)*(undefined8 *)&pPunterPed->m_nPedFlags >> 8 & 1) != 0) {
    if (((uint)*(undefined8 *)&(pPunterPed->m_nPedFlags).field_0x8 >> 6 & 1) != 0) {
      return false;
    }
    if (pPunterPed->m_pMyVehicle == (CVehicle *)0x0) {
      return false;
    }
    pCVar9 = pPunterPed->m_pPlayerData->m_pCurrentProstitutePed;
    if ((((pCVar9 == (CPed *)0x0) || (pCVar9 == pProzzyPed)) &&
        (eVar5 = CVehicle::GetVehicleAppearance(pPunterPed->m_pMyVehicle), eVar5 == APR_CAR)) &&
       ((BVar3 = CVehicle::IsUpsideDown(pPunterPed->m_pMyVehicle), BVar3 == '\0' &&
        (BVar3 = CVehicle::IsOnItsSide(pPunterPed->m_pMyVehicle), BVar3 == '\0')))) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar8 = CTaskManager::GetSimplestActiveTask(&pPunterPed->m_pPedIntelligence->m_taskManager);
      iVar6 = (*pCVar8->_vptr_CTask[5])();
      if (((iVar6 == 0x2c5) && (pCVar10 = pPunterPed->m_pMyVehicle, pCVar10->pDriver == pPunterPed))
         && ((pCVar12 = pProzzyPed->m_pMyVehicle, pCVar12 == (CVehicle *)0x0 || (pCVar12 == pCVar10)
             ))) {
        if (pCVar12 == (CVehicle *)0x0) {
          if (pCVar10->m_nNumPassengers != '\0') {
            return false;
          }
        }
        else if (pCVar12->m_nNumPassengers != '\x01') {
          return false;
        }
        if ((pCVar10->m_nMaxPassengers != '\0') &&
           ((*(byte *)((long)&pCVar10->pHandling->mFlags + 1) >> 1 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pPunterPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pProzzyPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pPunterPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar11->tx;
          }
          pCVar2 = &(pProzzyPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar17 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          fVar15 = (float)uVar17 - (float)uVar18;
          fVar16 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if ((fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16 <= 100.0) &&
             (BVar3 = CTheScripts::IsPlayerOnAMission(), BVar3 == '\0')) {
            bVar4 = CGameLogic::IsCoopGameGoingOn();
            return !bVar4;
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fc24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x72fc2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x72fc2c` | **CBRANCH** | `` | `(ram, 0x72fc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x72fc30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100002f0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x72fc30` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x72fc34` | **CBRANCH** | `` | `(ram, 0x72fc48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72fc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72fc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 8 | `0x72fc3c` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x72fc40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x72fc40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x72fc40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x72fc40` | **CBRANCH** | `` | `(ram, 0x72fc58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72fc40` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 17 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x72fc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x72fc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x72fc58` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72fc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72fc5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 33 | `0x72fc5c` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x72fc64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x72fc64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x72fc64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x72fc64` | **CBRANCH** | `` | `(ram, 0x72fc48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x72fc64` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x72fc68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x72fc68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72fc6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x72fc6c` | **CBRANCH** | `` | `(ram, 0x72fc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x72fc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x72fc70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72fc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x72fc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72fc78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x72fc78` | **CBRANCH** | `` | `(ram, 0x72fc84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x72fc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 50 | `0x72fc80` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x72fc84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x72fc88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 53 | `0x72fc8c` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x72fc90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x72fc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72fc94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x72fc9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x72fc9c` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x72fca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x72fca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72fca4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x72fcac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x72fcac` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x72fcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x72fcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72fcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72fcb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x72fcbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 69 | `0x72fcbc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72fcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x72fcc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x72fcc4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x72fcc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 74 | `0x72fccc` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x72fcd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x72fcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72fcd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x72fcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72fcd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 80 | `0x72fcdc` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x72fce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x72fce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72fce4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x72fce4` | **CBRANCH** | `` | `(ram, 0x72fcf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x72fce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 86 | `0x72fcec` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x72fcf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x72fcf0` | **CBRANCH** | `` | `(ram, 0x72fd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x72fcf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x72fcf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72fcf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 92 | `0x72fcfc` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x72fd04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x72fd04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72fd08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x72fd08` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x72fd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x72fd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72fd10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x72fd10` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x72fd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x72fd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72fd18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x72fd18` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72fd18` | **INT_ADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x72fd18` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 107 | `0x72fd18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 108 | `0x72fd1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x72fd1c` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x72fd1c` | **INT_RIGHT** | `(unique, 0x1000008a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x72fd1c` | **INT_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008a, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x72fd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x72fd20` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72fd20` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72fd20` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72fd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72fd24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x72fd24` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72fd24` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x72fd24` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72fd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72fd28` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72fd28` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72fd28` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72fd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72fd2c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72fd2c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72fd2c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72fd2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72fd30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x72fd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72fd38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x72fd38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x72fd38` | **COPY** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x72fd38` | **COPY** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000318, 8)` | Direct copy/assignment of a value |
| 136 | `0x72fd38` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x72fd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72fd40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x72fd44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x72fd44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x72fd44` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x72fd44` | **COPY** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000320, 8)` | Direct copy/assignment of a value |
| 143 | `0x72fd44` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x72fd48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 145 | `0x72fd48` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72fd48` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72fd48` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72fd4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 149 | `0x72fd4c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72fd4c` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72fd4c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x72fd50` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 153 | `0x72fd50` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72fd50` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x72fd50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72fd50` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x72fd54` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 158 | `0x72fd54` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72fd54` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72fd54` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x72fd54` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 162 | `0x72fd5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 163 | `0x72fd60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 164 | `0x72fd60` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 165 | `0x72fd60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x72fd60` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x72fd60` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x72fd60` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x72fd60` | **INT_RIGHT** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000338, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x72fd60` | **INT_RIGHT** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000340, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x72fd60` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 172 | `0x72fd60` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 173 | `0x72fd68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 174 | `0x72fd68` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 175 | `0x72fd6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x72fd6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x72fd74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 178 | `0x72fd7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 179 | `0x72fd7c` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 180 | `0x72fd80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 181 | `0x72fd88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x72fd88` | **CBRANCH** | `` | `(ram, 0x72fc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x72fd8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 184 | `0x72fd90` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 467 | 1051 | 584 |
| pCVar2 | (unique, 0x100002d0, 8) | ? | — | 467 | 1084 | 617 |
| pCVar2 | (unique, 0x100002d8, 8) | ? | — | 467 | 1085 | 618 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 470 | 1046 | 576 |
| pCVar1 | (unique, 0x100002e0, 8) | ? | — | 470 | 1086 | 616 |
| pCVar1 | (unique, 0x100002e8, 8) | ? | — | 470 | 1087 | 617 |
| bVar4 | (register, 0x4000, 1) | ? | — | 371 | 987 | 616 |
| BVar3 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 134 | 137 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 365 | 368 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 156 | 162 | 6 |
| eVar5 | (register, 0x4000, 4) | ? | — | 110 | 116 | 6 |
| pPunterPed | (register, 0x4008, 8) | ? | — | 26 | 1088 | 1062 |
| pProzzyPed | (register, 0x4000, 8) | ? | — | 102 | 1035 | 933 |
| fVar16 | (register, 0x5024, 4) | ? | — | 321 | 332 | 11 |
| fVar15 | (register, 0x5020, 4) | ? | — | 320 | 331 | 11 |
| uVar18 | (register, 0x5060, 8) | ? | — | 310 | 1098 | 788 |
| uVar17 | (register, 0x5040, 8) | ? | — | 305 | 1097 | 792 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 149 | 1004 | 855 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 23 | 32 | 9 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 170 | 1011 | 841 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 95 | 102 | 7 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 185 | 1008 | 823 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 233 | 1042 | 809 |
| fVar14 | (register, 0x5000, 4) | ? | — | 315 | 336 | 21 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 235 | 1043 | 808 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPunterPed | CPed * | 1 |
| pProzzyPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x72fd44 | PTRSUB@0x72fd4c, PTRSUB@0x72fd54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72fd38 | PTRSUB@0x72fd48, PTRSUB@0x72fd50 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 82

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fc0c | — |
| block_1 | BlockNode | B1 | 0x72fc48 | — |
| block_2 | BlockNode | B2 | 0x72fc30 | — |
| block_3 | BlockNode | B3 | 0x72fc48 | — |
| block_4 | BlockNode | B4 | 0x72fc38 | — |
| block_5 | BlockNode | B5 | 0x72fc58 | — |
| block_6 | BlockNode | B6 | 0x72fc48 | — |
| block_7 | BlockNode | B7 | 0x72fc68 | — |
| block_8 | BlockNode | B8 | 0x72fc48 | — |
| block_9 | BlockNode | B9 | 0x72fc70 | — |
| block_10 | BlockNode | B10 | 0x72fc7c | — |
| block_11 | BlockNode | B11 | 0x72fc84 | — |
| block_12 | BlockNode | B12 | 0x72fc90 | — |
| block_13 | BlockNode | B13 | 0x72fca0 | — |
| block_14 | BlockNode | B14 | 0x72fcb0 | — |
| block_15 | BlockNode | B15 | 0x72fcd0 | — |
| block_16 | BlockNode | B16 | 0x72fce0 | — |
| block_17 | BlockNode | B17 | 0x72fce8 | — |
| block_18 | BlockNode | B18 | 0x72fcf0 | — |
| block_19 | BlockNode | B19 | 0x72fd04 | — |
| block_20 | BlockNode | B20 | 0x72fc44 | — |
| block_21 | BlockNode | B21 | 0x72fcf4 | — |
| block_22 | BlockNode | B22 | 0x72fc44 | — |
| block_23 | BlockNode | B23 | 0x72fd0c | — |
| block_24 | BlockNode | B24 | 0x72fd14 | — |
| block_25 | BlockNode | B25 | 0x72fd20 | — |
| block_26 | BlockNode | B26 | 0x72fd38 | — |
| block_27 | BlockNode | B27 | 0x72fd38 | — |
| block_28 | BlockNode | B28 | 0x72fd44 | — |
| block_29 | BlockNode | B29 | 0x72fd44 | — |
| block_30 | BlockNode | B30 | 0x72fd80 | — |
| block_31 | BlockNode | B31 | 0x72fc48 | — |
| block_32 | BlockNode | B32 | 0x72fc44 | — |
| stmt_0 | StmtNode | call | 0x72fc24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fc2c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x72fc2c | 2 |
| expr_5 | ExprNode | None (ram, 0x72fc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fc30 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72fc30 | 4 |
| expr_9 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x72fc34 | 5 |
| expr_11 | ExprNode | None (ram, 0x72fc48, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x72fc38 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72fc3c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72fc3c | 8 |
| expr_17 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72fc40 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72fc40 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fc40 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x72fc40 | 12 |
| expr_25 | ExprNode | None (ram, 0x72fc58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72fc40 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x72fc54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x72fc54 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72fc54 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (unique, 0x3f800, 1) | — | — |
| stmt_34 | StmtNode | return | 0x72fc54 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fc54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x72fc54 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72fc54 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x72fc54 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x72fc54 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x72fc54 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72fc54 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x72fc54 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x72fc54 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x72fc54 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x72fc54 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | return | 0x72fc54 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x72fc58 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72fc58 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x72fc5c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72fc5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000300, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72fc64 | 34 |
| expr_69 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72fc64 | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72fc64 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x72fc64 | 37 |
| expr_75 | ExprNode | None (ram, 0x72fc48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x72fc64 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x72fc68 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72fc68 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72fc6c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x72fc6c | 42 |
| expr_85 | ExprNode | None (ram, 0x72fc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x72fc70 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72fc70 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_90 | StmtNode | load | 0x72fc74 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72fc74 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72fc78 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x72fc78 | 48 |
| expr_97 | ExprNode | None (ram, 0x72fc84, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x72fc7c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x72fc80 | 50 |
| expr_101 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x72fc84 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72fc88 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x72fc8c | 53 |
| expr_107 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x72fc90 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72fc90 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_112 | StmtNode | call | 0x72fc94 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x32d260, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72fc9c | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x72fc9c | 58 |
| expr_117 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | load | 0x72fca0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72fca0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_122 | StmtNode | call | 0x72fca4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x32dba0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72fcac | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x72fcac | 63 |
| expr_127 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x72fcb0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72fcb0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72fcb4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x72fcb8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x72fcbc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72fcbc | 69 |
| expr_139 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x72fcc0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72fcc0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x72fcc4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72fcc8 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x72fccc | 74 |
| expr_149 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x72fcd0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72fcd0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_154 | StmtNode | load | 0x72fcd4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72fcd4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72fcd8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x72fcdc | 80 |
| expr_161 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x72fce0 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72fce0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72fce4 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x72fce4 | 84 |
| expr_169 | ExprNode | None (ram, 0x72fcf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x72fce8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x72fcec | 86 |
| expr_173 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x72fcf0 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x72fcf0 | 88 |
| expr_177 | ExprNode | None (ram, 0x72fd04, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x72fcf4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72fcf4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72fcf8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x72fcfc | 92 |
| expr_185 | ExprNode | None (ram, 0x72fc44, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x72fd04 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72fd04 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72fd08 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x72fd08 | 96 |
| expr_193 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | load | 0x72fd0c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72fd0c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5ec, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72fd10 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x72fd10 | 100 |
| expr_201 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x72fd14 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72fd14 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x72fd18 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72fd18 | 104 |
| expr_209 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72fd18 | 105 |
| expr_211 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72fd18 | 106 |
| expr_213 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000136, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72fd18 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000310, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72fd1c | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008b, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x72fd1c | 109 |
| expr_219 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x72fd1c | 110 |
| expr_221 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72fd1c | 111 |
| expr_223 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008a, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | load | 0x72fd20 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72fd20 | 113 |
| expr_227 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72fd20 | 114 |
| expr_229 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72fd20 | 115 |
| expr_231 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72fd20 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x72fd24 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72fd24 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72fd24 | 119 |
| expr_239 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72fd24 | 120 |
| expr_241 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72fd24 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72fd28 | 122 |
| expr_245 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72fd28 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72fd28 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72fd28 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72fd2c | 126 |
| expr_253 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72fd2c | 127 |
| expr_255 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72fd2c | 128 |
| expr_257 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72fd2c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72fd30 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72fd34 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x72fd38 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x72fd38 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72fd38 | 134 |
| expr_269 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72fd38 | 135 |
| expr_271 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000318, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72fd38 | 136 |
| expr_273 | ExprNode | (unique, 0x10000318, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72fd3c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72fd40 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x72fd44 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x72fd44 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72fd44 | 141 |
| expr_283 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72fd44 | 142 |
| expr_285 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000320, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72fd44 | 143 |
| expr_287 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | load | 0x72fd48 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72fd48 | 145 |
| expr_291 | ExprNode | (unique, 0x10000236, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72fd48 | 146 |
| expr_293 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72fd48 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x72fd4c | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72fd4c | 149 |
| expr_299 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72fd4c | 150 |
| expr_301 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72fd4c | 151 |
| expr_303 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x72fd50 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72fd50 | 153 |
| expr_307 | ExprNode | (unique, 0x10000246, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72fd50 | 154 |
| expr_309 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x72fd50 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72fd50 | 156 |
| expr_313 | ExprNode | (unique, 0x10000328, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x72fd54 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72fd54 | 158 |
| expr_317 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72fd54 | 159 |
| expr_319 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72fd54 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027e, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72fd54 | 161 |
| expr_323 | ExprNode | (unique, 0x10000330, 8) (unique, 0xcb00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72fd5c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x72fd60 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72fd60 | 164 |
| expr_329 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x72fd60 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x72fd60 | 166 |
| expr_333 | ExprNode | (register, 0x5044, 4) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72fd60 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x72fd60 | 168 |
| expr_337 | ExprNode | (register, 0x5064, 4) (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72fd60 | 169 |
| expr_339 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000338, 8), (const, 0x20, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x72fd60 | 170 |
| expr_341 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000340, 8), (const, 0x20, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72fd60 | 171 |
| expr_343 | ExprNode | (unique, 0x10000338, 8) (register, 0x5040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72fd60 | 172 |
| expr_345 | ExprNode | (unique, 0x10000340, 8) (register, 0x5060, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x72fd68 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72fd68 | 174 |
| expr_349 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x72fd6c | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x72fd6c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x72fd74 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x72fd7c | 178 |
| expr_357 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x72fd7c | 179 |
| expr_359 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x2800, 1) | — | — |
| stmt_360 | StmtNode | call | 0x72fd80 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x72fd88 | 181 |
| expr_363 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x72fd88 | 182 |
| expr_365 | ExprNode | None (ram, 0x72fc44, 1), (unique, 0x31300, 1) | — | — |
| stmt_366 | StmtNode | call | 0x72fd8c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x72fd90 | 184 |
| expr_369 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fc24 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x72fc2c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72fc2c | if ((unique, 0x31600, 1)) goto (ram, 0x72fc48, 1) |  | (ram, 0x72fc48, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x72fc30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100002f0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100002f0, 8) | inferred |
| 4 | 0x72fc30 | (unique, 0x100002f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x72fc34 | if ((register, 0x108, 1)) goto (ram, 0x72fc48, 1) |  | (ram, 0x72fc48, 1), (register, 0x108, 1) | inferred |
| 6 | 0x72fc38 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 7 | 0x72fc3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 8 | 0x72fc3c | (unique, 0x100002f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f8, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x72fc40 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 10 | 0x72fc40 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x72fc40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x72fc40 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fc58, 1) |  | (ram, 0x72fc58, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x72fc40 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 14 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x72fc54 | (register, 0x4000, 1) = copy((unique, 0x3f800, 1)) | (register, 0x4000, 1) | (unique, 0x3f800, 1) | inferred |
| 17 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x72fc54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x72fc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x72fc58 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 31 | 0x72fc58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x72fc5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 33 | 0x72fc5c | (unique, 0x10000300, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000300, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x72fc64 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 35 | 0x72fc64 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 36 | 0x72fc64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x72fc64 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fc48, 1) |  | (ram, 0x72fc48, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x72fc64 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 39 | 0x72fc68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x72fc68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 41 | 0x72fc6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72fc6c | if ((unique, 0x31600, 1)) goto (ram, 0x72fc48, 1) |  | (ram, 0x72fc48, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x72fc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x72fc70 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 45 | 0x72fc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x72fc74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 47 | 0x72fc78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72fc78 | if ((unique, 0x31600, 1)) goto (ram, 0x72fc84, 1) |  | (ram, 0x72fc84, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x72fc7c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x72fc80 | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 51 | 0x72fc84 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x72fc88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 53 | 0x72fc8c | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 54 | 0x72fc90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x72fc90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 56 | 0x72fc94 | (register, 0x4000, 1) = (ram, 0x32d260, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d260, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x72fc9c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 58 | 0x72fc9c | if ((unique, 0x31300, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x72fca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x72fca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 61 | 0x72fca4 | (register, 0x4000, 1) = (ram, 0x32dba0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32dba0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x72fcac | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 63 | 0x72fcac | if ((unique, 0x31300, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x72fcb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x72fcb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 66 | 0x72fcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 67 | 0x72fcb8 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x72fcbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 69 | 0x72fcbc | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72fcc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x72fcc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x72fcc4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 73 | 0x72fcc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 74 | 0x72fccc | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 75 | 0x72fcd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x72fcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 77 | 0x72fcd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x72fcd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 79 | 0x72fcd8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x72fcdc | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 81 | 0x72fce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x72fce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 83 | 0x72fce4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72fce4 | if ((unique, 0x31600, 1)) goto (ram, 0x72fcf0, 1) |  | (ram, 0x72fcf0, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x72fce8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x72fcec | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 87 | 0x72fcf0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72fcf0 | if ((unique, 0x31600, 1)) goto (ram, 0x72fd04, 1) |  | (ram, 0x72fd04, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x72fcf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x72fcf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5e8, 8) | inferred |
| 91 | 0x72fcf8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 92 | 0x72fcfc | if ((register, 0x108, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (register, 0x108, 1) | inferred |
| 93 | 0x72fd04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x72fd04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e8, 8) | inferred |
| 95 | 0x72fd08 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x72fd08 | if ((unique, 0x31300, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x72fd0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x72fd0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 99 | 0x72fd10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x72fd10 | if ((unique, 0x31500, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x72fd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x72fd14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 103 | 0x72fd18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x72fd18 | (unique, 0x10000136, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 105 | 0x72fd18 | (unique, 0x10000310, 8) = (unique, 0x10000308, 8) + (const, 0x1, 8) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x1, 8) | exact |
| 106 | 0x72fd18 | (unique, 0x10000308, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000136, 8) | inferred |
| 107 | 0x72fd18 | (unique, 0xbc00, 8) = cast((unique, 0x10000310, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000310, 8) | inferred |
| 108 | 0x72fd1c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008b, 1), (const, 0x0, 1) | inferred |
| 109 | 0x72fd1c | if ((unique, 0x30c00, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x72fd1c | (unique, 0x1000008a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000008a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 111 | 0x72fd1c | (unique, 0x1000008b, 1) = int_and((unique, 0x1000008a, 1), (const, 0x1, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008a, 1), (const, 0x1, 1) | inferred |
| 112 | 0x72fd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x72fd20 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x72fd20 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 115 | 0x72fd20 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72fd20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 117 | 0x72fd24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x72fd24 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x72fd24 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x72fd24 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x72fd24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x18, 8) | inferred |
| 122 | 0x72fd28 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x72fd28 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x72fd28 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x72fd28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 126 | 0x72fd2c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x72fd2c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 128 | 0x72fd2c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 129 | 0x72fd2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 130 | 0x72fd30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x72fd34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x72fd38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x72fd38 | (unique, 0x3b500, 8) = phi((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 134 | 0x72fd38 | (unique, 0x100002e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x72fd38 | (unique, 0x100002e8, 8) = copy((unique, 0x10000318, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000318, 8) | inferred |
| 136 | 0x72fd38 | (unique, 0x10000318, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000318, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x72fd3c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 138 | 0x72fd40 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 139 | 0x72fd44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x72fd44 | (unique, 0x3b500, 8) = phi((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 141 | 0x72fd44 | (unique, 0x100002d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x72fd44 | (unique, 0x100002d8, 8) = copy((unique, 0x10000320, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000320, 8) | inferred |
| 143 | 0x72fd44 | (unique, 0x10000320, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x72fd48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 145 | 0x72fd48 | (unique, 0x10000236, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72fd48 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 147 | 0x72fd48 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72fd4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 149 | 0x72fd4c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x72fd4c | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x72fd4c | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x72fd50 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 153 | 0x72fd50 | (unique, 0x10000246, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x72fd50 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 155 | 0x72fd50 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 156 | 0x72fd50 | (unique, 0x10000328, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000328, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x72fd54 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 158 | 0x72fd54 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x72fd54 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 160 | 0x72fd54 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027e, 8), (const, 0x4, 8) | inferred |
| 161 | 0x72fd54 | (unique, 0x10000330, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000330, 8) | (unique, 0xcb00, 8) | inferred |
| 162 | 0x72fd5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x72fd60 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 164 | 0x72fd60 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 165 | 0x72fd60 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 166 | 0x72fd60 | (register, 0x5044, 4) = subpiece((unique, 0x100002c0, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 167 | 0x72fd60 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 168 | 0x72fd60 | (register, 0x5064, 4) = subpiece((unique, 0x100002c8, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 169 | 0x72fd60 | (unique, 0x100002c0, 8) = int_right((unique, 0x10000338, 8), (const, 0x20, 4)) | (unique, 0x100002c0, 8) | (unique, 0x10000338, 8), (const, 0x20, 4) | inferred |
| 170 | 0x72fd60 | (unique, 0x100002c8, 8) = int_right((unique, 0x10000340, 8), (const, 0x20, 4)) | (unique, 0x100002c8, 8) | (unique, 0x10000340, 8), (const, 0x20, 4) | inferred |
| 171 | 0x72fd60 | (unique, 0x10000338, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000338, 8) | (register, 0x5040, 8) | inferred |
| 172 | 0x72fd60 | (unique, 0x10000340, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000340, 8) | (register, 0x5060, 8) | inferred |
| 173 | 0x72fd68 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x72fd68 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 175 | 0x72fd6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x72fd6c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x72fd74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 178 | 0x72fd7c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 179 | 0x72fd7c | if ((unique, 0x2800, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x2800, 1) | inferred |
| 180 | 0x72fd80 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 181 | 0x72fd88 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 182 | 0x72fd88 | if ((unique, 0x31300, 1)) goto (ram, 0x72fc44, 1) |  | (ram, 0x72fc44, 1), (unique, 0x31300, 1) | inferred |
| 183 | 0x72fd8c | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 184 | 0x72fd90 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x72fc0c\n0x72fc2c"]
    BB1["Block 1\n0x72fc48\n0x72fc54"]
    BB2["Block 2\n0x72fc30\n0x72fc34"]
    BB3["Block 3\n0x72fc48\n0x72fc54"]
    BB4["Block 4\n0x72fc38\n0x72fc40"]
    BB5["Block 5\n0x72fc58\n0x72fc64"]
    BB6["Block 6\n0x72fc48\n0x72fc54"]
    BB7["Block 7\n0x72fc68\n0x72fc6c"]
    BB8["Block 8\n0x72fc48\n0x72fc54"]
    BB9["Block 9\n0x72fc70\n0x72fc78"]
    BB10["Block 10\n0x72fc7c\n0x72fc80"]
    BB11["Block 11\n0x72fc84\n0x72fc8c"]
    BB12["Block 12\n0x72fc90\n0x72fc9c"]
    BB13["Block 13\n0x72fca0\n0x72fcac"]
    BB14["Block 14\n0x72fcb0\n0x72fccc"]
    BB15["Block 15\n0x72fcd0\n0x72fcdc"]
    BB16["Block 16\n0x72fce0\n0x72fce4"]
    BB17["Block 17\n0x72fce8\n0x72fcec"]
    BB18["Block 18\n0x72fcf0\n0x72fcf0"]
    BB19["Block 19\n0x72fd04\n0x72fd08"]
    BB20["Block 20\n0x72fc44\n0x72fc54"]
    BB21["Block 21\n0x72fcf4\n0x72fcfc"]
    BB22["Block 22\n0x72fc44\n0x72fc54"]
    BB23["Block 23\n0x72fd0c\n0x72fd10"]
    BB24["Block 24\n0x72fd14\n0x72fd1c"]
    BB25["Block 25\n0x72fd20\n0x72fd38"]
    BB26["Block 26\n0x72fd38\n0x72fd38"]
    BB27["Block 27\n0x72fd38\n0x72fd44"]
    BB28["Block 28\n0x72fd44\n0x72fd44"]
    BB29["Block 29\n0x72fd44\n0x72fd7c"]
    BB30["Block 30\n0x72fd80\n0x72fd88"]
    BB31["Block 31\n0x72fc48\n0x72fd94"]
    BB32["Block 32\n0x72fc44\n0x72fc54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB31
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fc0c | 0x72fc2c | 0 | 2 |
| 1 | 0x72fc48 | 0x72fc54 | 1 | 0 |
| 2 | 0x72fc30 | 0x72fc34 | 1 | 2 |
| 3 | 0x72fc48 | 0x72fc54 | 1 | 0 |
| 4 | 0x72fc38 | 0x72fc40 | 1 | 2 |
| 5 | 0x72fc58 | 0x72fc64 | 1 | 2 |
| 6 | 0x72fc48 | 0x72fc54 | 1 | 0 |
| 7 | 0x72fc68 | 0x72fc6c | 1 | 2 |
| 8 | 0x72fc48 | 0x72fc54 | 1 | 0 |
| 9 | 0x72fc70 | 0x72fc78 | 1 | 2 |
| 10 | 0x72fc7c | 0x72fc80 | 1 | 2 |
| 11 | 0x72fc84 | 0x72fc8c | 2 | 2 |
| 12 | 0x72fc90 | 0x72fc9c | 1 | 2 |
| 13 | 0x72fca0 | 0x72fcac | 1 | 2 |
| 14 | 0x72fcb0 | 0x72fccc | 1 | 2 |
| 15 | 0x72fcd0 | 0x72fcdc | 1 | 2 |
| 16 | 0x72fce0 | 0x72fce4 | 1 | 2 |
| 17 | 0x72fce8 | 0x72fcec | 1 | 2 |
| 18 | 0x72fcf0 | 0x72fcf0 | 2 | 2 |
| 19 | 0x72fd04 | 0x72fd08 | 1 | 2 |
| 20 | 0x72fc44 | 0x72fc54 | 1 | 0 |
| 21 | 0x72fcf4 | 0x72fcfc | 1 | 2 |
| 22 | 0x72fc44 | 0x72fc54 | 1 | 0 |
| 23 | 0x72fd0c | 0x72fd10 | 2 | 2 |
| 24 | 0x72fd14 | 0x72fd1c | 1 | 2 |
| 25 | 0x72fd20 | 0x72fd38 | 1 | 2 |
| 26 | 0x72fd38 | 0x72fd38 | 1 | 1 |
| 27 | 0x72fd38 | 0x72fd44 | 2 | 2 |
| 28 | 0x72fd44 | 0x72fd44 | 1 | 1 |
| 29 | 0x72fd44 | 0x72fd7c | 2 | 2 |
| 30 | 0x72fd80 | 0x72fd88 | 1 | 2 |
| 31 | 0x72fc48 | 0x72fd94 | 1 | 0 |
| 32 | 0x72fc44 | 0x72fc54 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x72fc0c\n0x72fc2f"]
    BB1["Block 1\n0x72fc30\n0x72fc37"]
    BB2["Block 2\n0x72fc38\n0x72fc43"]
    BB3["Block 3\n0x72fc44\n0x72fc47"]
    BB4["Block 4\n0x72fc48\n0x72fc57"]
    BB5["Block 5\n0x72fc58\n0x72fc67"]
    BB6["Block 6\n0x72fc68\n0x72fc6f"]
    BB7["Block 7\n0x72fc70\n0x72fc7b"]
    BB8["Block 8\n0x72fc7c\n0x72fc83"]
    BB9["Block 9\n0x72fc84\n0x72fc8f"]
    BB10["Block 10\n0x72fc90\n0x72fc9f"]
    BB11["Block 11\n0x72fca0\n0x72fcaf"]
    BB12["Block 12\n0x72fcb0\n0x72fccf"]
    BB13["Block 13\n0x72fcd0\n0x72fcdf"]
    BB14["Block 14\n0x72fce0\n0x72fce7"]
    BB15["Block 15\n0x72fce8\n0x72fcef"]
    BB16["Block 16\n0x72fcf0\n0x72fcf3"]
    BB17["Block 17\n0x72fcf4\n0x72fcff"]
    BB18["Block 18\n0x72fd00\n0x72fd03"]
    BB19["Block 19\n0x72fd04\n0x72fd0b"]
    BB20["Block 20\n0x72fd0c\n0x72fd13"]
    BB21["Block 21\n0x72fd14\n0x72fd1f"]
    BB22["Block 22\n0x72fd20\n0x72fd7f"]
    BB23["Block 23\n0x72fd80\n0x72fd8b"]
    BB24["Block 24\n0x72fd8c\n0x72fd97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB3
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB3
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72fc0c | 0x72fc2f | 9 |
| 1 | 0x72fc30 | 0x72fc37 | 2 |
| 2 | 0x72fc38 | 0x72fc43 | 3 |
| 3 | 0x72fc44 | 0x72fc47 | 1 |
| 4 | 0x72fc48 | 0x72fc57 | 4 |
| 5 | 0x72fc58 | 0x72fc67 | 4 |
| 6 | 0x72fc68 | 0x72fc6f | 2 |
| 7 | 0x72fc70 | 0x72fc7b | 3 |
| 8 | 0x72fc7c | 0x72fc83 | 2 |
| 9 | 0x72fc84 | 0x72fc8f | 3 |
| 10 | 0x72fc90 | 0x72fc9f | 4 |
| 11 | 0x72fca0 | 0x72fcaf | 4 |
| 12 | 0x72fcb0 | 0x72fccf | 8 |
| 13 | 0x72fcd0 | 0x72fcdf | 4 |
| 14 | 0x72fce0 | 0x72fce7 | 2 |
| 15 | 0x72fce8 | 0x72fcef | 2 |
| 16 | 0x72fcf0 | 0x72fcf3 | 1 |
| 17 | 0x72fcf4 | 0x72fcff | 3 |
| 18 | 0x72fd00 | 0x72fd03 | 1 |
| 19 | 0x72fd04 | 0x72fd0b | 2 |
| 20 | 0x72fd0c | 0x72fd13 | 2 |
| 21 | 0x72fd14 | 0x72fd1f | 3 |
| 22 | 0x72fd20 | 0x72fd7f | 24 |
| 23 | 0x72fd80 | 0x72fd8b | 3 |
| 24 | 0x72fd8c | 0x72fd97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 21 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPunterPed | CPed * |
| parameter | pProzzyPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x32d260, 8) |
| call_arg | callee: (ram, 0x32dba0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |

## Call Graph

```mermaid
flowchart LR
    IsTaskValid["IsTaskValid"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsTaskValid
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsTaskValid
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsTaskValid
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> IsTaskValid
    FindPlayerPed_callee["FindPlayerPed"]
    IsTaskValid -->|"call"| FindPlayerPed_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    IsTaskValid -->|"call"| GetVehicleAppearance_callee
    IsUpsideDown_callee["IsUpsideDown"]
    IsTaskValid -->|"call"| IsUpsideDown_callee
    IsOnItsSide_callee["IsOnItsSide"]
    IsTaskValid -->|"call"| IsOnItsSide_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    IsTaskValid -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    IsTaskValid --->|"indirect"| None_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    IsTaskValid -->|"call"| IsPlayerOnAMission_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    IsTaskValid -->|"call"| IsCoopGameGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `CreateFirstSubTask` | `CTaskComplexProstituteSolicit` | `0x72fddc` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x32c480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72fc24` | No | Yes | FindPlayerPed |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x72fc84` | No | Yes | GetVehicleAppearance |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x72fc94` | No | Yes | IsUpsideDown |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x72fca4` | No | Yes | IsOnItsSide |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x72fcb8` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72fcc4` | Yes | No |  |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x72fd80` | No | Yes | IsPlayerOnAMission |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x72fd8c` | No | Yes | IsCoopGameGoingOn |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472f0` | — | — | DATA | No | Yes |
| `0x32c48c` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | COMPUTED_CALL | Yes | Yes |
| `0x882698` | — | — | INDIRECTION | No | Yes |
| `0x8f9780` | — | — | DATA | No | Yes |
| `0x72fdfc` | CTaskComplexProstituteSolicit::CreateFirstSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7301a0` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73048c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
