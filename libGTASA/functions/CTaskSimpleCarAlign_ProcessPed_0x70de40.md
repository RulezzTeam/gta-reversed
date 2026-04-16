# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarAlign::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70de40` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarAlign * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x70de40` .. `0x70df4b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:675
DWARF DIE: f1d829
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarAlign * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70de40
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: bool ProcessPed(CTaskSimpleCarAlign * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FixHeading @ 0x70df4c | CTaskSimpleCarAlign
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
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
 * TYPE: AnimationId | AnimationId
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:675
   DWARF DIE: f1d829
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarAlign * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarAlign::ProcessPed(CTaskSimpleCarAlign *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  CMatrix *pCVar3;
  AnimationId animId;
  AnimationId AVar4;
  float fVar5;
  CVector CVar6;
  
  if ((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      FixHeading(this,pPed);
                    /* Begin: inline void StartAnim(CTaskSimpleCarAlign * this, CPed * pPed)
                       Unresolved local var: CVector vecDoorPos@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
      CVar6 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      fVar5 = CVar6.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      animId = ANIM_VEH_ALIGNHI_LHS;
      if (fVar5 <= 4.4) {
        animId = ANIM_VEH_ALIGN_LHS;
      }
      AVar4 = ANIM_VEH_ALIGNHI_RHS;
      if (fVar5 <= 4.4) {
        AVar4 = ANIM_VEH_ALIGN_RHS;
      }
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        animId = AVar4;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,animId);
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           animId,4.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarAlignCB,this);
    }
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70de54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70de54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70de5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70de5c` | **CBRANCH** | `` | `(ram, 0x70de68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70de60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x70de64` | **BRANCH** | `` | `(ram, 0x70df3c, 1)` | Unconditional jump to target address |
| 6 | `0x70de68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70de68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70de6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70de6c` | **CBRANCH** | `` | `(ram, 0x70de60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70de70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70de70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70de74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x70de74` | **CBRANCH** | `` | `(ram, 0x70df38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70de80` | **CALL** | `` | `(ram, 0x70df4c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x70de84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x70de84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70de88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x70de88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70de8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x70de8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x70de90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x70de90` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70de90` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70de90` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70de90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70de94` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70de94` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70de94` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70de94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70de9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x70de9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70dea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70dea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x70dea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70dea8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018d, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x70dea8` | **COPY** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x70dea8` | **COPY** | `(unique, 0x10000195, 8)` | `(unique, 0x1000019d, 8)` | Direct copy/assignment of a value |
| 38 | `0x70dea8` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x70deac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x70deac` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70deac` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70deac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70deb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x70deb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70debc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 46 | `0x70dec0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x70dec0` | **CBRANCH** | `` | `(ram, 0x70dec4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x70dec0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x70dec4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x70decc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x70decc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70ded8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| 53 | `0x70ded8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x70ded8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x70ded8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| 56 | `0x70ded8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| 57 | `0x70dee0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 58 | `0x70dee4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| 59 | `0x70dee4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x70dee4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x70dee4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| 62 | `0x70dee4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| 63 | `0x70dee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 64 | `0x70deec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x70deec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70deec` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 67 | `0x70deec` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 68 | `0x70def4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x70def4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x70def4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70df04` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70df04` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8), (register, 0x4058, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x70df08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 74 | `0x70df0c` | **LOAD** | `(unique, 0x100001a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x70df0c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70df0c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70df0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70df0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 79 | `0x70df20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 80 | `0x70df24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x70df24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x70df34` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (...` | Direct function call |
| 83 | `0x70df34` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x70e1b8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70df38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x70df3c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x70df48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x70df48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 279 | 607 | 328 |
| pCVar1 | (unique, 0x1000018d, 8) | ? | — | 279 | 634 | 355 |
| pCVar1 | (unique, 0x10000195, 8) | ? | — | 279 | 635 | 356 |
| bVar2 | (register, 0x4000, 1) | ? | — | 357 | 593 | 236 |
| bVar2 | (register, 0x4000, 1) | ? | — | 591 | 593 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 592 | 593 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 613 | 554 |
| this | (register, 0x4000, 8) | ? | — | 59 | 615 | 556 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 66 | 231 | 165 |
| AVar4 | (unique, 0x3b200, 4) | ? | — | 276 | 633 | 357 |
| AVar4 | (register, 0x4050, 4) | ? | — | 276 | 409 | 133 |
| AVar4 | (register, 0x4060, 4) | ? | — | 276 | 425 | 149 |
| fVar5 | (register, 0x5000, 4) | ? | — | 157 | 445 | 288 |
| fVar5 | (register, 0x5000, 4) | ? | — | 116 | 445 | 329 |
| fVar5 | (register, 0x5000, 4) | ? | — | 128 | 445 | 317 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 68 | 606 | 538 |
| animId | (unique, 0x3b200, 4) | ? | — | 197 | 274 | 77 |
| animId | (unique, 0x3b200, 4) | ? | — | 277 | 632 | 355 |
| animId | (unique, 0x10000185, 4) | ? | — | 274 | 632 | 358 |
| animId | (unique, 0x10000189, 4) | ? | — | 274 | 633 | 359 |
| animId | (register, 0x4048, 4) | ? | — | 277 | 399 | 122 |
| animId | (register, 0x4050, 4) | ? | — | 277 | 408 | 131 |
| groupId | (register, 0x4000, 4) | ? | — | 197 | 209 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 209 | 217 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarAlign * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x70dea8 | PTRSUB@0x70deac |
| bVar2 | (register, 0x4000, 1) | 0x70df3c | COPY@0x70df48 |
| AVar4 | (unique, 0x3b200, 4) | 0x70dee4 | COPY@0x70deec |
| fVar5 | (register, 0x5000, 4) | 0x70dec4 | FLOAT_LESSEQUAL@0x70ded8, FLOAT_LESSEQUAL@0x70dee4 |
| animId | (unique, 0x3b200, 4) | 0x70deec | CALL@0x70df08, CALL@0x70df20 |
| animId | (unique, 0x3b200, 4) | 0x70ded8 | COPY@0x70deec |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70de40 | — |
| block_1 | BlockNode | B1 | 0x70de68 | — |
| block_2 | BlockNode | B2 | 0x70de60 | — |
| block_3 | BlockNode | B3 | 0x70de70 | — |
| block_4 | BlockNode | B4 | 0x70de78 | — |
| block_5 | BlockNode | B5 | 0x70dea8 | — |
| block_6 | BlockNode | B6 | 0x70dea8 | — |
| block_7 | BlockNode | B7 | 0x70dec0 | — |
| block_8 | BlockNode | B8 | 0x70dec4 | — |
| block_9 | BlockNode | B9 | 0x70ded8 | — |
| block_10 | BlockNode | B10 | 0x70ded8 | — |
| block_11 | BlockNode | B11 | 0x70dee4 | — |
| block_12 | BlockNode | B12 | 0x70dee4 | — |
| block_13 | BlockNode | B13 | 0x70deec | — |
| block_14 | BlockNode | B14 | 0x70deec | — |
| block_15 | BlockNode | B15 | 0x70df38 | — |
| block_16 | BlockNode | B16 | 0x70df3c | — |
| stmt_0 | StmtNode | load | 0x70de54 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70de54 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70de5c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70de5c | 3 |
| expr_7 | ExprNode | None (ram, 0x70de68, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x70de60 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x70de64 | 5 |
| expr_11 | ExprNode | None (ram, 0x70df3c, 1) | — | — |
| stmt_12 | StmtNode | load | 0x70de68 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70de68 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70de6c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70de6c | 9 |
| expr_19 | ExprNode | None (ram, 0x70de60, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x70de70 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70de70 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70de74 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70de74 | 13 |
| expr_27 | ExprNode | None (ram, 0x70df38, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70de80 | 14 |
| expr_29 | ExprNode | None (ram, 0x70df4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70de84 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70de84 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70de88 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70de88 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | call | 0x70de8c | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_40 | StmtNode | assignment | 0x70de8c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70de90 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70de90 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70de90 | 23 |
| expr_47 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70de90 | 24 |
| expr_49 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70de90 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70de94 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70de94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70de94 | 28 |
| expr_57 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70de94 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70de9c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70de9c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70dea0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70dea4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70dea8 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x70dea8 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70dea8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70dea8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70dea8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70deac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70deac | 40 |
| expr_81 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70deac | 41 |
| expr_83 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70deac | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x70deb4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70deb4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70debc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70dec0 | 46 |
| expr_93 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x70dec0 | 47 |
| expr_95 | ExprNode | None (ram, 0x70dec4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x70dec0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70dec4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | load | 0x70decc | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70decc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x4a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70ded8 | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x408ccccd, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x70ded8 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70ded8 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70ded8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (const, 0x161, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ded8 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (const, 0x15f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x70dee0 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70dee4 | 58 |
| expr_117 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x408ccccd, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x70dee4 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x70dee4 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70dee4 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (const, 0x162, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70dee4 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (const, 0x160, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70dee8 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x70deec | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x70deec | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000185, 4), (unique, 0x10000189, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x70deec | 66 |
| expr_133 | ExprNode | (unique, 0x10000185, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x70deec | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 4) (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | load | 0x70def4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70def4 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x70def4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0xde, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70df04 | 71 |
| expr_143 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70df04 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_146 | StmtNode | call | 0x70df08 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_148 | StmtNode | load | 0x70df0c | 74 |
| expr_149 | ExprNode | (unique, 0x100001a5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70df0c | 75 |
| expr_151 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70df0c | 76 |
| expr_153 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70df0c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70df0c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_158 | StmtNode | call | 0x70df20 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_160 | StmtNode | store | 0x70df24 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70df24 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | call | 0x70df34 | 82 |
| expr_165 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (reg... | — | — |
| stmt_166 | StmtNode | assignment | 0x70df34 | 83 |
| expr_167 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x70e1b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70df38 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x70df3c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | return | 0x70df48 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x70df48 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70de54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70de54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70de5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70de5c | if ((unique, 0x31500, 1)) goto (ram, 0x70de68, 1) |  | (ram, 0x70de68, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70de60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x70de64 | branch((ram, 0x70df3c, 1)) |  | (ram, 0x70df3c, 1) | inferred |
| 6 | 0x70de68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70de68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70de6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70de6c | if ((unique, 0x31600, 1)) goto (ram, 0x70de60, 1) |  | (ram, 0x70de60, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70de70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70de70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70de74 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70de74 | if ((unique, 0x31400, 1)) goto (ram, 0x70df38, 1) |  | (ram, 0x70df38, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x70de80 | (ram, 0x70df4c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x70df4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x70de84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x70de84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x70de88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x70de88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 19 | 0x70de8c | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x70de8c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 21 | 0x70de90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x70de90 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70de90 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70de90 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70de90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x18, 8) | inferred |
| 26 | 0x70de94 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70de94 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x70de94 | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70de94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 30 | 0x70de9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x70de9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x70dea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x70dea4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70dea8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x70dea8 | (unique, 0x3b500, 8) = phi((unique, 0x1000018d, 8), (unique, 0x10000195, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | inferred |
| 36 | 0x70dea8 | (unique, 0x1000018d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x70dea8 | (unique, 0x10000195, 8) = copy((unique, 0x1000019d, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000019d, 8) | inferred |
| 38 | 0x70dea8 | (unique, 0x1000019d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019d, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x70deac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x70deac | (unique, 0x100000bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70deac | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70deac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 43 | 0x70deb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x70deb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 45 | 0x70debc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x70dec0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x70dec0 | if ((unique, 0x177b00, 1)) goto (ram, 0x70dec4, 1) |  | (ram, 0x70dec4, 1), (unique, 0x177b00, 1) | inferred |
| 48 | 0x70dec0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x70dec4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x70decc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x70decc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x4a8, 8) | inferred |
| 52 | 0x70ded8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x408ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x408ccccd, 4) | inferred |
| 53 | 0x70ded8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x70ded8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 55 | 0x70ded8 | (register, 0x4048, 4) = copy((const, 0x161, 4)) | (register, 0x4048, 4) | (const, 0x161, 4) | inferred |
| 56 | 0x70ded8 | (register, 0x4050, 4) = copy((const, 0x15f, 4)) | (register, 0x4050, 4) | (const, 0x15f, 4) | inferred |
| 57 | 0x70dee0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 58 | 0x70dee4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x408ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x408ccccd, 4) | inferred |
| 59 | 0x70dee4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 60 | 0x70dee4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4060, 4) | inferred |
| 61 | 0x70dee4 | (register, 0x4050, 4) = copy((const, 0x162, 4)) | (register, 0x4050, 4) | (const, 0x162, 4) | inferred |
| 62 | 0x70dee4 | (register, 0x4060, 4) = copy((const, 0x160, 4)) | (register, 0x4060, 4) | (const, 0x160, 4) | inferred |
| 63 | 0x70dee8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 64 | 0x70deec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x70deec | (unique, 0x3b200, 4) = phi((unique, 0x10000185, 4), (unique, 0x10000189, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000185, 4), (unique, 0x10000189, 4) | inferred |
| 66 | 0x70deec | (unique, 0x10000185, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000185, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x70deec | (unique, 0x10000189, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000189, 4) | (unique, 0x3b200, 4) | inferred |
| 68 | 0x70def4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x70def4 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x70def4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0xde, 8) | inferred |
| 71 | 0x70df04 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 72 | 0x70df04 | (register, 0x4000, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4058, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8), (register, 0x4058, 8), (const, 0x94, 8) | inferred |
| 73 | 0x70df08 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 74 | 0x70df0c | (unique, 0x100001a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x70df0c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70df0c | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70df0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x20, 8) | inferred |
| 78 | 0x70df0c | (register, 0x4040, 8) = cast((unique, 0x100001a5, 8)) | (register, 0x4040, 8) | (unique, 0x100001a5, 8) | inferred |
| 79 | 0x70df20 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 80 | 0x70df24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 81 | 0x70df24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x70df34 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000055, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8),... | inferred |
| 83 | 0x70df34 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x70e1b8, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x70e1b8, 8) | inferred |
| 84 | 0x70df38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x70df3c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x70df48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x70df48 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x70de40\n0x70de5c"]
    BB1["Block 1\n0x70de68\n0x70de6c"]
    BB2["Block 2\n0x70de60\n0x70de64"]
    BB3["Block 3\n0x70de70\n0x70de74"]
    BB4["Block 4\n0x70de78\n0x70dea8"]
    BB5["Block 5\n0x70dea8\n0x70dea8"]
    BB6["Block 6\n0x70dea8\n0x70dec0"]
    BB7["Block 7\n0x70dec0\n0x70dec0"]
    BB8["Block 8\n0x70dec4\n0x70ded8"]
    BB9["Block 9\n0x70ded8\n0x70ded8"]
    BB10["Block 10\n0x70ded8\n0x70dee4"]
    BB11["Block 11\n0x70dee4\n0x70dee4"]
    BB12["Block 12\n0x70dee4\n0x70deec"]
    BB13["Block 13\n0x70deec\n0x70deec"]
    BB14["Block 14\n0x70deec\n0x70df34"]
    BB15["Block 15\n0x70df38\n0x70df38"]
    BB16["Block 16\n0x70df3c\n0x70df48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70de40 | 0x70de5c | 0 | 2 |
| 1 | 0x70de68 | 0x70de6c | 1 | 2 |
| 2 | 0x70de60 | 0x70de64 | 2 | 1 |
| 3 | 0x70de70 | 0x70de74 | 1 | 2 |
| 4 | 0x70de78 | 0x70dea8 | 1 | 2 |
| 5 | 0x70dea8 | 0x70dea8 | 1 | 1 |
| 6 | 0x70dea8 | 0x70dec0 | 2 | 2 |
| 7 | 0x70dec0 | 0x70dec0 | 1 | 1 |
| 8 | 0x70dec4 | 0x70ded8 | 2 | 2 |
| 9 | 0x70ded8 | 0x70ded8 | 1 | 1 |
| 10 | 0x70ded8 | 0x70dee4 | 2 | 2 |
| 11 | 0x70dee4 | 0x70dee4 | 1 | 1 |
| 12 | 0x70dee4 | 0x70deec | 2 | 2 |
| 13 | 0x70deec | 0x70deec | 1 | 1 |
| 14 | 0x70deec | 0x70df34 | 2 | 1 |
| 15 | 0x70df38 | 0x70df38 | 2 | 1 |
| 16 | 0x70df3c | 0x70df48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70de40\n0x70de5f"]
    BB1["Block 1\n0x70de60\n0x70de67"]
    BB2["Block 2\n0x70de68\n0x70de6f"]
    BB3["Block 3\n0x70de70\n0x70de77"]
    BB4["Block 4\n0x70de78\n0x70df37"]
    BB5["Block 5\n0x70df38\n0x70df3b"]
    BB6["Block 6\n0x70df3c\n0x70df4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70de40 | 0x70de5f | 8 |
| 1 | 0x70de60 | 0x70de67 | 2 |
| 2 | 0x70de68 | 0x70de6f | 2 |
| 3 | 0x70de70 | 0x70de77 | 2 |
| 4 | 0x70de78 | 0x70df37 | 48 |
| 5 | 0x70df38 | 0x70df3b | 1 |
| 6 | 0x70df3c | 0x70df4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarAlign * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70df4c, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    FixHeading_callee["FixHeading"]
    ProcessPed -->|"call"| FixHeading_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ProcessPed -->|"call"| GetPositionToOpenCarDoor_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FixHeading` | `CTaskSimpleCarAlign` | `0x70df4c` | `0x70de80` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70de8c` | No | Yes | GetPositionToOpenCarDoor |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70df08` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70df20` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70df34` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880eb8` | — | — | INDIRECTION | No | Yes |
| `0x8f35c0` | — | — | DATA | No | Yes |
| `0x936ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
