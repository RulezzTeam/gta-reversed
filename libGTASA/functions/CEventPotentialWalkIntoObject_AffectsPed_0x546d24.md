# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialWalkIntoObject::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546d24` |
| **Signature** | `bool AffectsPed(CEventPotentialWalkIntoObject * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x546d24` .. `0x546e53` |

## Function Metadata

**Comment:**

Events.cpp:3920
DWARF DIE: 7b60c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546d24
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: bool AffectsPed(CEventPotentialWalkIntoObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CColModel * | CColModel
 * TYPE: CTask * | CTask
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3920
   DWARF DIE: 7b60c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoObject * this, CPed * pPed) */

bool __thiscall
CEventPotentialWalkIntoObject::AffectsPed(CEventPotentialWalkIntoObject *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CObject *pCVar4;
  CColModel *pCVar5;
  
                    /* Unresolved local var: CVector * vMax@[???]
                       Unresolved local var: CVector * vMin@[???]
                       Unresolved local var: CTask * pTask@[???] */
  bVar1 = CPed::IsPlayer(pPed);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexAvoidEntity * pTaskAvoidEntity@[???] */
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskComplexWalkRoundObject *
                       pTaskWalkRoundObject@[???] */
  if (((((((bVar1) || (bVar1 = CPed::IsAlive(pPed), !bVar1)) ||
         (pCVar4 = this->m_pObject, pCVar4 == (CObject *)0x0)) ||
        ((this->m_iMoveState == 1 || ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0)))
        ) || ((((CPed *)(pCVar4->super_CPhysical).m_pAttachToEntity == pPed ||
               (((*(byte *)&(pCVar4->super_CPhysical).m_nPhysicalFlags >> 5 & 1) != 0 ||
                (pCVar5 = CModelInfo::ms_modelInfoPtrs
                          [(pCVar4->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
                (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
                (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x < 0.01)))) ||
              ((pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
               (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y < 0.01)))) ||
      ((pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
       (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z < 0.01)) ||
     ((pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
      pCVar3 != (CTask *)0x0 &&
      (((iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 == 0x3ab &&
        ((CObject *)pCVar3[1].m_pParent == this->m_pObject)) ||
       ((iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 == 0x1fe &&
        ((CObject *)pCVar3[2].m_pParent == this->m_pObject)))))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x546d40` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x546d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x546d4c` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (unique, 0x100002e9, 1)` | Conditional branch based on boolean condition |
| 4 | `0x546d4c` | **BOOL_NEGATE** | `(unique, 0x100002e9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x546d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x546d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546d54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x546d54` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x546d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x546d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x546d60` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x546d64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x546d64` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x546d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x546d68` | **CBRANCH** | `` | `(ram, 0x546d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x546d6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x546d70` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x546d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x546d78` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x546d7c` | **LOAD** | `(unique, 0x1000031f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x546d7c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x546d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x546d7c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 26 | `0x546d80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x546d84` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x546d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 29 | `0x546d88` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x546d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x546d88` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 32 | `0x546d8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x546d8c` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x546d8c` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x546d8c` | **INT_AND** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005a, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x546d94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x546d94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x546d94` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x546d94` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x546d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x546d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x546d9c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x546d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x546da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x546da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x546dac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 47 | `0x546dac` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x546dac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x546dac` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x546dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x546dac` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x546db0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 53 | `0x546db0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x546db0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x546db0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x546db0` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x546db0` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x546db4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 59 | `0x546db8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 60 | `0x546dbc` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x546dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x546dc0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x546dc0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x546dc0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x546dc0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x546dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x546dc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x546dc4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x546dc4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x546dc4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x546dc4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x546dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x546dc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 74 | `0x546dcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 75 | `0x546dd0` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x546dd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x546dd4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x546dd4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x546dd4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000258, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x546dd4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x546dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x546dd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x546dd8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x546dd8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x546dd8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x546dd8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x546dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x546ddc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 89 | `0x546de0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 90 | `0x546de4` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x546de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x546de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x546dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x546df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x546df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x546df8` | **CBRANCH** | `` | `(ram, 0x546e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x546dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 98 | `0x546dfc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x546e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x546e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x546e08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x546e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ab, 4)` | Integer equality comparison (==) |
| 103 | `0x546e10` | **CBRANCH** | `` | `(ram, 0x546e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x546e14` | **LOAD** | `(unique, 0x1000032f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x546e14` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x546e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x546e14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 108 | `0x546e18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x546e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x546e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 111 | `0x546e20` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x546e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 113 | `0x546e24` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x546e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x546e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x546e30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x546e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fe, 4)` | Integer equality comparison (==) |
| 118 | `0x546e38` | **CBRANCH** | `` | `(ram, 0x546e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x546e3c` | **LOAD** | `(unique, 0x10000337, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x546e3c` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x546e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x546e3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 123 | `0x546e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x546e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x546e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 126 | `0x546e48` | **CBRANCH** | `` | `(ram, 0x546d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x546e4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x546e50` | **BRANCH** | `` | `(ram, 0x546d70, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 808 | 777 |
| bVar1 | (register, 0x4000, 1) | ? | — | 462 | 711 | 249 |
| bVar1 | (register, 0x4000, 1) | ? | — | 709 | 711 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 710 | 711 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 230 | 236 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 264 | 270 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 751 | 728 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 115 | 796 | 681 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 219 | 758 | 539 |
| this | (register, 0x4000, 8) | ? | — | 729 | 760 | 31 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 38 | 740 | 702 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x546d70 | COPY@0x546d78 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546d24 | — |
| block_1 | BlockNode | B1 | 0x546d44 | — |
| block_2 | BlockNode | B2 | 0x546d50 | — |
| block_3 | BlockNode | B3 | 0x546d58 | — |
| block_4 | BlockNode | B4 | 0x546d64 | — |
| block_5 | BlockNode | B5 | 0x546d7c | — |
| block_6 | BlockNode | B6 | 0x546d88 | — |
| block_7 | BlockNode | B7 | 0x546d90 | — |
| block_8 | BlockNode | B8 | 0x546dc0 | — |
| block_9 | BlockNode | B9 | 0x546dd4 | — |
| block_10 | BlockNode | B10 | 0x546de8 | — |
| block_11 | BlockNode | B11 | 0x546dfc | — |
| block_12 | BlockNode | B12 | 0x546e14 | — |
| block_13 | BlockNode | B13 | 0x546e24 | — |
| block_14 | BlockNode | B14 | 0x546e3c | — |
| block_15 | BlockNode | B15 | 0x546e4c | — |
| block_16 | BlockNode | B16 | 0x546d6c | — |
| block_17 | BlockNode | B17 | 0x546d70 | — |
| stmt_0 | StmtNode | call | 0x546d3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x546d40 | 1 |
| expr_3 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x546d48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x546d4c | 3 |
| expr_7 | ExprNode | None (ram, 0x546d6c, 1), (unique, 0x100002e9, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x546d4c | 4 |
| expr_9 | ExprNode | (unique, 0x100002e9, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x546d50 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546d50 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546d54 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x546d54 | 8 |
| expr_17 | ExprNode | None (ram, 0x546d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x546d58 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546d58 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546d5c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x546d60 | 12 |
| expr_25 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x546d64 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546d64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546d64 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x150, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546d68 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x546d68 | 17 |
| expr_35 | ExprNode | None (ram, 0x546d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x546d6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x546d70 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | return | 0x546d78 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x546d78 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | load | 0x546d7c | 22 |
| expr_45 | ExprNode | (unique, 0x1000031f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546d7c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546d7c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x150, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x546d7c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x546d80 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x546d84 | 27 |
| expr_55 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x546d88 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x546d88 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x546d88 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0x64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x546d88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000327, 8) (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x546d8c | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005b, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x546d8c | 33 |
| expr_67 | ExprNode | None (ram, 0x546d6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x546d8c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x546d8c | 35 |
| expr_71 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x1000005a, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x546d94 | 36 |
| expr_73 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x546d94 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x546d94 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x546d94 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x546d94 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x32, 8) | — | — |
| stmt_82 | StmtNode | load | 0x546d9c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x546d9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x546d9c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x546da8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x546da8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x546dac | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x546dac | 47 |
| expr_95 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x546dac | 48 |
| expr_97 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x546dac | 49 |
| expr_99 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x546dac | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x546dac | 51 |
| expr_103 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x546db0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x546db0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x546db0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x546db0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x546db0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x546db0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x546db4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x546db8 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x546dbc | 60 |
| expr_121 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x546dc0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x546dc0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x546dc0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x546dc0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001c8, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x546dc0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x546dc0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x546dc4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x546dc4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000200, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x546dc4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x546dc4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x546dc4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x546dc4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x546dc8 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x546dcc | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x546dd0 | 75 |
| expr_151 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x546dd4 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x546dd4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000248, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x546dd4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x546dd4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000258, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x546dd4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x546dd4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x546dd8 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x546dd8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000290, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x546dd8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x546dd8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x546dd8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x546dd8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x546ddc | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x546de0 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x546de4 | 90 |
| expr_181 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x546de8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x546de8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x546dec | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x546df0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x546df8 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x546df8 | 96 |
| expr_193 | ExprNode | None (ram, 0x546e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x546dfc | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x546dfc | 98 |
| expr_197 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x546e04 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x546e04 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x546e08 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x546e0c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ab, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x546e10 | 103 |
| expr_207 | ExprNode | None (ram, 0x546e24, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x546e14 | 104 |
| expr_209 | ExprNode | (unique, 0x1000032f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x546e14 | 105 |
| expr_211 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x546e14 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x546e14 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_216 | StmtNode | load | 0x546e18 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x546e18 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x546e1c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x546e20 | 111 |
| expr_223 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x546e24 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x546e24 | 113 |
| expr_227 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x546e2c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x546e2c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x546e30 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x546e34 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fe, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x546e38 | 118 |
| expr_237 | ExprNode | None (ram, 0x546e4c, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x546e3c | 119 |
| expr_239 | ExprNode | (unique, 0x10000337, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x546e3c | 120 |
| expr_241 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x546e3c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x546e3c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10000337, 8) | — | — |
| stmt_246 | StmtNode | load | 0x546e40 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x546e40 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x546e44 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x546e48 | 126 |
| expr_253 | ExprNode | None (ram, 0x546d6c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x546e4c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x546e50 | 128 |
| expr_257 | ExprNode | None (ram, 0x546d70, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546d3c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x546d40 | if ((register, 0x4000, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x546d48 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x546d4c | if ((unique, 0x100002e9, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (unique, 0x100002e9, 1) | inferred |
| 4 | 0x546d4c | (unique, 0x100002e9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002e9, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x546d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x546d50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x546d54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546d54 | if ((unique, 0x31600, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x546d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x546d58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x546d5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x546d60 | if ((register, 0x108, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x546d64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x546d64 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x546d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x150, 8) | inferred |
| 16 | 0x546d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x546d68 | if ((unique, 0x31600, 1)) goto (ram, 0x546d7c, 1) |  | (ram, 0x546d7c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x546d6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x546d70 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x546d78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x546d78 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x546d7c | (unique, 0x1000031f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000031f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x546d7c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x546d7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x150, 8) | inferred |
| 25 | 0x546d7c | (register, 0x4048, 8) = cast((unique, 0x1000031f, 8)) | (register, 0x4048, 8) | (unique, 0x1000031f, 8) | inferred |
| 26 | 0x546d80 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x546d84 | if ((register, 0x108, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x546d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 29 | 0x546d88 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x546d88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0x64, 8) | inferred |
| 31 | 0x546d88 | (unique, 0x10000327, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000327, 8) | (unique, 0xbc00, 8) | inferred |
| 32 | 0x546d8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005b, 1), (const, 0x0, 1) | inferred |
| 33 | 0x546d8c | if ((unique, 0x30c00, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x546d8c | (unique, 0x1000005a, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 35 | 0x546d8c | (unique, 0x1000005b, 1) = int_and((unique, 0x1000005a, 1), (const, 0x1, 1)) | (unique, 0x1000005b, 1) | (unique, 0x1000005a, 1), (const, 0x1, 1) | inferred |
| 36 | 0x546d94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x546d94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x546d94 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x546d94 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x546d94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x32, 8) | inferred |
| 41 | 0x546d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x546d9c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 43 | 0x546d9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x546da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x546da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x546dac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 47 | 0x546dac | (unique, 0x10000180, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x546dac | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x546dac | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 50 | 0x546dac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0xc, 8) | inferred |
| 51 | 0x546dac | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 52 | 0x546db0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 53 | 0x546db0 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x546db0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x546db0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 56 | 0x546db0 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 57 | 0x546db0 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x546db4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x546db8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 60 | 0x546dbc | if ((register, 0x100, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x100, 1) | inferred |
| 61 | 0x546dc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x546dc0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x546dc0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x546dc0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0xc, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001c8, 8), (const, 0xc, 8) | inferred |
| 65 | 0x546dc0 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x546dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x546dc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x546dc4 | (unique, 0x10000200, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x546dc4 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 70 | 0x546dc4 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 71 | 0x546dc4 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 72 | 0x546dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 73 | 0x546dc8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x546dcc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 75 | 0x546dd0 | if ((register, 0x100, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x546dd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x546dd4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x546dd4 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 79 | 0x546dd4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000258, 8), (const, 0xc, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000258, 8), (const, 0xc, 8) | inferred |
| 80 | 0x546dd4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 81 | 0x546dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 82 | 0x546dd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x546dd8 | (unique, 0x10000290, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x546dd8 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 85 | 0x546dd8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x546dd8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x546dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x546ddc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x546de0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 90 | 0x546de4 | if ((register, 0x100, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x100, 1) | inferred |
| 91 | 0x546de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x546de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 93 | 0x546dec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x546df0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x546df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x546df8 | if ((unique, 0x31600, 1)) goto (ram, 0x546e4c, 1) |  | (ram, 0x546e4c, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x546dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 98 | 0x546dfc | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x546e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x546e04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 101 | 0x546e08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x546e0c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3ab, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ab, 4) | inferred |
| 103 | 0x546e10 | if ((register, 0x108, 1)) goto (ram, 0x546e24, 1) |  | (ram, 0x546e24, 1), (register, 0x108, 1) | inferred |
| 104 | 0x546e14 | (unique, 0x1000032f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000032f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x546e14 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 106 | 0x546e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 107 | 0x546e14 | (register, 0x4040, 8) = cast((unique, 0x1000032f, 8)) | (register, 0x4040, 8) | (unique, 0x1000032f, 8) | inferred |
| 108 | 0x546e18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x546e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x546e1c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 111 | 0x546e20 | if ((register, 0x108, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x546e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 113 | 0x546e24 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x546e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x546e2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 116 | 0x546e30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x546e34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fe, 4) | inferred |
| 118 | 0x546e38 | if ((register, 0x108, 1)) goto (ram, 0x546e4c, 1) |  | (ram, 0x546e4c, 1), (register, 0x108, 1) | inferred |
| 119 | 0x546e3c | (unique, 0x10000337, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000337, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x546e3c | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 121 | 0x546e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 122 | 0x546e3c | (register, 0x4040, 8) = cast((unique, 0x10000337, 8)) | (register, 0x4040, 8) | (unique, 0x10000337, 8) | inferred |
| 123 | 0x546e40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x546e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x546e44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 126 | 0x546e48 | if ((register, 0x108, 1)) goto (ram, 0x546d6c, 1) |  | (ram, 0x546d6c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x546e4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x546e50 | branch((ram, 0x546d70, 1)) |  | (ram, 0x546d70, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x546d24\n0x546d40"]
    BB1["Block 1\n0x546d44\n0x546d4c"]
    BB2["Block 2\n0x546d50\n0x546d54"]
    BB3["Block 3\n0x546d58\n0x546d60"]
    BB4["Block 4\n0x546d64\n0x546d68"]
    BB5["Block 5\n0x546d7c\n0x546d84"]
    BB6["Block 6\n0x546d88\n0x546d8c"]
    BB7["Block 7\n0x546d90\n0x546dbc"]
    BB8["Block 8\n0x546dc0\n0x546dd0"]
    BB9["Block 9\n0x546dd4\n0x546de4"]
    BB10["Block 10\n0x546de8\n0x546df8"]
    BB11["Block 11\n0x546dfc\n0x546e10"]
    BB12["Block 12\n0x546e14\n0x546e20"]
    BB13["Block 13\n0x546e24\n0x546e38"]
    BB14["Block 14\n0x546e3c\n0x546e48"]
    BB15["Block 15\n0x546e4c\n0x546e50"]
    BB16["Block 16\n0x546d6c\n0x546d6c"]
    BB17["Block 17\n0x546d70\n0x546d78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546d24 | 0x546d40 | 0 | 2 |
| 1 | 0x546d44 | 0x546d4c | 1 | 2 |
| 2 | 0x546d50 | 0x546d54 | 1 | 2 |
| 3 | 0x546d58 | 0x546d60 | 1 | 2 |
| 4 | 0x546d64 | 0x546d68 | 1 | 2 |
| 5 | 0x546d7c | 0x546d84 | 1 | 2 |
| 6 | 0x546d88 | 0x546d8c | 1 | 2 |
| 7 | 0x546d90 | 0x546dbc | 1 | 2 |
| 8 | 0x546dc0 | 0x546dd0 | 1 | 2 |
| 9 | 0x546dd4 | 0x546de4 | 1 | 2 |
| 10 | 0x546de8 | 0x546df8 | 1 | 2 |
| 11 | 0x546dfc | 0x546e10 | 1 | 2 |
| 12 | 0x546e14 | 0x546e20 | 1 | 2 |
| 13 | 0x546e24 | 0x546e38 | 2 | 2 |
| 14 | 0x546e3c | 0x546e48 | 1 | 2 |
| 15 | 0x546e4c | 0x546e50 | 3 | 1 |
| 16 | 0x546d6c | 0x546d6c | 12 | 1 |
| 17 | 0x546d70 | 0x546d78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x546d24\n0x546d43"]
    BB1["Block 1\n0x546d44\n0x546d4f"]
    BB2["Block 2\n0x546d50\n0x546d57"]
    BB3["Block 3\n0x546d58\n0x546d63"]
    BB4["Block 4\n0x546d64\n0x546d6b"]
    BB5["Block 5\n0x546d6c\n0x546d6f"]
    BB6["Block 6\n0x546d70\n0x546d7b"]
    BB7["Block 7\n0x546d7c\n0x546d87"]
    BB8["Block 8\n0x546d88\n0x546d8f"]
    BB9["Block 9\n0x546d90\n0x546dbf"]
    BB10["Block 10\n0x546dc0\n0x546dd3"]
    BB11["Block 11\n0x546dd4\n0x546de7"]
    BB12["Block 12\n0x546de8\n0x546dfb"]
    BB13["Block 13\n0x546dfc\n0x546e13"]
    BB14["Block 14\n0x546e14\n0x546e23"]
    BB15["Block 15\n0x546e24\n0x546e3b"]
    BB16["Block 16\n0x546e3c\n0x546e4b"]
    BB17["Block 17\n0x546e4c\n0x546e53"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546d24 | 0x546d43 | 8 |
| 1 | 0x546d44 | 0x546d4f | 3 |
| 2 | 0x546d50 | 0x546d57 | 2 |
| 3 | 0x546d58 | 0x546d63 | 3 |
| 4 | 0x546d64 | 0x546d6b | 2 |
| 5 | 0x546d6c | 0x546d6f | 1 |
| 6 | 0x546d70 | 0x546d7b | 3 |
| 7 | 0x546d7c | 0x546d87 | 3 |
| 8 | 0x546d88 | 0x546d8f | 2 |
| 9 | 0x546d90 | 0x546dbf | 12 |
| 10 | 0x546dc0 | 0x546dd3 | 5 |
| 11 | 0x546dd4 | 0x546de7 | 5 |
| 12 | 0x546de8 | 0x546dfb | 5 |
| 13 | 0x546dfc | 0x546e13 | 6 |
| 14 | 0x546e14 | 0x546e23 | 4 |
| 15 | 0x546e24 | 0x546e3b | 6 |
| 16 | 0x546e3c | 0x546e4b | 4 |
| 17 | 0x546e4c | 0x546e53 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x546d3c` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x546d48` | No | Yes | IsAlive |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x546df0` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x546e08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x546e30` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874400` | — | — | INDIRECTION | No | Yes |
| `0x8bf620` | — | — | DATA | No | Yes |
| `0x92d460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoObject::AffectsPed | CEventPotentialWalkIntoObject | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
