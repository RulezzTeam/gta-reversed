# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarGetOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71178c` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarGetOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarGetOut` |
| **Class** | `CTaskSimpleCarGetOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x71178c` .. `0x71198b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3200
DWARF DIE: f281b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarGetOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71178c
 * Qualified namespace: CTaskSimpleCarGetOut
 * Class / struct (namespace): CTaskSimpleCarGetOut
 * Signature: bool ProcessPed(CTaskSimpleCarGetOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: StartAnim @ 0x71198c | CTaskSimpleCarGetOut
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x31b700 | CPed
 * CALLEE: CarHasDoorToOpen @ 0x31dfa0 | CCarEnterExit
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3200
   DWARF DIE: f281b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarGetOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarGetOut::ProcessPed(CTaskSimpleCarGetOut *this,CPed *pPed)

{
  bool bVar1;
  Bool8 BVar2;
  uint uVar3;
  int index;
  uint uVar4;
  CVehicle *pCVar5;
  float fVar6;
  CUpsideDownCarCheck CStack_60;
  
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return true;
  }
  if (this->m_bIsFinished != false) {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x3c] == '\0') {
      return true;
    }
    bVar1 = CPed::IsPlayer(pPed);
    if (!bVar1) {
      return true;
    }
    pCVar5 = this->m_pTargetVehicle;
    if (pCVar5 == (CVehicle *)0x0) {
      return true;
    }
    (pCVar5->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pCVar5->super_CPhysical).m_nPhysicalFlags & 0xff7fffff);
    (this->m_pTargetVehicle->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->m_pTargetVehicle->super_CPhysical).m_nPhysicalFlags & 0xfffbffff);
    this->m_pTargetVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)this->m_pTargetVehicle->m_nVehicleFlags | 0x200000);
    return true;
  }
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    StartAnim(this,pPed);
    CPed::SetPedPositionInCar(pPed);
    CPed::ReplaceWeaponWhenExitingVehicle(pPed);
    bVar1 = CCarEnterExit::CarHasDoorToOpen(this->m_pTargetVehicle,this->m_iTargetDoor);
    this->m_bHasDoorToOpen = bVar1;
    return false;
  }
  if (this->m_pAnim->m_fBlendAmount == 1.0) {
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x2000;
  }
  if (this->m_bHasDoorToOpen == false) {
    return false;
  }
  if (this->m_bIsUpsideDown != false) {
    return false;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarGetOut * this, int *
                       animGroupId, int * animId) */
  if (this->m_pTargetVehicle->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: CUpsideDownCarCheck upsideDownCarChecker@[???] */
    BVar2 = CUpsideDownCarCheck::IsCarUpsideDown(&CStack_60,this->m_pTargetVehicle);
    this->m_bIsUpsideDown = BVar2 != '\0';
    uVar4 = this->m_iTargetDoor;
    if (BVar2 != '\0') {
      pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      fVar6 = ((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
      if ((uVar4 & 0xfffffffe) == 10) {
        if (fVar6 < -0.5) {
LAB_00711984:
          this->m_bIsUpsideDown = false;
          goto LAB_00711874;
        }
      }
      else if (0.5 < fVar6) goto LAB_00711984;
      uVar3 = 0;
      goto LAB_00711900;
    }
  }
  else {
    uVar4 = this->m_iTargetDoor;
  }
LAB_00711874:
  if (uVar4 - 8 < 3) {
    index = *(int *)(&DAT_0085fc74 + (long)(int)(uVar4 - 8) * 4);
  }
  else {
    index = 0x177;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  uVar3 = CVehicleAnimGroup::GetGroup
                    (CVehicleAnimGroupData::m_vehicleAnimGroups +
                     this->m_pTargetVehicle->pHandling->AnimGroup,index);
  pCVar5 = this->m_pTargetVehicle;
  uVar4 = this->m_iTargetDoor;
LAB_00711900:
  (*(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1d])
            (this->m_pAnim->m_fCurrentTime,pCVar5,pPed,(ulong)uVar4,(ulong)uVar3,
             (long)this->m_pAnim->m_animId);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71178c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7117a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7117a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7117ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7117ac` | **CBRANCH** | `` | `(ram, 0x711810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7117b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7117b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7117b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x7117b4` | **CBRANCH** | `` | `(ram, 0x711828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7117c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7691c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7117c4` | **CBRANCH** | `` | `(ram, 0x711810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7117cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x7117cc` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7117d0` | **CBRANCH** | `` | `(ram, 0x711810, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7117d0` | **BOOL_NEGATE** | `(unique, 0x10000258, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x7117d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7117d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7117d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x7117d8` | **CBRANCH** | `` | `(ram, 0x711810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7117dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7117dc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7117dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7117e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000025b, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 23 | `0x7117e4` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 24 | `0x7117e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025f, 4)` | Store value to memory address |
| 25 | `0x7117e8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7117e8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7117e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7117e8` | **CAST** | `(unique, 0x1000025f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 29 | `0x7117ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7117ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7117f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7117f0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7117f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7117f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000263, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 35 | `0x7117f4` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x7117f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000267, 4)` | Store value to memory address |
| 37 | `0x7117f8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7117f8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7117f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7117f8` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 41 | `0x7117fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7117fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x711800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x711800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x711804` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000026b, 8), (const, 0x200000, 8)` | Bitwise OR |
| 46 | `0x711804` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 47 | `0x711808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000273, 8)` | Store value to memory address |
| 48 | `0x711808` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x711808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x711808` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 51 | `0x711814` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 52 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 55 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 57 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 60 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 63 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 66 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 69 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 72 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 75 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x711824` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x711824` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 78 | `0x711824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x711828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x711828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71182c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x71182c` | **CBRANCH** | `` | `(ram, 0x711890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x711830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x711830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x711838` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 86 | `0x71183c` | **CBRANCH** | `` | `(ram, 0x711850, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 87 | `0x711840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x711844` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 89 | `0x711844` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x711848` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000, 8)` | Bitwise OR |
| 91 | `0x71184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x4048, 8)` | Store value to memory address |
| 92 | `0x71184c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x71184c` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x711850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x711850` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x711850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x711854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x711854` | **CBRANCH** | `` | `(ram, 0x711920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x711858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x711858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71185c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x71185c` | **CBRANCH** | `` | `(ram, 0x711920, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x711860` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x711860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x711864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x711864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x711868` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x711868` | **CBRANCH** | `` | `(ram, 0x711928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x711870` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 110 | `0x711870` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x711874` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 112 | `0x711874` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x711874` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x711874` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71187c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 116 | `0x71187c` | **CBRANCH** | `` | `(ram, 0x7118cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x711888` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000028b, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x711888` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 119 | `0x711888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x711888` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 121 | `0x711888` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x85fc74, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x711888` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 123 | `0x711888` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 124 | `0x71188c` | **BRANCH** | `` | `(ram, 0x7118d0, 1)` | Unconditional jump to target address |
| 125 | `0x711898` | **CALL** | `` | `(ram, 0x71198c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 126 | `0x711898` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7118a0` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 128 | `0x7118a0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7118a8` | **CALL** | `` | `(ram, 0x31b700, 8), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x7118a8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7118ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x7118ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7118b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7118b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7118b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 136 | `0x7118b4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7118c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 138 | `0x7118c4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7118c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7118cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x177, 4)` | Direct copy/assignment of a value |
| 141 | `0x7118d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7118d0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7118d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7118dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7118dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7118e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x7118e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x7118e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7118ec` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7118ec` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7118f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 152 | `0x7118f0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7118f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x7118f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7118f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 156 | `0x7118f8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000006c, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x7118fc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x1000005b, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x711900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 159 | `0x711900` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x711900` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(register, 0x4000, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x711900` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x711900` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x711900` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x711900` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x711900` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x711900` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x711904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x711904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x711910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x711910` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x711914` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x711914` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x711914` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x711918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x711918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x71191c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 177 | `0x71191c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x71192c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x71192c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x711930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x711938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 182 | `0x711938` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x711938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x711940` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 185 | `0x711940` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x711948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x711948` | **CBRANCH** | `` | `(ram, 0x711874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x71194c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x71194c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x711950` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x711950` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x711950` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x711950` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x711950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x711954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x711954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x711958` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 198 | `0x71195c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 199 | `0x711960` | **CBRANCH** | `` | `(ram, 0x711978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x711968` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 201 | `0x71196c` | **CBRANCH** | `` | `(ram, 0x711984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x711970` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x711974` | **BRANCH** | `` | `(ram, 0x711900, 1)` | Unconditional jump to target address |
| 204 | `0x711980` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 205 | `0x711980` | **CBRANCH** | `` | `(ram, 0x711970, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x711984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x711984` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x711984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x711988` | **BRANCH** | `` | `(ram, 0x711874, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 212 | 1052 | 840 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 162 | 1010 | 848 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 256 | 1052 | 796 |
| uVar4 | (unique, 0x1000006c, 4) | ? | — | 213 | 1052 | 839 |
| uVar4 | (register, 0x4010, 4) | ? | — | 164 | 1010 | 846 |
| index | (unique, 0x49a00, 4) | ? | — | 191 | 1013 | 822 |
| index | (register, 0x4008, 4) | ? | — | 208 | 1013 | 805 |
| index | (register, 0x4008, 4) | ? | — | 1013 | 1014 | 1 |
| uVar3 | (unique, 0x0, 4) | ? | — | 305 | 1032 | 727 |
| uVar3 | (unique, 0x1000005b, 4) | ? | — | 214 | 1032 | 818 |
| uVar3 | (register, 0x4000, 4) | ? | — | 208 | 1032 | 824 |
| BVar2 | (register, 0x4000, 1) | ? | — | 241 | 260 | 19 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 1176 | 1133 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 1254 | 1211 |
| bVar1 | (register, 0x4000, 1) | ? | — | 349 | 357 | 8 |
| this | (register, 0x4000, 8) | ? | — | 336 | 1206 | 870 |
| fVar6 | (register, 0x5000, 4) | ? | — | 267 | 1040 | 773 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 50 | 1161 | 1111 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 234 | 1191 | 957 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 210 | 802 | 592 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 263 | 1198 | 935 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarGetOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x1000006c, 4) | 0x711900 | INT_ZEXT@0x7118f8 |
| uVar4 | (register, 0x4010, 4) | 0x711874 | INT_SUB@0x711874 |
| index | (register, 0x4008, 4) | 0x7118d0 | CALL@0x7118f0 |
| uVar3 | (unique, 0x1000005b, 4) | 0x711900 | INT_ZEXT@0x7118fc |
| pCVar5 | (register, 0x4040, 8) | 0x711900 | PTRSUB@0x711900, CALLIND@0x71191c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 75

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71178c | — |
| block_1 | BlockNode | B1 | 0x711810 | — |
| block_2 | BlockNode | B2 | 0x7117b0 | — |
| block_3 | BlockNode | B3 | 0x7117b8 | — |
| block_4 | BlockNode | B4 | 0x7117c8 | — |
| block_5 | BlockNode | B5 | 0x7117d4 | — |
| block_6 | BlockNode | B6 | 0x7117dc | — |
| block_7 | BlockNode | B7 | 0x711810 | — |
| block_8 | BlockNode | B8 | 0x711810 | — |
| block_9 | BlockNode | B9 | 0x711810 | — |
| block_10 | BlockNode | B10 | 0x711828 | — |
| block_11 | BlockNode | B11 | 0x711814 | — |
| block_12 | BlockNode | B12 | 0x711830 | — |
| block_13 | BlockNode | B13 | 0x711840 | — |
| block_14 | BlockNode | B14 | 0x711850 | — |
| block_15 | BlockNode | B15 | 0x711814 | — |
| block_16 | BlockNode | B16 | 0x711858 | — |
| block_17 | BlockNode | B17 | 0x711814 | — |
| block_18 | BlockNode | B18 | 0x711860 | — |
| block_19 | BlockNode | B19 | 0x711928 | — |
| block_20 | BlockNode | B20 | 0x71194c | — |
| block_21 | BlockNode | B21 | 0x711978 | — |
| block_22 | BlockNode | B22 | 0x711964 | — |
| block_23 | BlockNode | B23 | 0x711984 | — |
| block_24 | BlockNode | B24 | 0x711970 | — |
| block_25 | BlockNode | B25 | 0x71186c | — |
| block_26 | BlockNode | B26 | 0x711874 | — |
| block_27 | BlockNode | B27 | 0x7118cc | — |
| block_28 | BlockNode | B28 | 0x711880 | — |
| block_29 | BlockNode | B29 | 0x7118d0 | — |
| block_30 | BlockNode | B30 | 0x711814 | — |
| stmt_0 | StmtNode | assignment | 0x71178c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7117a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7117a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7117ac | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7117ac | 4 |
| expr_9 | ExprNode | None (ram, 0x711810, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7117b0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7117b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7117b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7117b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x711828, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7117c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7691c, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7117c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x711810, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7117cc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7117cc | 12 |
| expr_25 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7117d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x711810, 1), (unique, 0x10000258, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7117d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000258, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7117d4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7117d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7117d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7117d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x711810, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7117dc | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7117dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7117dc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7117e4 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000025b, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7117e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7117e8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7117e8 | 25 |
| expr_51 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7117e8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7117e8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7117e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000025f, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | load | 0x7117ec | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7117ec | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7117f0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7117f0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7117f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7117f4 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000263, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7117f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000263, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x7117f8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000267, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7117f8 | 37 |
| expr_75 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7117f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7117f8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x64, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7117f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000267, 4) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7117fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7117fc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x711800 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x711800 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x711804 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x1000026b, 8), (const, 0x200000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x711804 | 46 |
| expr_93 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | store | 0x711808 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000273, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x711808 | 48 |
| expr_97 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x4c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x711808 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x711808 | 50 |
| expr_101 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x711814 | 51 |
| expr_103 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_104 | StmtNode | return | 0x711824 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x711824 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x711824 | 54 |
| expr_109 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x711824 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x711824 | 56 |
| expr_113 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_114 | StmtNode | return | 0x711824 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x711824 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x711824 | 59 |
| expr_119 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_120 | StmtNode | return | 0x711824 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x711824 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x711824 | 62 |
| expr_125 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_126 | StmtNode | return | 0x711824 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x711824 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x711824 | 65 |
| expr_131 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_132 | StmtNode | return | 0x711824 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x711824 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x711824 | 68 |
| expr_137 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_138 | StmtNode | return | 0x711824 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x711824 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x711824 | 71 |
| expr_143 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_144 | StmtNode | return | 0x711824 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x711824 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x711824 | 74 |
| expr_149 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_150 | StmtNode | return | 0x711824 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x711824 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x711824 | 77 |
| expr_155 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_156 | StmtNode | return | 0x711824 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x711828 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x711828 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71182c | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x71182c | 82 |
| expr_165 | ExprNode | None (ram, 0x711890, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x711830 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x711830 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x711838 | 85 |
| expr_171 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x71183c | 86 |
| expr_173 | ExprNode | None (ram, 0x711850, 1), (register, 0x101, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x711840 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_176 | StmtNode | load | 0x711844 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x711844 | 89 |
| expr_179 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x711848 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x71184c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71184c | 92 |
| expr_185 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71184c | 93 |
| expr_187 | ExprNode | (unique, 0x10000283, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x711850 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x711850 | 95 |
| expr_191 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x711850 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x711854 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x711854 | 98 |
| expr_197 | ExprNode | None (ram, 0x711920, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x711858 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x711858 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71185c | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x71185c | 102 |
| expr_205 | ExprNode | None (ram, 0x711920, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | load | 0x711860 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x711860 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | load | 0x711864 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x711864 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x711868 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x711868 | 108 |
| expr_217 | ExprNode | None (ram, 0x711928, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x711870 | 109 |
| expr_219 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x711870 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x711874 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x711874 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 4) (unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x711874 | 113 |
| expr_227 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x711874 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71187c | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x71187c | 116 |
| expr_233 | ExprNode | None (ram, 0x7118cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x711888 | 117 |
| expr_235 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000028b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x711888 | 118 |
| expr_237 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x711888 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_240 | StmtNode | load | 0x711888 | 120 |
| expr_241 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x711888 | 121 |
| expr_243 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x85fc74, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x711888 | 122 |
| expr_245 | ExprNode | (unique, 0x1000028b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x711888 | 123 |
| expr_247 | ExprNode | (unique, 0x1000028f, 8) (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x71188c | 124 |
| expr_249 | ExprNode | None (ram, 0x7118d0, 1) | — | — |
| stmt_250 | StmtNode | call | 0x711898 | 125 |
| expr_251 | ExprNode | None (ram, 0x71198c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x711898 | 126 |
| expr_253 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x150, 4) | — | — |
| stmt_254 | StmtNode | call | 0x7118a0 | 127 |
| expr_255 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7118a0 | 128 |
| expr_257 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x153, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7118a8 | 129 |
| expr_259 | ExprNode | None (ram, 0x31b700, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7118a8 | 130 |
| expr_261 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x156, 4) | — | — |
| stmt_262 | StmtNode | load | 0x7118ac | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7118ac | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7118b0 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7118b0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | call | 0x7118b4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x7118b4 | 136 |
| expr_273 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x15d, 4) | — | — |
| stmt_274 | StmtNode | store | 0x7118c4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7118c4 | 138 |
| expr_277 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x165, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7118c4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7118cc | 140 |
| expr_281 | ExprNode | (register, 0x4008, 4) (const, 0x177, 4) | — | — |
| stmt_282 | StmtNode | load | 0x7118d0 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7118d0 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7118d0 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7118dc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7118dc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7118e0 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7118e0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7118e0 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7118ec | 149 |
| expr_299 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7118ec | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x10000083, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_302 | StmtNode | call | 0x7118f0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x7118f0 | 152 |
| expr_305 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0xd0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x7118f4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7118f4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7118f8 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7118f8 | 156 |
| expr_313 | ExprNode | (register, 0x4010, 8) (unique, 0x1000006c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7118fc | 157 |
| expr_315 | ExprNode | (register, 0x4018, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_316 | StmtNode | load | 0x711900 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x711900 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x711900 | 160 |
| expr_321 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4000, 4), (unique, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x711900 | 161 |
| expr_323 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x711900 | 162 |
| expr_325 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x711900 | 163 |
| expr_327 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x711900 | 164 |
| expr_329 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x711900 | 165 |
| expr_331 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x711900 | 166 |
| expr_333 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x711904 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x711904 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | load | 0x711910 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x711910 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x711914 | 171 |
| expr_343 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x711914 | 172 |
| expr_345 | ExprNode | (register, 0x4020, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x711914 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x44, 8) | — | — |
| stmt_348 | StmtNode | load | 0x711918 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x711918 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_352 | StmtNode | call | 0x71191c | 176 |
| expr_353 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 4), (register, 0x4040, 8), (re... | — | — |
| stmt_354 | StmtNode | assignment | 0x71191c | 177 |
| expr_355 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0xea, 4) | — | — |
| stmt_356 | StmtNode | call | 0x71192c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_358 | StmtNode | assignment | 0x71192c | 179 |
| expr_359 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0xf1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x711930 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | store | 0x711938 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x711938 | 182 |
| expr_365 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0xfd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x711938 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | load | 0x711940 | 184 |
| expr_369 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x711940 | 185 |
| expr_371 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x711948 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x711948 | 187 |
| expr_375 | ExprNode | None (ram, 0x711874, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | load | 0x71194c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71194c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | load | 0x711950 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x711950 | 191 |
| expr_383 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x711950 | 192 |
| expr_385 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x711950 | 193 |
| expr_387 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x711950 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x711954 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x711954 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x711958 | 197 |
| expr_395 | ExprNode | (unique, 0x24300, 4) (unique, 0x49300, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71195c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x711960 | 199 |
| expr_399 | ExprNode | None (ram, 0x711978, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x711968 | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x71196c | 201 |
| expr_403 | ExprNode | None (ram, 0x711984, 1), (register, 0x100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x711970 | 202 |
| expr_405 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x711974 | 203 |
| expr_407 | ExprNode | None (ram, 0x711900, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x711980 | 204 |
| expr_409 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x711980 | 205 |
| expr_411 | ExprNode | None (ram, 0x711970, 1), (unique, 0x2b00, 1) | — | — |
| stmt_412 | StmtNode | store | 0x711984 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x711984 | 207 |
| expr_415 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (const, 0x137, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x711984 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x711988 | 209 |
| expr_419 | ExprNode | None (ram, 0x711874, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71178c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x7117a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7117a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x7117ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7117ac | if ((unique, 0x31600, 1)) goto (ram, 0x711810, 1) |  | (ram, 0x711810, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7117b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7117b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7117b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7117b4 | if ((unique, 0x31500, 1)) goto (ram, 0x711828, 1) |  | (ram, 0x711828, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7117c4 | (unique, 0x31500, 1) = int_equal((ram, 0xa7691c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7691c, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7117c4 | if ((unique, 0x31500, 1)) goto (ram, 0x711810, 1) |  | (ram, 0x711810, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7117cc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x7117cc | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x2b, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x7117d0 | if ((unique, 0x10000258, 1)) goto (ram, 0x711810, 1) |  | (ram, 0x711810, 1), (unique, 0x10000258, 1) | inferred |
| 14 | 0x7117d0 | (unique, 0x10000258, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000258, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x7117d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7117d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x7117d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7117d8 | if ((unique, 0x31600, 1)) goto (ram, 0x711810, 1) |  | (ram, 0x711810, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7117dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7117dc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7117dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x64, 8) | inferred |
| 22 | 0x7117e4 | (unique, 0x24300, 4) = int_and((unique, 0x1000025b, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000025b, 4), (const, 0xff7fffff, 4) | inferred |
| 23 | 0x7117e4 | (unique, 0x1000025b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000025b, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x7117e8 | *((unique, 0xc000, 8)) = (unique, 0x1000025f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025f, 4) | exact |
| 25 | 0x7117e8 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x3c, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x7117e8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7117e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x64, 8) | inferred |
| 28 | 0x7117e8 | (unique, 0x1000025f, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000025f, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x7117ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7117ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x7117f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7117f0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7117f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x64, 8) | inferred |
| 34 | 0x7117f4 | (unique, 0x24300, 4) = int_and((unique, 0x10000263, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000263, 4), (const, 0xfffbffff, 4) | inferred |
| 35 | 0x7117f4 | (unique, 0x10000263, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000263, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x7117f8 | *((unique, 0xc000, 8)) = (unique, 0x10000267, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000267, 4) | exact |
| 37 | 0x7117f8 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x45, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x45, 4) | inferred |
| 38 | 0x7117f8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7117f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x64, 8) | inferred |
| 40 | 0x7117f8 | (unique, 0x10000267, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000267, 4) | (unique, 0x24300, 4) | inferred |
| 41 | 0x7117fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7117fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x711800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x711800 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 45 | 0x711804 | (register, 0x4048, 8) = int_or((unique, 0x1000026b, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (unique, 0x1000026b, 8), (const, 0x200000, 8) | inferred |
| 46 | 0x711804 | (unique, 0x1000026b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000026b, 8) | (register, 0x4048, 8) | inferred |
| 47 | 0x711808 | *((unique, 0xc200, 8)) = (unique, 0x10000273, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000273, 8) | exact |
| 48 | 0x711808 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x4c, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x4c, 4) | inferred |
| 49 | 0x711808 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 50 | 0x711808 | (unique, 0x10000273, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000273, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x711814 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 52 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 55 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 57 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 60 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 63 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 66 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 69 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 72 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 75 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x711824 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x711824 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 78 | 0x711824 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x711828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x711828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x71182c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71182c | if ((unique, 0x31600, 1)) goto (ram, 0x711890, 1) |  | (ram, 0x711890, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x711830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x711830 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 85 | 0x711838 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 86 | 0x71183c | if ((register, 0x101, 1)) goto (ram, 0x711850, 1) |  | (ram, 0x711850, 1), (register, 0x101, 1) | inferred |
| 87 | 0x711840 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 88 | 0x711844 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 89 | 0x711844 | (unique, 0x1000027b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x711848 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2000, 8) | inferred |
| 91 | 0x71184c | *((unique, 0x10000283, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x4048, 8) | exact |
| 92 | 0x71184c | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x8e, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x8e, 4) | inferred |
| 93 | 0x71184c | (unique, 0x10000283, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x711850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x711850 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | inferred |
| 96 | 0x711850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 97 | 0x711854 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x711854 | if ((unique, 0x31500, 1)) goto (ram, 0x711920, 1) |  | (ram, 0x711920, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x711858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x711858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x71185c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x71185c | if ((unique, 0x31300, 1)) goto (ram, 0x711920, 1) |  | (ram, 0x711920, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x711860 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x711860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 105 | 0x711864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x711864 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 107 | 0x711868 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x711868 | if ((unique, 0x31500, 1)) goto (ram, 0x711928, 1) |  | (ram, 0x711928, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x711870 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 110 | 0x711870 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 111 | 0x711874 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 112 | 0x711874 | (register, 0x4010, 4) = phi((unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4)) | (register, 0x4010, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4), (unique, 0x49300, 4) | inferred |
| 113 | 0x711874 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | inferred |
| 114 | 0x711874 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x71187c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 116 | 0x71187c | if ((unique, 0x1d00, 1)) goto (ram, 0x7118cc, 1) |  | (ram, 0x7118cc, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x711888 | (unique, 0xb700, 8) = int_sext((unique, 0x1000028b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000028b, 4) | inferred |
| 118 | 0x711888 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 119 | 0x711888 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 120 | 0x711888 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 121 | 0x711888 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc74, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x85fc74, 8) | inferred |
| 122 | 0x711888 | (unique, 0x1000028b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000028b, 4) | (unique, 0x78c00, 4) | inferred |
| 123 | 0x711888 | (unique, 0x1000028f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000028f, 8) | (unique, 0xe300, 8) | inferred |
| 124 | 0x71188c | branch((ram, 0x7118d0, 1)) |  | (ram, 0x7118d0, 1) | inferred |
| 125 | 0x711898 | (ram, 0x71198c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71198c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x711898 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x150, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x150, 4) | inferred |
| 127 | 0x7118a0 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x7118a0 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x153, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x153, 4) | inferred |
| 129 | 0x7118a8 | (ram, 0x31b700, 8)((register, 0x4008, 8)) |  | (ram, 0x31b700, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x7118a8 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x156, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x156, 4) | inferred |
| 131 | 0x7118ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x7118ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x7118b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7118b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 135 | 0x7118b4 | (register, 0x4000, 1) = (ram, 0x31dfa0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 136 | 0x7118b4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x15d, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x15d, 4) | inferred |
| 137 | 0x7118c4 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 138 | 0x7118c4 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x165, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x165, 4) | inferred |
| 139 | 0x7118c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 140 | 0x7118cc | (register, 0x4008, 4) = copy((const, 0x177, 4)) | (register, 0x4008, 4) | (const, 0x177, 4) | inferred |
| 141 | 0x7118d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7118d0 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 143 | 0x7118d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 144 | 0x7118dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7118dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 146 | 0x7118e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x7118e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 148 | 0x7118e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 149 | 0x7118ec | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 150 | 0x7118ec | (register, 0x4000, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 151 | 0x7118f0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 152 | 0x7118f0 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0xd0, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0xd0, 4) | inferred |
| 153 | 0x7118f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x7118f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 155 | 0x7118f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 156 | 0x7118f8 | (register, 0x4010, 8) = int_zext((unique, 0x1000006c, 4)) | (register, 0x4010, 8) | (unique, 0x1000006c, 4) | inferred |
| 157 | 0x7118fc | (register, 0x4018, 8) = int_zext((unique, 0x1000005b, 4)) | (register, 0x4018, 8) | (unique, 0x1000005b, 4) | inferred |
| 158 | 0x711900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 159 | 0x711900 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x711900 | (unique, 0x1000005b, 4) = phi((register, 0x4000, 4), (unique, 0x0, 4)) | (unique, 0x1000005b, 4) | (register, 0x4000, 4), (unique, 0x0, 4) | inferred |
| 161 | 0x711900 | (unique, 0x1000006c, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x1000006c, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 162 | 0x711900 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | inferred |
| 163 | 0x711900 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x711900 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 165 | 0x711900 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 166 | 0x711900 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 167 | 0x711904 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x711904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 169 | 0x711910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x711910 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 171 | 0x711914 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x711914 | (register, 0x4020, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 8) | (unique, 0x4bb00, 2) | inferred |
| 173 | 0x711914 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 174 | 0x711918 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x711918 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 176 | 0x71191c | (register, 0x4048, 8)((register, 0x5000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (register, 0x4040, 8)... | inferred |
| 177 | 0x71191c | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0xea, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0xea, 4) | inferred |
| 178 | 0x71192c | (register, 0x4000, 1) = (ram, 0x31a260, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x71192c | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0xf1, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0xf1, 4) | inferred |
| 180 | 0x711930 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 181 | 0x711938 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 182 | 0x711938 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0xfd, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0xfd, 4) | inferred |
| 183 | 0x711938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 184 | 0x711940 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 185 | 0x711940 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 186 | 0x711948 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 187 | 0x711948 | if ((unique, 0x31500, 1)) goto (ram, 0x711874, 1) |  | (ram, 0x711874, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x71194c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x71194c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 190 | 0x711950 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x711950 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x711950 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 193 | 0x711950 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 194 | 0x711950 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 195 | 0x711954 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x711954 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 197 | 0x711958 | (unique, 0x24300, 4) = int_and((unique, 0x49300, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x49300, 4), (const, 0xfffffffe, 4) | inferred |
| 198 | 0x71195c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 199 | 0x711960 | if ((register, 0x108, 1)) goto (ram, 0x711978, 1) |  | (ram, 0x711978, 1), (register, 0x108, 1) | inferred |
| 200 | 0x711968 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 201 | 0x71196c | if ((register, 0x100, 1)) goto (ram, 0x711984, 1) |  | (ram, 0x711984, 1), (register, 0x100, 1) | inferred |
| 202 | 0x711970 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x711974 | branch((ram, 0x711900, 1)) |  | (ram, 0x711900, 1) | inferred |
| 204 | 0x711980 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x711980 | if ((unique, 0x2b00, 1)) goto (ram, 0x711970, 1) |  | (ram, 0x711970, 1), (unique, 0x2b00, 1) | inferred |
| 206 | 0x711984 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 207 | 0x711984 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x137, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x137, 4) | inferred |
| 208 | 0x711984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 209 | 0x711988 | branch((ram, 0x711874, 1)) |  | (ram, 0x711874, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x71178c\n0x7117ac"]
    BB1["Block 1\n0x711810\n0x711824"]
    BB2["Block 2\n0x7117b0\n0x7117b4"]
    BB3["Block 3\n0x7117b8\n0x7117c4"]
    BB4["Block 4\n0x7117c8\n0x7117d0"]
    BB5["Block 5\n0x7117d4\n0x7117d8"]
    BB6["Block 6\n0x7117dc\n0x711824"]
    BB7["Block 7\n0x711810\n0x711824"]
    BB8["Block 8\n0x711810\n0x711824"]
    BB9["Block 9\n0x711810\n0x711824"]
    BB10["Block 10\n0x711828\n0x71182c"]
    BB11["Block 11\n0x711814\n0x7118c8"]
    BB12["Block 12\n0x711830\n0x71183c"]
    BB13["Block 13\n0x711840\n0x71184c"]
    BB14["Block 14\n0x711850\n0x711854"]
    BB15["Block 15\n0x711814\n0x711924"]
    BB16["Block 16\n0x711858\n0x71185c"]
    BB17["Block 17\n0x711814\n0x711924"]
    BB18["Block 18\n0x711860\n0x711868"]
    BB19["Block 19\n0x711928\n0x711948"]
    BB20["Block 20\n0x71194c\n0x711960"]
    BB21["Block 21\n0x711978\n0x711980"]
    BB22["Block 22\n0x711964\n0x71196c"]
    BB23["Block 23\n0x711984\n0x711988"]
    BB24["Block 24\n0x711970\n0x711974"]
    BB25["Block 25\n0x71186c\n0x711870"]
    BB26["Block 26\n0x711874\n0x71187c"]
    BB27["Block 27\n0x7118cc\n0x7118cc"]
    BB28["Block 28\n0x711880\n0x71188c"]
    BB29["Block 29\n0x7118d0\n0x7118fc"]
    BB30["Block 30\n0x711814\n0x711924"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71178c | 0x7117ac | 0 | 2 |
| 1 | 0x711810 | 0x711824 | 1 | 0 |
| 2 | 0x7117b0 | 0x7117b4 | 1 | 2 |
| 3 | 0x7117b8 | 0x7117c4 | 1 | 2 |
| 4 | 0x7117c8 | 0x7117d0 | 1 | 2 |
| 5 | 0x7117d4 | 0x7117d8 | 1 | 2 |
| 6 | 0x7117dc | 0x711824 | 1 | 0 |
| 7 | 0x711810 | 0x711824 | 1 | 0 |
| 8 | 0x711810 | 0x711824 | 1 | 0 |
| 9 | 0x711810 | 0x711824 | 1 | 0 |
| 10 | 0x711828 | 0x71182c | 1 | 2 |
| 11 | 0x711814 | 0x7118c8 | 1 | 0 |
| 12 | 0x711830 | 0x71183c | 1 | 2 |
| 13 | 0x711840 | 0x71184c | 1 | 1 |
| 14 | 0x711850 | 0x711854 | 2 | 2 |
| 15 | 0x711814 | 0x711924 | 1 | 0 |
| 16 | 0x711858 | 0x71185c | 1 | 2 |
| 17 | 0x711814 | 0x711924 | 1 | 0 |
| 18 | 0x711860 | 0x711868 | 1 | 2 |
| 19 | 0x711928 | 0x711948 | 1 | 2 |
| 20 | 0x71194c | 0x711960 | 1 | 2 |
| 21 | 0x711978 | 0x711980 | 1 | 2 |
| 22 | 0x711964 | 0x71196c | 1 | 2 |
| 23 | 0x711984 | 0x711988 | 2 | 1 |
| 24 | 0x711970 | 0x711974 | 2 | 1 |
| 25 | 0x71186c | 0x711870 | 1 | 1 |
| 26 | 0x711874 | 0x71187c | 3 | 2 |
| 27 | 0x7118cc | 0x7118cc | 1 | 1 |
| 28 | 0x711880 | 0x71188c | 1 | 1 |
| 29 | 0x7118d0 | 0x7118fc | 2 | 1 |
| 30 | 0x711814 | 0x711924 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x71178c\n0x7117af"]
    BB1["Block 1\n0x7117b0\n0x7117b7"]
    BB2["Block 2\n0x7117b8\n0x7117c7"]
    BB3["Block 3\n0x7117c8\n0x7117d3"]
    BB4["Block 4\n0x7117d4\n0x7117db"]
    BB5["Block 5\n0x7117dc\n0x71180f"]
    BB6["Block 6\n0x711810\n0x711813"]
    BB7["Block 7\n0x711814\n0x711827"]
    BB8["Block 8\n0x711828\n0x71182f"]
    BB9["Block 9\n0x711830\n0x71183f"]
    BB10["Block 10\n0x711840\n0x71184f"]
    BB11["Block 11\n0x711850\n0x711857"]
    BB12["Block 12\n0x711858\n0x71185f"]
    BB13["Block 13\n0x711860\n0x71186b"]
    BB14["Block 14\n0x71186c\n0x711873"]
    BB15["Block 15\n0x711874\n0x71187f"]
    BB16["Block 16\n0x711880\n0x71188f"]
    BB17["Block 17\n0x711890\n0x7118cb"]
    BB18["Block 18\n0x7118cc\n0x7118cf"]
    BB19["Block 19\n0x7118d0\n0x7118ff"]
    BB20["Block 20\n0x711900\n0x71191f"]
    BB21["Block 21\n0x711920\n0x711927"]
    BB22["Block 22\n0x711928\n0x71194b"]
    BB23["Block 23\n0x71194c\n0x711963"]
    BB24["Block 24\n0x711964\n0x71196f"]
    BB25["Block 25\n0x711970\n0x711977"]
    BB26["Block 26\n0x711978\n0x711983"]
    BB27["Block 27\n0x711984\n0x71198b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB7
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB20
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71178c | 0x7117af | 9 |
| 1 | 0x7117b0 | 0x7117b7 | 2 |
| 2 | 0x7117b8 | 0x7117c7 | 4 |
| 3 | 0x7117c8 | 0x7117d3 | 3 |
| 4 | 0x7117d4 | 0x7117db | 2 |
| 5 | 0x7117dc | 0x71180f | 13 |
| 6 | 0x711810 | 0x711813 | 1 |
| 7 | 0x711814 | 0x711827 | 5 |
| 8 | 0x711828 | 0x71182f | 2 |
| 9 | 0x711830 | 0x71183f | 4 |
| 10 | 0x711840 | 0x71184f | 4 |
| 11 | 0x711850 | 0x711857 | 2 |
| 12 | 0x711858 | 0x71185f | 2 |
| 13 | 0x711860 | 0x71186b | 3 |
| 14 | 0x71186c | 0x711873 | 2 |
| 15 | 0x711874 | 0x71187f | 3 |
| 16 | 0x711880 | 0x71188f | 4 |
| 17 | 0x711890 | 0x7118cb | 15 |
| 18 | 0x7118cc | 0x7118cf | 1 |
| 19 | 0x7118d0 | 0x7118ff | 12 |
| 20 | 0x711900 | 0x71191f | 8 |
| 21 | 0x711920 | 0x711927 | 2 |
| 22 | 0x711928 | 0x71194b | 9 |
| 23 | 0x71194c | 0x711963 | 6 |
| 24 | 0x711964 | 0x71196f | 3 |
| 25 | 0x711970 | 0x711977 | 2 |
| 26 | 0x711978 | 0x711983 | 3 |
| 27 | 0x711984 | 0x71198b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 9 |
| 2 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 20 | 24 |
| 18 | 25 |
| 18 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 10 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarGetOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x71198c, 8) |
| call_arg | callee: (ram, 0x330cf0, 8) |
| call_arg | callee: (ram, 0x31b700, 8) |
| call_arg | callee: (ram, 0x31dfa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31a260, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    ProcessPed -->|"call"| SetPedPositionInCar_callee
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    ProcessPed -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    ProcessPed -->|"call"| CarHasDoorToOpen_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    ProcessPed -->|"call"| IsCarUpsideDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7117cc` | No | Yes | IsPlayer |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` | `0x711898` | No | No |  |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x7118a0` | No | Yes | SetPedPositionInCar |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` | `0x7118a8` | No | Yes | ReplaceWeaponWhenExitingVehicle |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x7118b4` | No | Yes | CarHasDoorToOpen |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7118f0` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x71191c` | Yes | No |  |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x71192c` | No | Yes | IsCarUpsideDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8811c0` | — | — | INDIRECTION | No | Yes |
| `0x8f4218` | — | — | DATA | No | Yes |
| `0x937228` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarGetOut`

```mermaid
classDiagram
    class CTaskSimpleCarGetOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bHasDoorToOpen
        CAnimBlendAssociation * m_pAnim
        bool m_bIsUpsideDown
        CTaskSimpleCarGetOut()
        CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual ~CTaskSimpleCarGetOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9371d0`
