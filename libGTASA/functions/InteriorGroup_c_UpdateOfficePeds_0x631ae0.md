# Function: `UpdateOfficePeds`

> **Qualified Name:** `InteriorGroup_c::UpdateOfficePeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631ae0` |
| **Signature** | `void UpdateOfficePeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x631ae0` .. `0x631ddb` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1359
DWARF DIE: b4e288
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateOfficePeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631ae0
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void UpdateOfficePeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: FindMIPedSlotForInterior @ 0x31d1b0 | CStreaming
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskInteriorBeInOffice @ 0x329440 | CTaskInteriorBeInOffice
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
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
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: int8 * | int8
 * TYPE: bool | bool
 * TYPE: CTaskInteriorBeInOffice * | CTaskInteriorBeInOffice
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1359
   DWARF DIE: b4e288
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateOfficePeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::UpdateOfficePeds(InteriorGroup_c *this)

{
  InteriorInfo_t *pIVar1;
  long lVar2;
  char cVar3;
  int8 *piVar4;
  bool bVar5;
  uint uVar6;
  UInt32 PedOcc;
  CMatrix *m;
  CPed *pCVar7;
  CTaskInteriorBeInOffice *this_00;
  long lVar8;
  long lVar9;
  Interior_c *pIVar10;
  InteriorInfo_t *pIVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  CEntity *this_01;
  CPed **ppCVar17;
  int iVar18;
  CPedIntelligence *pCVar19;
  CVector CVar20;
  RwV3d local_50;
  
  if (this->m_isVisible == '\0') {
    if (this->m_lastIsVisible != '\0') {
      lVar8 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
      do {
        pCVar7 = *(CPed **)((long)this->m_pPeds + lVar8);
        if (pCVar7 != (CPed *)0x0) {
          bVar5 = CPed::IsPointerValid(pCVar7);
          if (bVar5) {
            CPopulation::RemovePed(*(CPed **)((long)this->m_pPeds + lVar8));
          }
          *(undefined8 *)((long)this->m_pPeds + lVar8) = 0;
        }
        lVar8 = lVar8 + 8;
      } while (lVar8 != 0x80);
      this->m_numPeds = '\0';
      return;
    }
    return;
  }
  if (this->m_lastIsVisible != '\0') {
    return;
  }
  local_50.x = 0.0;
  local_50.y = 0.0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: int32 numPedsToCreate@[???]
                       Unresolved local var: int32 numDeskInfos@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
  this_01 = this->m_pEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (this_01->super_CPlaceable).m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
    m = (this_01->super_CPlaceable).m_pMat;
  }
  CVar20 = operator*(m,(CVector *)&local_50);
  local_50.z = CVar20.super_RwV3d.z;
  lVar8 = 0;
  iVar18 = 0;
  local_50._0_8_ = CVar20.super_RwV3d._0_8_;
  do {
                    /* Begin: inline int32 GetNumInteriorInfos(InteriorGroup_c * this, int32
                       infoType)
                       Unresolved local var: int32 numInfos@[???]
                       Begin: lexical_block_0_2_0
                       Unresolved local var: int32 j@[???] */
    pIVar10 = this->m_pInteriors[lVar8];
    if (pIVar10 != (Interior_c *)0x0) {
                    /* Begin: lexical_block_0_2_0_0
                       Unresolved local var: int32 k@[???] */
      lVar9 = (long)pIVar10->m_numInteriorInfos;
      if (0 < lVar9) {
        if (pIVar10->m_interiorInfos[0].type == '\x06') {
          iVar18 = iVar18 + 1;
        }
        if (pIVar10->m_numInteriorInfos != '\x01') {
          lVar2 = lVar9;
          if (lVar9 < 3) {
            lVar2 = 2;
          }
          uVar13 = lVar2 - 1;
          if ((uVar13 < 2) || (uVar14 = uVar13 & 0xfffffffffffffffe, uVar14 == 0)) {
            uVar12 = 1;
          }
          else {
            iVar15 = 0;
            uVar12 = uVar13 | 1;
            pIVar11 = pIVar10->m_interiorInfos + 1;
            uVar16 = uVar14;
            do {
              piVar4 = &pIVar11->type;
              pIVar1 = pIVar11 + 1;
              uVar16 = uVar16 - 2;
              pIVar11 = pIVar11 + 2;
              if (*piVar4 == '\x06') {
                iVar18 = iVar18 + 1;
              }
              if (pIVar1->type == '\x06') {
                iVar15 = iVar15 + 1;
              }
            } while (uVar16 != 0);
            iVar18 = iVar15 + iVar18;
            if (uVar13 == uVar14) goto LAB_00631c0c;
          }
          pIVar11 = pIVar10->m_interiorInfos + uVar12;
          do {
            uVar12 = uVar12 + 1;
            if (pIVar11->type == '\x06') {
              iVar18 = iVar18 + 1;
            }
            pIVar11 = pIVar11 + 1;
          } while ((long)uVar12 < lVar9);
        }
      }
    }
LAB_00631c0c:
    lVar8 = lVar8 + 1;
    if (lVar8 == 8) {
      bVar5 = CClock::GetIsTimeInRange('\t','\x12');
      if (bVar5) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int32 randNum@[???] */
        iVar15 = iVar18;
        if (iVar18 < 0) {
          iVar15 = iVar18 + 1;
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
        iVar18 = (iVar15 >> 1) +
                 (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * (float)(iVar18 - (iVar15 >> 1)));
      }
      else {
        bVar5 = CClock::GetIsTimeInRange('\x12','\x16');
        if ((!bVar5) && (bVar5 = CClock::GetIsTimeInRange('\x06','\t'), !bVar5)) {
          return;
        }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: int32 randNum@[???] */
        if (iVar18 < 0) {
          iVar18 = iVar18 + 1;
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
        iVar18 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * (float)(iVar18 >> 1));
      }
      if (iVar18 < 0x10) {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: int i@[???] */
        if (iVar18 < 1) {
          return;
        }
      }
      else {
        iVar18 = 0x10;
      }
      do {
                    /* Begin: lexical_block_0_5_0
                       Unresolved local var: uint32 pedOccupation@[???]
                       Unresolved local var: ePedType pedType@[???]
                       Unresolved local var: int32 pedId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
        PedOcc = CStreaming::FindMIPedSlotForInterior
                           ((int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 8.0));
        cVar3 = this->m_numPeds;
        pCVar7 = CPopulation::AddPed(*(ePedType *)
                                      CModelInfo::ms_modelInfoPtrs[(int)PedOcc][1].m_modelName,
                                     PedOcc,(CVector *)&local_50,false);
        ppCVar17 = this->m_pPeds + cVar3;
        *ppCVar17 = pCVar7;
        if (pCVar7 != (CPed *)0x0) {
          this->m_numPeds = this->m_numPeds + '\x01';
          CPed::SetCharCreatedBy(*ppCVar17,'\x02');
          CPedIntelligence::SetPedDecisionMakerType((*ppCVar17)->m_pPedIntelligence,7);
          pCVar19 = (*ppCVar17)->m_pPedIntelligence;
          this_00 = CTask::operator_new(0x30);
          CTaskInteriorBeInOffice::CTaskInteriorBeInOffice(this_00,this);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar19->m_taskManager,(CTask *)this_00,4,false);
        }
        iVar18 = iVar18 + -1;
      } while (iVar18 != 0);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631ae0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x631ae0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x631b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x631b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x631b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x631b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x631b08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x631b08` | **CBRANCH** | `` | `(ram, 0x631c74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x631b0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x631b0c` | **CBRANCH** | `` | `(ram, 0x631dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x631b10` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 11 | `0x631b10` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x631b10` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x631b14` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x631b18` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x631b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x631b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x631b1c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x631b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x631b20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x631b20` | **CBRANCH** | `` | `(ram, 0x631b3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x631b28` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003c1, 8)` | Direct function call |
| 22 | `0x631b28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x631b28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x631b28` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x631b2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x631b2c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x631b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x631b30` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x631b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x631b34` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x631b34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x631b34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x631b38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x631b38` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x631b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x631b3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x631b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x631b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x631b40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003c9, 8)` | Direct function call |
| 40 | `0x631b40` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x631b40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x631b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x631b40` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 44 | `0x631b44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x631b48` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x631b54` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x631b5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x631b5c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x631b60` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x631b60` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x631b60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x631b64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x631b64` | **CBRANCH** | `` | `(ram, 0x631c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x631b68` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x631b68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x631b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x631b70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 58 | `0x631b70` | **CBRANCH** | `` | `(ram, 0x631c0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x631b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 60 | `0x631b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x631b74` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x631b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 63 | `0x631b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x631b7c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x631b7c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x631b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 67 | `0x631b84` | **CBRANCH** | `` | `(ram, 0x631c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x631b8c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 69 | `0x631b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x631b8c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 71 | `0x631b8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000371, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x631b8c` | **COPY** | `(unique, 0x10000371, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 73 | `0x631b90` | **INT_SUB** | `(register, 0x4070, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer subtraction |
| 74 | `0x631b94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 75 | `0x631b98` | **CBRANCH** | `` | `(ram, 0x631be8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x631b9c` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 77 | `0x631ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x631ba0` | **CBRANCH** | `` | `(ram, 0x631be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x631ba4` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x631ba8` | **INT_OR** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Bitwise OR |
| 81 | `0x631bac` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4060, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x631bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x631bb0` | **COPY** | `(unique, 0x10000389, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 84 | `0x631bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 85 | `0x631bb4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x631bb4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000389, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x631bb4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x631bb4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x631bb4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x631bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 91 | `0x631bb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x631bb8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x631bbc` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer subtraction |
| 94 | `0x631bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x631bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 96 | `0x631bc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x631bc8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x631bc8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x631bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 100 | `0x631bd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x631bd0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x631bd0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4080, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x631bd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x631bd4` | **CBRANCH** | `` | `(ram, 0x631bb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x631bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 106 | `0x631bdc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 107 | `0x631be0` | **CBRANCH** | `` | `(ram, 0x631bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x631be8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 109 | `0x631bec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x631bec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x631bf0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4060, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x631bf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000310, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x631bf0` | **COPY** | `(unique, 0x10000379, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 114 | `0x631bf4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 115 | `0x631bf4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000379, 8), (unique, 0x10000381, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x631bf4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x631bf4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x631bf4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x631bf4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x631bf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x631bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 122 | `0x631c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x631c00` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x631c00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x631c08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003d1, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 126 | `0x631c08` | **CBRANCH** | `` | `(ram, 0x631bf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x631c08` | **COPY** | `(unique, 0x10000381, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 128 | `0x631c08` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x631c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 130 | `0x631c0c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x631c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer equality comparison (==) |
| 132 | `0x631c14` | **CBRANCH** | `` | `(ram, 0x631b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x631c20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (const, 0x9, 1), (const, 0x12, 1)` | Direct function call |
| 134 | `0x631c20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x631c20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x631c24` | **CBRANCH** | `` | `(ram, 0x631cb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 137 | `0x631c28` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 138 | `0x631c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 139 | `0x631c2c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x631c2c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000036d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x631c2c` | **COPY** | `(unique, 0x1000036d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 142 | `0x631c30` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 143 | `0x631c34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 144 | `0x631c34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x631c34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x631c40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 147 | `0x631c44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (unique, 0x26500, 4)` | Integer subtraction |
| 148 | `0x631c48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 149 | `0x631c4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 150 | `0x631c50` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 151 | `0x631c54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 152 | `0x631c58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 153 | `0x631c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x26500, 4), (register, 0x4040, 4)` | Integer addition |
| 154 | `0x631c6c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000035a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 155 | `0x631c6c` | **CBRANCH** | `` | `(ram, 0x631d0c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 156 | `0x631c74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x631c74` | **CBRANCH** | `` | `(ram, 0x631dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x631c78` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x631c80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x631c80` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x631c80` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x631c80` | **INT_ADD** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (register, 0x40a0, 8)` | Integer addition |
| 163 | `0x631c80` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 164 | `0x631c80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 165 | `0x631c84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x631c84` | **CBRANCH** | `` | `(ram, 0x631c9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x631c88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 168 | `0x631c8c` | **CBRANCH** | `` | `(ram, 0x631c98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x631c90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x631c90` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x631c90` | **INT_ADD** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (register, 0x40a0, 8)` | Integer addition |
| 172 | `0x631c90` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 173 | `0x631c90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 174 | `0x631c94` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x631c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x631c98` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x631c98` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (register, 0x40a0, 8)` | Integer addition |
| 178 | `0x631c98` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 179 | `0x631c98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 180 | `0x631c9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 181 | `0x631ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 182 | `0x631ca4` | **CBRANCH** | `` | `(ram, 0x631c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x631ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x631ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x631cb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (const, 0x12, 1), (const, 0x16, 1)` | Direct function call |
| 186 | `0x631cb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x631cb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x631cbc` | **CBRANCH** | `` | `(ram, 0x631cd0, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 189 | `0x631cbc` | **BOOL_NEGATE** | `(unique, 0x1000013a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 190 | `0x631cc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (const, 0x6, 1), (const, 0x9, 1)` | Direct function call |
| 191 | `0x631cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x631cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x631ccc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 194 | `0x631ccc` | **CBRANCH** | `` | `(ram, 0x631dc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x631cd0` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 196 | `0x631cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x631cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x631cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 199 | `0x631cd4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x631cd4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x631cd8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 202 | `0x631cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 203 | `0x631cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x631cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x631ce8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 206 | `0x631cec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 207 | `0x631cf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 208 | `0x631cf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 209 | `0x631cf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x631cfc` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 211 | `0x631d04` | **INT_SLESS** | `(unique, 0x1000035e, 1)` | `(unique, 0x1000035a, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 212 | `0x631d04` | **CBRANCH** | `` | `(ram, 0x631c68, 1), (unique, 0x1000035e, 1)` | Conditional branch based on boolean condition |
| 213 | `0x631d04` | **MULTIEQUAL** | `(unique, 0x1000035a, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x631d04` | **MULTIEQUAL** | `(unique, 0x1000035f, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x631d04` | **MULTIEQUAL** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x631d08` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 217 | `0x631d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 218 | `0x631d1c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x1000035a, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x631d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x631d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x1000035f, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x631d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x631d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000367, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x631d20` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 224 | `0x631d24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 225 | `0x631d28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 226 | `0x631d2c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 227 | `0x631d2c` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 228 | `0x631d30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d1b0, 8), (register, 0x4000, 4)` | Direct function call |
| 229 | `0x631d30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x631d30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x631d38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003d9, 4)` | Sign-extend integer to a larger bit-width |
| 232 | `0x631d38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x631d38` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x631d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x631d38` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 236 | `0x631d3c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x631d3c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 238 | `0x631d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x631d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 240 | `0x631d48` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x631d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x631d48` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 243 | `0x631d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (uni...` | Direct function call |
| 244 | `0x631d50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x631d50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x631d50` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 247 | `0x631d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 248 | `0x631d58` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x631d58` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000256, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x631d5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x631d5c` | **CBRANCH** | `` | `(ram, 0x631db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x631d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x631d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x631d68` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 255 | `0x631d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 256 | `0x631d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x631d70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 258 | `0x631d74` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 259 | `0x631d74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x631d74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x631d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 262 | `0x631d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x631d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x631d84` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 265 | `0x631d84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x631d84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x631d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 268 | `0x631d90` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x631d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x631d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 271 | `0x631d94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x631d94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x631da0` | **CALL** | `` | `(ram, 0x329440, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 274 | `0x631da0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x631da0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x631da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x631db4` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100003ed, 8), (c...` | Direct function call |
| 278 | `0x631db4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x631db4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x631db4` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 281 | `0x631db8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 282 | `0x631db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x631db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x631dbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x631dbc` | **CBRANCH** | `` | `(ram, 0x631d1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x631dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (unique, 0xbc00, 8) | ? | — | 2861 | 2862 | 1 |
| this | (register, 0x4000, 8) | ? | — | 495 | 2844 | 2349 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 241 | 2414 | 2173 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 332 | 2882 | 2550 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 241 | 2417 | 2176 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 210 | 956 | 746 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 965 | 2417 | 1452 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 126 | 965 | 839 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 550 | 959 | 409 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 548 | 959 | 411 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 957 | 2413 | 1456 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 631 | 957 | 326 |
| iVar18 | (unique, 0x78c00, 4) | ? | — | 509 | 2447 | 1938 |
| iVar18 | (unique, 0x1000035a, 4) | ? | — | 358 | 2882 | 2524 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 210 | 2417 | 2207 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 126 | 2411 | 2285 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 2409 | 2410 | 1 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 280 | 2891 | 2611 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 631 | 2413 | 1782 |
| iVar18 | (register, 0x40a0, 4) | ? | — | 2413 | 2414 | 1 |
| iVar18 | (register, 0x40a8, 4) | ? | — | 509 | 2447 | 1938 |
| iVar18 | (register, 0x40a8, 4) | ? | — | 2447 | 2449 | 2 |
| iVar18 | (register, 0x40a8, 4) | ? | — | 583 | 2882 | 2299 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 489 | 2870 | 2381 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 71 | 2491 | 2420 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 241 | 2425 | 2184 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 225 | 952 | 727 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 292 | 962 | 670 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 290 | 962 | 672 |
| iVar15 | (unique, 0x1000036d, 4) | ? | — | 962 | 2891 | 1929 |
| iVar15 | (register, 0x4080, 4) | ? | — | 225 | 2425 | 2200 |
| iVar15 | (register, 0x4080, 4) | ? | — | 2424 | 2425 | 1 |
| uVar16 | (unique, 0x10000389, 8) | ? | — | 1912 | 2895 | 983 |
| uVar16 | (register, 0x4090, 8) | ? | — | 189 | 1912 | 1723 |
| uVar16 | (register, 0x4090, 8) | ? | — | 189 | 1912 | 1723 |
| this_01 | (register, 0x40a0, 8) | ? | — | 48 | 2902 | 2854 |
| ppCVar17 | (register, 0x40a0, 8) | ? | — | 453 | 2854 | 2401 |
| uVar6 | (register, 0x4000, 4) | ? | — | 553 | 561 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 295 | 303 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 406 | 407 | 1 |
| PedOcc | (register, 0x4000, 4) | ? | — | 424 | 2905 | 2481 |
| m | (register, 0x4000, 8) | ? | — | 71 | 1439 | 1368 |
| m | (register, 0x4000, 8) | ? | — | 50 | 1439 | 1389 |
| m | (register, 0x4000, 8) | ? | — | 68 | 1439 | 1371 |
| local_50 | (unique, 0x1000035f, 8) | ? | — | 2512 | 2884 | 372 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2494 | 2888 | 394 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2494 | 2495 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2495 | 2520 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2496 | 2520 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2496 | 2496 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2491 | 2497 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2497 | 2501 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2501 | 2884 | 383 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2498 | 2515 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2499 | 2515 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2500 | 2515 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2500 | 2884 | 384 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2502 | 2503 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2502 | 2512 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2503 | 2504 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2504 | 2510 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2505 | 2506 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2506 | 2507 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2507 | 2508 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2508 | 2509 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2509 | 2510 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2510 | 2512 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 659 | 663 | 4 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 442 | 454 | 12 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 156 | 1007 | 851 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 154 | 1007 | 853 |
| lVar2 | (unique, 0x10000371, 8) | ? | — | 1007 | 2892 | 1885 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 432 | 433 | 1 |
| piVar4 | (unique, 0x100002e0, 8) | ? | — | 184 | 2860 | 2676 |
| bVar5 | (register, 0x4000, 1) | ? | — | 663 | 668 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 270 | 275 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 517 | 2801 | 2284 |
| bVar5 | (register, 0x4000, 1) | ? | — | 528 | 531 | 3 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1879 | 2871 | 992 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 1879 | 2863 | 984 |
| pIVar11 | (unique, 0x10000379, 8) | ? | — | 1704 | 2893 | 1189 |
| pIVar11 | (unique, 0x10000381, 8) | ? | — | 1704 | 2894 | 1190 |
| pIVar11 | (register, 0x4060, 8) | ? | — | 1704 | 2874 | 1170 |
| pIVar11 | (register, 0x4088, 8) | ? | — | 1879 | 2863 | 984 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 614 | 2904 | 2290 |
| uVar12 | (register, 0x4068, 8) | ? | — | 614 | 1739 | 1125 |
| uVar12 | (register, 0x4068, 8) | ? | — | 1739 | 2872 | 1133 |
| uVar12 | (register, 0x4068, 8) | ? | — | 174 | 1740 | 1566 |
| uVar12 | (register, 0x4068, 8) | ? | — | 644 | 1740 | 1096 |
| uVar13 | (register, 0x4070, 8) | ? | — | 156 | 233 | 77 |
| uVar14 | (register, 0x4078, 8) | ? | — | 169 | 2895 | 2726 |
| this_00 | (register, 0x4000, 8) | ? | — | 491 | 2908 | 2417 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 686 | 1955 | 1269 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 251 | 1588 | 1337 |
| lVar8 | (register, 0x4040, 8) | ? | — | 251 | 2851 | 2600 |
| lVar8 | (register, 0x4040, 8) | ? | — | 72 | 1588 | 1516 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 686 | 2835 | 2149 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 647 | 1955 | 1308 |
| lVar9 | (register, 0x4058, 8) | ? | — | 97 | 2892 | 2795 |
| pIVar10 | (register, 0x4060, 8) | ? | — | 92 | 2866 | 2774 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar18 | (unique, 0x34700, 4) | 0x631bc8 | MULTIEQUAL@0x631bb4, INT_ADD@0x631bdc |
| iVar18 | (unique, 0x34700, 4) | 0x631b7c | MULTIEQUAL@0x631bb4, MULTIEQUAL@0x631bec, MULTIEQUAL@0x631c0c |
| iVar18 | (unique, 0x34700, 4) | 0x631cd4 | INT_SRIGHT@0x631cd8 |
| iVar18 | (unique, 0x34700, 4) | 0x631c00 | MULTIEQUAL@0x631bf4, MULTIEQUAL@0x631c0c |
| iVar18 | (unique, 0x1000035a, 4) | 0x631d04 | INT_SLESS@0x631d04, INT_SLESS@0x631c6c, MULTIEQUAL@0x631d1c |
| iVar18 | (register, 0x40a0, 4) | 0x631bb4 | INT_ADD@0x631bc8, MULTIEQUAL@0x631bc8 |
| iVar18 | (register, 0x40a0, 4) | 0x631b5c | INT_ADD@0x631b7c, MULTIEQUAL@0x631b7c, MULTIEQUAL@0x631c0c, MULTIEQUAL@0x631c0c |
| iVar18 | (register, 0x40a0, 4) | 0x631c0c | MULTIEQUAL@0x631b5c, INT_SLESS@0x631cd0, INT_ADD@0x631cd4, MULTIEQUAL@0x631cd4, INT_SLE... |
| iVar18 | (register, 0x40a0, 4) | 0x631bf4 | INT_ADD@0x631c00, MULTIEQUAL@0x631c00 |
| iVar18 | (register, 0x40a0, 4) | 0x631bec | MULTIEQUAL@0x631bf4 |
| iVar18 | (register, 0x40a8, 4) | 0x631d1c | INT_ADD@0x631db8 |
| iVar15 | (unique, 0x34700, 4) | 0x631bd0 | MULTIEQUAL@0x631bb4, INT_ADD@0x631bdc |
| iVar15 | (unique, 0x34700, 4) | 0x631c2c | INT_SRIGHT@0x631c30 |
| iVar15 | (register, 0x4080, 4) | 0x631bb4 | INT_ADD@0x631bd0, MULTIEQUAL@0x631bd0 |
| uVar16 | (register, 0x4090, 8) | 0x631bb4 | INT_SUB@0x631bbc |
| m | (register, 0x4000, 8) | 0x631b3c | CALL@0x631b40 |
| local_50 | (unique, 0x1000035f, 8) | 0x631d04 | MULTIEQUAL@0x631d1c, MULTIEQUAL@0x631d1c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x631b3c | INDIRECT@0x631b40 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x631cd0 | INDIRECT@0x631cdc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x631d1c | INDIRECT@0x631d1c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x631db8 | MULTIEQUAL@0x631d1c |
| lVar2 | (unique, 0x3b500, 8) | 0x631b8c | INT_SUB@0x631b90 |
| pIVar11 | (register, 0x4060, 8) | 0x631bf4 | PTRADD@0x631bf4, PTRSUB@0x631bf4 |
| pIVar11 | (register, 0x4088, 8) | 0x631bb4 | PTRSUB@0x631bb4, PTRADD@0x631bb8, PTRADD@0x631bc0 |
| uVar12 | (register, 0x4068, 8) | 0x631bf4 | INT_ADD@0x631bf8 |
| uVar12 | (register, 0x4068, 8) | 0x631bec | PTRADD@0x631bf0, MULTIEQUAL@0x631bf4 |
| lVar8 | (register, 0x4040, 8) | 0x631b5c | PTRADD@0x631b60, INT_ADD@0x631c0c |
| lVar8 | (register, 0x40a0, 8) | 0x631c80 | INT_ADD@0x631c80, INT_ADD@0x631c90, INT_ADD@0x631c98, INT_ADD@0x631c9c |

### SSA Def-Use Graph

Nodes: 100 | Edges: 274

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631ae0 | — |
| block_1 | BlockNode | B1 | 0x631c74 | — |
| block_2 | BlockNode | B2 | 0x631dc0 | — |
| block_3 | BlockNode | B3 | 0x631c78 | — |
| block_4 | BlockNode | B4 | 0x631c80 | — |
| block_5 | BlockNode | B5 | 0x631c88 | — |
| block_6 | BlockNode | B6 | 0x631c90 | — |
| block_7 | BlockNode | B7 | 0x631c98 | — |
| block_8 | BlockNode | B8 | 0x631c9c | — |
| block_9 | BlockNode | B9 | 0x631ca8 | — |
| block_10 | BlockNode | B10 | 0x631b0c | — |
| block_11 | BlockNode | B11 | 0x631dc0 | — |
| block_12 | BlockNode | B12 | 0x631b10 | — |
| block_13 | BlockNode | B13 | 0x631b24 | — |
| block_14 | BlockNode | B14 | 0x631b3c | — |
| block_15 | BlockNode | B15 | 0x631b5c | — |
| block_16 | BlockNode | B16 | 0x631b68 | — |
| block_17 | BlockNode | B17 | 0x631b74 | — |
| block_18 | BlockNode | B18 | 0x631b7c | — |
| block_19 | BlockNode | B19 | 0x631b7c | — |
| block_20 | BlockNode | B20 | 0x631b88 | — |
| block_21 | BlockNode | B21 | 0x631b8c | — |
| block_22 | BlockNode | B22 | 0x631b8c | — |
| block_23 | BlockNode | B23 | 0x631b9c | — |
| block_24 | BlockNode | B24 | 0x631be8 | — |
| block_25 | BlockNode | B25 | 0x631ba4 | — |
| block_26 | BlockNode | B26 | 0x631bb4 | — |
| block_27 | BlockNode | B27 | 0x631bc8 | — |
| block_28 | BlockNode | B28 | 0x631bc8 | — |
| block_29 | BlockNode | B29 | 0x631bd0 | — |
| block_30 | BlockNode | B30 | 0x631bd0 | — |
| block_31 | BlockNode | B31 | 0x631bd8 | — |
| block_32 | BlockNode | B32 | 0x631bec | — |
| block_33 | BlockNode | B33 | 0x631bf4 | — |
| block_34 | BlockNode | B34 | 0x631c00 | — |
| block_35 | BlockNode | B35 | 0x631c00 | — |
| block_36 | BlockNode | B36 | 0x631c0c | — |
| block_37 | BlockNode | B37 | 0x631c18 | — |
| block_38 | BlockNode | B38 | 0x631cb0 | — |
| block_39 | BlockNode | B39 | 0x631cc0 | — |
| block_40 | BlockNode | B40 | 0x631dc0 | — |
| block_41 | BlockNode | B41 | 0x631cd0 | — |
| block_42 | BlockNode | B42 | 0x631cd4 | — |
| block_43 | BlockNode | B43 | 0x631cd4 | — |
| block_44 | BlockNode | B44 | 0x631c28 | — |
| block_45 | BlockNode | B45 | 0x631c2c | — |
| block_46 | BlockNode | B46 | 0x631c2c | — |
| block_47 | BlockNode | B47 | 0x631d04 | — |
| block_48 | BlockNode | B48 | 0x631d08 | — |
| block_49 | BlockNode | B49 | 0x631c68 | — |
| block_50 | BlockNode | B50 | 0x631dc0 | — |
| block_51 | BlockNode | B51 | 0x631d1c | — |
| block_52 | BlockNode | B52 | 0x631d60 | — |
| block_53 | BlockNode | B53 | 0x631db8 | — |
| block_54 | BlockNode | B54 | 0x631dc0 | — |
| stmt_0 | StmtNode | assignment | 0x631ae0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x631ae0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x631b00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x631b00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | load | 0x631b04 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x631b04 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x631b08 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x631b08 | 7 |
| expr_15 | ExprNode | None (ram, 0x631c74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x631b0c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x631b0c | 9 |
| expr_19 | ExprNode | None (ram, 0x631dc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x631b10 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x631b10 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x631b10 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x631b14 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x631b18 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x631b18 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x631b1c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x631b1c | 17 |
| expr_35 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x631b1c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x631b20 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x631b20 | 20 |
| expr_41 | ExprNode | None (ram, 0x631b3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x631b28 | 21 |
| expr_43 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003c1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x631b28 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x631b28 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x631b28 | 24 |
| expr_49 | ExprNode | (unique, 0x100003c1, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x631b2c | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x631b2c | 26 |
| expr_53 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x631b2c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x631b30 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x631b30 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x631b34 | 30 |
| expr_61 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x631b34 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x631b34 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | load | 0x631b38 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x631b38 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x631b38 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x631b3c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x631b3c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x631b3c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | call | 0x631b40 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_80 | StmtNode | assignment | 0x631b40 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x631b40 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x631b40 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x631b40 | 43 |
| expr_87 | ExprNode | (unique, 0x100003c9, 8) (register, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x631b44 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x631b48 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x631b54 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x631b5c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x631b5c | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x631b60 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x631b60 | 50 |
| expr_101 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x631b60 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x631b64 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x631b64 | 53 |
| expr_107 | ExprNode | None (ram, 0x631c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x631b68 | 54 |
| expr_109 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x631b68 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x631b68 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x435, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x631b70 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4058, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x631b70 | 58 |
| expr_117 | ExprNode | None (ram, 0x631c0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x631b74 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x631b74 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x5b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x631b74 | 61 |
| expr_123 | ExprNode | (unique, 0x100002c8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x631b78 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x631b7c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x631b7c | 64 |
| expr_129 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x631b7c | 65 |
| expr_131 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x631b80 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x631b84 | 67 |
| expr_135 | ExprNode | None (ram, 0x631c0c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x631b8c | 68 |
| expr_137 | ExprNode | (unique, 0x4100, 1) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x631b8c | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x631b8c | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x631b8c | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000371, 8), (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x631b8c | 72 |
| expr_145 | ExprNode | (unique, 0x10000371, 8) (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x631b90 | 73 |
| expr_147 | ExprNode | (register, 0x4070, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x631b94 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x631b98 | 75 |
| expr_151 | ExprNode | None (ram, 0x631be8, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x631b9c | 76 |
| expr_153 | ExprNode | (register, 0x4078, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x631ba0 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x631ba0 | 78 |
| expr_157 | ExprNode | None (ram, 0x631be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x631ba4 | 79 |
| expr_159 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x631ba8 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x631bac | 81 |
| expr_163 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4060, 8), (const, 0x5b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x631bac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x631bb0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000389, 8) (register, 0x4078, 8) | — | — |
| stmt_168 | StmtNode | load | 0x631bb4 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x631bb4 | 85 |
| expr_171 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x631bb4 | 86 |
| expr_173 | ExprNode | (register, 0x4090, 8) (unique, 0x10000389, 8), (register, 0x4090, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x631bb4 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x631bb4 | 88 |
| expr_177 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x34700, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x631bb4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x631bb8 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x631bb8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x631bb8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x631bbc | 93 |
| expr_187 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x631bc0 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x631bc4 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x631bc8 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x631bc8 | 97 |
| expr_195 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x631bc8 | 98 |
| expr_197 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x631bcc | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x631bd0 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x631bd0 | 101 |
| expr_203 | ExprNode | (unique, 0x34700, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x631bd0 | 102 |
| expr_205 | ExprNode | (unique, 0x34700, 4) (register, 0x4080, 4), (unique, 0x34700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x631bd4 | 103 |
| expr_207 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x631bd4 | 104 |
| expr_209 | ExprNode | None (ram, 0x631bb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x631bd8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4078, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x631bdc | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x631be0 | 107 |
| expr_215 | ExprNode | None (ram, 0x631bec, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x631be8 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x631bec | 109 |
| expr_219 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x631bec | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x631bf0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000310, 8) (register, 0x4060, 8), (const, 0x5b8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x631bf0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000310, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x631bf0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000379, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x631bf4 | 114 |
| expr_229 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x631bf4 | 115 |
| expr_231 | ExprNode | (register, 0x4060, 8) (unique, 0x10000379, 8), (unique, 0x10000381, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x631bf4 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x631bf4 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x631bf4 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x631bf4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000350, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x631bf8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x631bfc | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x6, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x631c00 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x631c00 | 123 |
| expr_247 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x631c00 | 124 |
| expr_249 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x631c08 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003d1, 8), (register, 0x4058, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x631c08 | 126 |
| expr_253 | ExprNode | None (ram, 0x631bf4, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x631c08 | 127 |
| expr_255 | ExprNode | (unique, 0x10000381, 8) (register, 0x4060, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x631c08 | 128 |
| expr_257 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x631c0c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x631c0c | 130 |
| expr_261 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x631c10 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x631c14 | 132 |
| expr_265 | ExprNode | None (ram, 0x631b5c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | call | 0x631c20 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (const, 0x9, 1), (const, 0x12, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x631c20 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x631c20 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x10e, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x631c24 | 136 |
| expr_273 | ExprNode | None (ram, 0x631cb0, 1), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x631c28 | 137 |
| expr_275 | ExprNode | (register, 0x107, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x631c2c | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x631c2c | 139 |
| expr_279 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x631c2c | 140 |
| expr_281 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000036d, 4), (unique, 0x34700, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x631c2c | 141 |
| expr_283 | ExprNode | (unique, 0x1000036d, 4) (register, 0x40a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x631c30 | 142 |
| expr_285 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | call | 0x631c34 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x631c34 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x127, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x631c34 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x127, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x631c40 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x631c44 | 147 |
| expr_295 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a0, 4), (unique, 0x26500, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x631c48 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x631c4c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x631c50 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x631c54 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x631c58 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x631c5c | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (unique, 0x26500, 4), (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x631c6c | 154 |
| expr_309 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000035a, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x631c6c | 155 |
| expr_311 | ExprNode | None (ram, 0x631d0c, 1), (unique, 0x2200, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x631c74 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x631c74 | 157 |
| expr_315 | ExprNode | None (ram, 0x631dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x631c78 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x631c80 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x631c80 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x631c80 | 161 |
| expr_323 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x631c80 | 162 |
| expr_325 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (register, 0x40a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x631c80 | 163 |
| expr_327 | ExprNode | (unique, 0x10000391, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x631c80 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000399, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x631c84 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x631c84 | 166 |
| expr_333 | ExprNode | None (ram, 0x631c9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | call | 0x631c88 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x631c8c | 168 |
| expr_337 | ExprNode | None (ram, 0x631c98, 1), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | load | 0x631c90 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x631c90 | 170 |
| expr_341 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x631c90 | 171 |
| expr_343 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (register, 0x40a0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x631c90 | 172 |
| expr_345 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000206, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x631c90 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_348 | StmtNode | call | 0x631c94 | 174 |
| expr_349 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | store | 0x631c98 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x631c98 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x631c98 | 177 |
| expr_355 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (register, 0x40a0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x631c98 | 178 |
| expr_357 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x631c98 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x631c9c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x631ca0 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x631ca4 | 182 |
| expr_365 | ExprNode | None (ram, 0x631c80, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | store | 0x631ca8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x631ca8 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_370 | StmtNode | call | 0x631cb8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (const, 0x12, 1), (const, 0x16, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x631cb8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x205, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x631cb8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x205, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x631cbc | 188 |
| expr_377 | ExprNode | None (ram, 0x631cd0, 1), (unique, 0x1000013a, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x631cbc | 189 |
| expr_379 | ExprNode | (unique, 0x1000013a, 1) (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | call | 0x631cc8 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (const, 0x6, 1), (const, 0x9, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x631cc8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x210, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x631cc8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x210, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x631ccc | 193 |
| expr_387 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x631ccc | 194 |
| expr_389 | ExprNode | None (ram, 0x631dc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x631cd0 | 195 |
| expr_391 | ExprNode | (register, 0x107, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x631cd0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x631cd0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | branch | 0x631cd4 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x631cd4 | 199 |
| expr_399 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x631cd4 | 200 |
| expr_401 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x631cd8 | 201 |
| expr_403 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | call | 0x631cdc | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x631cdc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x229, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x631cdc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x229, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x631ce8 | 205 |
| expr_411 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x631cec | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x631cf0 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x631cf4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (unique, 0x26500, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x631cf8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x631cfc | 210 |
| expr_421 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x631d04 | 211 |
| expr_423 | ExprNode | (unique, 0x1000035e, 1) (unique, 0x1000035a, 4), (const, 0x10, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x631d04 | 212 |
| expr_425 | ExprNode | None (ram, 0x631c68, 1), (unique, 0x1000035e, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x631d04 | 213 |
| expr_427 | ExprNode | (unique, 0x1000035a, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x631d04 | 214 |
| expr_429 | ExprNode | (unique, 0x1000035f, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x631d04 | 215 |
| expr_431 | ExprNode | (unique, 0x10000367, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x631d08 | 216 |
| expr_433 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_434 | StmtNode | call | 0x631d1c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x631d1c | 218 |
| expr_437 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x1000035a, 4), (registe... | — | — |
| stmt_438 | StmtNode | assignment | 0x631d1c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x196, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x631d1c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (unique, 0x100... | — | — |
| stmt_442 | StmtNode | assignment | 0x631d1c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x196, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x631ae0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x631ae0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x631b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x631b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 4 | 0x631b04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x631b04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 6 | 0x631b08 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x631b08 | if ((unique, 0x31500, 1)) goto (ram, 0x631c74, 1) |  | (ram, 0x631c74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x631b0c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x631b0c | if ((unique, 0x31300, 1)) goto (ram, 0x631dc0, 1) |  | (ram, 0x631dc0, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x631b10 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 11 | 0x631b10 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x631b10 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x631b14 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x631b18 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x631b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x631b1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x631b1c | (unique, 0x1000016e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x631b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x18, 8) | inferred |
| 19 | 0x631b20 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x631b20 | if ((unique, 0x31400, 1)) goto (ram, 0x631b3c, 1) |  | (ram, 0x631b3c, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x631b28 | (ram, 0x325610, 8)((unique, 0x100003c1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003c1, 8) | inferred |
| 22 | 0x631b28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x37, 4) | inferred |
| 23 | 0x631b28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | inferred |
| 24 | 0x631b28 | (unique, 0x100003c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100003c1, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x631b2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x631b2c | (unique, 0x1000017e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x631b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x18, 8) | inferred |
| 28 | 0x631b30 | (unique, 0x1000018e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x631b30 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 30 | 0x631b34 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x631b34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | inferred |
| 32 | 0x631b34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | inferred |
| 33 | 0x631b38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x631b38 | (unique, 0x1000019e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x631b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x18, 8) | inferred |
| 36 | 0x631b3c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x631b3c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 38 | 0x631b3c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 39 | 0x631b40 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003c9, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003c9, 8) | inferred |
| 40 | 0x631b40 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 41 | 0x631b40 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x47, 4) | inferred |
| 42 | 0x631b40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | inferred |
| 43 | 0x631b40 | (unique, 0x100003c9, 8) = cast((register, 0x8, 8)) | (unique, 0x100003c9, 8) | (register, 0x8, 8) | inferred |
| 44 | 0x631b44 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x631b48 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x631b54 | (stack, 0xffffffffffffffb0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 47 | 0x631b5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x631b5c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 49 | 0x631b60 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x631b60 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x631b60 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x631b64 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 53 | 0x631b64 | if ((unique, 0x31600, 1)) goto (ram, 0x631c0c, 1) |  | (ram, 0x631c0c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x631b68 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x631b68 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 56 | 0x631b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x435, 8) | inferred |
| 57 | 0x631b70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4058, 8) | inferred |
| 58 | 0x631b70 | if ((unique, 0x2400, 1)) goto (ram, 0x631c0c, 1) |  | (ram, 0x631c0c, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x631b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 60 | 0x631b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x5b8, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x5b8, 8) | inferred |
| 61 | 0x631b74 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x631b78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 63 | 0x631b7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x631b7c | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 65 | 0x631b7c | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 66 | 0x631b80 | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | inferred |
| 67 | 0x631b84 | if ((register, 0x108, 1)) goto (ram, 0x631c0c, 1) |  | (ram, 0x631c0c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x631b8c | (unique, 0x4100, 1) = int_sless((register, 0x4058, 8), (const, 0x3, 8)) | (unique, 0x4100, 1) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 69 | 0x631b8c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 70 | 0x631b8c | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 71 | 0x631b8c | (unique, 0x3b500, 8) = phi((unique, 0x10000371, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000371, 8), (unique, 0x3b500, 8) | inferred |
| 72 | 0x631b8c | (unique, 0x10000371, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000371, 8) | (register, 0x4058, 8) | inferred |
| 73 | 0x631b90 | (register, 0x4070, 8) = (unique, 0x3b500, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 74 | 0x631b94 | (register, 0x105, 1) = int_less((register, 0x4070, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 75 | 0x631b98 | if ((register, 0x105, 1)) goto (ram, 0x631be8, 1) |  | (ram, 0x631be8, 1), (register, 0x105, 1) | inferred |
| 76 | 0x631b9c | (register, 0x4078, 8) = int_and((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4078, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 77 | 0x631ba0 | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 78 | 0x631ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x631be8, 1) |  | (ram, 0x631be8, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x631ba4 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x631ba8 | (register, 0x4068, 8) = int_or((register, 0x4070, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 81 | 0x631bac | (unique, 0x100002d0, 8) = ptrsub((register, 0x4060, 8), (const, 0x5b8, 8)) | (unique, 0x100002d0, 8) | (register, 0x4060, 8), (const, 0x5b8, 8) | inferred |
| 82 | 0x631bac | (unique, 0x23700, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 83 | 0x631bb0 | (unique, 0x10000389, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000389, 8) | (register, 0x4078, 8) | inferred |
| 84 | 0x631bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 85 | 0x631bb4 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x631bb4 | (register, 0x4090, 8) = phi((unique, 0x10000389, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (unique, 0x10000389, 8), (register, 0x4090, 8) | inferred |
| 87 | 0x631bb4 | (register, 0x40a0, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 88 | 0x631bb4 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x34700, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x34700, 4) | inferred |
| 89 | 0x631bb4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 90 | 0x631bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 91 | 0x631bb8 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 92 | 0x631bb8 | (unique, 0x100002f0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x631bbc | (register, 0x4090, 8) = (register, 0x4090, 8) - (const, 0x2, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x2, 8) | exact |
| 94 | 0x631bc0 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 95 | 0x631bc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 96 | 0x631bc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x631bc8 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 98 | 0x631bc8 | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 99 | 0x631bcc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 100 | 0x631bd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x631bd0 | (unique, 0x34700, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 102 | 0x631bd0 | (unique, 0x34700, 4) = phi((register, 0x4080, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4080, 4), (unique, 0x34700, 4) | inferred |
| 103 | 0x631bd4 | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 104 | 0x631bd4 | if ((unique, 0x31400, 1)) goto (ram, 0x631bb4, 1) |  | (ram, 0x631bb4, 1), (unique, 0x31400, 1) | inferred |
| 105 | 0x631bd8 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4078, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4078, 8) | inferred |
| 106 | 0x631bdc | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | exact |
| 107 | 0x631be0 | if ((register, 0x108, 1)) goto (ram, 0x631bec, 1) |  | (ram, 0x631bec, 1), (register, 0x108, 1) | inferred |
| 108 | 0x631be8 | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 109 | 0x631bec | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 110 | 0x631bec | (register, 0x40a0, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 111 | 0x631bf0 | (unique, 0x10000310, 8) = ptrsub((register, 0x4060, 8), (const, 0x5b8, 8)) | (unique, 0x10000310, 8) | (register, 0x4060, 8), (const, 0x5b8, 8) | inferred |
| 112 | 0x631bf0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000310, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000310, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 113 | 0x631bf0 | (unique, 0x10000379, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000379, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x631bf4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 115 | 0x631bf4 | (register, 0x4060, 8) = phi((unique, 0x10000379, 8), (unique, 0x10000381, 8)) | (register, 0x4060, 8) | (unique, 0x10000379, 8), (unique, 0x10000381, 8) | inferred |
| 116 | 0x631bf4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x631bf4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 118 | 0x631bf4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 119 | 0x631bf4 | (unique, 0x10000350, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 120 | 0x631bf8 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 121 | 0x631bfc | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x6, 1) | inferred |
| 122 | 0x631c00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x631c00 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 124 | 0x631c00 | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 125 | 0x631c08 | (unique, 0x2400, 1) = int_sless((unique, 0x100003d1, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x100003d1, 8), (register, 0x4058, 8) | inferred |
| 126 | 0x631c08 | if ((unique, 0x2400, 1)) goto (ram, 0x631bf4, 1) |  | (ram, 0x631bf4, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x631c08 | (unique, 0x10000381, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000381, 8) | (register, 0x4060, 8) | inferred |
| 128 | 0x631c08 | (unique, 0x100003d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d1, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x631c0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 130 | 0x631c0c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4),... | inferred |
| 131 | 0x631c10 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 132 | 0x631c14 | if ((register, 0x108, 1)) goto (ram, 0x631b5c, 1) |  | (ram, 0x631b5c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x631c20 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((const, 0x9, 1), (const, 0x12, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (const, 0x9, 1), (const, 0x12, 1) | inferred |
| 134 | 0x631c20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | inferred |
| 135 | 0x631c20 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x10e, 4) | inferred |
| 136 | 0x631c24 | if ((register, 0x4000, 1)) goto (ram, 0x631cb0, 1) |  | (ram, 0x631cb0, 1), (register, 0x4000, 1) | inferred |
| 137 | 0x631c28 | (register, 0x107, 1) = int_sless((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 138 | 0x631c2c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 139 | 0x631c2c | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 140 | 0x631c2c | (unique, 0x34700, 4) = phi((unique, 0x1000036d, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000036d, 4), (unique, 0x34700, 4) | inferred |
| 141 | 0x631c2c | (unique, 0x1000036d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000036d, 4) | (register, 0x40a0, 4) | inferred |
| 142 | 0x631c30 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 143 | 0x631c34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 144 | 0x631c34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x127, 4) | inferred |
| 145 | 0x631c34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x127, 4) | inferred |
| 146 | 0x631c40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 147 | 0x631c44 | (unique, 0x79a00, 4) = (register, 0x40a0, 4) - (unique, 0x26500, 4) | (unique, 0x79a00, 4) | (register, 0x40a0, 4), (unique, 0x26500, 4) | exact |
| 148 | 0x631c48 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 149 | 0x631c4c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 150 | 0x631c50 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 151 | 0x631c54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x631c58 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x631c5c | (unique, 0x23d00, 4) = (unique, 0x26500, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x26500, 4), (register, 0x4040, 4) | exact |
| 154 | 0x631c6c | (unique, 0x2200, 1) = int_sless((unique, 0x1000035a, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x1000035a, 4), (const, 0x1, 4) | inferred |
| 155 | 0x631c6c | if ((unique, 0x2200, 1)) goto (ram, 0x631d0c, 1) |  | (ram, 0x631d0c, 1), (unique, 0x2200, 1) | inferred |
| 156 | 0x631c74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 157 | 0x631c74 | if ((unique, 0x31500, 1)) goto (ram, 0x631dc0, 1) |  | (ram, 0x631dc0, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x631c78 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x631c80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x631c80 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x631c80 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 162 | 0x631c80 | (unique, 0x10000399, 8) = (unique, 0x10000391, 8) + (register, 0x40a0, 8) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (register, 0x40a0, 8) | exact |
| 163 | 0x631c80 | (unique, 0x10000391, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x10000391, 8) | (unique, 0x100001ee, 8) | inferred |
| 164 | 0x631c80 | (unique, 0xe300, 8) = cast((unique, 0x10000399, 8)) | (unique, 0xe300, 8) | (unique, 0x10000399, 8) | inferred |
| 165 | 0x631c84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x631c84 | if ((unique, 0x31600, 1)) goto (ram, 0x631c9c, 1) |  | (ram, 0x631c9c, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x631c88 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x631c8c | if ((register, 0x4000, 1)) goto (ram, 0x631c98, 1) |  | (ram, 0x631c98, 1), (register, 0x4000, 1) | inferred |
| 169 | 0x631c90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x631c90 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 171 | 0x631c90 | (unique, 0x100003a9, 8) = (unique, 0x100003a1, 8) + (register, 0x40a0, 8) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (register, 0x40a0, 8) | exact |
| 172 | 0x631c90 | (unique, 0x100003a1, 8) = cast((unique, 0x10000206, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000206, 8) | inferred |
| 173 | 0x631c90 | (unique, 0xe300, 8) = cast((unique, 0x100003a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a9, 8) | inferred |
| 174 | 0x631c94 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x631c98 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 176 | 0x631c98 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 177 | 0x631c98 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (register, 0x40a0, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (register, 0x40a0, 8) | exact |
| 178 | 0x631c98 | (unique, 0x100003b1, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x100003b1, 8) | (unique, 0x1000021e, 8) | inferred |
| 179 | 0x631c98 | (unique, 0xe300, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b9, 8) | inferred |
| 180 | 0x631c9c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 181 | 0x631ca0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 182 | 0x631ca4 | if ((register, 0x108, 1)) goto (ram, 0x631c80, 1) |  | (ram, 0x631c80, 1), (register, 0x108, 1) | inferred |
| 183 | 0x631ca8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 184 | 0x631ca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 185 | 0x631cb8 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((const, 0x12, 1), (const, 0x16, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (const, 0x12, 1), (const, 0x16, 1) | inferred |
| 186 | 0x631cb8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x205, 4) | inferred |
| 187 | 0x631cb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x205, 4) | inferred |
| 188 | 0x631cbc | if ((unique, 0x1000013a, 1)) goto (ram, 0x631cd0, 1) |  | (ram, 0x631cd0, 1), (unique, 0x1000013a, 1) | inferred |
| 189 | 0x631cbc | (unique, 0x1000013a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013a, 1) | (register, 0x4000, 1) | inferred |
| 190 | 0x631cc8 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((const, 0x6, 1), (const, 0x9, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (const, 0x6, 1), (const, 0x9, 1) | inferred |
| 191 | 0x631cc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x210, 4) | inferred |
| 192 | 0x631cc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x210, 4) | inferred |
| 193 | 0x631ccc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 194 | 0x631ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x631dc0, 1) |  | (ram, 0x631dc0, 1), (unique, 0x30c00, 1) | inferred |
| 195 | 0x631cd0 | (register, 0x107, 1) = int_sless((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 196 | 0x631cd0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 197 | 0x631cd0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 198 | 0x631cd4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 199 | 0x631cd4 | (unique, 0x34700, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 200 | 0x631cd4 | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 201 | 0x631cd8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 202 | 0x631cdc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 203 | 0x631cdc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x229, 4) | inferred |
| 204 | 0x631cdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x229, 4) | inferred |
| 205 | 0x631ce8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 206 | 0x631cec | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 207 | 0x631cf0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 208 | 0x631cf4 | (register, 0x5020, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5020, 4) | (unique, 0x26500, 4) | inferred |
| 209 | 0x631cf8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x631cfc | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 211 | 0x631d04 | (unique, 0x1000035e, 1) = int_sless((unique, 0x1000035a, 4), (const, 0x10, 4)) | (unique, 0x1000035e, 1) | (unique, 0x1000035a, 4), (const, 0x10, 4) | inferred |
| 212 | 0x631d04 | if ((unique, 0x1000035e, 1)) goto (ram, 0x631c68, 1) |  | (ram, 0x631c68, 1), (unique, 0x1000035e, 1) | inferred |
| 213 | 0x631d04 | (unique, 0x1000035a, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (unique, 0x1000035a, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 214 | 0x631d04 | (unique, 0x1000035f, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x1000035f, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 215 | 0x631d04 | (unique, 0x10000367, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000367, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 216 | 0x631d08 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 217 | 0x631d1c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 218 | 0x631d1c | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x1000035a, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x1000035a, 4), (register, 0x40a8, 4) | inferred |
| 219 | 0x631d1c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x196, 4) | inferred |
| 220 | 0x631d1c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (unique, 0x1000035f, 8), (unique, 0x1000035f, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (unique, 0x1000035f, 8), (unique, 0... | inferred |
| 221 | 0x631d1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x196, 4) | inferred |
| 222 | 0x631d1c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x10000367, 4), (unique, 0x10000367, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x10000367, 4), (unique, 0... | inferred |
| 223 | 0x631d20 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 224 | 0x631d24 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 225 | 0x631d28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 226 | 0x631d2c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 227 | 0x631d2c | (register, 0x4000, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4000, 4) | (unique, 0x170900, 4) | inferred |
| 228 | 0x631d30 | (register, 0x4000, 4) = (ram, 0x31d1b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31d1b0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x631d30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4) | inferred |
| 230 | 0x631d30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4) | inferred |
| 231 | 0x631d38 | (unique, 0xb700, 8) = int_sext((unique, 0x100003d9, 4)) | (unique, 0xb700, 8) | (unique, 0x100003d9, 4) | inferred |
| 232 | 0x631d38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x631d38 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 234 | 0x631d38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 235 | 0x631d38 | (unique, 0x100003d9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003d9, 4) | (register, 0x4000, 4) | inferred |
| 236 | 0x631d3c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x631d3c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 238 | 0x631d3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 239 | 0x631d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 240 | 0x631d48 | (unique, 0x100002a0, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100002a0, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 241 | 0x631d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a0, 8), (const, 0xc, 8) | inferred |
| 242 | 0x631d48 | (unique, 0x100003dd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc000, 8) | inferred |
| 243 | 0x631d50 | (register, 0x4000, 8) = (ram, 0x329540, 8)((unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x100003e5, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (u... | inferred |
| 244 | 0x631d50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4) | inferred |
| 245 | 0x631d50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4) | inferred |
| 246 | 0x631d50 | (unique, 0x100003e5, 8) = cast((register, 0x8, 8)) | (unique, 0x100003e5, 8) | (register, 0x8, 8) | inferred |
| 247 | 0x631d58 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 248 | 0x631d58 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 249 | 0x631d58 | (register, 0x40a0, 8) = ptradd((unique, 0x10000256, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000256, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 250 | 0x631d5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x631d5c | if ((unique, 0x31600, 1)) goto (ram, 0x631db8, 1) |  | (ram, 0x631db8, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x631d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x631d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 254 | 0x631d68 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 255 | 0x631d6c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 256 | 0x631d6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 257 | 0x631d70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 258 | 0x631d74 | (ram, 0x322d90, 8)((register, 0x4000, 8), (const, 0x2, 1)) |  | (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1) | inferred |
| 259 | 0x631d74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4) | inferred |
| 260 | 0x631d74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4) | inferred |
| 261 | 0x631d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 262 | 0x631d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x631d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 264 | 0x631d84 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 265 | 0x631d84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4) | inferred |
| 266 | 0x631d84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4) | inferred |
| 267 | 0x631d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 268 | 0x631d90 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x631d90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 270 | 0x631d94 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 271 | 0x631d94 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1eb, 4) | inferred |
| 272 | 0x631d94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4) | inferred |
| 273 | 0x631da0 | (ram, 0x329440, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x329440, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x631da0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ef, 4) | inferred |
| 275 | 0x631da0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4) | inferred |
| 276 | 0x631da4 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 277 | 0x631db4 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100003ed, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100003ed, 8), ... | inferred |
| 278 | 0x631db4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1fc, 4) | inferred |
| 279 | 0x631db4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4) | inferred |
| 280 | 0x631db4 | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 281 | 0x631db8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 282 | 0x631db8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 283 | 0x631db8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 284 | 0x631dbc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 285 | 0x631dbc | if ((unique, 0x31300, 1)) goto (ram, 0x631d1c, 1) |  | (ram, 0x631d1c, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x631dd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x631ae0\n0x631b08"]
    BB1["Block 1\n0x631c74\n0x631c74"]
    BB2["Block 2\n0x631dc0\n0x631dd8"]
    BB3["Block 3\n0x631c78\n0x631c7c"]
    BB4["Block 4\n0x631c80\n0x631c84"]
    BB5["Block 5\n0x631c88\n0x631c8c"]
    BB6["Block 6\n0x631c90\n0x631c94"]
    BB7["Block 7\n0x631c98\n0x631c98"]
    BB8["Block 8\n0x631c9c\n0x631ca4"]
    BB9["Block 9\n0x631ca8\n0x631dd8"]
    BB10["Block 10\n0x631b0c\n0x631b0c"]
    BB11["Block 11\n0x631dc0\n0x631dd8"]
    BB12["Block 12\n0x631b10\n0x631b20"]
    BB13["Block 13\n0x631b24\n0x631b38"]
    BB14["Block 14\n0x631b3c\n0x631b58"]
    BB15["Block 15\n0x631b5c\n0x631b64"]
    BB16["Block 16\n0x631b68\n0x631b70"]
    BB17["Block 17\n0x631b74\n0x631b7c"]
    BB18["Block 18\n0x631b7c\n0x631b7c"]
    BB19["Block 19\n0x631b7c\n0x631b84"]
    BB20["Block 20\n0x631b88\n0x631b8c"]
    BB21["Block 21\n0x631b8c\n0x631b8c"]
    BB22["Block 22\n0x631b8c\n0x631b98"]
    BB23["Block 23\n0x631b9c\n0x631ba0"]
    BB24["Block 24\n0x631be8\n0x631be8"]
    BB25["Block 25\n0x631ba4\n0x631bb0"]
    BB26["Block 26\n0x631bb4\n0x631bc8"]
    BB27["Block 27\n0x631bc8\n0x631bc8"]
    BB28["Block 28\n0x631bc8\n0x631bd0"]
    BB29["Block 29\n0x631bd0\n0x631bd0"]
    BB30["Block 30\n0x631bd0\n0x631bd4"]
    BB31["Block 31\n0x631bd8\n0x631be0"]
    BB32["Block 32\n0x631bec\n0x631bf0"]
    BB33["Block 33\n0x631bf4\n0x631c00"]
    BB34["Block 34\n0x631c00\n0x631c00"]
    BB35["Block 35\n0x631c00\n0x631c08"]
    BB36["Block 36\n0x631c0c\n0x631c14"]
    BB37["Block 37\n0x631c18\n0x631c24"]
    BB38["Block 38\n0x631cb0\n0x631cbc"]
    BB39["Block 39\n0x631cc0\n0x631ccc"]
    BB40["Block 40\n0x631dc0\n0x631dd8"]
    BB41["Block 41\n0x631cd0\n0x631cd4"]
    BB42["Block 42\n0x631cd4\n0x631cd4"]
    BB43["Block 43\n0x631cd4\n0x631d04"]
    BB44["Block 44\n0x631c28\n0x631c2c"]
    BB45["Block 45\n0x631c2c\n0x631c2c"]
    BB46["Block 46\n0x631c2c\n0x631c64"]
    BB47["Block 47\n0x631d04\n0x631d04"]
    BB48["Block 48\n0x631d08\n0x631d08"]
    BB49["Block 49\n0x631c68\n0x631c6c"]
    BB50["Block 50\n0x631dc0\n0x631dd8"]
    BB51["Block 51\n0x631d1c\n0x631d5c"]
    BB52["Block 52\n0x631d60\n0x631db4"]
    BB53["Block 53\n0x631db8\n0x631dbc"]
    BB54["Block 54\n0x631dc0\n0x631dd8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB54
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB54
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB15
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB54
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631ae0 | 0x631b08 | 0 | 2 |
| 1 | 0x631c74 | 0x631c74 | 1 | 2 |
| 2 | 0x631dc0 | 0x631dd8 | 1 | 0 |
| 3 | 0x631c78 | 0x631c7c | 1 | 1 |
| 4 | 0x631c80 | 0x631c84 | 2 | 2 |
| 5 | 0x631c88 | 0x631c8c | 1 | 2 |
| 6 | 0x631c90 | 0x631c94 | 1 | 1 |
| 7 | 0x631c98 | 0x631c98 | 2 | 1 |
| 8 | 0x631c9c | 0x631ca4 | 2 | 2 |
| 9 | 0x631ca8 | 0x631dd8 | 1 | 0 |
| 10 | 0x631b0c | 0x631b0c | 1 | 2 |
| 11 | 0x631dc0 | 0x631dd8 | 1 | 0 |
| 12 | 0x631b10 | 0x631b20 | 1 | 2 |
| 13 | 0x631b24 | 0x631b38 | 1 | 1 |
| 14 | 0x631b3c | 0x631b58 | 2 | 1 |
| 15 | 0x631b5c | 0x631b64 | 2 | 2 |
| 16 | 0x631b68 | 0x631b70 | 1 | 2 |
| 17 | 0x631b74 | 0x631b7c | 1 | 2 |
| 18 | 0x631b7c | 0x631b7c | 1 | 1 |
| 19 | 0x631b7c | 0x631b84 | 2 | 2 |
| 20 | 0x631b88 | 0x631b8c | 1 | 2 |
| 21 | 0x631b8c | 0x631b8c | 1 | 1 |
| 22 | 0x631b8c | 0x631b98 | 2 | 2 |
| 23 | 0x631b9c | 0x631ba0 | 1 | 2 |
| 24 | 0x631be8 | 0x631be8 | 2 | 1 |
| 25 | 0x631ba4 | 0x631bb0 | 1 | 1 |
| 26 | 0x631bb4 | 0x631bc8 | 2 | 2 |
| 27 | 0x631bc8 | 0x631bc8 | 1 | 1 |
| 28 | 0x631bc8 | 0x631bd0 | 2 | 2 |
| 29 | 0x631bd0 | 0x631bd0 | 1 | 1 |
| 30 | 0x631bd0 | 0x631bd4 | 2 | 2 |
| 31 | 0x631bd8 | 0x631be0 | 1 | 2 |
| 32 | 0x631bec | 0x631bf0 | 2 | 1 |
| 33 | 0x631bf4 | 0x631c00 | 2 | 2 |
| 34 | 0x631c00 | 0x631c00 | 1 | 1 |
| 35 | 0x631c00 | 0x631c08 | 2 | 2 |
| 36 | 0x631c0c | 0x631c14 | 5 | 2 |
| 37 | 0x631c18 | 0x631c24 | 1 | 2 |
| 38 | 0x631cb0 | 0x631cbc | 1 | 2 |
| 39 | 0x631cc0 | 0x631ccc | 1 | 2 |
| 40 | 0x631dc0 | 0x631dd8 | 1 | 0 |
| 41 | 0x631cd0 | 0x631cd4 | 2 | 2 |
| 42 | 0x631cd4 | 0x631cd4 | 1 | 1 |
| 43 | 0x631cd4 | 0x631d04 | 2 | 1 |
| 44 | 0x631c28 | 0x631c2c | 1 | 2 |
| 45 | 0x631c2c | 0x631c2c | 1 | 1 |
| 46 | 0x631c2c | 0x631c64 | 2 | 1 |
| 47 | 0x631d04 | 0x631d04 | 2 | 2 |
| 48 | 0x631d08 | 0x631d08 | 1 | 1 |
| 49 | 0x631c68 | 0x631c6c | 1 | 2 |
| 50 | 0x631dc0 | 0x631dd8 | 1 | 0 |
| 51 | 0x631d1c | 0x631d5c | 3 | 2 |
| 52 | 0x631d60 | 0x631db4 | 1 | 1 |
| 53 | 0x631db8 | 0x631dbc | 2 | 2 |
| 54 | 0x631dc0 | 0x631dd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x631ae0\n0x631b0b"]
    BB1["Block 1\n0x631b0c\n0x631b0f"]
    BB2["Block 2\n0x631b10\n0x631b23"]
    BB3["Block 3\n0x631b24\n0x631b3b"]
    BB4["Block 4\n0x631b3c\n0x631b5b"]
    BB5["Block 5\n0x631b5c\n0x631b67"]
    BB6["Block 6\n0x631b68\n0x631b73"]
    BB7["Block 7\n0x631b74\n0x631b87"]
    BB8["Block 8\n0x631b88\n0x631b9b"]
    BB9["Block 9\n0x631b9c\n0x631ba3"]
    BB10["Block 10\n0x631ba4\n0x631bb3"]
    BB11["Block 11\n0x631bb4\n0x631bd7"]
    BB12["Block 12\n0x631bd8\n0x631be3"]
    BB13["Block 13\n0x631be4\n0x631be7"]
    BB14["Block 14\n0x631be8\n0x631beb"]
    BB15["Block 15\n0x631bec\n0x631bf3"]
    BB16["Block 16\n0x631bf4\n0x631c0b"]
    BB17["Block 17\n0x631c0c\n0x631c17"]
    BB18["Block 18\n0x631c18\n0x631c27"]
    BB19["Block 19\n0x631c28\n0x631c67"]
    BB20["Block 20\n0x631c68\n0x631c6f"]
    BB21["Block 21\n0x631c70\n0x631c73"]
    BB22["Block 22\n0x631c74\n0x631c77"]
    BB23["Block 23\n0x631c78\n0x631c7f"]
    BB24["Block 24\n0x631c80\n0x631c87"]
    BB25["Block 25\n0x631c88\n0x631c8f"]
    BB26["Block 26\n0x631c90\n0x631c97"]
    BB27["Block 27\n0x631c98\n0x631c9b"]
    BB28["Block 28\n0x631c9c\n0x631ca7"]
    BB29["Block 29\n0x631ca8\n0x631caf"]
    BB30["Block 30\n0x631cb0\n0x631cbf"]
    BB31["Block 31\n0x631cc0\n0x631ccf"]
    BB32["Block 32\n0x631cd0\n0x631d07"]
    BB33["Block 33\n0x631d08\n0x631d0b"]
    BB34["Block 34\n0x631d0c\n0x631d1b"]
    BB35["Block 35\n0x631d1c\n0x631d5f"]
    BB36["Block 36\n0x631d60\n0x631db7"]
    BB37["Block 37\n0x631db8\n0x631dbf"]
    BB38["Block 38\n0x631dc0\n0x631ddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB38
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB38
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB20
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631ae0 | 0x631b0b | 11 |
| 1 | 0x631b0c | 0x631b0f | 1 |
| 2 | 0x631b10 | 0x631b23 | 5 |
| 3 | 0x631b24 | 0x631b3b | 6 |
| 4 | 0x631b3c | 0x631b5b | 8 |
| 5 | 0x631b5c | 0x631b67 | 3 |
| 6 | 0x631b68 | 0x631b73 | 3 |
| 7 | 0x631b74 | 0x631b87 | 5 |
| 8 | 0x631b88 | 0x631b9b | 5 |
| 9 | 0x631b9c | 0x631ba3 | 2 |
| 10 | 0x631ba4 | 0x631bb3 | 4 |
| 11 | 0x631bb4 | 0x631bd7 | 9 |
| 12 | 0x631bd8 | 0x631be3 | 3 |
| 13 | 0x631be4 | 0x631be7 | 1 |
| 14 | 0x631be8 | 0x631beb | 1 |
| 15 | 0x631bec | 0x631bf3 | 2 |
| 16 | 0x631bf4 | 0x631c0b | 6 |
| 17 | 0x631c0c | 0x631c17 | 3 |
| 18 | 0x631c18 | 0x631c27 | 4 |
| 19 | 0x631c28 | 0x631c67 | 16 |
| 20 | 0x631c68 | 0x631c6f | 2 |
| 21 | 0x631c70 | 0x631c73 | 1 |
| 22 | 0x631c74 | 0x631c77 | 1 |
| 23 | 0x631c78 | 0x631c7f | 2 |
| 24 | 0x631c80 | 0x631c87 | 2 |
| 25 | 0x631c88 | 0x631c8f | 2 |
| 26 | 0x631c90 | 0x631c97 | 2 |
| 27 | 0x631c98 | 0x631c9b | 1 |
| 28 | 0x631c9c | 0x631ca7 | 3 |
| 29 | 0x631ca8 | 0x631caf | 2 |
| 30 | 0x631cb0 | 0x631cbf | 4 |
| 31 | 0x631cc0 | 0x631ccf | 4 |
| 32 | 0x631cd0 | 0x631d07 | 14 |
| 33 | 0x631d08 | 0x631d0b | 1 |
| 34 | 0x631d0c | 0x631d1b | 4 |
| 35 | 0x631d1c | 0x631d5f | 17 |
| 36 | 0x631d60 | 0x631db7 | 22 |
| 37 | 0x631db8 | 0x631dbf | 2 |
| 38 | 0x631dc0 | 0x631ddb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 30 | 31 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 41 |
| 37 | 44 |
| 47 | 48 |
| 47 | 49 |
| 47 | 51 |
| 51 | 52 |
| 51 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3251d0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d1b0, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329440, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateOfficePeds["UpdateOfficePeds"]
    UpdatePeds_caller["UpdatePeds"]
    UpdatePeds_caller --> UpdateOfficePeds
    Update_caller["Update"]
    Update_caller --> UpdateOfficePeds
    AllocateMatrix_callee["AllocateMatrix"]
    UpdateOfficePeds -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    UpdateOfficePeds -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    UpdateOfficePeds -->|"call"| operator__callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    UpdateOfficePeds -->|"call"| GetIsTimeInRange_callee
    rand_callee["rand"]
    UpdateOfficePeds -->|"call"| rand_callee
    IsPointerValid_callee["IsPointerValid"]
    UpdateOfficePeds -->|"call"| IsPointerValid_callee
    RemovePed_callee["RemovePed"]
    UpdateOfficePeds -->|"call"| RemovePed_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    UpdateOfficePeds -->|"call"| GetIsTimeInRange_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    UpdateOfficePeds -->|"call"| GetIsTimeInRange_callee
    rand_callee["rand"]
    UpdateOfficePeds -->|"call"| rand_callee
    rand_callee["rand"]
    UpdateOfficePeds -->|"call"| rand_callee
    FindMIPedSlotForInterior_callee["FindMIPedSlotForInterior"]
    UpdateOfficePeds -->|"call"| FindMIPedSlotForInterior_callee
    AddPed_callee["AddPed"]
    UpdateOfficePeds -->|"call"| AddPed_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    UpdateOfficePeds -->|"call"| SetCharCreatedBy_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    UpdateOfficePeds -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    UpdateOfficePeds -->|"call"| operator_new_callee
    CTaskInteriorBeInOffice_callee["CTaskInteriorBeInOffice"]
    UpdateOfficePeds -->|"call"| CTaskInteriorBeInOffice_callee
    SetTask_callee["SetTask"]
    UpdateOfficePeds -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePeds` | `InteriorGroup_c` | `0x630968` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x631b28` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x631b34` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x631b40` | No | Yes | operator* |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x631c20` | No | Yes | GetIsTimeInRange |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631c34` | No | Yes | rand |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x631c88` | No | Yes | IsPointerValid |
| `RemovePed` | `CPopulation` | `0x321190` | `0x631c94` | No | Yes | RemovePed |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x631cb8` | No | Yes | GetIsTimeInRange |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x631cc8` | No | Yes | GetIsTimeInRange |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631cdc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631d1c` | No | Yes | rand |
| `FindMIPedSlotForInterior` | `CStreaming` | `0x31d1b0` | `0x631d30` | No | Yes | FindMIPedSlotForInterior |
| `AddPed` | `CPopulation` | `0x329540` | `0x631d50` | No | Yes | AddPed |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x631d74` | No | Yes | SetCharCreatedBy |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x631d84` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x631d94` | No | Yes | operator_new |
| `CTaskInteriorBeInOffice` | `CTaskInteriorBeInOffice` | `0x329440` | `0x631da0` | No | Yes | CTaskInteriorBeInOffice |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x631db4` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7c0` | — | — | INDIRECTION | No | Yes |
| `0x8d8820` | — | — | DATA | No | Yes |
| `0x62fb74` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6309dc` | InteriorGroup_c::UpdatePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

