# Function: `IsInAir`

> **Qualified Name:** `CPedGeometryAnalyser::IsInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa3e0` |
| **Signature** | `bool IsInAir(CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6aa3e0` .. `0x6aa543` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1980
DWARF DIE: d9e492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa3e0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool IsInAir(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1980
   DWARF DIE: d9e492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::IsInAir(CPed *ped)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  CTask *pCVar5;
  CTaskSimpleSwim *pCVar6;
  CTaskSimpleJetPack *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CVector Coors;
  CEntity *pCStack_68;
  CColPoint CStack_60;
  RwV3d local_30;
  
  if (((ped->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    if (pCVar5 == (CTask *)0x0) {
LAB_006aa44c:
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bIsJumping@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Unresolved local var: float fEndZ@[???]
                       Unresolved local var: bool bGetGround@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
      if (pCVar5 == (CTask *)0x0) {
        bVar2 = false;
      }
      else {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
        iVar4 = (*pCVar5->_vptr_CTask[5])();
        bVar2 = iVar4 == 0xd3;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_30.z = (pCVar1->m_translate).super_RwV3d.z;
      local_30.x = (pCVar1->m_translate).super_RwV3d.x;
      local_30.y = (pCVar1->m_translate).super_RwV3d.y;
      bVar3 = CWorld::ProcessVerticalLine
                        ((CVector *)&local_30,(pCVar1->m_translate).super_RwV3d.z + -1.5,&CStack_60,
                         &pCStack_68,true,true,false,true,false,false,(CStoredCollPoly *)0x0);
      if ((!bVar2) && (!bVar3)) {
        Coors.super_RwV3d.z = local_30.z + -1.0;
        Coors.super_RwV3d.x = local_30.x;
        Coors.super_RwV3d.y = local_30.y;
        local_30.z = Coors.super_RwV3d.z;
        pCVar8 = CWorld::TestSphereAgainstWorld
                           (Coors,0.15,(CEntity *)ped,true,false,false,false,false,false);
        bVar3 = pCVar8 != (CEntity *)0x0;
      }
      return (bool)(bVar3 ^ 1);
    }
    pCVar6 = CPedIntelligence::GetTaskSwim(ped->m_pPedIntelligence);
    if ((pCVar6 == (CTaskSimpleSwim *)0x0) &&
       (pCVar7 = CPedIntelligence::GetTaskJetPack(ped->m_pPedIntelligence),
       pCVar7 == (CTaskSimpleJetPack *)0x0)) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
      iVar4 = (*pCVar5->_vptr_CTask[5])();
      if (iVar4 != 0xfe) goto LAB_006aa44c;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa3f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6aa3f4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa3f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa3f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6aa3f8` | **CBRANCH** | `` | `(ram, 0x6aa444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6aa3f8` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6aa3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6aa3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aa400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aa404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6aa408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6aa408` | **CBRANCH** | `` | `(ram, 0x6aa44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6aa40c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6aa40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aa410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6aa414` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6aa414` | **CBRANCH** | `` | `(ram, 0x6aa444, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6aa418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6aa418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aa41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6aa420` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6aa420` | **CBRANCH** | `` | `(ram, 0x6aa444, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6aa424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6aa424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6aa428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6aa42c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6aa430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 27 | `0x6aa430` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aa434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6aa434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6aa438` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x6aa43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6aa440` | **CBRANCH** | `` | `(ram, 0x6aa44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6aa44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6aa44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6aa450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aa454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x6aa458` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6aa458` | **CBRANCH** | `` | `(ram, 0x6aa480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6aa45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6aa45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6aa460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6aa464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x6aa468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 44 | `0x6aa468` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6aa46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6aa46c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6aa470` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6aa474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| 49 | `0x6aa47c` | **BRANCH** | `` | `(ram, 0x6aa484, 1)` | Unconditional jump to target address |
| 50 | `0x6aa480` | **COPY** | `(unique, 0x100000b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x6aa484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6aa484` | **MULTIEQUAL** | `(unique, 0x100000b7, 1)` | `(register, 0x108, 1), (unique, 0x100000b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6aa484` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6aa484` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6aa484` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6aa484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6aa488` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6aa488` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6aa488` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6aa488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6aa490` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6aa494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6aa498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6aa49c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6aa49c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000264, 8), (unique, 0x1000026c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6aa49c` | **COPY** | `(unique, 0x10000264, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x6aa49c` | **COPY** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000278, 8)` | Direct copy/assignment of a value |
| 68 | `0x6aa49c` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x6aa4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6aa4a0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aa4a0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6aa4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6aa4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6aa4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6aa4b4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6aa4b4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 82 | `0x6aa4b4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 83 | `0x6aa4b4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 84 | `0x6aa4c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6aa4c8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6aa4c8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6aa4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6aa4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 89 | `0x6aa4dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000280, 8), (register, 0x5000, 4), (...` | Direct function call |
| 90 | `0x6aa4dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6aa4dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6aa4dc` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x6aa4e0` | **CBRANCH** | `` | `(ram, 0x6aa52c, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6aa4e0` | **BOOL_NEGATE** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b7, 1)` | Boolean NOT (logical negation) |
| 95 | `0x6aa4e4` | **CBRANCH** | `` | `(ram, 0x6aa52c, 1), (unique, 0x100000bb, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6aa4e4` | **BOOL_NEGATE** | `(unique, 0x100000bb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 97 | `0x6aa4f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 98 | `0x6aa520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e19999a, 4), (uni...` | Direct function call |
| 99 | `0x6aa520` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 100 | `0x6aa520` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6aa520` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000274, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6aa520` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x6aa520` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x6aa520` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 105 | `0x6aa520` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 106 | `0x6aa520` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 107 | `0x6aa520` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 108 | `0x6aa520` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x6aa524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6aa52c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6aa52c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 112 | `0x6aa540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x6aa540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x6aa540` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000290, 1)` | Direct copy/assignment of a value |
| 115 | `0x6aa540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x6aa540` | **CAST** | `(unique, 0x10000290, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 405 | 1268 | 863 |
| pCVar1 | (unique, 0x10000264, 8) | ? | — | 405 | 1280 | 875 |
| pCVar1 | (unique, 0x1000026c, 8) | ? | — | 405 | 1281 | 876 |
| bVar2 | (unique, 0x100000b7, 1) | ? | — | 1210 | 1213 | 3 |
| bVar2 | (unique, 0x100000b8, 1) | ? | — | 1210 | 1211 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 146 | 1210 | 1064 |
| local_30 | (register, 0x4048, 8) | ? | — | 1118 | 1271 | 153 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1118 | 1276 | 158 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1119 | 1119 | 0 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 154 | 1237 | 1083 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 301 | 343 | 42 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 301 | 307 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 64 | 1226 | 1162 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 133 | 1231 | 1098 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| ped | (register, 0x4000, 8) | ? | — | 1218 | 1285 | 67 |
| bVar3 | (register, 0x108, 1) | ? | — | 307 | 1205 | 898 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1205 | 1206 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 240 | 1214 | 974 |
| iVar4 | (register, 0x4000, 4) | ? | — | 71 | 77 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 140 | 146 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa49c | PTRSUB@0x6aa4a0, PTRSUB@0x6aa4b4, PTRSUB@0x6aa4b4, PTRSUB@0x6aa4c8 |
| bVar2 | (unique, 0x100000b7, 1) | 0x6aa484 | BOOL_NEGATE@0x6aa4e0 |
| bVar3 | (register, 0x4000, 1) | 0x6aa52c | INT_XOR@0x6aa52c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa3e0 | — |
| block_1 | BlockNode | B1 | 0x6aa3fc | — |
| block_2 | BlockNode | B2 | 0x6aa40c | — |
| block_3 | BlockNode | B3 | 0x6aa418 | — |
| block_4 | BlockNode | B4 | 0x6aa424 | — |
| block_5 | BlockNode | B5 | 0x6aa44c | — |
| block_6 | BlockNode | B6 | 0x6aa480 | — |
| block_7 | BlockNode | B7 | 0x6aa45c | — |
| block_8 | BlockNode | B8 | 0x6aa484 | — |
| block_9 | BlockNode | B9 | 0x6aa49c | — |
| block_10 | BlockNode | B10 | 0x6aa49c | — |
| block_11 | BlockNode | B11 | 0x6aa4e4 | — |
| block_12 | BlockNode | B12 | 0x6aa4e8 | — |
| block_13 | BlockNode | B13 | 0x6aa52c | — |
| block_14 | BlockNode | B14 | 0x6aa444 | — |
| stmt_0 | StmtNode | load | 0x6aa3f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aa3f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa3f4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa3f8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b2, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6aa3f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6aa444, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa3f8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6aa3fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aa3fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aa400 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6aa404 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aa408 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6aa408 | 11 |
| expr_23 | ExprNode | None (ram, 0x6aa44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6aa40c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aa40c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6aa410 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aa414 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6aa414 | 16 |
| expr_33 | ExprNode | None (ram, 0x6aa444, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6aa418 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa418 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6aa41c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aa420 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6aa420 | 21 |
| expr_43 | ExprNode | None (ram, 0x6aa444, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6aa424 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa424 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aa428 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6aa42c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6aa430 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aa430 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6aa434 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aa434 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6aa438 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aa43c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6aa440 | 32 |
| expr_65 | ExprNode | None (ram, 0x6aa44c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6aa44c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6aa44c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa450 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6aa454 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa458 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6aa458 | 38 |
| expr_77 | ExprNode | None (ram, 0x6aa480, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6aa45c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aa45c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aa460 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6aa464 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6aa468 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa468 | 44 |
| expr_89 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6aa46c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aa46c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6aa470 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa474 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd3, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6aa47c | 49 |
| expr_99 | ExprNode | None (ram, 0x6aa484, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa480 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b8, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6aa484 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa484 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b7, 1) (register, 0x108, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aa484 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aa484 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aa484 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aa484 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aa488 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aa488 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aa488 | 59 |
| expr_119 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aa488 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aa490 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aa494 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aa498 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6aa49c | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aa49c | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000264, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aa49c | 66 |
| expr_133 | ExprNode | (unique, 0x10000264, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aa49c | 67 |
| expr_135 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000278, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aa49c | 68 |
| expr_137 | ExprNode | (unique, 0x10000278, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6aa4a0 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aa4a0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aa4a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aa4a0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aa4a4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aa4a8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aa4b4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000234, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aa4b4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aa4b4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aa4b4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6aa4b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aa4b4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aa4b4 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | load | 0x6aa4b4 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6aa4b4 | 83 |
| expr_167 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6aa4c8 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aa4c8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000184, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aa4c8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aa4c8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aa4d8 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x6aa4dc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x10000280, 8), (register,... | — | — |
| stmt_180 | StmtNode | assignment | 0x6aa4dc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0xf0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aa4dc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xf0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6aa4dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6aa4e0 | 93 |
| expr_187 | ExprNode | None (ram, 0x6aa52c, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aa4e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b7, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6aa4e4 | 95 |
| expr_191 | ExprNode | None (ram, 0x6aa52c, 1), (unique, 0x100000bb, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aa4e4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000bb, 1) (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aa4f8 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbf800000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x6aa520 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e19... | — | — |
| stmt_198 | StmtNode | assignment | 0x6aa520 | 99 |
| expr_199 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aa520 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aa520 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000274, 4), (const, 0x12d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aa520 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aa520 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aa520 | 104 |
| expr_209 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aa520 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aa520 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aa520 | 107 |
| expr_215 | ExprNode | (unique, 0x10000274, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aa520 | 108 |
| expr_217 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aa524 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aa52c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x6aa52c | 111 |
| expr_223 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | return | 0x6aa540 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aa540 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aa540 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (unique, 0x10000290, 1) | — | — |
| stmt_230 | StmtNode | return | 0x6aa540 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aa540 | 116 |
| expr_233 | ExprNode | (unique, 0x10000290, 1) (unique, 0x3f800, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa3f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6aa3f4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6aa3f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6aa3f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b2, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6aa3f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6aa444, 1) |  | (ram, 0x6aa444, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6aa3f8 | (unique, 0x100000b2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6aa3fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6aa3fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 8 | 0x6aa400 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aa404 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6aa408 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aa408 | if ((unique, 0x31600, 1)) goto (ram, 0x6aa44c, 1) |  | (ram, 0x6aa44c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6aa40c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6aa40c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 14 | 0x6aa410 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6aa414 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6aa414 | if ((unique, 0x31400, 1)) goto (ram, 0x6aa444, 1) |  | (ram, 0x6aa444, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x6aa418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6aa418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 19 | 0x6aa41c | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6aa420 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6aa420 | if ((unique, 0x31400, 1)) goto (ram, 0x6aa444, 1) |  | (ram, 0x6aa444, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x6aa424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6aa424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 24 | 0x6aa428 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6aa42c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6aa430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 27 | 0x6aa430 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6aa434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6aa434 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6aa438 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 31 | 0x6aa43c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 32 | 0x6aa440 | if ((register, 0x108, 1)) goto (ram, 0x6aa44c, 1) |  | (ram, 0x6aa44c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6aa44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6aa44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 35 | 0x6aa450 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6aa454 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x6aa458 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6aa458 | if ((unique, 0x31600, 1)) goto (ram, 0x6aa480, 1) |  | (ram, 0x6aa480, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6aa45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6aa45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 41 | 0x6aa460 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6aa464 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x6aa468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 44 | 0x6aa468 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6aa46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6aa46c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6aa470 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 48 | 0x6aa474 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd3, 4) | inferred |
| 49 | 0x6aa47c | branch((ram, 0x6aa484, 1)) |  | (ram, 0x6aa484, 1) | inferred |
| 50 | 0x6aa480 | (unique, 0x100000b8, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b8, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x6aa484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6aa484 | (unique, 0x100000b7, 1) = phi((register, 0x108, 1), (unique, 0x100000b8, 1)) | (unique, 0x100000b7, 1) | (register, 0x108, 1), (unique, 0x100000b8, 1) | inferred |
| 53 | 0x6aa484 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6aa484 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6aa484 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6aa484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6aa488 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6aa488 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6aa488 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6aa488 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6aa490 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 62 | 0x6aa494 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x6aa498 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6aa49c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6aa49c | (unique, 0x3b500, 8) = phi((unique, 0x10000264, 8), (unique, 0x1000026c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000264, 8), (unique, 0x1000026c, 8) | inferred |
| 66 | 0x6aa49c | (unique, 0x10000264, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000264, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x6aa49c | (unique, 0x1000026c, 8) = copy((unique, 0x10000278, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000278, 8) | inferred |
| 68 | 0x6aa49c | (unique, 0x10000278, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000278, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6aa4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6aa4a0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6aa4a0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6aa4a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6aa4a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 74 | 0x6aa4a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 75 | 0x6aa4b4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6aa4b4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6aa4b4 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6aa4b4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6aa4b4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6aa4b4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6aa4b4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 82 | 0x6aa4b4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 83 | 0x6aa4b4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 84 | 0x6aa4c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6aa4c8 | (unique, 0x10000184, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6aa4c8 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6aa4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6aa4d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 89 | 0x6aa4dc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000280, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000280, 8), (register, 0x5000, 4),... | inferred |
| 90 | 0x6aa4dc | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0xf0, 4) | inferred |
| 91 | 0x6aa4dc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xf0, 4) | inferred |
| 92 | 0x6aa4dc | (unique, 0x10000280, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x6aa4e0 | if ((unique, 0x100000ba, 1)) goto (ram, 0x6aa52c, 1) |  | (ram, 0x6aa52c, 1), (unique, 0x100000ba, 1) | inferred |
| 94 | 0x6aa4e0 | (unique, 0x100000ba, 1) = bool_negate((unique, 0x100000b7, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b7, 1) | inferred |
| 95 | 0x6aa4e4 | if ((unique, 0x100000bb, 1)) goto (ram, 0x6aa52c, 1) |  | (ram, 0x6aa52c, 1), (unique, 0x100000bb, 1) | inferred |
| 96 | 0x6aa4e4 | (unique, 0x100000bb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000bb, 1) | (register, 0x4000, 1) | inferred |
| 97 | 0x6aa4f8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffd8, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbf800000, 4) | inferred |
| 98 | 0x6aa520 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3e19999a, 4), (unique, 0x10000288, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e19999a, 4), (u... | inferred |
| 99 | 0x6aa520 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 100 | 0x6aa520 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4) | inferred |
| 101 | 0x6aa520 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000274, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000274, 4), (const, 0x12d, 4) | inferred |
| 102 | 0x6aa520 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | inferred |
| 103 | 0x6aa520 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 104 | 0x6aa520 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x6aa520 | (register, 0x5000, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 106 | 0x6aa520 | (register, 0x5020, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 107 | 0x6aa520 | (unique, 0x10000274, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000274, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x6aa520 | (unique, 0x10000288, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x6aa524 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6aa52c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 111 | 0x6aa52c | (unique, 0x3f800, 1) = int_xor((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 112 | 0x6aa540 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x6aa540 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x6aa540 | (register, 0x4000, 1) = copy((unique, 0x10000290, 1)) | (register, 0x4000, 1) | (unique, 0x10000290, 1) | inferred |
| 115 | 0x6aa540 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x6aa540 | (unique, 0x10000290, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000290, 1) | (unique, 0x3f800, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa3e0\n0x6aa3f8"]
    BB1["Block 1\n0x6aa3fc\n0x6aa408"]
    BB2["Block 2\n0x6aa40c\n0x6aa414"]
    BB3["Block 3\n0x6aa418\n0x6aa420"]
    BB4["Block 4\n0x6aa424\n0x6aa440"]
    BB5["Block 5\n0x6aa44c\n0x6aa458"]
    BB6["Block 6\n0x6aa480\n0x6aa480"]
    BB7["Block 7\n0x6aa45c\n0x6aa47c"]
    BB8["Block 8\n0x6aa484\n0x6aa49c"]
    BB9["Block 9\n0x6aa49c\n0x6aa49c"]
    BB10["Block 10\n0x6aa49c\n0x6aa4e0"]
    BB11["Block 11\n0x6aa4e4\n0x6aa4e4"]
    BB12["Block 12\n0x6aa4e8\n0x6aa528"]
    BB13["Block 13\n0x6aa52c\n0x6aa540"]
    BB14["Block 14\n0x6aa444\n0x6aa540"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa3e0 | 0x6aa3f8 | 0 | 2 |
| 1 | 0x6aa3fc | 0x6aa408 | 1 | 2 |
| 2 | 0x6aa40c | 0x6aa414 | 1 | 2 |
| 3 | 0x6aa418 | 0x6aa420 | 1 | 2 |
| 4 | 0x6aa424 | 0x6aa440 | 1 | 2 |
| 5 | 0x6aa44c | 0x6aa458 | 2 | 2 |
| 6 | 0x6aa480 | 0x6aa480 | 1 | 1 |
| 7 | 0x6aa45c | 0x6aa47c | 1 | 1 |
| 8 | 0x6aa484 | 0x6aa49c | 2 | 2 |
| 9 | 0x6aa49c | 0x6aa49c | 1 | 1 |
| 10 | 0x6aa49c | 0x6aa4e0 | 2 | 2 |
| 11 | 0x6aa4e4 | 0x6aa4e4 | 1 | 2 |
| 12 | 0x6aa4e8 | 0x6aa528 | 1 | 1 |
| 13 | 0x6aa52c | 0x6aa540 | 3 | 0 |
| 14 | 0x6aa444 | 0x6aa540 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa3e0\n0x6aa3fb"]
    BB1["Block 1\n0x6aa3fc\n0x6aa40b"]
    BB2["Block 2\n0x6aa40c\n0x6aa417"]
    BB3["Block 3\n0x6aa418\n0x6aa423"]
    BB4["Block 4\n0x6aa424\n0x6aa443"]
    BB5["Block 5\n0x6aa444\n0x6aa44b"]
    BB6["Block 6\n0x6aa44c\n0x6aa45b"]
    BB7["Block 7\n0x6aa45c\n0x6aa47f"]
    BB8["Block 8\n0x6aa480\n0x6aa483"]
    BB9["Block 9\n0x6aa484\n0x6aa4e3"]
    BB10["Block 10\n0x6aa4e4\n0x6aa4e7"]
    BB11["Block 11\n0x6aa4e8\n0x6aa52b"]
    BB12["Block 12\n0x6aa52c\n0x6aa52f"]
    BB13["Block 13\n0x6aa530\n0x6aa543"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa3e0 | 0x6aa3fb | 7 |
| 1 | 0x6aa3fc | 0x6aa40b | 4 |
| 2 | 0x6aa40c | 0x6aa417 | 3 |
| 3 | 0x6aa418 | 0x6aa423 | 3 |
| 4 | 0x6aa424 | 0x6aa443 | 8 |
| 5 | 0x6aa444 | 0x6aa44b | 2 |
| 6 | 0x6aa44c | 0x6aa45b | 4 |
| 7 | 0x6aa45c | 0x6aa47f | 9 |
| 8 | 0x6aa480 | 0x6aa483 | 1 |
| 9 | 0x6aa484 | 0x6aa4e3 | 24 |
| 10 | 0x6aa4e4 | 0x6aa4e7 | 1 |
| 11 | 0x6aa4e8 | 0x6aa52b | 17 |
| 12 | 0x6aa52c | 0x6aa52f | 1 |
| 13 | 0x6aa530 | 0x6aa543 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInAir["IsInAir"]
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> IsInAir
    GetActiveTask_callee["GetActiveTask"]
    IsInAir -->|"call"| GetActiveTask_callee
    GetTaskSwim_callee["GetTaskSwim"]
    IsInAir -->|"call"| GetTaskSwim_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    IsInAir -->|"call"| GetTaskJetPack_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    IsInAir -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    IsInAir --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    IsInAir -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    IsInAir -->|"call"| GetActiveTask_callee
    None_callee[""]
    IsInAir --->|"indirect"| None_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsInAir -->|"call"| ProcessVerticalLine_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    IsInAir -->|"call"| TestSphereAgainstWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInAir` | `CPedGeometryAnalyser` | `0x329120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6aa404` | No | Yes | GetActiveTask |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x6aa410` | No | Yes | GetTaskSwim |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6aa41c` | No | Yes | GetTaskJetPack |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6aa42c` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aa438` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6aa454` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6aa464` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aa470` | Yes | No |  |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6aa4dc` | No | Yes | ProcessVerticalLine |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x6aa520` | No | Yes | TestSphereAgainstWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945940` | — | — | DATA | No | Yes |
| `0x32912c` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d390` | — | — | INDIRECTION | No | Yes |
| `0x8e43c8` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

