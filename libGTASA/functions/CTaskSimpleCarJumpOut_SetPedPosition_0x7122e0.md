# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarJumpOut::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7122e0` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarJumpOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7122e0` .. `0x7123fb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3691
DWARF DIE: f29153
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarJumpOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7122e0
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: bool SetPedPosition(CTaskSimpleCarJumpOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3691
   DWARF DIE: f29153
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarJumpOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarJumpOut::SetPedPosition(CTaskSimpleCarJumpOut *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CAnimBlendAssociation *pCVar5;
  float fVar6;
  RwV3d local_40;
  
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    bVar3 = false;
  }
  else {
    CPed::SetPedPositionInCar(pPed);
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecRoadHeight@[???]
                       Unresolved local var: float jumpOutTime@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      local_40.z = (pCVar1->m_translate).super_RwV3d.z;
      local_40.x = (pCVar1->m_translate).super_RwV3d.x;
      local_40.y = (pCVar1->m_translate).super_RwV3d.y;
      CWorld::pIgnoreEntity = (CEntity *)this->m_pTargetVehicle;
      CPedPlacement::FindZCoorForPed((CVector *)&local_40);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if ((this->m_pTargetVehicle->m_baseVehicleType == 9) ||
         (this->m_pTargetVehicle->m_vehicleType == 2)) {
        fVar6 = 0.27;
        pCVar5 = this->m_pAnim;
      }
      else {
        fVar6 = 0.07;
        pCVar5 = this->m_pAnim;
      }
      if ((pCVar5 != (CAnimBlendAssociation *)0x0) && ((pCVar5->m_animId & 0xfffeU) == 0x180)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar4->tx;
        }
        if ((pCVar2->m_translate).super_RwV3d.z < local_40.z) {
          pCVar4->tz = pCVar4->tz + (pCVar5->m_fCurrentTime / fVar6) * (local_40.z - pCVar4->tz);
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7122e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7122f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7122f8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7122f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x712300` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x712300` | **CBRANCH** | `` | `(ram, 0x71230c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x712300` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x712304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x712308` | **BRANCH** | `` | `(ram, 0x7123e8, 1)` | Unconditional jump to target address |
| 9 | `0x712310` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x712310` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x712314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x712314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x712318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x712318` | **CBRANCH** | `` | `(ram, 0x7123e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71231c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x71231c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71231c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71231c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71231c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x712320` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x712320` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x712320` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x712320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71232c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x712330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x712334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x712334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022d, 8), (unique, 0x10000235, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x712334` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x712334` | **COPY** | `(unique, 0x10000235, 8)` | `(unique, 0x1000023d, 8)` | Direct copy/assignment of a value |
| 30 | `0x712334` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x712338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x712338` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x712338` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x712338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x712340` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x712340` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x712340` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x712340` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x712340` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x712340` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x712340` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 42 | `0x712340` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 43 | `0x712340` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 44 | `0x712348` | **LOAD** | `(unique, 0x10000245, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x712348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x712348` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 47 | `0x712354` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 48 | `0x712354` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x712354` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x712354` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x712354` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 52 | `0x712358` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x71235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71235c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x712360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x712360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x712364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 58 | `0x712368` | **CBRANCH** | `` | `(ram, 0x712378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x71236c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x71236c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x712370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 62 | `0x712374` | **CBRANCH** | `` | `(ram, 0x71238c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x71237c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e8a3d71, 4)` | Direct copy/assignment of a value |
| 64 | `0x712380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x712380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x712384` | **INT_NOTEQUAL** | `(unique, 0x10000134, 1)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x712384` | **CBRANCH** | `` | `(ram, 0x71239c, 1), (unique, 0x10000134, 1)` | Conditional branch based on boolean condition |
| 68 | `0x712384` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x712384` | **MULTIEQUAL** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x712390` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 71 | `0x712394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x712394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71239c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x71239c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7123a0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 76 | `0x7123a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x180, 2)` | Integer equality comparison (==) |
| 77 | `0x7123a8` | **CBRANCH** | `` | `(ram, 0x7123e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7123ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7123ac` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7123ac` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7123ac` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7123ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7123b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7123b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x7123bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7123bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021d, 8), (unique, 0x10000225, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7123bc` | **COPY** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x7123bc` | **COPY** | `(unique, 0x10000225, 8)` | `(unique, 0x10000255, 8)` | Direct copy/assignment of a value |
| 89 | `0x7123bc` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x7123c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7123c0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7123c0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7123c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7123c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| 95 | `0x7123c8` | **CBRANCH** | `` | `(ram, 0x7123e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7123cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7123cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7123d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7123d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7123d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 101 | `0x7123d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x10000128, 4)` | Floating-point division |
| 102 | `0x7123dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x7123dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x7123e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x7123e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7123e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7123e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x7123e4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7123e8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7123e8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7123f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x7123f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 113 | `0x7123f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 608 | 622 | 14 |
| local_40 | (register, 0x4040, 8) | ? | — | 554 | 664 | 110 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 554 | 554 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 332 | 661 | 329 |
| pCVar1 | (unique, 0x1000022d, 8) | ? | — | 332 | 669 | 337 |
| pCVar1 | (unique, 0x10000235, 8) | ? | — | 332 | 670 | 338 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 656 | 669 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 330 | 627 | 297 |
| pCVar2 | (unique, 0x1000021d, 8) | ? | — | 330 | 667 | 337 |
| pCVar2 | (unique, 0x10000225, 8) | ? | — | 330 | 668 | 338 |
| bVar3 | (register, 0x4000, 1) | ? | — | 398 | 598 | 200 |
| bVar3 | (register, 0x4000, 1) | ? | — | 596 | 598 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 597 | 598 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 74 | 613 | 539 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 187 | 631 | 444 |
| pCVar5 | (unique, 0x1000012c, 8) | ? | — | 165 | 633 | 468 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 164 | 633 | 469 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 270 | 633 | 363 |
| fVar6 | (unique, 0x10000128, 4) | ? | — | 253 | 632 | 379 |
| fVar6 | (register, 0x5000, 4) | ? | — | 158 | 632 | 474 |
| fVar6 | (register, 0x5000, 4) | ? | — | 264 | 632 | 368 |
| pPed | (register, 0x4008, 8) | ? | — | 68 | 624 | 556 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarJumpOut * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x712334 | PTRSUB@0x712338, PTRSUB@0x712340, PTRSUB@0x712340 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7123bc | PTRSUB@0x7123c0 |
| bVar3 | (register, 0x4000, 1) | 0x7123e8 | COPY@0x7123f8 |
| pCVar5 | (unique, 0x1000012c, 8) | 0x712384 | INT_NOTEQUAL@0x712384, PTRSUB@0x71239c, PTRSUB@0x7123d0 |
| fVar6 | (unique, 0x10000128, 4) | 0x712384 | FLOAT_DIV@0x7123d8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 58

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7122e0 | — |
| block_1 | BlockNode | B1 | 0x712304 | — |
| block_2 | BlockNode | B2 | 0x71230c | — |
| block_3 | BlockNode | B3 | 0x71231c | — |
| block_4 | BlockNode | B4 | 0x712334 | — |
| block_5 | BlockNode | B5 | 0x712334 | — |
| block_6 | BlockNode | B6 | 0x71236c | — |
| block_7 | BlockNode | B7 | 0x712378 | — |
| block_8 | BlockNode | B8 | 0x71238c | — |
| block_9 | BlockNode | B9 | 0x712384 | — |
| block_10 | BlockNode | B10 | 0x71239c | — |
| block_11 | BlockNode | B11 | 0x7123ac | — |
| block_12 | BlockNode | B12 | 0x7123bc | — |
| block_13 | BlockNode | B13 | 0x7123bc | — |
| block_14 | BlockNode | B14 | 0x7123cc | — |
| block_15 | BlockNode | B15 | 0x7123e4 | — |
| block_16 | BlockNode | B16 | 0x7123e8 | — |
| stmt_0 | StmtNode | assignment | 0x7122e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7122f8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7122f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7122f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x712300 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x712300 | 5 |
| expr_11 | ExprNode | None (ram, 0x71230c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x712300 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x712304 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x712308 | 8 |
| expr_17 | ExprNode | None (ram, 0x7123e8, 1) | — | — |
| stmt_18 | StmtNode | call | 0x712310 | 9 |
| expr_19 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x712310 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | load | 0x712314 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x712314 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x712318 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x712318 | 14 |
| expr_29 | ExprNode | None (ram, 0x7123e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x71231c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71231c | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71231c | 17 |
| expr_35 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71231c | 18 |
| expr_37 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71231c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x712320 | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x712320 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x712320 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x712320 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71232c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x712330 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x712334 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x712334 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x712334 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x712334 | 29 |
| expr_59 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x712334 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x712338 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x712338 | 32 |
| expr_65 | ExprNode | (unique, 0x10000098, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x712338 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x712338 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x712340 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x712340 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x712340 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x712340 | 38 |
| expr_77 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x712340 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x712340 | 40 |
| expr_81 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x712340 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | load | 0x712340 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_86 | StmtNode | load | 0x712340 | 43 |
| expr_87 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_88 | StmtNode | load | 0x712348 | 44 |
| expr_89 | ExprNode | (unique, 0x10000245, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x712348 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x712348 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x10000245, 8) | — | — |
| stmt_94 | StmtNode | call | 0x712354 | 47 |
| expr_95 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x712354 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x712354 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x712354 | 50 |
| expr_101 | ExprNode | (ram, 0xcdcaf8, 8) (register, 0x4040, 8), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x712354 | 51 |
| expr_103 | ExprNode | (unique, 0x1000024d, 8) (register, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x712358 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71235c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71235c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x712360 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x712360 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x712364 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x712368 | 58 |
| expr_117 | ExprNode | None (ram, 0x712378, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x71236c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71236c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x712370 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x712374 | 62 |
| expr_125 | ExprNode | None (ram, 0x71238c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x71237c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x3e8a3d71, 4) | — | — |
| stmt_128 | StmtNode | load | 0x712380 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x712380 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x712384 | 66 |
| expr_133 | ExprNode | (unique, 0x10000134, 1) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x712384 | 67 |
| expr_135 | ExprNode | None (ram, 0x71239c, 1), (unique, 0x10000134, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x712384 | 68 |
| expr_137 | ExprNode | (unique, 0x10000128, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x712384 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x712390 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_142 | StmtNode | load | 0x712394 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x712394 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x71239c | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71239c | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8), (const, 0x44, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7123a0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7123a4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x180, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7123a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7123e4, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7123ac | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7123ac | 79 |
| expr_159 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7123ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7123ac | 81 |
| expr_163 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7123ac | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7123b4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7123b8 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7123bc | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7123bc | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7123bc | 87 |
| expr_175 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7123bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000255, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7123bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000255, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7123c0 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7123c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7123c0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7123c0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7123c8 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7123c8 | 95 |
| expr_191 | ExprNode | None (ram, 0x7123e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7123cc | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7123cc | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7123d0 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7123d0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7123d4 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7123d8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x10000128, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7123dc | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7123dc | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | store | 0x7123e0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7123e0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x105, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7123e0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7123e4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7123e4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_218 | StmtNode | assignment | 0x7123e8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7123e8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_222 | StmtNode | return | 0x7123f8 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7123f8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7123f8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7122e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7122f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7122f8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x7122f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x1, 8) | inferred |
| 4 | 0x712300 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 5 | 0x712300 | if ((unique, 0x30c00, 1)) goto (ram, 0x71230c, 1) |  | (ram, 0x71230c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x712300 | (unique, 0x10000044, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x712304 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x712308 | branch((ram, 0x7123e8, 1)) |  | (ram, 0x7123e8, 1) | inferred |
| 9 | 0x712310 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x712310 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x44, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x44, 4) | inferred |
| 11 | 0x712314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x712314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x712318 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x712318 | if ((unique, 0x31600, 1)) goto (ram, 0x7123e4, 1) |  | (ram, 0x7123e4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71231c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x71231c | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71231c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71231c | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71231c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x18, 8) | inferred |
| 20 | 0x712320 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x712320 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 22 | 0x712320 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x712320 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x71232c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x712330 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x712334 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x712334 | (unique, 0x3b500, 8) = phi((unique, 0x1000022d, 8), (unique, 0x10000235, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | inferred |
| 28 | 0x712334 | (unique, 0x1000022d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x712334 | (unique, 0x10000235, 8) = copy((unique, 0x1000023d, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000023d, 8) | inferred |
| 30 | 0x712334 | (unique, 0x1000023d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023d, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x712338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x712338 | (unique, 0x10000098, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x712338 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 34 | 0x712338 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 35 | 0x712340 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x712340 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 37 | 0x712340 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x712340 | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x712340 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 40 | 0x712340 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 41 | 0x712340 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x712340 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 43 | 0x712340 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 44 | 0x712348 | (unique, 0x10000245, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000245, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x712348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x712348 | (register, 0x4040, 8) = cast((unique, 0x10000245, 8)) | (register, 0x4040, 8) | (unique, 0x10000245, 8) | inferred |
| 47 | 0x712354 | (ram, 0x32e3c0, 8)((unique, 0x1000024d, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x1000024d, 8) | inferred |
| 48 | 0x712354 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x79, 4) | inferred |
| 49 | 0x712354 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x79, 4) | inferred |
| 50 | 0x712354 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4040, 8), (const, 0x79, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4040, 8), (const, 0x79, 4) | inferred |
| 51 | 0x712354 | (unique, 0x1000024d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000024d, 8) | (register, 0x8, 8) | inferred |
| 52 | 0x712358 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x71235c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71235c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x712360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x712360 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 57 | 0x712364 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 58 | 0x712368 | if ((register, 0x108, 1)) goto (ram, 0x712378, 1) |  | (ram, 0x712378, 1), (register, 0x108, 1) | inferred |
| 59 | 0x71236c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x71236c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 61 | 0x712370 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 62 | 0x712374 | if ((register, 0x108, 1)) goto (ram, 0x71238c, 1) |  | (ram, 0x71238c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x71237c | (register, 0x5000, 4) = copy((const, 0x3e8a3d71, 4)) | (register, 0x5000, 4) | (const, 0x3e8a3d71, 4) | inferred |
| 64 | 0x712380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x712380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x712384 | (unique, 0x10000134, 1) = int_notequal((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 1) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x712384 | if ((unique, 0x10000134, 1)) goto (ram, 0x71239c, 1) |  | (ram, 0x71239c, 1), (unique, 0x10000134, 1) | inferred |
| 68 | 0x712384 | (unique, 0x10000128, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000128, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x712384 | (unique, 0x1000012c, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x712390 | (register, 0x5000, 4) = copy((const, 0x3d8f5c29, 4)) | (register, 0x5000, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 71 | 0x712394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x712394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x71239c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x71239c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8), (const, 0x44, 8) | inferred |
| 75 | 0x7123a0 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 76 | 0x7123a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x180, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x180, 2) | inferred |
| 77 | 0x7123a8 | if ((register, 0x108, 1)) goto (ram, 0x7123e4, 1) |  | (ram, 0x7123e4, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7123ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7123ac | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7123ac | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7123ac | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7123ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x18, 8) | inferred |
| 83 | 0x7123b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 84 | 0x7123b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7123bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7123bc | (unique, 0x3b500, 8) = phi((unique, 0x1000021d, 8), (unique, 0x10000225, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | inferred |
| 87 | 0x7123bc | (unique, 0x1000021d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x7123bc | (unique, 0x10000225, 8) = copy((unique, 0x10000255, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000255, 8) | inferred |
| 89 | 0x7123bc | (unique, 0x10000255, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000255, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x7123c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7123c0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7123c0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7123c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7123c8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 95 | 0x7123c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7123e4, 1) |  | (ram, 0x7123e4, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x7123cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7123cc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 98 | 0x7123d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7123d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x38, 8) | inferred |
| 100 | 0x7123d4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x7123d8 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (unique, 0x10000128, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x10000128, 4) | inferred |
| 102 | 0x7123dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x7123dc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x7123e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x7123e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x105, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x105, 4) | inferred |
| 106 | 0x7123e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 107 | 0x7123e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x7123e4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 109 | 0x7123e8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x7123e8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 111 | 0x7123f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x7123f8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 113 | 0x7123f8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7122e0\n0x712300"]
    BB1["Block 1\n0x712304\n0x712308"]
    BB2["Block 2\n0x71230c\n0x712318"]
    BB3["Block 3\n0x71231c\n0x712334"]
    BB4["Block 4\n0x712334\n0x712334"]
    BB5["Block 5\n0x712334\n0x712368"]
    BB6["Block 6\n0x71236c\n0x712374"]
    BB7["Block 7\n0x712378\n0x712384"]
    BB8["Block 8\n0x71238c\n0x712398"]
    BB9["Block 9\n0x712384\n0x712384"]
    BB10["Block 10\n0x71239c\n0x7123a8"]
    BB11["Block 11\n0x7123ac\n0x7123bc"]
    BB12["Block 12\n0x7123bc\n0x7123bc"]
    BB13["Block 13\n0x7123bc\n0x7123c8"]
    BB14["Block 14\n0x7123cc\n0x7123e0"]
    BB15["Block 15\n0x7123e4\n0x7123e4"]
    BB16["Block 16\n0x7123e8\n0x7123f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7122e0 | 0x712300 | 0 | 2 |
| 1 | 0x712304 | 0x712308 | 1 | 1 |
| 2 | 0x71230c | 0x712318 | 1 | 2 |
| 3 | 0x71231c | 0x712334 | 1 | 2 |
| 4 | 0x712334 | 0x712334 | 1 | 1 |
| 5 | 0x712334 | 0x712368 | 2 | 2 |
| 6 | 0x71236c | 0x712374 | 1 | 2 |
| 7 | 0x712378 | 0x712384 | 2 | 1 |
| 8 | 0x71238c | 0x712398 | 1 | 1 |
| 9 | 0x712384 | 0x712384 | 2 | 2 |
| 10 | 0x71239c | 0x7123a8 | 1 | 2 |
| 11 | 0x7123ac | 0x7123bc | 1 | 2 |
| 12 | 0x7123bc | 0x7123bc | 1 | 1 |
| 13 | 0x7123bc | 0x7123c8 | 2 | 2 |
| 14 | 0x7123cc | 0x7123e0 | 1 | 1 |
| 15 | 0x7123e4 | 0x7123e4 | 5 | 1 |
| 16 | 0x7123e8 | 0x7123f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7122e0\n0x712303"]
    BB1["Block 1\n0x712304\n0x71230b"]
    BB2["Block 2\n0x71230c\n0x71231b"]
    BB3["Block 3\n0x71231c\n0x71236b"]
    BB4["Block 4\n0x71236c\n0x712377"]
    BB5["Block 5\n0x712378\n0x712387"]
    BB6["Block 6\n0x712388\n0x71238b"]
    BB7["Block 7\n0x71238c\n0x71239b"]
    BB8["Block 8\n0x71239c\n0x7123ab"]
    BB9["Block 9\n0x7123ac\n0x7123cb"]
    BB10["Block 10\n0x7123cc\n0x7123e3"]
    BB11["Block 11\n0x7123e4\n0x7123e7"]
    BB12["Block 12\n0x7123e8\n0x7123fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7122e0 | 0x712303 | 9 |
| 1 | 0x712304 | 0x71230b | 2 |
| 2 | 0x71230c | 0x71231b | 4 |
| 3 | 0x71231c | 0x71236b | 20 |
| 4 | 0x71236c | 0x712377 | 3 |
| 5 | 0x712378 | 0x712387 | 4 |
| 6 | 0x712388 | 0x71238b | 1 |
| 7 | 0x71238c | 0x71239b | 4 |
| 8 | 0x71239c | 0x7123ab | 4 |
| 9 | 0x7123ac | 0x7123cb | 8 |
| 10 | 0x7123cc | 0x7123e3 | 6 |
| 11 | 0x7123e4 | 0x7123e7 | 1 |
| 12 | 0x7123e8 | 0x7123fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarJumpOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330cf0, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    SetPedPosition -->|"call"| FindZCoorForPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x712310` | No | Yes | SetPedPositionInCar |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x712354` | No | Yes | FindZCoorForPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881220` | — | — | INDIRECTION | No | Yes |
| `0x8f43a8` | — | — | DATA | No | Yes |
| `0x937298` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
