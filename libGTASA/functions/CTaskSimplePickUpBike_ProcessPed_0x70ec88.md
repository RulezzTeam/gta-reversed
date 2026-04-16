# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimplePickUpBike::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ec88` |
| **Signature** | `bool ProcessPed(CTaskSimplePickUpBike * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePickUpBike` |
| **Class** | `CTaskSimplePickUpBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x70ec88` .. `0x70edcb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1270
DWARF DIE: f1e99b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimplePickUpBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ec88
 * Qualified namespace: CTaskSimplePickUpBike
 * Class / struct (namespace): CTaskSimplePickUpBike
 * Signature: bool ProcessPed(CTaskSimplePickUpBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimplePickUpBike * | CTaskSimplePickUpBike
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1270
   DWARF DIE: f1e99b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimplePickUpBike * this, CPed * pPed) */

bool __thiscall CTaskSimplePickUpBike::ProcessPed(CTaskSimplePickUpBike *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  AssocGroupId groupId;
  CVehicle *pCVar3;
  CAnimBlendAssociation *pCVar4;
  AnimationId animId;
  AnimationId AVar5;
  float fVar6;
  
  if ((this->m_bIsFinished == false) && (pCVar3 = this->m_pTargetVehicle, pCVar3 != (CVehicle *)0x0)
     ) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimplePickUpBike * this, CPed * pPed)
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
      fVar6 = ((pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
      animId = ANIM_VEH_ALIGN_LHS;
      if (fVar6 == 0.0 || 0.0 > fVar6) {
        animId = ANIM_VEH_ALIGNHI_LHS;
      }
      AVar5 = ANIM_VEH_ALIGN_RHS;
      if (0.0 <= fVar6) {
        AVar5 = ANIM_VEH_ALIGNHI_RHS;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        animId = AVar5;
      }
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups + pCVar3->pHandling->AnimGroup
                           ,animId);
      pCVar4 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                          animId,8.0);
      this->m_pAnim = pCVar4;
      CAnimBlendAssociation::SetFinishCallback(pCVar4,FinishAnimPickUpBikeCB,this);
      bVar1 = *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.
                        y;
    }
    else {
      bVar1 = *(byte *)&pCVar3[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
    }
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
    if ((((bVar1 >> 3 & 1) != 0) || (pCVar4 = this->m_pAnim, pCVar4 == (CAnimBlendAssociation *)0x0)
        ) || (((1 < (int)pCVar4->m_animId - 0x15fU || (pCVar4->m_fCurrentTime <= 0.4667)) &&
              ((1 < (int)pCVar4->m_animId - 0x161U || (pCVar4->m_fCurrentTime <= 0.4667)))))) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
           *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y |
           8;
    }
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
| 0 | `0x70ec9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70ec9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70eca4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70eca4` | **CBRANCH** | `` | `(ram, 0x70ecb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70eca8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x70ecac` | **BRANCH** | `` | `(ram, 0x70edbc, 1)` | Unconditional jump to target address |
| 6 | `0x70ecb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70ecb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ecb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70ecb4` | **CBRANCH** | `` | `(ram, 0x70eca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70ecb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70ecb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70ecbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x70ecbc` | **CBRANCH** | `` | `(ram, 0x70ed2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70ecc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 15 | `0x70ecc0` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x70ecc0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70ecc0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000008b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70ecc0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70ecc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70ecc0` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x70ecc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x70ecc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70eccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x70eccc` | **CBRANCH** | `` | `(ram, 0x70edb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x70ecd0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x70ecd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70ecd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x15f, 4)` | Integer subtraction |
| 28 | `0x70ecd4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x70ecdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x70ecdc` | **CBRANCH** | `` | `(ram, 0x70ecf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70ece4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x70ece4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70ecf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3eeef34d, 4)` | Floating-point less-than-or-equal |
| 34 | `0x70ecf0` | **CBRANCH** | `` | `(ram, 0x70ed14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70ecf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x161, 4)` | Integer subtraction |
| 36 | `0x70ecfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x70ecfc` | **CBRANCH** | `` | `(ram, 0x70edb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70ed00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x70ed00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70ed10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3eeef34d, 4)` | Floating-point less-than-or-equal |
| 41 | `0x70ed10` | **CBRANCH** | `` | `(ram, 0x70edb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x70ed14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x70ed14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70ed18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x70ed1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 46 | `0x70ed1c` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x70ed1c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70ed1c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000cb, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70ed1c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70ed1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70ed1c` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 52 | `0x70ed20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 53 | `0x70ed24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 54 | `0x70ed24` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70ed24` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70ed24` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000e3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70ed24` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70ed24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70ed24` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 60 | `0x70ed28` | **BRANCH** | `` | `(ram, 0x70edbc, 1)` | Unconditional jump to target address |
| 61 | `0x70ed2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x70ed2c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70ed2c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70ed2c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70ed2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70ed30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x70ed30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70ed34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x70ed34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70ed3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x70ed3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70ed48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 73 | `0x70ed4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 74 | `0x70ed4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 75 | `0x70ed50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 76 | `0x70ed50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x70ed50` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| 78 | `0x70ed50` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| 79 | `0x70ed50` | **BOOL_OR** | `(unique, 0x10000053, 1)` | `(register, 0x101, 1), (unique, 0x10000055, 1)` | Boolean OR |
| 80 | `0x70ed50` | **BOOL_NEGATE** | `(unique, 0x10000055, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 81 | `0x70ed58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x70ed58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x70ed58` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| 84 | `0x70ed58` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| 85 | `0x70ed5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 86 | `0x70ed64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x70ed64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x70ed64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70ed70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x70ed70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x70ed70` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 92 | `0x70ed70` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 93 | `0x70ed78` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70ed78` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x70ed7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 96 | `0x70ed80` | **LOAD** | `(unique, 0x10000250, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x70ed80` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70ed80` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70ed80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70ed80` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 101 | `0x70ed94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 102 | `0x70ed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x70ed98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70eda8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 105 | `0x70eda8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x70ee98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70edac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x70edac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70edb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 109 | `0x70edb0` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x70edb0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70edb0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000153, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70edb0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x70edb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x70edb0` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 115 | `0x70edb4` | **INT_NOTEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x70edb4` | **CBRANCH** | `` | `(ram, 0x70ecc8, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 117 | `0x70edb4` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x70edb4` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x1000005a, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x70edb4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x70edb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x70edbc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x70edc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x70edc8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 262 | 786 | 524 |
| bVar2 | (register, 0x4000, 1) | ? | — | 476 | 752 | 276 |
| bVar2 | (register, 0x4000, 1) | ? | — | 749 | 752 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 750 | 752 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 751 | 752 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 698 | 756 | 58 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 266 | 756 | 490 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 57 | 756 | 699 |
| animId | (unique, 0x3b200, 4) | ? | — | 242 | 372 | 130 |
| animId | (unique, 0x3b200, 4) | ? | — | 376 | 823 | 447 |
| animId | (unique, 0x10000248, 4) | ? | — | 372 | 823 | 451 |
| animId | (unique, 0x1000024c, 4) | ? | — | 372 | 824 | 452 |
| animId | (register, 0x4048, 4) | ? | — | 376 | 519 | 143 |
| animId | (register, 0x4058, 4) | ? | — | 376 | 543 | 167 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 254 | 262 | 8 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 65 | 768 | 703 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 49 | 779 | 730 |
| groupId | (register, 0x4000, 4) | ? | — | 242 | 254 | 12 |
| fVar6 | (register, 0x5000, 4) | ? | — | 182 | 686 | 504 |
| pPed | (register, 0x4008, 8) | ? | — | 783 | 783 | 0 |
| AVar5 | (unique, 0x3b200, 4) | ? | — | 375 | 824 | 449 |
| AVar5 | (register, 0x4058, 4) | ? | — | 375 | 544 | 169 |
| AVar5 | (register, 0x4060, 4) | ? | — | 375 | 552 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePickUpBike * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x70edbc | COPY@0x70edc8 |
| bVar1 | (unique, 0x4a100, 1) | 0x70edb4 | INT_RIGHT@0x70edb4 |
| animId | (unique, 0x3b200, 4) | 0x70ed70 | CALL@0x70ed7c, CALL@0x70ed94 |
| animId | (unique, 0x3b200, 4) | 0x70ed50 | COPY@0x70ed70 |
| AVar5 | (unique, 0x3b200, 4) | 0x70ed58 | COPY@0x70ed70 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 61

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ec88 | — |
| block_1 | BlockNode | B1 | 0x70ecb0 | — |
| block_2 | BlockNode | B2 | 0x70eca8 | — |
| block_3 | BlockNode | B3 | 0x70ecb8 | — |
| block_4 | BlockNode | B4 | 0x70ed2c | — |
| block_5 | BlockNode | B5 | 0x70ed50 | — |
| block_6 | BlockNode | B6 | 0x70ed50 | — |
| block_7 | BlockNode | B7 | 0x70ed58 | — |
| block_8 | BlockNode | B8 | 0x70ed58 | — |
| block_9 | BlockNode | B9 | 0x70ed70 | — |
| block_10 | BlockNode | B10 | 0x70ed70 | — |
| block_11 | BlockNode | B11 | 0x70ecc0 | — |
| block_12 | BlockNode | B12 | 0x70edb4 | — |
| block_13 | BlockNode | B13 | 0x70ecc8 | — |
| block_14 | BlockNode | B14 | 0x70ecd0 | — |
| block_15 | BlockNode | B15 | 0x70ece0 | — |
| block_16 | BlockNode | B16 | 0x70ecf4 | — |
| block_17 | BlockNode | B17 | 0x70ed00 | — |
| block_18 | BlockNode | B18 | 0x70ed14 | — |
| block_19 | BlockNode | B19 | 0x70edb8 | — |
| block_20 | BlockNode | B20 | 0x70edbc | — |
| stmt_0 | StmtNode | load | 0x70ec9c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70ec9c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70eca4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70eca4 | 3 |
| expr_7 | ExprNode | None (ram, 0x70ecb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x70eca8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x70ecac | 5 |
| expr_11 | ExprNode | None (ram, 0x70edbc, 1) | — | — |
| stmt_12 | StmtNode | load | 0x70ecb0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ecb0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ecb4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70ecb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x70eca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x70ecb8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ecb8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70ecbc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70ecbc | 13 |
| expr_27 | ExprNode | None (ram, 0x70ed2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x70ecc0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70ecc0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000083, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_32 | StmtNode | assignment | 0x70ecc0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ecc0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000008b, 8), (const, 0xa4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70ecc0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ecc0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70ecc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000260, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x70ecc8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ecc8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70eccc | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70eccc | 24 |
| expr_49 | ExprNode | None (ram, 0x70edb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x70ecd0 | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ecd0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70ecd4 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x15f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ecd4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ecdc | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70ecdc | 30 |
| expr_61 | ExprNode | None (ram, 0x70ecf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70ece4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ece4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ecf0 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3eeef34d, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x70ecf0 | 34 |
| expr_69 | ExprNode | None (ram, 0x70ed14, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x70ecf4 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x161, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70ecfc | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x70ecfc | 37 |
| expr_75 | ExprNode | None (ram, 0x70edb8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x70ed00 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70ed00 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ed10 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3eeef34d, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x70ed10 | 41 |
| expr_83 | ExprNode | None (ram, 0x70edb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x70ed14 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ed14 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70ed18 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | load | 0x70ed1c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70ed1c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_94 | StmtNode | assignment | 0x70ed1c | 47 |
| expr_95 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70ed1c | 48 |
| expr_97 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000cb, 8), (const, 0xa4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70ed1c | 49 |
| expr_99 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70ed1c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70ed1c | 51 |
| expr_103 | ExprNode | (unique, 0x10000268, 8) (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70ed20 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_106 | StmtNode | store | 0x70ed24 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x59b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70ed24 | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_110 | StmtNode | assignment | 0x70ed24 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ed24 | 56 |
| expr_113 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000e3, 8), (const, 0xa4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70ed24 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70ed24 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70ed24 | 59 |
| expr_119 | ExprNode | (unique, 0x10000270, 8) (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x70ed28 | 60 |
| expr_121 | ExprNode | None (ram, 0x70edbc, 1) | — | — |
| stmt_122 | StmtNode | load | 0x70ed2c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70ed2c | 62 |
| expr_125 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70ed2c | 63 |
| expr_127 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70ed2c | 64 |
| expr_129 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70ed2c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x70ed30 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70ed30 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | load | 0x70ed34 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70ed34 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x70ed3c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70ed3c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70ed48 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x70ed4c | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x70ed4c | 74 |
| expr_149 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x70ed50 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x10000053, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x70ed50 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x70ed50 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (const, 0x161, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70ed50 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (const, 0x15f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x70ed50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000053, 1) (register, 0x101, 1), (unique, 0x10000055, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x70ed50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000055, 1) (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x70ed58 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x70ed58 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x70ed58 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 4) (const, 0x160, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70ed58 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 4) (const, 0x162, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x70ed5c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_172 | StmtNode | load | 0x70ed64 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70ed64 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x70ed64 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x70ed70 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x70ed70 | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x70ed70 | 91 |
| expr_183 | ExprNode | (unique, 0x10000248, 4) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70ed70 | 92 |
| expr_185 | ExprNode | (unique, 0x1000024c, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x70ed78 | 93 |
| expr_187 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70ed78 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_190 | StmtNode | call | 0x70ed7c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_192 | StmtNode | load | 0x70ed80 | 96 |
| expr_193 | ExprNode | (unique, 0x10000250, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70ed80 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70ed80 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70ed80 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70ed80 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x10000250, 8) | — | — |
| stmt_202 | StmtNode | call | 0x70ed94 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_204 | StmtNode | store | 0x70ed98 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70ed98 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | call | 0x70eda8 | 104 |
| expr_209 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (reg... | — | — |
| stmt_210 | StmtNode | assignment | 0x70eda8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x70ee98, 8) | — | — |
| stmt_212 | StmtNode | load | 0x70edac | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70edac | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | load | 0x70edb0 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70edb0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_220 | StmtNode | assignment | 0x70edb0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70edb0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000153, 8), (const, 0xa4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70edb0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70edb0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x70edb0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000258, 8) (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70edb4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000058, 1) (unique, 0x10000059, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x70edb4 | 116 |
| expr_233 | ExprNode | None (ram, 0x70ecc8, 1), (unique, 0x10000058, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x70edb4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70edb4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000059, 1) (unique, 0x1000005a, 1), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x70edb4 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x70edb8 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x70edbc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_244 | StmtNode | return | 0x70edc8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x70edc8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ec9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70ec9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70eca4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70eca4 | if ((unique, 0x31500, 1)) goto (ram, 0x70ecb0, 1) |  | (ram, 0x70ecb0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70eca8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x70ecac | branch((ram, 0x70edbc, 1)) |  | (ram, 0x70edbc, 1) | inferred |
| 6 | 0x70ecb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70ecb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70ecb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70ecb4 | if ((unique, 0x31600, 1)) goto (ram, 0x70eca8, 1) |  | (ram, 0x70eca8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70ecb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70ecb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70ecbc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70ecbc | if ((unique, 0x31600, 1)) goto (ram, 0x70ed2c, 1) |  | (ram, 0x70ed2c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x70ecc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 15 | 0x70ecc0 | (unique, 0x10000083, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000083, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 16 | 0x70ecc0 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70ecc0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xa4, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000008b, 8), (const, 0xa4, 8) | inferred |
| 18 | 0x70ecc0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70ecc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 20 | 0x70ecc0 | (unique, 0x10000260, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000260, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x70ecc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x70ecc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x70eccc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70eccc | if ((unique, 0x31600, 1)) goto (ram, 0x70edb8, 1) |  | (ram, 0x70edb8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x70ecd0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x70ecd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 27 | 0x70ecd4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x15f, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x15f, 4) | exact |
| 28 | 0x70ecd4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 29 | 0x70ecdc | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 30 | 0x70ecdc | if ((unique, 0x1d00, 1)) goto (ram, 0x70ecf4, 1) |  | (ram, 0x70ecf4, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x70ece4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x70ece4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 33 | 0x70ecf0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3eeef34d, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3eeef34d, 4) | inferred |
| 34 | 0x70ecf0 | if ((unique, 0x2800, 1)) goto (ram, 0x70ed14, 1) |  | (ram, 0x70ed14, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x70ecf4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x161, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x161, 4) | exact |
| 36 | 0x70ecfc | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x70ecfc | if ((unique, 0x1d00, 1)) goto (ram, 0x70edb8, 1) |  | (ram, 0x70edb8, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x70ed00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x70ed00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 40 | 0x70ed10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3eeef34d, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3eeef34d, 4) | inferred |
| 41 | 0x70ed10 | if ((unique, 0x2b00, 1)) goto (ram, 0x70edb8, 1) |  | (ram, 0x70edb8, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x70ed14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x70ed14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x70ed18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x70ed1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 46 | 0x70ed1c | (unique, 0x100000c3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 47 | 0x70ed1c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70ed1c | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0xa4, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000cb, 8), (const, 0xa4, 8) | inferred |
| 49 | 0x70ed1c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70ed1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 51 | 0x70ed1c | (unique, 0x10000268, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000268, 8) | (unique, 0xbc00, 8) | inferred |
| 52 | 0x70ed20 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 53 | 0x70ed24 | *((unique, 0x10000270, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x59b00, 1) | exact |
| 54 | 0x70ed24 | (unique, 0x100000db, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 55 | 0x70ed24 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70ed24 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0xa4, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000e3, 8), (const, 0xa4, 8) | inferred |
| 57 | 0x70ed24 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70ed24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x70ed24 | (unique, 0x10000270, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000270, 8) | (unique, 0xbc00, 8) | inferred |
| 60 | 0x70ed28 | branch((ram, 0x70edbc, 1)) |  | (ram, 0x70edbc, 1) | inferred |
| 61 | 0x70ed2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x70ed2c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x70ed2c | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x70ed2c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70ed2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0x18, 8) | inferred |
| 66 | 0x70ed30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x70ed30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x70ed34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x70ed34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 70 | 0x70ed3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x70ed3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 72 | 0x70ed48 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 73 | 0x70ed4c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x70ed4c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x70ed50 | if ((unique, 0x10000053, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000053, 1) | inferred |
| 76 | 0x70ed50 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 77 | 0x70ed50 | (register, 0x4048, 4) = copy((const, 0x161, 4)) | (register, 0x4048, 4) | (const, 0x161, 4) | inferred |
| 78 | 0x70ed50 | (register, 0x4058, 4) = copy((const, 0x15f, 4)) | (register, 0x4058, 4) | (const, 0x15f, 4) | inferred |
| 79 | 0x70ed50 | (unique, 0x10000053, 1) = bool_or((register, 0x101, 1), (unique, 0x10000055, 1)) | (unique, 0x10000053, 1) | (register, 0x101, 1), (unique, 0x10000055, 1) | inferred |
| 80 | 0x70ed50 | (unique, 0x10000055, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000055, 1) | (register, 0x100, 1) | inferred |
| 81 | 0x70ed58 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 82 | 0x70ed58 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 83 | 0x70ed58 | (register, 0x4058, 4) = copy((const, 0x160, 4)) | (register, 0x4058, 4) | (const, 0x160, 4) | inferred |
| 84 | 0x70ed58 | (register, 0x4060, 4) = copy((const, 0x162, 4)) | (register, 0x4060, 4) | (const, 0x162, 4) | inferred |
| 85 | 0x70ed5c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 86 | 0x70ed64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x70ed64 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x70ed64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 89 | 0x70ed70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x70ed70 | (unique, 0x3b200, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | inferred |
| 91 | 0x70ed70 | (unique, 0x10000248, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000248, 4) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x70ed70 | (unique, 0x1000024c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000024c, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x70ed78 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 94 | 0x70ed78 | (register, 0x4000, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 95 | 0x70ed7c | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 96 | 0x70ed80 | (unique, 0x10000250, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000250, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x70ed80 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x70ed80 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x70ed80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (const, 0x20, 8) | inferred |
| 100 | 0x70ed80 | (register, 0x4040, 8) = cast((unique, 0x10000250, 8)) | (register, 0x4040, 8) | (unique, 0x10000250, 8) | inferred |
| 101 | 0x70ed94 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 102 | 0x70ed98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 103 | 0x70ed98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x70eda8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 105 | 0x70eda8 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x70ee98, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x70ee98, 8) | inferred |
| 106 | 0x70edac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x70edac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x70edb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 109 | 0x70edb0 | (unique, 0x1000014b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 110 | 0x70edb0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 111 | 0x70edb0 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0xa4, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000153, 8), (const, 0xa4, 8) | inferred |
| 112 | 0x70edb0 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x70edb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 114 | 0x70edb0 | (unique, 0x10000258, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000258, 8) | (unique, 0xbc00, 8) | inferred |
| 115 | 0x70edb4 | (unique, 0x10000058, 1) = int_notequal((unique, 0x10000059, 1), (const, 0x0, 1)) | (unique, 0x10000058, 1) | (unique, 0x10000059, 1), (const, 0x0, 1) | inferred |
| 116 | 0x70edb4 | if ((unique, 0x10000058, 1)) goto (ram, 0x70ecc8, 1) |  | (ram, 0x70ecc8, 1), (unique, 0x10000058, 1) | inferred |
| 117 | 0x70edb4 | (unique, 0x1000005a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 118 | 0x70edb4 | (unique, 0x10000059, 1) = int_and((unique, 0x1000005a, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x1000005a, 1), (const, 0x1, 1) | inferred |
| 119 | 0x70edb4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 120 | 0x70edb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x70edbc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 122 | 0x70edc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x70edc8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x70ec88\n0x70eca4"]
    BB1["Block 1\n0x70ecb0\n0x70ecb4"]
    BB2["Block 2\n0x70eca8\n0x70ecac"]
    BB3["Block 3\n0x70ecb8\n0x70ecbc"]
    BB4["Block 4\n0x70ed2c\n0x70ed50"]
    BB5["Block 5\n0x70ed50\n0x70ed50"]
    BB6["Block 6\n0x70ed50\n0x70ed58"]
    BB7["Block 7\n0x70ed58\n0x70ed58"]
    BB8["Block 8\n0x70ed58\n0x70ed70"]
    BB9["Block 9\n0x70ed70\n0x70ed70"]
    BB10["Block 10\n0x70ed70\n0x70edb4"]
    BB11["Block 11\n0x70ecc0\n0x70ecc4"]
    BB12["Block 12\n0x70edb4\n0x70edb4"]
    BB13["Block 13\n0x70ecc8\n0x70eccc"]
    BB14["Block 14\n0x70ecd0\n0x70ecdc"]
    BB15["Block 15\n0x70ece0\n0x70ecf0"]
    BB16["Block 16\n0x70ecf4\n0x70ecfc"]
    BB17["Block 17\n0x70ed00\n0x70ed10"]
    BB18["Block 18\n0x70ed14\n0x70ed28"]
    BB19["Block 19\n0x70edb8\n0x70edb8"]
    BB20["Block 20\n0x70edbc\n0x70edc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ec88 | 0x70eca4 | 0 | 2 |
| 1 | 0x70ecb0 | 0x70ecb4 | 1 | 2 |
| 2 | 0x70eca8 | 0x70ecac | 2 | 1 |
| 3 | 0x70ecb8 | 0x70ecbc | 1 | 2 |
| 4 | 0x70ed2c | 0x70ed50 | 1 | 2 |
| 5 | 0x70ed50 | 0x70ed50 | 1 | 1 |
| 6 | 0x70ed50 | 0x70ed58 | 2 | 2 |
| 7 | 0x70ed58 | 0x70ed58 | 1 | 1 |
| 8 | 0x70ed58 | 0x70ed70 | 2 | 2 |
| 9 | 0x70ed70 | 0x70ed70 | 1 | 1 |
| 10 | 0x70ed70 | 0x70edb4 | 2 | 1 |
| 11 | 0x70ecc0 | 0x70ecc4 | 1 | 1 |
| 12 | 0x70edb4 | 0x70edb4 | 2 | 2 |
| 13 | 0x70ecc8 | 0x70eccc | 1 | 2 |
| 14 | 0x70ecd0 | 0x70ecdc | 1 | 2 |
| 15 | 0x70ece0 | 0x70ecf0 | 1 | 2 |
| 16 | 0x70ecf4 | 0x70ecfc | 2 | 2 |
| 17 | 0x70ed00 | 0x70ed10 | 1 | 2 |
| 18 | 0x70ed14 | 0x70ed28 | 2 | 1 |
| 19 | 0x70edb8 | 0x70edb8 | 4 | 1 |
| 20 | 0x70edbc | 0x70edc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x70ec88\n0x70eca7"]
    BB1["Block 1\n0x70eca8\n0x70ecaf"]
    BB2["Block 2\n0x70ecb0\n0x70ecb7"]
    BB3["Block 3\n0x70ecb8\n0x70ecbf"]
    BB4["Block 4\n0x70ecc0\n0x70ecc7"]
    BB5["Block 5\n0x70ecc8\n0x70eccf"]
    BB6["Block 6\n0x70ecd0\n0x70ecdf"]
    BB7["Block 7\n0x70ece0\n0x70ecf3"]
    BB8["Block 8\n0x70ecf4\n0x70ecff"]
    BB9["Block 9\n0x70ed00\n0x70ed13"]
    BB10["Block 10\n0x70ed14\n0x70ed2b"]
    BB11["Block 11\n0x70ed2c\n0x70edb7"]
    BB12["Block 12\n0x70edb8\n0x70edbb"]
    BB13["Block 13\n0x70edbc\n0x70edcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ec88 | 0x70eca7 | 8 |
| 1 | 0x70eca8 | 0x70ecaf | 2 |
| 2 | 0x70ecb0 | 0x70ecb7 | 2 |
| 3 | 0x70ecb8 | 0x70ecbf | 2 |
| 4 | 0x70ecc0 | 0x70ecc7 | 2 |
| 5 | 0x70ecc8 | 0x70eccf | 2 |
| 6 | 0x70ecd0 | 0x70ecdf | 4 |
| 7 | 0x70ece0 | 0x70ecf3 | 5 |
| 8 | 0x70ecf4 | 0x70ecff | 3 |
| 9 | 0x70ed00 | 0x70ed13 | 5 |
| 10 | 0x70ed14 | 0x70ed2b | 6 |
| 11 | 0x70ed2c | 0x70edb7 | 35 |
| 12 | 0x70edb8 | 0x70edbb | 1 |
| 13 | 0x70edbc | 0x70edcb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 11 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 12 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePickUpBike * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000270, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70ed7c` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70ed94` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70eda8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f88` | — | — | INDIRECTION | No | Yes |
| `0x8f3910` | — | — | DATA | No | Yes |
| `0x936e18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimplePickUpBike::ProcessPed | CTaskSimplePickUpBike | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePickUpBike`

```mermaid
classDiagram
    class CTaskSimplePickUpBike {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimplePickUpBike()
        CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936dc0`
