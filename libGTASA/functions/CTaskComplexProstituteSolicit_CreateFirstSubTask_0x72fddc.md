# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexProstituteSolicit::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fddc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x72fddc` .. `0x72febb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4835
DWARF DIE: f9fa7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fddc
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: CTask * CreateFirstSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTaskValid @ 0x72fc0c | CTaskComplexProstituteSolicit
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: CreateSubTask @ 0x72febc | CTaskComplexProstituteSolicit
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4835
   DWARF DIE: f9fa7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexProstituteSolicit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexProstituteSolicit::CreateFirstSubTask(CTaskComplexProstituteSolicit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  CPlayerPed *pCVar4;
  CTask *pCVar5;
  CPed **ppCVar6;
  CPed *pCVar7;
  CPlayerPedData *pCVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerPedData * pPlayerData@[???] */
  bVar3 = IsTaskValid(pPed,this->m_pPunterPed);
  if (bVar3) {
    pCVar7 = this->m_pPunterPed;
    pCVar9 = pCVar7->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    (this->m_InitialVehiclePos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar2 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_InitialVehiclePos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_InitialVehiclePos).super_RwV3d.y = RVar2;
    pCVar7->m_pPlayerData->m_pCurrentProstitutePed = pPed;
    pCVar4 = FindPlayerPed(-1);
    ppCVar6 = &((pCVar4->super_CPed).m_pPlayerData)->m_pCurrentProstitutePed;
    CEntity::RegisterReference((CEntity *)*ppCVar6,(CEntity **)ppCVar6);
    pCVar8 = this->m_pPunterPed->m_pPlayerData;
    pCVar7 = pCVar8->m_pLastProstituteShagged;
    if (pCVar7 != pPed) {
      if (pCVar7 != (CPed *)0x0) {
        CEntity::CleanUpOldReference
                  ((CEntity *)pCVar7,(CEntity **)&pCVar8->m_pLastProstituteShagged);
        pCVar8 = this->m_pPunterPed->m_pPlayerData;
      }
      pCVar8->m_pLastProstituteShagged = pPed;
      ppCVar6 = &this->m_pPunterPed->m_pPlayerData->m_pLastProstituteShagged;
      CEntity::RegisterReference((CEntity *)*ppCVar6,(CEntity **)ppCVar6);
    }
    pCVar5 = CreateSubTask(this,0x38b,pPed);
    return pCVar5;
  }
  *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 4;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72fdec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72fdfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 3 | `0x72fe00` | **CBRANCH** | `` | `(ram, 0x72fea0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72fe04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72fe04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72fe0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x72fe0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72fe10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72fe10` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72fe10` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72fe10` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72fe10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72fe14` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72fe14` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72fe14` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72fe14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72fe18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72fe1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x72fe20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72fe20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x72fe20` | **COPY** | `(unique, 0x1000023a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x72fe20` | **COPY** | `(unique, 0x10000242, 8)` | `(unique, 0x1000025a, 8)` | Direct copy/assignment of a value |
| 23 | `0x72fe20` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x72fe24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x72fe24` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72fe24` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72fe24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72fe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x72fe28` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72fe28` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72fe28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72fe2c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72fe2c` | **LOAD** | `(unique, 0x10000202, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 39 | `0x72fe2c` | **LOAD** | `(unique, 0x10000206, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 40 | `0x72fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x10000202, 4)` | Store value to memory address |
| 41 | `0x72fe30` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72fe30` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72fe30` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72fe30` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72fe30` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72fe30` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000206, 4)` | Store value to memory address |
| 48 | `0x72fe34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x72fe34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72fe38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 51 | `0x72fe38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72fe3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 53 | `0x72fe40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x72fe40` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72fe40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72fe44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 57 | `0x72fe44` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72fe48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000262, 8), (unique, 0x1000026a, 8)` | Direct function call |
| 59 | `0x72fe48` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x72fe48` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x72fe4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x72fe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72fe50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x72fe50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72fe58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 66 | `0x72fe58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72fe5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 68 | `0x72fe60` | **CBRANCH** | `` | `(ram, 0x72fe88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x72fe64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x72fe64` | **CBRANCH** | `` | `(ram, 0x72fe74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72fe68` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000272, 8), (unique, 0x1000027a, 8)` | Direct function call |
| 72 | `0x72fe68` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x72fe68` | **CAST** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x72fe6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x72fe6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72fe70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x72fe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72fe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 79 | `0x72fe74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x72fe74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72fe78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x72fe78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72fe7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x72fe7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72fe80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 86 | `0x72fe80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72fe84` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000282, 8), (unique, 0x1000028a, 8)` | Direct function call |
| 88 | `0x72fe84` | **CAST** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x72fe84` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 90 | `0x72fe9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x72febc, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regist...` | Direct function call |
| 91 | `0x72fe9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x72fea0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 93 | `0x72fea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72fea0` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 95 | `0x72fea4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x72fea8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 97 | `0x72feac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 98 | `0x72feac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72feac` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 100 | `0x72feb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 139 | 426 | 287 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 139 | 113 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 181 | 418 | 237 |
| pCVar1 | (unique, 0x1000023a, 8) | ? | — | 181 | 430 | 249 |
| pCVar1 | (unique, 0x10000242, 8) | ? | — | 181 | 431 | 250 |
| bVar3 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| RVar2 | (unique, 0x10000206, 4) | ? | — | 422 | 429 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 81 | 383 | 302 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 94 | 437 | 343 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 33 | 381 | 348 |
| ppCVar6 | (register, 0x4008, 8) | ? | — | 85 | 436 | 351 |
| ppCVar6 | (register, 0x4008, 8) | ? | — | 120 | 440 | 320 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 36 | 371 | 335 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 292 | 391 | 99 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 91 | 388 | 297 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 112 | 292 | 180 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 38 | 373 | 335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar7 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72fe20 | PTRSUB@0x72fe24, PTRSUB@0x72fe2c, PTRSUB@0x72fe2c |
| pCVar8 | (register, 0x4040, 8) | 0x72fe74 | PTRSUB@0x72fe74 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fddc | — |
| block_1 | BlockNode | B1 | 0x72fea0 | — |
| block_2 | BlockNode | B2 | 0x72fe04 | — |
| block_3 | BlockNode | B3 | 0x72fe20 | — |
| block_4 | BlockNode | B4 | 0x72fe20 | — |
| block_5 | BlockNode | B5 | 0x72fe64 | — |
| block_6 | BlockNode | B6 | 0x72fe68 | — |
| block_7 | BlockNode | B7 | 0x72fe74 | — |
| block_8 | BlockNode | B8 | 0x72fe88 | — |
| stmt_0 | StmtNode | load | 0x72fdec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fdec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x72fdfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x72fe00 | 3 |
| expr_7 | ExprNode | None (ram, 0x72fea0, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72fe04 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fe04 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72fe0c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72fe0c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | load | 0x72fe10 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72fe10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72fe10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fe10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72fe10 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72fe14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72fe14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72fe14 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72fe14 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72fe18 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fe1c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x72fe20 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72fe20 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fe20 | 21 |
| expr_43 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72fe20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fe20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72fe24 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72fe24 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72fe24 | 26 |
| expr_53 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72fe24 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72fe28 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72fe28 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72fe28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72fe28 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72fe2c | 32 |
| expr_65 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72fe2c | 33 |
| expr_67 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72fe2c | 34 |
| expr_69 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72fe2c | 35 |
| expr_71 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72fe2c | 36 |
| expr_73 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72fe2c | 37 |
| expr_75 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x72fe2c | 38 |
| expr_77 | ExprNode | (unique, 0x10000202, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_78 | StmtNode | load | 0x72fe2c | 39 |
| expr_79 | ExprNode | (unique, 0x10000206, 4) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_80 | StmtNode | store | 0x72fe30 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x10000202, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72fe30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72fe30 | 42 |
| expr_85 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72fe30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72fe30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72fe30 | 45 |
| expr_91 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72fe30 | 46 |
| expr_93 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x72fe30 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000206, 4) | — | — |
| stmt_96 | StmtNode | load | 0x72fe34 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72fe34 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_100 | StmtNode | store | 0x72fe38 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72fe38 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x72fe3c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | load | 0x72fe40 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72fe40 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72fe40 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x540, 8) | — | — |
| stmt_112 | StmtNode | load | 0x72fe44 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72fe44 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x72fe48 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72fe48 | 59 |
| expr_119 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72fe48 | 60 |
| expr_121 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72fe4c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72fe4c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x72fe50 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72fe50 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_130 | StmtNode | load | 0x72fe58 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72fe58 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0xd0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72fe5c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x72fe60 | 68 |
| expr_137 | ExprNode | None (ram, 0x72fe88, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x72fe64 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x72fe64 | 70 |
| expr_141 | ExprNode | None (ram, 0x72fe74, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x72fe68 | 71 |
| expr_143 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000272, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72fe68 | 72 |
| expr_145 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72fe68 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | load | 0x72fe6c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72fe6c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x72fe70 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72fe70 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_156 | StmtNode | store | 0x72fe74 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72fe74 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72fe74 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x72fe78 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72fe78 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x72fe7c | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72fe7c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_170 | StmtNode | load | 0x72fe80 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72fe80 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xd0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x72fe84 | 87 |
| expr_175 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72fe84 | 88 |
| expr_177 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72fe84 | 89 |
| expr_179 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | call | 0x72fe9c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x72febc, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_182 | StmtNode | return | 0x72fe9c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | load | 0x72fea0 | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72fea0 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72fea0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72fea4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72fea8 | 96 |
| expr_193 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_194 | StmtNode | store | 0x72feac | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x59b00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x72feac | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72feac | 99 |
| expr_199 | ExprNode | (unique, 0x10000252, 8) (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | return | 0x72feb8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fdec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72fdec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72fdfc | (register, 0x4000, 1) = (ram, 0x72fc0c, 8)((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x72fe00 | if ((register, 0x4000, 1)) goto (ram, 0x72fea0, 1) |  | (ram, 0x72fea0, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x72fe04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72fe04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x72fe0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x72fe0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 8 | 0x72fe10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72fe10 | (unique, 0x10000062, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72fe10 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72fe10 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72fe10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 13 | 0x72fe14 | (unique, 0x10000072, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72fe14 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72fe14 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72fe14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x72fe18 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 18 | 0x72fe1c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72fe20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x72fe20 | (unique, 0x3b500, 8) = phi((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 21 | 0x72fe20 | (unique, 0x1000023a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023a, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x72fe20 | (unique, 0x10000242, 8) = copy((unique, 0x1000025a, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000025a, 8) | inferred |
| 23 | 0x72fe20 | (unique, 0x1000025a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025a, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x72fe24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x72fe24 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72fe24 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72fe24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 28 | 0x72fe28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x72fe28 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x72fe28 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72fe28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 32 | 0x72fe2c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72fe2c | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72fe2c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72fe2c | (unique, 0x100001ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72fe2c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72fe2c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x72fe2c | (unique, 0x10000202, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000202, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 39 | 0x72fe2c | (unique, 0x10000206, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 4) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 40 | 0x72fe30 | *((unique, 0x1000021a, 8)) = (unique, 0x10000202, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x10000202, 4) | exact |
| 41 | 0x72fe30 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x72fe30 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72fe30 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72fe30 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x72fe30 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72fe30 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 47 | 0x72fe30 | *((unique, 0x10000232, 8)) = (unique, 0x10000206, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000206, 4) | exact |
| 48 | 0x72fe34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x72fe34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 50 | 0x72fe38 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 51 | 0x72fe38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 52 | 0x72fe3c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x72fe40 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x72fe40 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72fe40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x540, 8) | inferred |
| 56 | 0x72fe44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 57 | 0x72fe44 | (register, 0x4008, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 58 | 0x72fe48 | (ram, 0x325aa0, 8)((unique, 0x10000262, 8), (unique, 0x1000026a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | inferred |
| 59 | 0x72fe48 | (unique, 0x10000262, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x72fe48 | (unique, 0x1000026a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x72fe4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x72fe4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x72fe50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x72fe50 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 65 | 0x72fe58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 66 | 0x72fe58 | (register, 0x4008, 8) = ptrsub((register, 0x4040, 8), (const, 0xd0, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | inferred |
| 67 | 0x72fe5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x72fe60 | if ((register, 0x108, 1)) goto (ram, 0x72fe88, 1) |  | (ram, 0x72fe88, 1), (register, 0x108, 1) | inferred |
| 69 | 0x72fe64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72fe64 | if ((unique, 0x31600, 1)) goto (ram, 0x72fe74, 1) |  | (ram, 0x72fe74, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x72fe68 | (ram, 0x32e120, 8)((unique, 0x10000272, 8), (unique, 0x1000027a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000272, 8), (unique, 0x1000027a, 8) | inferred |
| 72 | 0x72fe68 | (unique, 0x10000272, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x72fe68 | (unique, 0x1000027a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027a, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x72fe6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x72fe6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x72fe70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x72fe70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 78 | 0x72fe74 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 79 | 0x72fe74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x72fe74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | inferred |
| 81 | 0x72fe78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x72fe78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x72fe7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x72fe7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 85 | 0x72fe80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 86 | 0x72fe80 | (register, 0x4008, 8) = ptrsub((register, 0x4008, 8), (const, 0xd0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xd0, 8) | inferred |
| 87 | 0x72fe84 | (ram, 0x325aa0, 8)((unique, 0x10000282, 8), (unique, 0x1000028a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | inferred |
| 88 | 0x72fe84 | (unique, 0x10000282, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x72fe84 | (unique, 0x1000028a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028a, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x72fe9c | (register, 0x4000, 8) = (ram, 0x72febc, 8)((register, 0x4000, 8), (const, 0x38b, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x72febc, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regi... | inferred |
| 91 | 0x72fe9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x72fea0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 93 | 0x72fea0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 94 | 0x72fea0 | (unique, 0x1000024a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000024a, 8) | (unique, 0xbe00, 8) | inferred |
| 95 | 0x72fea4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x72fea8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 97 | 0x72feac | *((unique, 0x10000252, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x59b00, 2) | exact |
| 98 | 0x72feac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 99 | 0x72feac | (unique, 0x10000252, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000252, 8) | (unique, 0xbe00, 8) | inferred |
| 100 | 0x72feb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x72fddc\n0x72fe00"]
    BB1["Block 1\n0x72fea0\n0x72feb8"]
    BB2["Block 2\n0x72fe04\n0x72fe20"]
    BB3["Block 3\n0x72fe20\n0x72fe20"]
    BB4["Block 4\n0x72fe20\n0x72fe60"]
    BB5["Block 5\n0x72fe64\n0x72fe64"]
    BB6["Block 6\n0x72fe68\n0x72fe70"]
    BB7["Block 7\n0x72fe74\n0x72fe84"]
    BB8["Block 8\n0x72fe88\n0x72fe9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fddc | 0x72fe00 | 0 | 2 |
| 1 | 0x72fea0 | 0x72feb8 | 1 | 0 |
| 2 | 0x72fe04 | 0x72fe20 | 1 | 2 |
| 3 | 0x72fe20 | 0x72fe20 | 1 | 1 |
| 4 | 0x72fe20 | 0x72fe60 | 2 | 2 |
| 5 | 0x72fe64 | 0x72fe64 | 1 | 2 |
| 6 | 0x72fe68 | 0x72fe70 | 1 | 1 |
| 7 | 0x72fe74 | 0x72fe84 | 2 | 1 |
| 8 | 0x72fe88 | 0x72fe9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72fddc\n0x72fe03"]
    BB1["Block 1\n0x72fe04\n0x72fe63"]
    BB2["Block 2\n0x72fe64\n0x72fe67"]
    BB3["Block 3\n0x72fe68\n0x72fe73"]
    BB4["Block 4\n0x72fe74\n0x72fe87"]
    BB5["Block 5\n0x72fe88\n0x72fe9f"]
    BB6["Block 6\n0x72fea0\n0x72febb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72fddc | 0x72fe03 | 10 |
| 1 | 0x72fe04 | 0x72fe63 | 24 |
| 2 | 0x72fe64 | 0x72fe67 | 1 |
| 3 | 0x72fe68 | 0x72fe73 | 3 |
| 4 | 0x72fe74 | 0x72fe87 | 5 |
| 5 | 0x72fe88 | 0x72fe9f | 6 |
| 6 | 0x72fea0 | 0x72febb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexProstituteSolicit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fc0c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x72febc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000252, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsTaskValid_callee["IsTaskValid"]
    CreateFirstSubTask -->|"call"| IsTaskValid_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateFirstSubTask -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` | `0x72fdfc` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72fe3c` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72fe48` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72fe68` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72fe84` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` | `0x72fe9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8826a8` | — | — | INDIRECTION | No | Yes |
| `0x8f97c0` | — | — | DATA | No | Yes |
| `0x938dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::CreateFirstSubTask | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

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
