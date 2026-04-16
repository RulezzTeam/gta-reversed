# Function: `ControlSubTask`

> **Qualified Name:** `CTaskGoToVehicleAndLean::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72eb28` |
| **Signature** | `CTask * ControlSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x72eb28` .. `0x72ed8b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3807
DWARF DIE: f9e34a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72eb28
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: CTask * ControlSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CalcTargetPos @ 0x72ea10 | CTaskGoToVehicleAndLean
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3807
   DWARF DIE: f9e34a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed) */

CTask * __thiscall CTaskGoToVehicleAndLean::ControlSubTask(CTaskGoToVehicleAndLean *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  bool bVar4;
  uint uVar5;
  int32 iVar6;
  CVehicle *pCVar7;
  CTask *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  
                    /* Unresolved local var: float speed@[???]
                       Unresolved local var: float diffLenSqr@[???]
                       Unresolved local var: CVector targetPos@[???]
                       Unresolved local var: CVector diffVec@[???] */
  pCVar7 = this->m_pVehicle;
  if (pCVar7 != (CVehicle *)0x0) {
    if (0x1e < pPed->m_pPedIntelligence->m_iStaticCounter) {
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
      pCVar7->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar7->m_nVehicleFlags & 0xfffeffffffffffff)
      ;
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
      pCVar8 = (this->super_CTaskComplex).m_pSubTask;
      if (pCVar8 == (CTask *)0x0) {
        return (CTask *)0x0;
      }
      goto LAB_0072ec84;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    CVar14.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
    ;
    CVar14.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
    ;
    CVar14.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z
    ;
    CVar14 = CPhysical::GetSpeed(&pCVar7->super_CPhysical,CVar14);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((this->m_pVehicle->pDriver == (CPed *)0x0) &&
         (SQRT(CVar14.super_RwV3d.y * CVar14.super_RwV3d.y +
               CVar14.super_RwV3d.x * CVar14.super_RwV3d.x +
               CVar14.super_RwV3d.z * CVar14.super_RwV3d.z) <= 0.01)) ||
        (pCVar8 = (this->super_CTaskComplex).m_pSubTask,
        uVar5 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,1,0), (uVar5 & 1) == 0)) &&
       ((CVar14 = CalcTargetPos(this,pPed),
        fVar11 = CVar14.super_RwV3d.x - (this->m_targetPos).super_RwV3d.x,
        fVar12 = CVar14.super_RwV3d.y - (this->m_targetPos).super_RwV3d.y,
        fVar13 = CVar14.super_RwV3d.z - (this->m_targetPos).super_RwV3d.z,
        fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 <= 0.010000001 ||
        (pCVar8 = (this->super_CTaskComplex).m_pSubTask,
        uVar5 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,1,0), (uVar5 & 1) == 0)))) {
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
      bVar3 = this->m_animsReferenced;
      pCVar7 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((pCVar7 == (CVehicle *)0x0) ||
         ((((uint)*(undefined8 *)
                   &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1
           ) == 0 ||
          (fVar11 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
          fVar12 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
          fVar13 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
          fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 <= 0.040000003)))) {
        bVar4 = CStreaming::IsVeryBusy();
        bVar4 = !bVar4;
      }
      else {
        bVar4 = false;
      }
      if (bVar3 == '\0') {
        if (bVar4) {
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
          iVar6 = CAnimManager::GetAnimationBlockIndex("gangs");
          if (CAnimManager::ms_aAnimBlocks[iVar6].m_loaded == true) {
            CAnimManager::AddAnimBlockRef(iVar6);
            this->m_animsReferenced = '\x01';
          }
          else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
            CStreaming::RequestModel(iVar6 + 0x63e7,8);
          }
        }
      }
      else if (!bVar4) {
                    /* Begin: lexical_block_12
                       Unresolved local var: int32 blockIndex@[???] */
        iVar6 = CAnimManager::GetAnimationBlockIndex("gangs");
        CAnimManager::RemoveAnimBlockRef(iVar6);
        this->m_animsReferenced = '\0';
      }
      return (this->super_CTaskComplex).m_pSubTask;
    }
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
    pCVar7 = this->m_pVehicle;
    if (pCVar7 != (CVehicle *)0x0) {
      pCVar7->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar7->m_nVehicleFlags & 0xfffeffffffffffff)
      ;
    }
  }
  pCVar8 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar8 == (CTask *)0x0) {
    return (CTask *)0x0;
  }
LAB_0072ec84:
  (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,2,0);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72eb38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72eb38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72eb40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72eb40` | **CBRANCH** | `` | `(ram, 0x72ec7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72eb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72eb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72eb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x72eb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72eb5c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x72eb5c` | **CBRANCH** | `` | `(ram, 0x72eb78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72eb60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x72eb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72eb64` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000552, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 13 | `0x72eb64` | **CAST** | `(unique, 0x10000552, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x72eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055a, 8)` | Store value to memory address |
| 15 | `0x72eb68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x72eb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72eb68` | **CAST** | `(unique, 0x1000055a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x72eb6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72eb6c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72eb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72eb70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x72eb70` | **CBRANCH** | `` | `(ram, 0x72ec84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x72eb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x72eb78` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72eb78` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72eb78` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72eb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72eb7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x72eb7c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72eb7c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72eb7c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72eb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72eb80` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72eb80` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72eb80` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72eb80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72eb84` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72eb84` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72eb84` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72eb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72eb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x72eb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72eb90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x72eb90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000542, 8), (unique, 0x1000054a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x72eb90` | **COPY** | `(unique, 0x10000542, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x72eb90` | **COPY** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000562, 8)` | Direct copy/assignment of a value |
| 47 | `0x72eb90` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x72eb94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72eb98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x72eb9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x72eb9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000532, 8), (unique, 0x1000053a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x72eb9c` | **COPY** | `(unique, 0x10000532, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x72eb9c` | **COPY** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000056a, 8)` | Direct copy/assignment of a value |
| 54 | `0x72eb9c` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x72eba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 56 | `0x72eba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x72eba0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72eba0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72eba0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72eba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72eba0` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72eba0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72eba4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x72eba4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72eba4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72eba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72eba8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 68 | `0x72eba8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x72eba8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72eba8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72eba8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72eba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72eba8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72eba8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72ebac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x72ebac` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72ebac` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72ebac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72ebb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 80 | `0x72ebb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 81 | `0x72ebb8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 82 | `0x72ebbc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000572, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 83 | `0x72ebbc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x72ebbc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x72ebbc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x72ebbc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 87 | `0x72ebbc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 88 | `0x72ebbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x72ebbc` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x72ebc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x72ebc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72ebc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x72ebc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72ebc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x72ebc8` | **CBRANCH** | `` | `(ram, 0x72ebec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x72ebd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 97 | `0x72ebd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x72ebd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x72ebdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 100 | `0x72ebdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x72ebe0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x72ebe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 103 | `0x72ebe8` | **CBRANCH** | `` | `(ram, 0x72ec0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x72ebec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x72ebec` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72ebec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72ebfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 108 | `0x72ebfc` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x72ec00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x72ec00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x72ec04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 112 | `0x72ec04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x72ec08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 114 | `0x72ec08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x72ec08` | **CBRANCH** | `` | `(ram, 0x72ec68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x72ec0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x72ec14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x72ec14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x72ec14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x72ec14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x72ec14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72ec18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 123 | `0x72ec18` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x72ec18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72ec18` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72ec18` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72ec18` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72ec18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72ec18` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72ec1c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x72ec1c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72ec1c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72ec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72ec24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 135 | `0x72ec28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 136 | `0x72ec30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x72ec34` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 138 | `0x72ec38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x72ec38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x72ec3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 141 | `0x72ec3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x72ec44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70b, 4)` | Floating-point less-than-or-equal |
| 143 | `0x72ec44` | **CBRANCH** | `` | `(ram, 0x72eca4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x72ec48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x72ec48` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72ec48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72ec58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 148 | `0x72ec58` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72ec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x72ec5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x72ec60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 152 | `0x72ec60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x72ec64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 154 | `0x72ec64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x72ec64` | **CBRANCH** | `` | `(ram, 0x72eca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x72ec68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x72ec68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x72ec68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72ec6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x72ec6c` | **CBRANCH** | `` | `(ram, 0x72ec7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x72ec70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x72ec70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72ec74` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000582, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 164 | `0x72ec74` | **CAST** | `(unique, 0x10000582, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 165 | `0x72ec78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000058a, 8)` | Store value to memory address |
| 166 | `0x72ec78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x72ec78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72ec78` | **CAST** | `(unique, 0x1000058a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 169 | `0x72ec7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x72ec7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x72ec7c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72ec7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x72ec80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x72ec80` | **CBRANCH** | `` | `(ram, 0x72ed80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x72ec84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 176 | `0x72ec84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x72ec84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x72ec84` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x72ec94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x72ec94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x72ec98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 182 | `0x72ec98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x72eca4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x72ecb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x72ecc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x72ecc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x72ecc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 188 | `0x72ecc4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x72ecc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x72ecc4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x72ecc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x72ecc8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72ecc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x72eccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 195 | `0x72eccc` | **CBRANCH** | `` | `(ram, 0x72ed44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x72ecd0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x72ecd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000477, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x72ecd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 199 | `0x72ecd4` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x72ecd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x72ecd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 202 | `0x72ecd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x72ecd8` | **CBRANCH** | `` | `(ram, 0x72ed44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x72ecd8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x72ecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 206 | `0x72ecdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x72ecdc` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x72ecdc` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x72ecdc` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x72ecdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000048f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x72ecdc` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x72ecdc` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72ecdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x72ecdc` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72ece0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x72ece0` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x72ece0` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x72ece0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x72ece0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x72ecec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 221 | `0x72ecf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 222 | `0x72ecf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x72ecf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 224 | `0x72ecf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x72ecfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 226 | `0x72ecfc` | **CBRANCH** | `` | `(ram, 0x72ed44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x72ed00` | **COPY** | `(unique, 0x100000cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x72ed08` | **CBRANCH** | `` | `(ram, 0x72ed7c, 1), (unique, 0x10000531, 1)` | Conditional branch based on boolean condition |
| 229 | `0x72ed14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 230 | `0x72ed14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000530, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x72ed14` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 232 | `0x72ed20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x72ed28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x72ed28` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72ed28` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x72ed28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000402, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x72ed2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 238 | `0x72ed30` | **CBRANCH** | `` | `(ram, 0x72ed6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x72ed34` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 240 | `0x72ed34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x72ed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 242 | `0x72ed3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x72ed3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x72ed40` | **BRANCH** | `` | `(ram, 0x72ed7c, 1)` | Unconditional jump to target address |
| 245 | `0x72ed44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 246 | `0x72ed44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x72ed48` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 248 | `0x72ed4c` | **INT_EQUAL** | `(unique, 0x1000052f, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 249 | `0x72ed4c` | **CBRANCH** | `` | `(ram, 0x72ed08, 1), (unique, 0x1000052f, 1)` | Conditional branch based on boolean condition |
| 250 | `0x72ed4c` | **MULTIEQUAL** | `(unique, 0x10000530, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x72ed4c` | **MULTIEQUAL** | `(unique, 0x10000531, 1)` | `(unique, 0x3f800, 1), (unique, 0x100000cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x72ed50` | **CBRANCH** | `` | `(ram, 0x72ed7c, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 253 | `0x72ed50` | **BOOL_NEGATE** | `(unique, 0x100000d1, 1)` | `(unique, 0x10000531, 1)` | Boolean NOT (logical negation) |
| 254 | `0x72ed5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000da, 8)` | Direct function call |
| 255 | `0x72ed5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000530, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x72ed5c` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 257 | `0x72ed60` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 258 | `0x72ed60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x72ed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 260 | `0x72ed64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x72ed64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x72ed68` | **BRANCH** | `` | `(ram, 0x72ed7c, 1)` | Unconditional jump to target address |
| 263 | `0x72ed70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 264 | `0x72ed78` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 265 | `0x72ed78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x72ed7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x72ed7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000530, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x72ed7c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x72ed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x72ed80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 271 | `0x72ed80` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 272 | `0x72ed80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 273 | `0x72ed80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 274 | `0x72ed80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 275 | `0x72ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 276 | `0x72ed88` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 277 | `0x72ed88` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 278 | `0x72ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x72ed88` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 280 | `0x72ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x72ed88` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 282 | `0x72ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 766 | 2096 | 1330 |
| pCVar1 | (unique, 0x10000542, 8) | ? | — | 766 | 2215 | 1449 |
| pCVar1 | (unique, 0x1000054a, 8) | ? | — | 766 | 2216 | 1450 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 763 | 2107 | 1344 |
| pCVar2 | (unique, 0x10000532, 8) | ? | — | 763 | 2213 | 1450 |
| pCVar2 | (unique, 0x1000053a, 8) | ? | — | 763 | 2214 | 1451 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 367 | 533 | 166 |
| bVar4 | (unique, 0x3f800, 1) | ? | — | 2039 | 2212 | 173 |
| bVar4 | (unique, 0x100000cf, 1) | ? | — | 2044 | 2212 | 168 |
| bVar4 | (unique, 0x10000531, 1) | ? | — | 449 | 2212 | 1763 |
| bVar4 | (register, 0x4000, 1) | ? | — | 530 | 2039 | 1509 |
| uVar5 | (register, 0x4000, 4) | ? | — | 251 | 253 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 336 | 338 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 459 | 500 | 41 |
| iVar6 | (register, 0x4000, 4) | ? | — | 521 | 523 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 21 | 2221 | 2200 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 375 | 2182 | 1807 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 343 | 2136 | 1793 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 82 | 2140 | 2058 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 54 | 1060 | 1006 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 352 | 1060 | 708 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 241 | 2117 | 1876 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 326 | 2133 | 1807 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 86 | 2088 | 2002 |
| this | (register, 0x4000, 8) | ? | — | 260 | 2146 | 1886 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 88 | 2089 | 2001 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 197 | 566 | 369 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 197 | 571 | 374 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 260 | 570 | 310 |
| fVar11 | (register, 0x5000, 4) | ? | — | 280 | 306 | 26 |
| fVar11 | (register, 0x5000, 4) | ? | — | 393 | 422 | 29 |
| fVar12 | (register, 0x5020, 4) | ? | — | 285 | 296 | 11 |
| fVar12 | (register, 0x5020, 4) | ? | — | 399 | 417 | 18 |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 2074 | 1992 |
| fVar13 | (register, 0x5040, 4) | ? | — | 301 | 308 | 7 |
| fVar13 | (register, 0x5040, 4) | ? | — | 405 | 424 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGoToVehicleAndLean * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this | CTaskGoToVehicleAndLean * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72eb90 | PTRSUB@0x72eba0, PTRSUB@0x72eba0, PTRSUB@0x72eba4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72eb9c | PTRSUB@0x72eba8, PTRSUB@0x72eba8, PTRSUB@0x72ebac |
| bVar4 | (unique, 0x10000531, 1) | 0x72ed4c | CBRANCH@0x72ed08, BOOL_NEGATE@0x72ed50 |
| pCVar8 | (register, 0x4000, 8) | 0x72ec84 | PTRSUB@0x72ec84, CALLIND@0x72ec98 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 124

## Decompiler AST

Nodes: 598 | Edges: 597

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72eb28 | — |
| block_1 | BlockNode | B1 | 0x72eb44 | — |
| block_2 | BlockNode | B2 | 0x72eb60 | — |
| block_3 | BlockNode | B3 | 0x72eb74 | — |
| block_4 | BlockNode | B4 | 0x72eb78 | — |
| block_5 | BlockNode | B5 | 0x72eb90 | — |
| block_6 | BlockNode | B6 | 0x72eb90 | — |
| block_7 | BlockNode | B7 | 0x72eb9c | — |
| block_8 | BlockNode | B8 | 0x72eb9c | — |
| block_9 | BlockNode | B9 | 0x72ebcc | — |
| block_10 | BlockNode | B10 | 0x72ebec | — |
| block_11 | BlockNode | B11 | 0x72ec0c | — |
| block_12 | BlockNode | B12 | 0x72ec48 | — |
| block_13 | BlockNode | B13 | 0x72eca4 | — |
| block_14 | BlockNode | B14 | 0x72ecd0 | — |
| block_15 | BlockNode | B15 | 0x72ecdc | — |
| block_16 | BlockNode | B16 | 0x72ed44 | — |
| block_17 | BlockNode | B17 | 0x72ed00 | — |
| block_18 | BlockNode | B18 | 0x72ed4c | — |
| block_19 | BlockNode | B19 | 0x72ed08 | — |
| block_20 | BlockNode | B20 | 0x72ed0c | — |
| block_21 | BlockNode | B21 | 0x72ed6c | — |
| block_22 | BlockNode | B22 | 0x72ed34 | — |
| block_23 | BlockNode | B23 | 0x72ed50 | — |
| block_24 | BlockNode | B24 | 0x72ed54 | — |
| block_25 | BlockNode | B25 | 0x72ed7c | — |
| block_26 | BlockNode | B26 | 0x72ec68 | — |
| block_27 | BlockNode | B27 | 0x72ec70 | — |
| block_28 | BlockNode | B28 | 0x72ec7c | — |
| block_29 | BlockNode | B29 | 0x72ed80 | — |
| block_30 | BlockNode | B30 | 0x72ec84 | — |
| stmt_0 | StmtNode | load | 0x72eb38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72eb38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72eb40 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72eb40 | 3 |
| expr_7 | ExprNode | None (ram, 0x72ec7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72eb48 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72eb48 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72eb50 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72eb50 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72eb5c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72eb5c | 9 |
| expr_19 | ExprNode | None (ram, 0x72eb78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72eb60 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72eb60 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72eb64 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000552, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72eb64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000552, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x72eb68 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72eb68 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72eb68 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72eb68 | 17 |
| expr_35 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72eb6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72eb6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72eb6c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72eb70 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x72eb70 | 22 |
| expr_45 | ExprNode | None (ram, 0x72ec84, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x72eb78 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72eb78 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72eb78 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72eb78 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72eb78 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72eb7c | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72eb7c | 29 |
| expr_59 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72eb7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72eb7c | 31 |
| expr_63 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72eb7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72eb80 | 33 |
| expr_67 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72eb80 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72eb80 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72eb80 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72eb84 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72eb84 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72eb84 | 39 |
| expr_79 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72eb84 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72eb88 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72eb8c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x72eb90 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x72eb90 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000542, 8), (unique, 0x1000054a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72eb90 | 45 |
| expr_91 | ExprNode | (unique, 0x10000542, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72eb90 | 46 |
| expr_93 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000562, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72eb90 | 47 |
| expr_95 | ExprNode | (unique, 0x10000562, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72eb94 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72eb98 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x72eb9c | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x72eb9c | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72eb9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000532, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72eb9c | 53 |
| expr_107 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000056a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72eb9c | 54 |
| expr_109 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x72eba0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_112 | StmtNode | load | 0x72eba0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72eba0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72eba0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72eba0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72eba0 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72eba0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72eba0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x72eba4 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72eba4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72eba4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72eba4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x72eba8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_136 | StmtNode | load | 0x72eba8 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72eba8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72eba8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72eba8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72eba8 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72eba8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72eba8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x72ebac | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72ebac | 76 |
| expr_153 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72ebac | 77 |
| expr_155 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72ebac | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72ebb0 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x72ebb4 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x72ebb8 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x72ebbc | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x10000572, 8), (VARIABLE, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x72ebbc | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72ebbc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x72ebbc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72ebbc | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72ebbc | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x72ebbc | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72ebbc | 89 |
| expr_179 | ExprNode | (unique, 0x10000572, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x72ebc0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72ebc0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x72ebc4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72ebc4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72ebc8 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x72ebc8 | 95 |
| expr_191 | ExprNode | None (ram, 0x72ebec, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x72ebd0 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72ebd8 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72ebd8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72ebdc | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x72ebdc | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x72ebe0 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x72ebe8 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x72ebe8 | 103 |
| expr_207 | ExprNode | None (ram, 0x72ec0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x72ebec | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72ebec | 105 |
| expr_211 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72ebec | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x72ebfc | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000302, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72ebfc | 108 |
| expr_217 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x72ec00 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72ec00 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x72ec04 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x72ec04 | 112 |
| expr_225 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72ec08 | 113 |
| expr_227 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72ec08 | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x72ec08 | 115 |
| expr_231 | ExprNode | None (ram, 0x72ec68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x72ec0c | 116 |
| expr_233 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_234 | StmtNode | call | 0x72ec14 | 117 |
| expr_235 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_236 | StmtNode | assignment | 0x72ec14 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x72ec14 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x72ec14 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72ec14 | 121 |
| expr_243 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x104, 4) | — | — |
| stmt_244 | StmtNode | load | 0x72ec18 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x72ec18 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72ec18 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72ec18 | 125 |
| expr_251 | ExprNode | (unique, 0x10000312, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72ec18 | 126 |
| expr_253 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72ec18 | 127 |
| expr_255 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72ec18 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72ec18 | 129 |
| expr_259 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x72ec1c | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72ec1c | 131 |
| expr_263 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72ec1c | 132 |
| expr_265 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72ec1c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72ec24 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x72ec28 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x72ec30 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72ec34 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x72ec38 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x72ec38 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x72ec3c | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x72ec3c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72ec44 | 142 |
| expr_285 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3c23d70b, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x72ec44 | 143 |
| expr_287 | ExprNode | None (ram, 0x72eca4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_288 | StmtNode | load | 0x72ec48 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72ec48 | 145 |
| expr_291 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72ec48 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036a, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | load | 0x72ec58 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72ec58 | 148 |
| expr_297 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x72ec5c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72ec5c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x72ec60 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x72ec60 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x72ec64 | 153 |
| expr_307 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x72ec64 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x72ec64 | 155 |
| expr_311 | ExprNode | None (ram, 0x72eca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | load | 0x72ec68 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72ec68 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x72ec68 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72ec6c | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x72ec6c | 160 |
| expr_321 | ExprNode | None (ram, 0x72ec7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x72ec70 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72ec70 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72ec74 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (unique, 0x10000582, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x72ec74 | 164 |
| expr_329 | ExprNode | (unique, 0x10000582, 8) (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | store | 0x72ec78 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000058a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72ec78 | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72ec78 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72ec78 | 168 |
| expr_337 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | load | 0x72ec7c | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72ec7c | 170 |
| expr_341 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x72ec7c | 171 |
| expr_343 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72ec7c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a2, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x72ec80 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x72ec80 | 174 |
| expr_349 | ExprNode | None (ram, 0x72ed80, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x72ec84 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72ec84 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72ec84 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x72ec84 | 178 |
| expr_357 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x72ec94 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x72ec94 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | call | 0x72ec98 | 181 |
| expr_363 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_364 | StmtNode | assignment | 0x72ec98 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x52, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x72eca4 | 183 |
| expr_367 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x72ecb0 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_370 | StmtNode | load | 0x72ecc0 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72ecc0 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | load | 0x72ecc4 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000442, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x72ecc4 | 188 |
| expr_377 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72ecc4 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_380 | StmtNode | assignment | 0x72ecc4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000442, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x72ecc8 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x72ecc8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72ecc8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045f, 8), (const, 0x708, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x72eccc | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x72eccc | 195 |
| expr_391 | ExprNode | None (ram, 0x72ed44, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x72ecd0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000477, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72ecd0 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000477, 8), (const, 0x584, 8) | — | — |
| stmt_396 | StmtNode | load | 0x72ecd4 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72ecd4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x72ecd8 | 200 |
| expr_401 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x72ecd8 | 201 |
| expr_403 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x72ecd8 | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x72ecd8 | 203 |
| expr_407 | ExprNode | None (ram, 0x72ed44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x72ecd8 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x72ecdc | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_412 | StmtNode | load | 0x72ecdc | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72ecdc | 207 |
| expr_415 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x72ecdc | 208 |
| expr_417 | ExprNode | (unique, 0x1000049f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x72ecdc | 209 |
| expr_419 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x72ecdc | 210 |
| expr_421 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000048f, 8), (const, 0x68, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x72ecdc | 211 |
| expr_423 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004a7, 8), (const, 0x68, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x72ecdc | 212 |
| expr_425 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72ecdc | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004cf, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72ecdc | 214 |
| expr_429 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x72ece0 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72ece0 | 216 |
| expr_433 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x72ece0 | 217 |
| expr_435 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004e7, 8), (const, 0x68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x72ece0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72ece0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000507, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x72ecec | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x72ecf0 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x72ecf0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x72ecf4 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x72ecf4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x72ecfc | 225 |
| expr_451 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x72ecfc | 226 |
| expr_453 | ExprNode | None (ram, 0x72ed44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x72ed00 | 227 |
| expr_455 | ExprNode | (unique, 0x100000cf, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x72ed08 | 228 |
| expr_457 | ExprNode | None (ram, 0x72ed7c, 1), (unique, 0x10000531, 1) | — | — |
| stmt_458 | StmtNode | call | 0x72ed14 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x72ed14 | 230 |
| expr_461 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000530, 1), (const, 0x1cb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x72ed14 | 231 |
| expr_463 | ExprNode | (unique, 0x100000d2, 8) (const, 0x8608c0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x72ed20 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_466 | StmtNode | load | 0x72ed28 | 233 |
| expr_467 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72eb38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72eb38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72eb40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72eb40 | if ((unique, 0x31600, 1)) goto (ram, 0x72ec7c, 1) |  | (ram, 0x72ec7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72eb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72eb48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x72eb50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x72eb50 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 8 | 0x72eb5c | (unique, 0x2b00, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x72eb5c | if ((unique, 0x2b00, 1)) goto (ram, 0x72eb78, 1) |  | (ram, 0x72eb78, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x72eb60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x72eb60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 12 | 0x72eb64 | (register, 0x4040, 8) = int_and((unique, 0x10000552, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000552, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 13 | 0x72eb64 | (unique, 0x10000552, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000552, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x72eb68 | *((unique, 0xc200, 8)) = (unique, 0x1000055a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055a, 8) | exact |
| 15 | 0x72eb68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 16 | 0x72eb68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 17 | 0x72eb68 | (unique, 0x1000055a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000055a, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x72eb6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72eb6c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72eb6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 21 | 0x72eb70 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72eb70 | if ((unique, 0x31400, 1)) goto (ram, 0x72ec84, 1) |  | (ram, 0x72ec84, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x72eb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x72eb78 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72eb78 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72eb78 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72eb78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 28 | 0x72eb7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x72eb7c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72eb7c | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72eb7c | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72eb7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 33 | 0x72eb80 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72eb80 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72eb80 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72eb80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 37 | 0x72eb84 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72eb84 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72eb84 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72eb84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 41 | 0x72eb88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72eb8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x72eb90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x72eb90 | (unique, 0x3b500, 8) = phi((unique, 0x10000542, 8), (unique, 0x1000054a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000542, 8), (unique, 0x1000054a, 8) | inferred |
| 45 | 0x72eb90 | (unique, 0x10000542, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000542, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x72eb90 | (unique, 0x1000054a, 8) = copy((unique, 0x10000562, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000562, 8) | inferred |
| 47 | 0x72eb90 | (unique, 0x10000562, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000562, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x72eb94 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 49 | 0x72eb98 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72eb9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x72eb9c | (unique, 0x3b500, 8) = phi((unique, 0x10000532, 8), (unique, 0x1000053a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | inferred |
| 52 | 0x72eb9c | (unique, 0x10000532, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000532, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x72eb9c | (unique, 0x1000053a, 8) = copy((unique, 0x1000056a, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000056a, 8) | inferred |
| 54 | 0x72eb9c | (unique, 0x1000056a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056a, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x72eba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 56 | 0x72eba0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x72eba0 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72eba0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72eba0 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 60 | 0x72eba0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 61 | 0x72eba0 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 62 | 0x72eba0 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72eba4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x72eba4 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72eba4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72eba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 67 | 0x72eba8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 68 | 0x72eba8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x72eba8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72eba8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x72eba8 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72eba8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | inferred |
| 73 | 0x72eba8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72eba8 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x72ebac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x72ebac | (unique, 0x100002b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x72ebac | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72ebac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 79 | 0x72ebb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x72ebb4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x72ebb8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 82 | 0x72ebbc | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000572, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000572, 8), (VARIABLE, 0x0, 12) | inferred |
| 83 | 0x72ebbc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 84 | 0x72ebbc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 85 | 0x72ebbc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 86 | 0x72ebbc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 87 | 0x72ebbc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x72ebbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc5, 4) | inferred |
| 89 | 0x72ebbc | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x72ebc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x72ebc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x72ebc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x72ebc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 94 | 0x72ebc8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72ebc8 | if ((unique, 0x31400, 1)) goto (ram, 0x72ebec, 1) |  | (ram, 0x72ebec, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x72ebd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x72ebd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x72ebd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x72ebdc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x72ebdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x72ebe0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x72ebe8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 103 | 0x72ebe8 | if ((unique, 0x2b00, 1)) goto (ram, 0x72ec0c, 1) |  | (ram, 0x72ec0c, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x72ebec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x72ebec | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72ebec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x10, 8) | inferred |
| 107 | 0x72ebfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 108 | 0x72ebfc | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x72ec00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x72ec00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 111 | 0x72ec04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 112 | 0x72ec04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfb, 4) | inferred |
| 113 | 0x72ec08 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 114 | 0x72ec08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x72ec08 | if ((unique, 0x30c00, 1)) goto (ram, 0x72ec68, 1) |  | (ram, 0x72ec68, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x72ec0c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 117 | 0x72ec14 | (VARIABLE, 0x0, 12) = (ram, 0x72ea10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x72ec14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 119 | 0x72ec14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 120 | 0x72ec14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 121 | 0x72ec14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x104, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x104, 4) | inferred |
| 122 | 0x72ec18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 123 | 0x72ec18 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x72ec18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x72ec18 | (unique, 0x10000312, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x72ec18 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x72ec18 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x72ec18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 129 | 0x72ec18 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 130 | 0x72ec1c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x72ec1c | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x72ec1c | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72ec1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 134 | 0x72ec24 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x72ec28 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 136 | 0x72ec30 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x72ec34 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 138 | 0x72ec38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x72ec38 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x72ec3c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x72ec3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x72ec44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3c23d70b, 4) | inferred |
| 143 | 0x72ec44 | if ((unique, 0x2b00, 1)) goto (ram, 0x72eca4, 1) |  | (ram, 0x72eca4, 1), (unique, 0x2b00, 1) | inferred |
| 144 | 0x72ec48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x72ec48 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72ec48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x10, 8) | inferred |
| 147 | 0x72ec58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 148 | 0x72ec58 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72ec5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x72ec5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 151 | 0x72ec60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 152 | 0x72ec60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x150, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x150, 4) | inferred |
| 153 | 0x72ec64 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 154 | 0x72ec64 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x72ec64 | if ((unique, 0x30c00, 1)) goto (ram, 0x72eca4, 1) |  | (ram, 0x72eca4, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x72ec68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x72ec68 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 158 | 0x72ec68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 159 | 0x72ec6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x72ec6c | if ((unique, 0x31600, 1)) goto (ram, 0x72ec7c, 1) |  | (ram, 0x72ec7c, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x72ec70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x72ec70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 163 | 0x72ec74 | (register, 0x4048, 8) = int_and((unique, 0x10000582, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000582, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 164 | 0x72ec74 | (unique, 0x10000582, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000582, 8) | (register, 0x4048, 8) | inferred |
| 165 | 0x72ec78 | *((unique, 0xc200, 8)) = (unique, 0x1000058a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000058a, 8) | exact |
| 166 | 0x72ec78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15e, 4) | inferred |
| 167 | 0x72ec78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 168 | 0x72ec78 | (unique, 0x1000058a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000058a, 8) | (register, 0x4048, 8) | inferred |
| 169 | 0x72ec7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x72ec7c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 171 | 0x72ec7c | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x72ec7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8), (const, 0x10, 8) | inferred |
| 173 | 0x72ec80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x72ec80 | if ((unique, 0x31600, 1)) goto (ram, 0x72ed80, 1) |  | (ram, 0x72ed80, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x72ec84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 176 | 0x72ec84 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x72ec84 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 178 | 0x72ec84 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x72ec94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x72ec94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 181 | 0x72ec98 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 182 | 0x72ec98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52, 4) | inferred |
| 183 | 0x72eca4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 184 | 0x72ecb0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 185 | 0x72ecc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x72ecc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 187 | 0x72ecc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 188 | 0x72ecc4 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 189 | 0x72ecc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 190 | 0x72ecc4 | (unique, 0x10000442, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 191 | 0x72ecc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x72ecc8 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 193 | 0x72ecc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045f, 8), (const, 0x708, 8) | inferred |
| 194 | 0x72eccc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x72eccc | if ((unique, 0x31600, 1)) goto (ram, 0x72ed44, 1) |  | (ram, 0x72ed44, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x72ecd0 | (unique, 0x10000477, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 197 | 0x72ecd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000477, 8), (const, 0x584, 8) | inferred |
| 198 | 0x72ecd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 199 | 0x72ecd4 | (unique, 0x1000057a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057a, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x72ecd8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 201 | 0x72ecd8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 202 | 0x72ecd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x72ecd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x72ed44, 1) |  | (ram, 0x72ed44, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x72ecd8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 205 | 0x72ecdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 206 | 0x72ecdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x72ecdc | (unique, 0x1000048f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x72ecdc | (unique, 0x1000049f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x72ecdc | (unique, 0x100004a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x72ecdc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000048f, 8), (const, 0x68, 8) | inferred |
| 211 | 0x72ecdc | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x68, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004a7, 8), (const, 0x68, 8) | inferred |
| 212 | 0x72ecdc | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 213 | 0x72ecdc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004cf, 8), (const, 0x4, 8) | inferred |
| 214 | 0x72ecdc | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x72ece0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x72ece0 | (unique, 0x100004e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x72ece0 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x68, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004e7, 8), (const, 0x68, 8) | inferred |
| 218 | 0x72ece0 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 219 | 0x72ece0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 220 | 0x72ecec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x72ecf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x72ecf0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x72ecf4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x72ecf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x72ecfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 226 | 0x72ecfc | if ((unique, 0x2b00, 1)) goto (ram, 0x72ed44, 1) |  | (ram, 0x72ed44, 1), (unique, 0x2b00, 1) | inferred |
| 227 | 0x72ed00 | (unique, 0x100000cf, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cf, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x72ed08 | if ((unique, 0x10000531, 1)) goto (ram, 0x72ed7c, 1) |  | (ram, 0x72ed7c, 1), (unique, 0x10000531, 1) | inferred |
| 229 | 0x72ed14 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000d2, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000d2, 8) | inferred |
| 230 | 0x72ed14 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000530, 1), (const, 0x1cb, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000530, 1), (const, 0x1cb, 4) | inferred |
| 231 | 0x72ed14 | (unique, 0x100000d2, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100000d2, 8) | (const, 0x8608c0, 8) | inferred |
| 232 | 0x72ed20 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 233 | 0x72ed28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x72ed28 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 235 | 0x72ed28 | (unique, 0x10000402, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000402, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 236 | 0x72ed28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000402, 8), (const, 0x10, 8) | inferred |
| 237 | 0x72ed2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 238 | 0x72ed30 | if ((register, 0x108, 1)) goto (ram, 0x72ed6c, 1) |  | (ram, 0x72ed6c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x72ed34 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 240 | 0x72ed34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e8, 4) | inferred |
| 241 | 0x72ed3c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 242 | 0x72ed3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ec, 4) | inferred |
| 243 | 0x72ed3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 244 | 0x72ed40 | branch((ram, 0x72ed7c, 1)) |  | (ram, 0x72ed7c, 1) | inferred |
| 245 | 0x72ed44 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 246 | 0x72ed44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x212, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x212, 4) | inferred |
| 247 | 0x72ed48 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 248 | 0x72ed4c | (unique, 0x1000052f, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000052f, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 249 | 0x72ed4c | if ((unique, 0x1000052f, 1)) goto (ram, 0x72ed08, 1) |  | (ram, 0x72ed08, 1), (unique, 0x1000052f, 1) | inferred |
| 250 | 0x72ed4c | (unique, 0x10000530, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000530, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 251 | 0x72ed4c | (unique, 0x10000531, 1) = phi((unique, 0x3f800, 1), (unique, 0x100000cf, 1)) | (unique, 0x10000531, 1) | (unique, 0x3f800, 1), (unique, 0x100000cf, 1) | inferred |
| 252 | 0x72ed50 | if ((unique, 0x100000d1, 1)) goto (ram, 0x72ed7c, 1) |  | (ram, 0x72ed7c, 1), (unique, 0x100000d1, 1) | inferred |
| 253 | 0x72ed50 | (unique, 0x100000d1, 1) = bool_negate((unique, 0x10000531, 1)) | (unique, 0x100000d1, 1) | (unique, 0x10000531, 1) | inferred |
| 254 | 0x72ed5c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000da, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000da, 8) | inferred |
| 255 | 0x72ed5c | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000530, 1), (const, 0x209, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000530, 1), (const, 0x209, 4) | inferred |
| 256 | 0x72ed5c | (unique, 0x100000da, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100000da, 8) | (const, 0x8608c0, 8) | inferred |
| 257 | 0x72ed60 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 258 | 0x72ed60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20b, 4) | inferred |
| 259 | 0x72ed64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 260 | 0x72ed64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20f, 4) | inferred |
| 261 | 0x72ed64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 262 | 0x72ed68 | branch((ram, 0x72ed7c, 1)) |  | (ram, 0x72ed7c, 1) | inferred |
| 263 | 0x72ed70 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 264 | 0x72ed78 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 265 | 0x72ed78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fa, 4) | inferred |
| 266 | 0x72ed7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x72ed7c | (ram, 0xcdcae8, 1) = phi((unique, 0x10000530, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x10000530, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x10000530, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (u... | inferred |
| 268 | 0x72ed7c | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x72ed7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ea, 8), (const, 0x10, 8) | inferred |
| 270 | 0x72ed80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 271 | 0x72ed80 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 272 | 0x72ed80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x72ed80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 274 | 0x72ed80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 275 | 0x72ed88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x72ed88 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 277 | 0x72ed88 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 278 | 0x72ed88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x72ed88 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 280 | 0x72ed88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x72ed88 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 282 | 0x72ed88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x72eb28\n0x72eb40"]
    BB1["Block 1\n0x72eb44\n0x72eb5c"]
    BB2["Block 2\n0x72eb60\n0x72eb70"]
    BB3["Block 3\n0x72eb74\n0x72ed88"]
    BB4["Block 4\n0x72eb78\n0x72eb90"]
    BB5["Block 5\n0x72eb90\n0x72eb90"]
    BB6["Block 6\n0x72eb90\n0x72eb9c"]
    BB7["Block 7\n0x72eb9c\n0x72eb9c"]
    BB8["Block 8\n0x72eb9c\n0x72ebc8"]
    BB9["Block 9\n0x72ebcc\n0x72ebe8"]
    BB10["Block 10\n0x72ebec\n0x72ec08"]
    BB11["Block 11\n0x72ec0c\n0x72ec44"]
    BB12["Block 12\n0x72ec48\n0x72ec64"]
    BB13["Block 13\n0x72eca4\n0x72eccc"]
    BB14["Block 14\n0x72ecd0\n0x72ecd8"]
    BB15["Block 15\n0x72ecdc\n0x72ecfc"]
    BB16["Block 16\n0x72ed44\n0x72ed4c"]
    BB17["Block 17\n0x72ed00\n0x72ed04"]
    BB18["Block 18\n0x72ed4c\n0x72ed4c"]
    BB19["Block 19\n0x72ed08\n0x72ed08"]
    BB20["Block 20\n0x72ed0c\n0x72ed30"]
    BB21["Block 21\n0x72ed6c\n0x72ed78"]
    BB22["Block 22\n0x72ed34\n0x72ed40"]
    BB23["Block 23\n0x72ed50\n0x72ed50"]
    BB24["Block 24\n0x72ed54\n0x72ed68"]
    BB25["Block 25\n0x72ed7c\n0x72ed88"]
    BB26["Block 26\n0x72ec68\n0x72ec6c"]
    BB27["Block 27\n0x72ec70\n0x72ec78"]
    BB28["Block 28\n0x72ec7c\n0x72ec80"]
    BB29["Block 29\n0x72ed80\n0x72ed88"]
    BB30["Block 30\n0x72ec84\n0x72ed88"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72eb28 | 0x72eb40 | 0 | 2 |
| 1 | 0x72eb44 | 0x72eb5c | 1 | 2 |
| 2 | 0x72eb60 | 0x72eb70 | 1 | 2 |
| 3 | 0x72eb74 | 0x72ed88 | 1 | 0 |
| 4 | 0x72eb78 | 0x72eb90 | 1 | 2 |
| 5 | 0x72eb90 | 0x72eb90 | 1 | 1 |
| 6 | 0x72eb90 | 0x72eb9c | 2 | 2 |
| 7 | 0x72eb9c | 0x72eb9c | 1 | 1 |
| 8 | 0x72eb9c | 0x72ebc8 | 2 | 2 |
| 9 | 0x72ebcc | 0x72ebe8 | 1 | 2 |
| 10 | 0x72ebec | 0x72ec08 | 2 | 2 |
| 11 | 0x72ec0c | 0x72ec44 | 2 | 2 |
| 12 | 0x72ec48 | 0x72ec64 | 1 | 2 |
| 13 | 0x72eca4 | 0x72eccc | 2 | 2 |
| 14 | 0x72ecd0 | 0x72ecd8 | 1 | 2 |
| 15 | 0x72ecdc | 0x72ecfc | 1 | 2 |
| 16 | 0x72ed44 | 0x72ed4c | 3 | 1 |
| 17 | 0x72ed00 | 0x72ed04 | 1 | 1 |
| 18 | 0x72ed4c | 0x72ed4c | 2 | 2 |
| 19 | 0x72ed08 | 0x72ed08 | 1 | 2 |
| 20 | 0x72ed0c | 0x72ed30 | 1 | 2 |
| 21 | 0x72ed6c | 0x72ed78 | 1 | 1 |
| 22 | 0x72ed34 | 0x72ed40 | 1 | 1 |
| 23 | 0x72ed50 | 0x72ed50 | 1 | 2 |
| 24 | 0x72ed54 | 0x72ed68 | 1 | 1 |
| 25 | 0x72ed7c | 0x72ed88 | 5 | 0 |
| 26 | 0x72ec68 | 0x72ec6c | 2 | 2 |
| 27 | 0x72ec70 | 0x72ec78 | 1 | 1 |
| 28 | 0x72ec7c | 0x72ec80 | 3 | 2 |
| 29 | 0x72ed80 | 0x72ed88 | 1 | 0 |
| 30 | 0x72ec84 | 0x72ed88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x72eb28\n0x72eb43"]
    BB1["Block 1\n0x72eb44\n0x72eb5f"]
    BB2["Block 2\n0x72eb60\n0x72eb73"]
    BB3["Block 3\n0x72eb74\n0x72eb77"]
    BB4["Block 4\n0x72eb78\n0x72ebcb"]
    BB5["Block 5\n0x72ebcc\n0x72ebeb"]
    BB6["Block 6\n0x72ebec\n0x72ec0b"]
    BB7["Block 7\n0x72ec0c\n0x72ec47"]
    BB8["Block 8\n0x72ec48\n0x72ec67"]
    BB9["Block 9\n0x72ec68\n0x72ec6f"]
    BB10["Block 10\n0x72ec70\n0x72ec7b"]
    BB11["Block 11\n0x72ec7c\n0x72ec83"]
    BB12["Block 12\n0x72ec84\n0x72eca3"]
    BB13["Block 13\n0x72eca4\n0x72eccf"]
    BB14["Block 14\n0x72ecd0\n0x72ecdb"]
    BB15["Block 15\n0x72ecdc\n0x72ecff"]
    BB16["Block 16\n0x72ed00\n0x72ed07"]
    BB17["Block 17\n0x72ed08\n0x72ed0b"]
    BB18["Block 18\n0x72ed0c\n0x72ed33"]
    BB19["Block 19\n0x72ed34\n0x72ed43"]
    BB20["Block 20\n0x72ed44\n0x72ed4f"]
    BB21["Block 21\n0x72ed50\n0x72ed53"]
    BB22["Block 22\n0x72ed54\n0x72ed6b"]
    BB23["Block 23\n0x72ed6c\n0x72ed7b"]
    BB24["Block 24\n0x72ed7c\n0x72ed7f"]
    BB25["Block 25\n0x72ed80\n0x72ed8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB25
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72eb28 | 0x72eb43 | 7 |
| 1 | 0x72eb44 | 0x72eb5f | 7 |
| 2 | 0x72eb60 | 0x72eb73 | 5 |
| 3 | 0x72eb74 | 0x72eb77 | 1 |
| 4 | 0x72eb78 | 0x72ebcb | 21 |
| 5 | 0x72ebcc | 0x72ebeb | 8 |
| 6 | 0x72ebec | 0x72ec0b | 8 |
| 7 | 0x72ec0c | 0x72ec47 | 15 |
| 8 | 0x72ec48 | 0x72ec67 | 8 |
| 9 | 0x72ec68 | 0x72ec6f | 2 |
| 10 | 0x72ec70 | 0x72ec7b | 3 |
| 11 | 0x72ec7c | 0x72ec83 | 2 |
| 12 | 0x72ec84 | 0x72eca3 | 8 |
| 13 | 0x72eca4 | 0x72eccf | 11 |
| 14 | 0x72ecd0 | 0x72ecdb | 3 |
| 15 | 0x72ecdc | 0x72ecff | 9 |
| 16 | 0x72ed00 | 0x72ed07 | 2 |
| 17 | 0x72ed08 | 0x72ed0b | 1 |
| 18 | 0x72ed0c | 0x72ed33 | 10 |
| 19 | 0x72ed34 | 0x72ed43 | 4 |
| 20 | 0x72ed44 | 0x72ed4f | 3 |
| 21 | 0x72ed50 | 0x72ed53 | 1 |
| 22 | 0x72ed54 | 0x72ed6b | 6 |
| 23 | 0x72ed6c | 0x72ed7b | 4 |
| 24 | 0x72ed7c | 0x72ed7f | 1 |
| 25 | 0x72ed80 | 0x72ed8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 23 | 24 |
| 18 | 25 |
| 8 | 26 |
| 26 | 27 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x72ea10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetSpeed_callee["GetSpeed"]
    ControlSubTask -->|"call"| GetSpeed_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcTargetPos_callee["CalcTargetPos"]
    ControlSubTask -->|"call"| CalcTargetPos_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x72ebbc` | No | Yes | GetSpeed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72ec04` | Yes | No |  |
| `CalcTargetPos` | `CTaskGoToVehicleAndLean` | `0x72ea10` | `0x72ec14` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72ec60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72ec98` | Yes | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72ed14` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72ed34` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72ed44` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72ed5c` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72ed60` | No | Yes | RemoveAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72ed78` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825c0` | — | — | INDIRECTION | No | Yes |
| `0x8f9418` | — | — | DATA | No | Yes |
| `0x938c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
