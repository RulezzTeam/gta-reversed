# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarGetIn::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70fb54` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarGetIn * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarGetIn` |
| **Class** | `CTaskSimpleCarGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x70fb54` .. `0x70fc97` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1951
DWARF DIE: f21736
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarGetIn * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70fb54
 * Qualified namespace: CTaskSimpleCarGetIn
 * Class / struct (namespace): CTaskSimpleCarGetIn
 * Signature: bool ProcessPed(CTaskSimpleCarGetIn * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x32e790 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: StartAnim @ 0x70fc98 | CTaskSimpleCarGetIn
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarGetIn * | CTaskSimpleCarGetIn
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1951
   DWARF DIE: f21736
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarGetIn * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarGetIn::ProcessPed(CTaskSimpleCarGetIn *this,CPed *pPed)

{
  bool bVar1;
  CVehicle *pCVar2;
  CAnimBlendAssociation *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  CVector vecForce;
  
  pCVar2 = this->m_pTargetVehicle;
  if (pCVar2 != (CVehicle *)0x0) {
    if (this->m_bIsFinished == false) {
      if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
        StartAnim(this,pPed);
        pCVar2 = this->m_pTargetVehicle;
      }
      if ((((pCVar2->m_vehicleType == 10) &&
           (pCVar3 = this->m_pAnim, pCVar3 != (CAnimBlendAssociation *)0x0)) &&
          ((pCVar3->m_bitsFlag & 1) != 0)) &&
         (((int)pCVar3->m_animId - 0x167U < 4 &&
          (BMX_PUSHOFF_START_FRAME / 30.0 < pCVar3->m_fCurrentTime)))) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fPushForce@[???] */
                    /* Begin: inline float GetTimeStep(void) */
        pCVar4 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar5 = BMX_PUSHOFF_FORCE_MULT * (pCVar2->super_CPhysical).m_fMass * CTimer::ms_fTimeStep;
        vecForce.super_RwV3d.x = fVar5 * pCVar4->xy;
        vecForce.super_RwV3d.y = fVar5 * pCVar4->yy;
        vecForce.super_RwV3d.z = fVar5 * pCVar4->zy;
        CPhysical::ApplyMoveForce(&pCVar2->super_CPhysical,vecForce);
      }
      return false;
    }
    CPed::RemoveWeaponWhenEnteringVehicle(pPed,0);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (((CCheat::m_aCheatsActive[0x3c] != '\0') && (bVar1 = CPed::IsPlayer(pPed), bVar1)) &&
       (pCVar2 = this->m_pTargetVehicle, pCVar2 != (CVehicle *)0x0)) {
      (pCVar2->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(pCVar2->super_CPhysical).m_nPhysicalFlags | 0x800000);
      (this->m_pTargetVehicle->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)
           ((uint)(this->m_pTargetVehicle->super_CPhysical).m_nPhysicalFlags | 0x40000);
      this->m_pTargetVehicle->m_nVehicleFlags =
           (CVehicleFlags)((ulong)this->m_pTargetVehicle->m_nVehicleFlags & 0xffffffffffdfffff);
      return true;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70fb64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70fb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70fb6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x70fb6c` | **CBRANCH** | `` | `(ram, 0x70fbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70fb70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x70fb70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70fb74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x70fb74` | **CBRANCH** | `` | `(ram, 0x70fbe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x70fb80` | **CALL** | `` | `(ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x70fb80` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x70fb80` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x70fb80` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70fb80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70fb90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7691c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x70fb90` | **CBRANCH** | `` | `(ram, 0x70fbdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x70fb98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x70fb98` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70fb98` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70fb98` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70fb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70fb9c` | **CBRANCH** | `` | `(ram, 0x70fbdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x70fba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x70fba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70fba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x70fba4` | **CBRANCH** | `` | `(ram, 0x70fbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x70fba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x70fba8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70fba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70fbb0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000019e, 4), (const, 0x800000, 4)` | Bitwise OR |
| 29 | `0x70fbb0` | **CAST** | `(unique, 0x1000019e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x70fbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a2, 4)` | Store value to memory address |
| 31 | `0x70fbb4` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x70fbb4` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x70fbb4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x70fbb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x70fbb4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70fbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70fbb4` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 38 | `0x70fbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x70fbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70fbbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x70fbbc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70fbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70fbc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100001a6, 4), (const, 0x40000, 4)` | Bitwise OR |
| 44 | `0x70fbc0` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 45 | `0x70fbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001aa, 4)` | Store value to memory address |
| 46 | `0x70fbc4` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70fbc4` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70fbc4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70fbc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x70fbc4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70fbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70fbc4` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 53 | `0x70fbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70fbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70fbcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x70fbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70fbd0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100001ae, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 58 | `0x70fbd0` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 59 | `0x70fbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b6, 8)` | Store value to memory address |
| 60 | `0x70fbd4` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x70fbd4` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x70fbd4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x70fbd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x70fbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70fbd4` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 66 | `0x70fbdc` | **MULTIEQUAL** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x70fbdc` | **MULTIEQUAL** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x70fbdc` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x70fbdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x70fbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x70fbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70fbe8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x70fbe8` | **CBRANCH** | `` | `(ram, 0x70fbfc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x70fbf4` | **CALL** | `` | `(ram, 0x70fc98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x70fbf4` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x70fbf4` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x70fbf4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x70fbf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x70fbf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x70fbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x70fbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x70fbfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x70fbfc` | **MULTIEQUAL** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x70fbfc` | **MULTIEQUAL** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x70fbfc` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x70fbfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x70fbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70fc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 89 | `0x70fc04` | **CBRANCH** | `` | `(ram, 0x70fc88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x70fc08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x70fc08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70fc0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x70fc0c` | **CBRANCH** | `` | `(ram, 0x70fc88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x70fc10` | **LOAD** | `(unique, 0x10000194, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x70fc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70fc14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 97 | `0x70fc14` | **CBRANCH** | `` | `(ram, 0x70fc88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x70fc14` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000194, 2), (const, 0x1, 2)` | Bitwise AND |
| 99 | `0x70fc18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x70fc18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70fc1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x167, 4)` | Integer subtraction |
| 102 | `0x70fc1c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x70fc24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 104 | `0x70fc24` | **CBRANCH** | `` | `(ram, 0x70fc88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x70fc30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x70fc30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70fc3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0x98cdd0, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 108 | `0x70fc44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 109 | `0x70fc44` | **CBRANCH** | `` | `(ram, 0x70fc88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x70fc54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x70fc54` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70fc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x70fc58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x70fc58` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x70fc58` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x70fc58` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x70fc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x70fc64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x70fc64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x70fc64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x70fc64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x70fc6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x70fc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x70fc70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cdcc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x70fc74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 126 | `0x70fc78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 127 | `0x70fc7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 128 | `0x70fc80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 129 | `0x70fc84` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000196, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 130 | `0x70fc84` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 131 | `0x70fc84` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 132 | `0x70fc84` | **INDIRECT** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x70fc84` | **INDIRECT** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x70fc84` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x70fc84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x70fc84` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x70fc88` | **MULTIEQUAL** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x70fc88` | **MULTIEQUAL** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x70fc88` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x70fc88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x70fc8c` | **COPY** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4)` | Direct copy/assignment of a value |
| 142 | `0x70fc8c` | **COPY** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4)` | Direct copy/assignment of a value |
| 143 | `0x70fc8c` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 144 | `0x70fc8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 145 | `0x70fc94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 146 | `0x70fc94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x70fc94` | **COPY** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4)` | Direct copy/assignment of a value |
| 148 | `0x70fc94` | **COPY** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4)` | Direct copy/assignment of a value |
| 149 | `0x70fc94` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 150 | `0x70fc94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 151 | `0x70fc94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x70fc94` | **COPY** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4)` | Direct copy/assignment of a value |
| 153 | `0x70fc94` | **COPY** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4)` | Direct copy/assignment of a value |
| 154 | `0x70fc94` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 155 | `0x70fc94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 156 | `0x70fc94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x70fc94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x70fc94` | **COPY** | `(ram, 0x98cdcc, 4)` | `(ram, 0x98cdcc, 4)` | Direct copy/assignment of a value |
| 159 | `0x70fc94` | **COPY** | `(ram, 0x98cdd0, 4)` | `(ram, 0x98cdd0, 4)` | Direct copy/assignment of a value |
| 160 | `0x70fc94` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 161 | `0x70fc94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 162 | `0x70fc94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5040, 4) | ? | — | 241 | 256 | 15 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 262 | 274 | 12 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 203 | 874 | 671 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 104 | 70 |
| this | (register, 0x4000, 8) | ? | — | 104 | 864 | 760 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 123 | 867 | 744 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 432 | 907 | 475 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 432 | 411 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 106 | 432 | 326 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 52 | 851 | 799 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 50 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarGetIn * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x70fbfc | PTRSUB@0x70fbfc, PTRSUB@0x70fc54, PTRSUB@0x70fc58, PTRSUB@0x70fc84 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70fb54 | — |
| block_1 | BlockNode | B1 | 0x70fb70 | — |
| block_2 | BlockNode | B2 | 0x70fbe4 | — |
| block_3 | BlockNode | B3 | 0x70fbec | — |
| block_4 | BlockNode | B4 | 0x70fbfc | — |
| block_5 | BlockNode | B5 | 0x70fc08 | — |
| block_6 | BlockNode | B6 | 0x70fc10 | — |
| block_7 | BlockNode | B7 | 0x70fc18 | — |
| block_8 | BlockNode | B8 | 0x70fc28 | — |
| block_9 | BlockNode | B9 | 0x70fc48 | — |
| block_10 | BlockNode | B10 | 0x70fc88 | — |
| block_11 | BlockNode | B11 | 0x70fb78 | — |
| block_12 | BlockNode | B12 | 0x70fb94 | — |
| block_13 | BlockNode | B13 | 0x70fba0 | — |
| block_14 | BlockNode | B14 | 0x70fba8 | — |
| block_15 | BlockNode | B15 | 0x70fbdc | — |
| stmt_0 | StmtNode | load | 0x70fb64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70fb64 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70fb6c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70fb6c | 3 |
| expr_7 | ExprNode | None (ram, 0x70fbdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x70fb70 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70fb70 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70fb74 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x70fb74 | 7 |
| expr_15 | ExprNode | None (ram, 0x70fbe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x70fb80 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70fb80 | 9 |
| expr_19 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x70fb80 | 10 |
| expr_21 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70fb80 | 11 |
| expr_23 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70fb80 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70fb90 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7691c, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x70fb90 | 14 |
| expr_29 | ExprNode | None (ram, 0x70fbdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x70fb98 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70fb98 | 16 |
| expr_33 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70fb98 | 17 |
| expr_35 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70fb98 | 18 |
| expr_37 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70fb98 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x70fb9c | 20 |
| expr_41 | ExprNode | None (ram, 0x70fbdc, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | load | 0x70fba0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70fba0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70fba4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70fba4 | 24 |
| expr_49 | ExprNode | None (ram, 0x70fbdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x70fba8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70fba8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70fba8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70fbb0 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000019e, 4), (const, 0x800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70fbb0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x70fbb4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70fbb4 | 31 |
| expr_63 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70fbb4 | 32 |
| expr_65 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70fbb4 | 33 |
| expr_67 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x70fbb4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x70fbb4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70fbb4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x64, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70fbb4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a2, 4) (unique, 0x59b00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x70fbb8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70fbb8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | load | 0x70fbbc | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70fbbc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70fbbc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70fbc0 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100001a6, 4), (const, 0x40000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x70fbc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | store | 0x70fbc4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001aa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70fbc4 | 46 |
| expr_93 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70fbc4 | 47 |
| expr_95 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70fbc4 | 48 |
| expr_97 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70fbc4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x70fbc4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70fbc4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x64, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70fbc4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001aa, 4) (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x70fbc8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70fbc8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | load | 0x70fbcc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70fbcc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70fbd0 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ae, 8), (const, 0xffffffffffdfffff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70fbd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | store | 0x70fbd4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70fbd4 | 60 |
| expr_121 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70fbd4 | 61 |
| expr_123 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70fbd4 | 62 |
| expr_125 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70fbd4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70fbd4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70fbd4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70fbdc | 66 |
| expr_133 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x70fbdc | 67 |
| expr_135 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x70fbdc | 68 |
| expr_137 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x70fbdc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_140 | StmtNode | load | 0x70fbe4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70fbe4 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70fbe8 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x70fbe8 | 73 |
| expr_147 | ExprNode | None (ram, 0x70fbfc, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | call | 0x70fbf4 | 74 |
| expr_149 | ExprNode | None (ram, 0x70fc98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70fbf4 | 75 |
| expr_151 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x68, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x70fbf4 | 76 |
| expr_153 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x68, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x70fbf4 | 77 |
| expr_155 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x68, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70fbf4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_158 | StmtNode | load | 0x70fbf8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70fbf8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | load | 0x70fbfc | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70fbfc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70fbfc | 83 |
| expr_167 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70fbfc | 84 |
| expr_169 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x70fbfc | 85 |
| expr_171 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x70fbfc | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x70fbfc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70fc00 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x70fc04 | 89 |
| expr_179 | ExprNode | None (ram, 0x70fc88, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x70fc08 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70fc08 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70fc0c | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x70fc0c | 93 |
| expr_187 | ExprNode | None (ram, 0x70fc88, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x70fc10 | 94 |
| expr_189 | ExprNode | (unique, 0x10000194, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70fc10 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70fc14 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004e, 1), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x70fc14 | 97 |
| expr_195 | ExprNode | None (ram, 0x70fc88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x70fc14 | 98 |
| expr_197 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x10000194, 2), (const, 0x1, 2) | — | — |
| stmt_198 | StmtNode | load | 0x70fc18 | 99 |
| expr_199 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70fc18 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70fc1c | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x167, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x70fc1c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x70fc24 | 103 |
| expr_207 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x70fc24 | 104 |
| expr_209 | ExprNode | None (ram, 0x70fc88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x70fc30 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70fc30 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70fc3c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x98cdd0, 4), (const, 0x41f00000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x70fc44 | 108 |
| expr_217 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x70fc44 | 109 |
| expr_219 | ExprNode | None (ram, 0x70fc88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_220 | StmtNode | load | 0x70fc54 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70fc54 | 111 |
| expr_223 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70fc54 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0xb0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x70fc58 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x70fc58 | 114 |
| expr_229 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70fc58 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x70fc58 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70fc58 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x70fc64 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x70fc64 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70fc64 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70fc64 | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | load | 0x70fc6c | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70fc6c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70fc70 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0x98cdcc, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x70fc74 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x70fc78 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x70fc7c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x70fc80 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_258 | StmtNode | call | 0x70fc84 | 129 |
| expr_259 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000196, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_260 | StmtNode | assignment | 0x70fc84 | 130 |
| expr_261 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x70fc84 | 131 |
| expr_263 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x70fc84 | 132 |
| expr_265 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (const, 0x106, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70fc84 | 133 |
| expr_267 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (const, 0x106, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x70fc84 | 134 |
| expr_269 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x106, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x70fc84 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x70fc84 | 136 |
| expr_273 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x70fc88 | 137 |
| expr_275 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)... | — | — |
| stmt_276 | StmtNode | assignment | 0x70fc88 | 138 |
| expr_277 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)... | — | — |
| stmt_278 | StmtNode | assignment | 0x70fc88 | 139 |
| expr_279 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)... | — | — |
| stmt_280 | StmtNode | assignment | 0x70fc88 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_282 | StmtNode | assignment | 0x70fc8c | 141 |
| expr_283 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x70fc8c | 142 |
| expr_285 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x70fc8c | 143 |
| expr_287 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x70fc8c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_290 | StmtNode | return | 0x70fc94 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x70fc94 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x70fc94 | 147 |
| expr_295 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x70fc94 | 148 |
| expr_297 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x70fc94 | 149 |
| expr_299 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x70fc94 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x70fc94 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x70fc94 | 152 |
| expr_305 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x70fc94 | 153 |
| expr_307 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x70fc94 | 154 |
| expr_309 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x70fc94 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_312 | StmtNode | return | 0x70fc94 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x70fc94 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x70fc94 | 158 |
| expr_317 | ExprNode | (ram, 0x98cdcc, 4) (ram, 0x98cdcc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x70fc94 | 159 |
| expr_319 | ExprNode | (ram, 0x98cdd0, 4) (ram, 0x98cdd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x70fc94 | 160 |
| expr_321 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x70fc94 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_324 | StmtNode | return | 0x70fc94 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70fb64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70fb64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x70fb6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70fb6c | if ((unique, 0x31600, 1)) goto (ram, 0x70fbdc, 1) |  | (ram, 0x70fbdc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x70fb70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x70fb70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x70fb74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x70fb74 | if ((unique, 0x31500, 1)) goto (ram, 0x70fbe4, 1) |  | (ram, 0x70fbe4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x70fb80 | (ram, 0x32e790, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 9 | 0x70fb80 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x22, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x22, 4) | inferred |
| 10 | 0x70fb80 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x22, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x22, 4) | inferred |
| 11 | 0x70fb80 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x22, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x22, 4) | inferred |
| 12 | 0x70fb80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 13 | 0x70fb90 | (unique, 0x31500, 1) = int_notequal((ram, 0xa7691c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7691c, 1), (const, 0x0, 1) | inferred |
| 14 | 0x70fb90 | if ((unique, 0x31500, 1)) goto (ram, 0x70fbdc, 1) |  | (ram, 0x70fbdc, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x70fb98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x70fb98 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x2d, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x70fb98 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x2d, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x70fb98 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x2d, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x2d, 4) | inferred |
| 19 | 0x70fb98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x70fb9c | if ((register, 0x4000, 1)) goto (ram, 0x70fbdc, 1) |  | (ram, 0x70fbdc, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x70fba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x70fba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x70fba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70fba4 | if ((unique, 0x31600, 1)) goto (ram, 0x70fbdc, 1) |  | (ram, 0x70fbdc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x70fba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x70fba8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70fba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x64, 8) | inferred |
| 28 | 0x70fbb0 | (unique, 0x59b00, 4) = int_or((unique, 0x1000019e, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000019e, 4), (const, 0x800000, 4) | inferred |
| 29 | 0x70fbb0 | (unique, 0x1000019e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000019e, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x70fbb4 | *((unique, 0xc000, 8)) = (unique, 0x100001a2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a2, 4) | exact |
| 31 | 0x70fbb4 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x3e, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x70fbb4 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x3e, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x70fbb4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x3e, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x3e, 4) | inferred |
| 34 | 0x70fbb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x70fbb4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70fbb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x64, 8) | inferred |
| 37 | 0x70fbb4 | (unique, 0x100001a2, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100001a2, 4) | (unique, 0x59b00, 4) | inferred |
| 38 | 0x70fbb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x70fbb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x70fbbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x70fbbc | (unique, 0x1000009c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70fbbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x64, 8) | inferred |
| 43 | 0x70fbc0 | (unique, 0x59b00, 4) = int_or((unique, 0x100001a6, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100001a6, 4), (const, 0x40000, 4) | inferred |
| 44 | 0x70fbc0 | (unique, 0x100001a6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001a6, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x70fbc4 | *((unique, 0xc000, 8)) = (unique, 0x100001aa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001aa, 4) | exact |
| 46 | 0x70fbc4 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x47, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x47, 4) | inferred |
| 47 | 0x70fbc4 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x47, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x47, 4) | inferred |
| 48 | 0x70fbc4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x47, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x47, 4) | inferred |
| 49 | 0x70fbc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47, 4) | inferred |
| 50 | 0x70fbc4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70fbc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x64, 8) | inferred |
| 52 | 0x70fbc4 | (unique, 0x100001aa, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100001aa, 4) | (unique, 0x59b00, 4) | inferred |
| 53 | 0x70fbc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70fbc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 55 | 0x70fbcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x70fbcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 57 | 0x70fbd0 | (register, 0x4048, 8) = int_and((unique, 0x100001ae, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4048, 8) | (unique, 0x100001ae, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 58 | 0x70fbd0 | (unique, 0x100001ae, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ae, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x70fbd4 | *((unique, 0xc200, 8)) = (unique, 0x100001b6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b6, 8) | exact |
| 60 | 0x70fbd4 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x4e, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x4e, 4) | inferred |
| 61 | 0x70fbd4 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x4e, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x4e, 4) | inferred |
| 62 | 0x70fbd4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x4e, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x4e, 4) | inferred |
| 63 | 0x70fbd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 64 | 0x70fbd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 65 | 0x70fbd4 | (unique, 0x100001b6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001b6, 8) | (register, 0x4048, 8) | inferred |
| 66 | 0x70fbdc | (ram, 0x98cdcc, 4) = phi((ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0... | inferred |
| 67 | 0x70fbdc | (ram, 0x98cdd0, 4) = phi((ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0... | inferred |
| 68 | 0x70fbdc | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 69 | 0x70fbdc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 70 | 0x70fbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x70fbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x70fbe8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x70fbe8 | if ((unique, 0x31400, 1)) goto (ram, 0x70fbfc, 1) |  | (ram, 0x70fbfc, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x70fbf4 | (ram, 0x70fc98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x70fc98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x70fbf4 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x68, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x68, 4) | inferred |
| 76 | 0x70fbf4 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x68, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x68, 4) | inferred |
| 77 | 0x70fbf4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x68, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x68, 4) | inferred |
| 78 | 0x70fbf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 79 | 0x70fbf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x70fbf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x70fbfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x70fbfc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x70fbfc | (ram, 0x98cdcc, 4) = phi((ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4) | inferred |
| 84 | 0x70fbfc | (ram, 0x98cdd0, 4) = phi((ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4) | inferred |
| 85 | 0x70fbfc | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | inferred |
| 86 | 0x70fbfc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 87 | 0x70fbfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 88 | 0x70fc00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 89 | 0x70fc04 | if ((register, 0x108, 1)) goto (ram, 0x70fc88, 1) |  | (ram, 0x70fc88, 1), (register, 0x108, 1) | inferred |
| 90 | 0x70fc08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x70fc08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x70fc0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x70fc0c | if ((unique, 0x31600, 1)) goto (ram, 0x70fc88, 1) |  | (ram, 0x70fc88, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x70fc10 | (unique, 0x10000194, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x70fc10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 96 | 0x70fc14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004e, 1), (const, 0x0, 2) | inferred |
| 97 | 0x70fc14 | if ((unique, 0x30c00, 1)) goto (ram, 0x70fc88, 1) |  | (ram, 0x70fc88, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x70fc14 | (unique, 0x1000004e, 1) = int_and((unique, 0x10000194, 2), (const, 0x1, 2)) | (unique, 0x1000004e, 1) | (unique, 0x10000194, 2), (const, 0x1, 2) | inferred |
| 99 | 0x70fc18 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x70fc18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 101 | 0x70fc1c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x167, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x167, 4) | exact |
| 102 | 0x70fc1c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 103 | 0x70fc24 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 104 | 0x70fc24 | if ((unique, 0x1d00, 1)) goto (ram, 0x70fc88, 1) |  | (ram, 0x70fc88, 1), (unique, 0x1d00, 1) | inferred |
| 105 | 0x70fc30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x70fc30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 107 | 0x70fc3c | (register, 0x5000, 4) = float_div((ram, 0x98cdd0, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (ram, 0x98cdd0, 4), (const, 0x41f00000, 4) | inferred |
| 108 | 0x70fc44 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x70fc44 | if ((unique, 0x2b00, 1)) goto (ram, 0x70fc88, 1) |  | (ram, 0x70fc88, 1), (unique, 0x2b00, 1) | inferred |
| 110 | 0x70fc54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x70fc54 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x70fc54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0xb0, 8) | inferred |
| 113 | 0x70fc58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x70fc58 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x70fc58 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 116 | 0x70fc58 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x70fc58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x18, 8) | inferred |
| 118 | 0x70fc64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x70fc64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x70fc64 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 121 | 0x70fc64 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 122 | 0x70fc6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x70fc6c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 124 | 0x70fc70 | (register, 0x5000, 4) = float_mult((ram, 0x98cdcc, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98cdcc, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x70fc74 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 126 | 0x70fc78 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x70fc7c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 128 | 0x70fc80 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 129 | 0x70fc84 | (ram, 0x3229c0, 8)((unique, 0x10000196, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000196, 8), (VARIABLE, 0x0, 12) | inferred |
| 130 | 0x70fc84 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 131 | 0x70fc84 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x70fc84 | (ram, 0x98cdcc, 4) = indirect((ram, 0x98cdcc, 4), (const, 0x106, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (const, 0x106, 4) | inferred |
| 133 | 0x70fc84 | (ram, 0x98cdd0, 4) = indirect((ram, 0x98cdd0, 4), (const, 0x106, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (const, 0x106, 4) | inferred |
| 134 | 0x70fc84 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x106, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x106, 4) | inferred |
| 135 | 0x70fc84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 136 | 0x70fc84 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 137 | 0x70fc88 | (ram, 0x98cdcc, 4) = phi((ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0x98cdcc, 4), (ram, 0... | inferred |
| 138 | 0x70fc88 | (ram, 0x98cdd0, 4) = phi((ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0x98cdd0, 4), (ram, 0... | inferred |
| 139 | 0x70fc88 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 140 | 0x70fc88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 141 | 0x70fc8c | (ram, 0x98cdcc, 4) = copy((ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4) | inferred |
| 142 | 0x70fc8c | (ram, 0x98cdd0, 4) = copy((ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4) | inferred |
| 143 | 0x70fc8c | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 144 | 0x70fc8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 145 | 0x70fc94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 146 | 0x70fc94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x70fc94 | (ram, 0x98cdcc, 4) = copy((ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4) | inferred |
| 148 | 0x70fc94 | (ram, 0x98cdd0, 4) = copy((ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4) | inferred |
| 149 | 0x70fc94 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 150 | 0x70fc94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 151 | 0x70fc94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x70fc94 | (ram, 0x98cdcc, 4) = copy((ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4) | inferred |
| 153 | 0x70fc94 | (ram, 0x98cdd0, 4) = copy((ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4) | inferred |
| 154 | 0x70fc94 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 155 | 0x70fc94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 156 | 0x70fc94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x70fc94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x70fc94 | (ram, 0x98cdcc, 4) = copy((ram, 0x98cdcc, 4)) | (ram, 0x98cdcc, 4) | (ram, 0x98cdcc, 4) | inferred |
| 159 | 0x70fc94 | (ram, 0x98cdd0, 4) = copy((ram, 0x98cdd0, 4)) | (ram, 0x98cdd0, 4) | (ram, 0x98cdd0, 4) | inferred |
| 160 | 0x70fc94 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 161 | 0x70fc94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 162 | 0x70fc94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x70fb54\n0x70fb6c"]
    BB1["Block 1\n0x70fb70\n0x70fb74"]
    BB2["Block 2\n0x70fbe4\n0x70fbe8"]
    BB3["Block 3\n0x70fbec\n0x70fbf8"]
    BB4["Block 4\n0x70fbfc\n0x70fc04"]
    BB5["Block 5\n0x70fc08\n0x70fc0c"]
    BB6["Block 6\n0x70fc10\n0x70fc14"]
    BB7["Block 7\n0x70fc18\n0x70fc24"]
    BB8["Block 8\n0x70fc28\n0x70fc44"]
    BB9["Block 9\n0x70fc48\n0x70fc84"]
    BB10["Block 10\n0x70fc88\n0x70fc94"]
    BB11["Block 11\n0x70fb78\n0x70fb90"]
    BB12["Block 12\n0x70fb94\n0x70fb9c"]
    BB13["Block 13\n0x70fba0\n0x70fba4"]
    BB14["Block 14\n0x70fba8\n0x70fc94"]
    BB15["Block 15\n0x70fbdc\n0x70fc94"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70fb54 | 0x70fb6c | 0 | 2 |
| 1 | 0x70fb70 | 0x70fb74 | 1 | 2 |
| 2 | 0x70fbe4 | 0x70fbe8 | 1 | 2 |
| 3 | 0x70fbec | 0x70fbf8 | 1 | 1 |
| 4 | 0x70fbfc | 0x70fc04 | 2 | 2 |
| 5 | 0x70fc08 | 0x70fc0c | 1 | 2 |
| 6 | 0x70fc10 | 0x70fc14 | 1 | 2 |
| 7 | 0x70fc18 | 0x70fc24 | 1 | 2 |
| 8 | 0x70fc28 | 0x70fc44 | 1 | 2 |
| 9 | 0x70fc48 | 0x70fc84 | 1 | 1 |
| 10 | 0x70fc88 | 0x70fc94 | 6 | 0 |
| 11 | 0x70fb78 | 0x70fb90 | 1 | 2 |
| 12 | 0x70fb94 | 0x70fb9c | 1 | 2 |
| 13 | 0x70fba0 | 0x70fba4 | 1 | 2 |
| 14 | 0x70fba8 | 0x70fc94 | 1 | 0 |
| 15 | 0x70fbdc | 0x70fc94 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x70fb54\n0x70fb6f"]
    BB1["Block 1\n0x70fb70\n0x70fb77"]
    BB2["Block 2\n0x70fb78\n0x70fb93"]
    BB3["Block 3\n0x70fb94\n0x70fb9f"]
    BB4["Block 4\n0x70fba0\n0x70fba7"]
    BB5["Block 5\n0x70fba8\n0x70fbdb"]
    BB6["Block 6\n0x70fbdc\n0x70fbe3"]
    BB7["Block 7\n0x70fbe4\n0x70fbeb"]
    BB8["Block 8\n0x70fbec\n0x70fbfb"]
    BB9["Block 9\n0x70fbfc\n0x70fc07"]
    BB10["Block 10\n0x70fc08\n0x70fc0f"]
    BB11["Block 11\n0x70fc10\n0x70fc17"]
    BB12["Block 12\n0x70fc18\n0x70fc27"]
    BB13["Block 13\n0x70fc28\n0x70fc47"]
    BB14["Block 14\n0x70fc48\n0x70fc87"]
    BB15["Block 15\n0x70fc88\n0x70fc8b"]
    BB16["Block 16\n0x70fc8c\n0x70fc97"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70fb54 | 0x70fb6f | 7 |
| 1 | 0x70fb70 | 0x70fb77 | 2 |
| 2 | 0x70fb78 | 0x70fb93 | 7 |
| 3 | 0x70fb94 | 0x70fb9f | 3 |
| 4 | 0x70fba0 | 0x70fba7 | 2 |
| 5 | 0x70fba8 | 0x70fbdb | 13 |
| 6 | 0x70fbdc | 0x70fbe3 | 2 |
| 7 | 0x70fbe4 | 0x70fbeb | 2 |
| 8 | 0x70fbec | 0x70fbfb | 4 |
| 9 | 0x70fbfc | 0x70fc07 | 3 |
| 10 | 0x70fc08 | 0x70fc0f | 2 |
| 11 | 0x70fc10 | 0x70fc17 | 2 |
| 12 | 0x70fc18 | 0x70fc27 | 4 |
| 13 | 0x70fc28 | 0x70fc47 | 8 |
| 14 | 0x70fc48 | 0x70fc87 | 16 |
| 15 | 0x70fc88 | 0x70fc8b | 1 |
| 16 | 0x70fc8c | 0x70fc97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarGetIn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e790, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x70fc98, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RemoveWeaponWhenEnteringVehicle_callee["RemoveWeaponWhenEnteringVehicle"]
    ProcessPed -->|"call"| RemoveWeaponWhenEnteringVehicle_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x32e790` | `0x70fb80` | No | Yes | RemoveWeaponWhenEnteringVehicle |
| `IsPlayer` | `CPed` | `0x328750` | `0x70fb98` | No | Yes | IsPlayer |
| `StartAnim` | `CTaskSimpleCarGetIn` | `0x70fc98` | `0x70fbf4` | No | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x70fc84` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881058` | — | — | INDIRECTION | No | Yes |
| `0x8f3c68` | — | — | DATA | No | Yes |
| `0x936f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGetIn`

```mermaid
classDiagram
    class CTaskSimpleCarGetIn {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CAnimBlendAssocationCallback m_cb
        CTask * m_pCallbackTask
        CTaskSimpleCarGetIn()
        CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936ef8`
