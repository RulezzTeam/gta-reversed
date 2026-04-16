# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarGetOut::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71198c` |
| **Signature** | `void StartAnim(CTaskSimpleCarGetOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGetOut` |
| **Class** | `CTaskSimpleCarGetOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x71198c` .. `0x711abf` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3263
DWARF DIE: f28309
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarGetOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71198c
 * Qualified namespace: CTaskSimpleCarGetOut
 * Class / struct (namespace): CTaskSimpleCarGetOut
 * Signature: void StartAnim(CTaskSimpleCarGetOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3263
   DWARF DIE: f28309
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarGetOut * this, CPed * pPed) */

void __thiscall CTaskSimpleCarGetOut::StartAnim(CTaskSimpleCarGetOut *this,CPed *pPed)

{
  uint uVar1;
  bool bVar2;
  Bool8 BVar3;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  float fVar4;
  CUpsideDownCarCheck CStack_60;
  
                    /* Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???] */
  CCarEnterExit::RemoveCarSitAnim(pPed);
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarGetOut * this, int *
                       animGroupId, int * animId) */
  if (this->m_pTargetVehicle->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CUpsideDownCarCheck upsideDownCarChecker@[???] */
    BVar3 = CUpsideDownCarCheck::IsCarUpsideDown(&CStack_60,this->m_pTargetVehicle);
    bVar2 = BVar3 != '\0';
    this->m_bIsUpsideDown = bVar2;
    uVar1 = this->m_iTargetDoor;
  }
  else {
    uVar1 = this->m_iTargetDoor;
    bVar2 = this->m_bIsUpsideDown != false;
  }
  if (bVar2) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    fVar4 = ((this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
    if ((uVar1 & 0xfffffffe) == 10) {
      if (fVar4 < -0.5) {
LAB_00711a34:
        this->m_bIsUpsideDown = false;
        goto LAB_00711a38;
      }
    }
    else if (0.5 < fVar4) goto LAB_00711a34;
    groupId = ANIM_STD_PED;
    animId = ANIM_STD_CRAWLOUT_LHS;
    if ((uVar1 & 0xfffffffe) != 10) {
      animId = ANIM_STD_CRAWLOUT_RHS;
    }
  }
  else {
LAB_00711a38:
    if (uVar1 - 8 < 3) {
      animId = *(AnimationId *)(&DAT_0085fc74 + (long)(int)(uVar1 - 8) * 4);
    }
    else {
      animId = ANIM_VEH_GETOUT_REAR_LHS;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    groupId = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       1000.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarGetOutCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71198c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7119ac` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x7119b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7119b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7119b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7119b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7119b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7119b8` | **CBRANCH** | `` | `(ram, 0x7119d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7119c0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x7119c0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7119c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7119c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7119c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x7119d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x7119d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7119e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1)` | Store value to memory address |
| 16 | `0x7119e4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7119e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7119e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7119ec` | **CBRANCH** | `` | `(ram, 0x711a38, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7119ec` | **MULTIEQUAL** | `(unique, 0x10000103, 1)` | `(register, 0x108, 1), (unique, 0x31300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7119ec` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7119f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7119f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7119f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7119f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7119f4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7119f4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7119f4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7119f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7119f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7119f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7119fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 33 | `0x711a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 34 | `0x711a04` | **CBRANCH** | `` | `(ram, 0x711a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x711a0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 36 | `0x711a10` | **CBRANCH** | `` | `(ram, 0x711a34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x711a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 38 | `0x711a1c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x711a20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x711a20` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 41 | `0x711a20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| 42 | `0x711a30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x711a30` | **CBRANCH** | `` | `(ram, 0x711a14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x711a34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x711a38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Integer subtraction |
| 46 | `0x711a40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 47 | `0x711a40` | **CBRANCH** | `` | `(ram, 0x711a54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x711a4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000148, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x711a4c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 50 | `0x711a4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x711a4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 52 | `0x711a4c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x85fc74, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x711a4c` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 54 | `0x711a4c` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 55 | `0x711a50` | **BRANCH** | `` | `(ram, 0x711a58, 1)` | Unconditional jump to target address |
| 56 | `0x711a54` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x177, 4)` | Direct copy/assignment of a value |
| 57 | `0x711a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x711a58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x711a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x711a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x711a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x711a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x711a6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x711a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x711a78` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x711a78` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x711a7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 68 | `0x711a84` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x711a84` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x711a88` | **LOAD** | `(unique, 0x10000154, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x711a88` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x711a88` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x711a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x711a88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 75 | `0x711a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 76 | `0x711a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 77 | `0x711a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x711aa8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (...` | Direct function call |
| 79 | `0x711aa8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x711c28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x711abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 102 | 110 | 8 |
| groupId | (register, 0x4000, 4) | ? | — | 89 | 625 | 536 |
| groupId | (register, 0x4008, 4) | ? | — | 102 | 625 | 523 |
| groupId | (register, 0x4008, 4) | ? | — | 624 | 625 | 1 |
| BVar3 | (register, 0x4000, 1) | ? | — | 224 | 227 | 3 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 41 | 712 | 671 |
| bVar2 | (unique, 0x10000103, 1) | ? | — | 242 | 712 | 470 |
| bVar2 | (register, 0x108, 1) | ? | — | 227 | 712 | 485 |
| this | (register, 0x4000, 8) | ? | — | 110 | 711 | 601 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 709 | 683 |
| fVar4 | (register, 0x5000, 4) | ? | — | 140 | 620 | 480 |
| animId | (unique, 0x34700, 4) | ? | — | 195 | 628 | 433 |
| animId | (unique, 0x49a00, 4) | ? | — | 71 | 629 | 558 |
| animId | (register, 0x4040, 4) | ? | — | 474 | 628 | 154 |
| animId | (register, 0x40a8, 4) | ? | — | 102 | 628 | 526 |
| animId | (register, 0x40a8, 4) | ? | — | 89 | 629 | 540 |
| animId | (register, 0x40a8, 4) | ? | — | 629 | 630 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 239 | 713 | 474 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 39 | 713 | 674 |
| uVar1 | (unique, 0x10000104, 4) | ? | — | 44 | 713 | 669 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetOut * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | 0x711a84 | CALL@0x711a94 |
| bVar2 | (unique, 0x10000103, 1) | 0x7119ec | CBRANCH@0x7119ec |
| animId | (register, 0x40a8, 4) | 0x711a84 | CALL@0x711a94 |
| animId | (register, 0x40a8, 4) | 0x711a58 | CALL@0x711a7c, MULTIEQUAL@0x711a84 |
| uVar1 | (unique, 0x10000104, 4) | 0x7119ec | INT_AND@0x7119fc, INT_SUB@0x711a38 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 54

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71198c | — |
| block_1 | BlockNode | B1 | 0x7119d0 | — |
| block_2 | BlockNode | B2 | 0x7119bc | — |
| block_3 | BlockNode | B3 | 0x7119ec | — |
| block_4 | BlockNode | B4 | 0x7119f0 | — |
| block_5 | BlockNode | B5 | 0x711a28 | — |
| block_6 | BlockNode | B6 | 0x711a08 | — |
| block_7 | BlockNode | B7 | 0x711a34 | — |
| block_8 | BlockNode | B8 | 0x711a14 | — |
| block_9 | BlockNode | B9 | 0x711a20 | — |
| block_10 | BlockNode | B10 | 0x711a38 | — |
| block_11 | BlockNode | B11 | 0x711a54 | — |
| block_12 | BlockNode | B12 | 0x711a44 | — |
| block_13 | BlockNode | B13 | 0x711a58 | — |
| block_14 | BlockNode | B14 | 0x711a84 | — |
| stmt_0 | StmtNode | assignment | 0x71198c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7119ac | 1 |
| expr_3 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7119b0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7119b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7119b4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7119b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7119b8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7119b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7119d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7119c0 | 8 |
| expr_17 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7119c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7119c4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7119c4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7119c8 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7119d4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_28 | StmtNode | assignment | 0x7119d8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x7119e4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7119e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7119e8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7119e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7119ec | 19 |
| expr_39 | ExprNode | None (ram, 0x711a38, 1), (unique, 0x10000103, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7119ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000103, 1) (register, 0x108, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7119ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000104, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7119f0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7119f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7119f0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7119f4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7119f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7119f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7119f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7119f4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7119f8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7119f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7119fc | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000104, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x711a00 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x711a04 | 34 |
| expr_69 | ExprNode | None (ram, 0x711a28, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x711a0c | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x711a10 | 36 |
| expr_73 | ExprNode | None (ram, 0x711a34, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x711a14 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x711a1c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x711a20 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x711a20 | 40 |
| expr_81 | ExprNode | (unique, 0x34700, 4) (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x711a20 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x711a30 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x711a30 | 43 |
| expr_87 | ExprNode | None (ram, 0x711a14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | store | 0x711a34 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x711a38 | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000104, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x711a40 | 46 |
| expr_93 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x711a40 | 47 |
| expr_95 | ExprNode | None (ram, 0x711a54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x711a4c | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000148, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x711a4c | 49 |
| expr_99 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x711a4c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | load | 0x711a4c | 51 |
| expr_103 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x711a4c | 52 |
| expr_105 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x85fc74, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x711a4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000148, 4) (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x711a4c | 54 |
| expr_109 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x711a50 | 55 |
| expr_111 | ExprNode | None (ram, 0x711a58, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x711a54 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (const, 0x177, 4) | — | — |
| stmt_114 | StmtNode | load | 0x711a58 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x711a58 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x711a58 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x711a68 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x711a68 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x711a6c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x711a6c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x711a6c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x711a78 | 65 |
| expr_131 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x711a78 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_134 | StmtNode | call | 0x711a7c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x711a84 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x711a84 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_140 | StmtNode | load | 0x711a88 | 70 |
| expr_141 | ExprNode | (unique, 0x10000154, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x711a88 | 71 |
| expr_143 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x711a88 | 72 |
| expr_145 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x711a88 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x711a88 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_150 | StmtNode | call | 0x711a94 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | store | 0x711a98 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x711a98 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | call | 0x711aa8 | 78 |
| expr_157 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (reg... | — | — |
| stmt_158 | StmtNode | assignment | 0x711aa8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x711c28, 8) | — | — |
| stmt_160 | StmtNode | return | 0x711abc | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71198c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x7119ac | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x7119b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7119b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7119b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7119b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 6 | 0x7119b8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7119b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7119d0, 1) |  | (ram, 0x7119d0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7119c0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x7119c0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x7119c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7119c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7119c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7119d4 | (register, 0x4000, 1) = (ram, 0x31a260, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7119d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7119e4 | *((register, 0x4040, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x108, 1) | exact |
| 16 | 0x7119e4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7119e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7119e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7119ec | if ((unique, 0x10000103, 1)) goto (ram, 0x711a38, 1) |  | (ram, 0x711a38, 1), (unique, 0x10000103, 1) | inferred |
| 20 | 0x7119ec | (unique, 0x10000103, 1) = phi((register, 0x108, 1), (unique, 0x31300, 1)) | (unique, 0x10000103, 1) | (register, 0x108, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x7119ec | (unique, 0x10000104, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000104, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x7119f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7119f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x7119f0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x7119f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7119f4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7119f4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7119f4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7119f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7119f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7119f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7119fc | (unique, 0x24300, 4) = int_and((unique, 0x10000104, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x10000104, 4), (const, 0xfffffffe, 4) | inferred |
| 33 | 0x711a00 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 34 | 0x711a04 | if ((register, 0x108, 1)) goto (ram, 0x711a28, 1) |  | (ram, 0x711a28, 1), (register, 0x108, 1) | inferred |
| 35 | 0x711a0c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 36 | 0x711a10 | if ((register, 0x100, 1)) goto (ram, 0x711a34, 1) |  | (ram, 0x711a34, 1), (register, 0x100, 1) | inferred |
| 37 | 0x711a14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 38 | 0x711a1c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x711a20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x711a20 | (unique, 0x34700, 4) = copy((const, 0x6d, 4)) | (unique, 0x34700, 4) | (const, 0x6d, 4) | inferred |
| 41 | 0x711a20 | (register, 0x4040, 4) = copy((const, 0x6c, 4)) | (register, 0x4040, 4) | (const, 0x6c, 4) | inferred |
| 42 | 0x711a30 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x711a30 | if ((unique, 0x2b00, 1)) goto (ram, 0x711a14, 1) |  | (ram, 0x711a14, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x711a34 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 45 | 0x711a38 | (unique, 0x78c00, 4) = (unique, 0x10000104, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x10000104, 4), (const, 0x8, 4) | exact |
| 46 | 0x711a40 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 47 | 0x711a40 | if ((unique, 0x1d00, 1)) goto (ram, 0x711a54, 1) |  | (ram, 0x711a54, 1), (unique, 0x1d00, 1) | inferred |
| 48 | 0x711a4c | (unique, 0xb700, 8) = int_sext((unique, 0x10000148, 4)) | (unique, 0xb700, 8) | (unique, 0x10000148, 4) | inferred |
| 49 | 0x711a4c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 50 | 0x711a4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 51 | 0x711a4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 52 | 0x711a4c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc74, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x85fc74, 8) | inferred |
| 53 | 0x711a4c | (unique, 0x10000148, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000148, 4) | (unique, 0x78c00, 4) | inferred |
| 54 | 0x711a4c | (unique, 0x1000014c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000014c, 8) | (unique, 0xe300, 8) | inferred |
| 55 | 0x711a50 | branch((ram, 0x711a58, 1)) |  | (ram, 0x711a58, 1) | inferred |
| 56 | 0x711a54 | (register, 0x40a8, 4) = copy((const, 0x177, 4)) | (register, 0x40a8, 4) | (const, 0x177, 4) | inferred |
| 57 | 0x711a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x711a58 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 59 | 0x711a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x711a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x711a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 62 | 0x711a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x711a6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x711a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 65 | 0x711a78 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 66 | 0x711a78 | (register, 0x4000, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 67 | 0x711a7c | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 68 | 0x711a84 | (register, 0x4008, 4) = phi((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 69 | 0x711a84 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 70 | 0x711a88 | (unique, 0x10000154, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000154, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x711a88 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x711a88 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 73 | 0x711a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x20, 8) | inferred |
| 74 | 0x711a88 | (register, 0x4000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8) | inferred |
| 75 | 0x711a94 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x40a8, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 76 | 0x711a98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 77 | 0x711a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x711aa8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000053, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000053, 8),... | inferred |
| 79 | 0x711aa8 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x711c28, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x711c28, 8) | inferred |
| 80 | 0x711abc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x71198c\n0x7119b8"]
    BB1["Block 1\n0x7119d0\n0x7119ec"]
    BB2["Block 2\n0x7119bc\n0x7119c8"]
    BB3["Block 3\n0x7119ec\n0x7119ec"]
    BB4["Block 4\n0x7119f0\n0x711a04"]
    BB5["Block 5\n0x711a28\n0x711a30"]
    BB6["Block 6\n0x711a08\n0x711a10"]
    BB7["Block 7\n0x711a34\n0x711a34"]
    BB8["Block 8\n0x711a14\n0x711a20"]
    BB9["Block 9\n0x711a20\n0x711a20"]
    BB10["Block 10\n0x711a38\n0x711a40"]
    BB11["Block 11\n0x711a54\n0x711a54"]
    BB12["Block 12\n0x711a44\n0x711a50"]
    BB13["Block 13\n0x711a58\n0x711a80"]
    BB14["Block 14\n0x711a84\n0x711abc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71198c | 0x7119b8 | 0 | 2 |
| 1 | 0x7119d0 | 0x7119ec | 1 | 1 |
| 2 | 0x7119bc | 0x7119c8 | 1 | 1 |
| 3 | 0x7119ec | 0x7119ec | 2 | 2 |
| 4 | 0x7119f0 | 0x711a04 | 1 | 2 |
| 5 | 0x711a28 | 0x711a30 | 1 | 2 |
| 6 | 0x711a08 | 0x711a10 | 1 | 2 |
| 7 | 0x711a34 | 0x711a34 | 2 | 1 |
| 8 | 0x711a14 | 0x711a20 | 2 | 2 |
| 9 | 0x711a20 | 0x711a20 | 1 | 1 |
| 10 | 0x711a38 | 0x711a40 | 2 | 2 |
| 11 | 0x711a54 | 0x711a54 | 1 | 1 |
| 12 | 0x711a44 | 0x711a50 | 1 | 1 |
| 13 | 0x711a58 | 0x711a80 | 2 | 1 |
| 14 | 0x711a84 | 0x711abc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x71198c\n0x7119bb"]
    BB1["Block 1\n0x7119bc\n0x7119cb"]
    BB2["Block 2\n0x7119cc\n0x7119cf"]
    BB3["Block 3\n0x7119d0\n0x7119ef"]
    BB4["Block 4\n0x7119f0\n0x711a07"]
    BB5["Block 5\n0x711a08\n0x711a13"]
    BB6["Block 6\n0x711a14\n0x711a27"]
    BB7["Block 7\n0x711a28\n0x711a33"]
    BB8["Block 8\n0x711a34\n0x711a37"]
    BB9["Block 9\n0x711a38\n0x711a43"]
    BB10["Block 10\n0x711a44\n0x711a53"]
    BB11["Block 11\n0x711a54\n0x711a57"]
    BB12["Block 12\n0x711a58\n0x711a83"]
    BB13["Block 13\n0x711a84\n0x711abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71198c | 0x7119bb | 12 |
| 1 | 0x7119bc | 0x7119cb | 4 |
| 2 | 0x7119cc | 0x7119cf | 1 |
| 3 | 0x7119d0 | 0x7119ef | 8 |
| 4 | 0x7119f0 | 0x711a07 | 6 |
| 5 | 0x711a08 | 0x711a13 | 3 |
| 6 | 0x711a14 | 0x711a27 | 5 |
| 7 | 0x711a28 | 0x711a33 | 3 |
| 8 | 0x711a34 | 0x711a37 | 1 |
| 9 | 0x711a38 | 0x711a43 | 3 |
| 10 | 0x711a44 | 0x711a53 | 4 |
| 11 | 0x711a54 | 0x711a57 | 1 |
| 12 | 0x711a58 | 0x711a83 | 11 |
| 13 | 0x711a84 | 0x711abf | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x31a260, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    StartAnim -->|"call"| RemoveCarSitAnim_callee
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    StartAnim -->|"call"| IsCarUpsideDown_callee
    GetGroup_callee["GetGroup"]
    StartAnim -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x7119ac` | No | Yes | RemoveCarSitAnim |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x7119d4` | No | Yes | IsCarUpsideDown |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x711a7c` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x711a94` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x711aa8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8811c8` | — | — | INDIRECTION | No | Yes |
| `0x8f4238` | — | — | DATA | No | Yes |
| `0x711898` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |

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
