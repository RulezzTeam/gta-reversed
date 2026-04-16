# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712ccc` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x712ccc` .. `0x712fc7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4314
DWARF DIE: f29ec4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x712ccc
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: bool ProcessPed(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetVehicleTypeForAudio @ 0x322e30 | CAEVehicleAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsPedFemaleForAudio @ 0x32b7d0 | CAEPedSpeechAudioEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4314
   DWARF DIE: f29ec4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarSlowDragPedOut::ProcessPed(CTaskSimpleCarSlowDragPedOut *this,CPed *pPed)

{
  CAEVehicleAudioEntity *pCVar1;
  byte bVar2;
  Bool8 BVar3;
  Int16 IVar4;
  uint uVar5;
  AssocGroupId groupId;
  int iVar6;
  uint uVar7;
  CAnimBlendAssociation *this_00;
  CVehicle *vehicle;
  UInt16 UVar8;
  AnimationId animId;
  CPed *this_01;
  
                    /* Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???] */
  if ((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
    bVar2 = this->m_pTargetVehicle->pHandling->AnimGroup;
    if (bVar2 == 0xf) {
      return true;
    }
    if (bVar2 == 0x18) {
      return true;
    }
    iVar6 = this->m_iTargetDoor;
    if ((bVar2 != 0x10) || (iVar6 != 8)) {
      if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarSlowDragPedOut * this, CPed *
                       pPed)
                       Unresolved local var: int animGroup@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
                       animGroup, int * animID) */
        if (iVar6 - 10U < 2) {
          animId = ANIM_VEH_PULLOUT_LHS;
        }
        else if (iVar6 == 0x12) {
          animId = ANIM_VEH_PULLOUT_WINDOW;
        }
        else {
          animId = ANIM_VEH_PULLOUT_RHS;
        }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar2,animId);
        this_00 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                             animId,1000.0);
        this->m_pAnim = this_00;
        CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarSlowDragPedOutCB,this);
        vehicle = this->m_pTargetVehicle;
        if (vehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pTargetPed@[???] */
          if (this->m_iTargetDoor == 10) {
            this_01 = vehicle->pDriver;
          }
          else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int iPassengerIndex@[???] */
            iVar6 = CCarEnterExit::ComputePassengerIndexFromCarDoor(vehicle,this->m_iTargetDoor);
            this_01 = this->m_pTargetVehicle->pPassengers[iVar6];
          }
          if (this_01 != (CPed *)0x0) {
                    /* Begin: inline int32 GetRandomNumber(void) */
            uVar7 = rand();
            pCVar1 = &this->m_pTargetVehicle->m_VehicleAudioEntity;
                    /* Begin: inline Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle *
                       pVehicle, UInt32 StartTimeDelay) */
            IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
            if ((uVar7 & 0x3ff) < 0x201) {
                    /* Begin: inline Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32
                       StartTimeDelay) */
              UVar8 = 0x76;
              if (IVar4 != 0) {
                UVar8 = 0x77;
              }
              IVar4 = CPed::Say(this_01,UVar8,0,1.0,'\0','\0','\0');
              if (IVar4 != -1) goto LAB_00712d48;
                    /* Begin: inline Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle *
                       pVehicle, UInt32 StartTimeDelay) */
              pCVar1 = &this->m_pTargetVehicle->m_VehicleAudioEntity;
              IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
              if (IVar4 == 1) {
                UVar8 = 0x79;
                this_01 = pPed;
              }
              else {
                IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
                if (IVar4 == 0) {
                  BVar3 = CAEPedSpeechAudioEntity::IsPedFemaleForAudio
                                    (&this_01->m_PedSpeechAudioEntity);
                  UVar8 = 0x7a;
                  this_01 = pPed;
                  if (BVar3 == '\0') {
                    UVar8 = 0x7b;
                  }
                }
                else {
                  UVar8 = 0x7c;
                  this_01 = pPed;
                }
              }
            }
            else {
              if (IVar4 == 1) {
                UVar8 = 0x79;
              }
              else {
                IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
                if (IVar4 == 0) {
                  BVar3 = CAEPedSpeechAudioEntity::IsPedFemaleForAudio
                                    (&this_01->m_PedSpeechAudioEntity);
                  UVar8 = 0x7a;
                  if (BVar3 == '\0') {
                    UVar8 = 0x7b;
                  }
                }
                else {
                  UVar8 = 0x7c;
                }
              }
              IVar4 = CPed::Say(pPed,UVar8,0,1.0,'\0','\0','\0');
              if (IVar4 != -1) goto LAB_00712d48;
                    /* Begin: inline Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32
                       StartTimeDelay) */
              IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio
                                (&this->m_pTargetVehicle->m_VehicleAudioEntity);
              UVar8 = 0x76;
              if (IVar4 != 0) {
                UVar8 = 0x77;
              }
            }
            CPed::Say(this_01,UVar8,0,1.0,'\0','\0','\0');
          }
        }
      }
LAB_00712d48:
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
                       animGroup, int * animID) */
      if (this->m_iTargetDoor - 10U < 2) {
        uVar7 = 0x16c;
      }
      else if (this->m_iTargetDoor == 0x12) {
        uVar7 = 0x16e;
      }
      else {
        uVar7 = 0x16d;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar5 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,uVar7);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                (ulong)(uint)this->m_iTargetDoor,(ulong)uVar5,(ulong)uVar7);
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712ce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x712ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x712cec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x712cec` | **CBRANCH** | `` | `(ram, 0x712d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x712d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x712d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x712d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x712d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x712d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x712d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x712d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x712d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x712d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x712d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x712d0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x712d0c` | **CBRANCH** | `` | `(ram, 0x712cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x712d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x712d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x712d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x712d18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x712d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x712d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 22 | `0x712d20` | **CBRANCH** | `` | `(ram, 0x712cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x712d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 24 | `0x712d28` | **CBRANCH** | `` | `(ram, 0x712cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x712d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x712d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x712d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 28 | `0x712d34` | **CBRANCH** | `` | `(ram, 0x712d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x712d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 30 | `0x712d3c` | **CBRANCH** | `` | `(ram, 0x712cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x712d40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x712d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x712d44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x712d44` | **CBRANCH** | `` | `(ram, 0x712d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x712d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x712d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x712d4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 38 | `0x712d50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 39 | `0x712d54` | **CBRANCH** | `` | `(ram, 0x712d60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x712d58` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| 41 | `0x712d5c` | **BRANCH** | `` | `(ram, 0x712d88, 1)` | Unconditional jump to target address |
| 42 | `0x712d60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 43 | `0x712d64` | **CBRANCH** | `` | `(ram, 0x712d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x712d68` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 45 | `0x712d6c` | **BRANCH** | `` | `(ram, 0x712d88, 1)` | Unconditional jump to target address |
| 46 | `0x712d70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 47 | `0x712d74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 48 | `0x712d78` | **CBRANCH** | `` | `(ram, 0x712de0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 49 | `0x712d7c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| 50 | `0x712d80` | **BRANCH** | `` | `(ram, 0x712df4, 1)` | Unconditional jump to target address |
| 51 | `0x712d84` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| 52 | `0x712d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x712d88` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x712d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x712d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x712d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x712d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x712d9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x712d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x712da8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x712da8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x712dac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 63 | `0x712db0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x712db0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x712db0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x712db0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x712db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x712db4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000028e, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x712db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x712db4` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x712db8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x712dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 73 | `0x712dc0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x712dc0` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x712dc0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x712dc0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x712dc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x712dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x712dcc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x712dd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x712dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x712dd4` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 83 | `0x712de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 84 | `0x712de4` | **CBRANCH** | `` | `(ram, 0x712df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x712de8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 86 | `0x712dec` | **BRANCH** | `` | `(ram, 0x712df4, 1)` | Unconditional jump to target address |
| 87 | `0x712df0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| 88 | `0x712df4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x712e04` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x712e04` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x712e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 92 | `0x712e0c` | **LOAD** | `(unique, 0x10000286, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x712e0c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x712e0c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x712e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x712e0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 97 | `0x712e24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 98 | `0x712e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 99 | `0x712e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x712e38` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000db, 8), (...` | Direct function call |
| 101 | `0x712e38` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x713190, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x712e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x712e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x712e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x712e40` | **CBRANCH** | `` | `(ram, 0x712d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x712e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x712e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x712e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 109 | `0x712e4c` | **CBRANCH** | `` | `(ram, 0x712e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x712e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x712e54` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 112 | `0x712e60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 113 | `0x712e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x712e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x712e68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x712e6c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x712e6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x712e70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 119 | `0x712e74` | **INT_NOTEQUAL** | `(unique, 0x1000023b, 1)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x712e74` | **CBRANCH** | `` | `(ram, 0x712d48, 1), (unique, 0x1000023b, 1)` | Conditional branch based on boolean condition |
| 121 | `0x712e74` | **MULTIEQUAL** | `(unique, 0x10000233, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x712e78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 123 | `0x712e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x712e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x712e80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 126 | `0x712e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x712e8c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x712e90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 129 | `0x712e94` | **CBRANCH** | `` | `(ram, 0x712eac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x712e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 131 | `0x712ea0` | **CBRANCH** | `` | `(ram, 0x712f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x712ea4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| 133 | `0x712ea8` | **BRANCH** | `` | `(ram, 0x712f48, 1)` | Unconditional jump to target address |
| 134 | `0x712eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 135 | `0x712eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x712eb4` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x77, 2)` | Direct copy/assignment of a value |
| 137 | `0x712eb4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x76, 2)` | Direct copy/assignment of a value |
| 138 | `0x712eb4` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x712ed0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (unique, 0x10000233, 8), (unique, 0x34700, 2), (c...` | Direct function call |
| 140 | `0x712edc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 141 | `0x712edc` | **CBRANCH** | `` | `(ram, 0x712d48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x712ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x712ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x712ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x712eec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x712ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 147 | `0x712ef8` | **CBRANCH** | `` | `(ram, 0x712f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x712efc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| 149 | `0x712f00` | **BRANCH** | `` | `(ram, 0x712fa8, 1)` | Unconditional jump to target address |
| 150 | `0x712f00` | **COPY** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 151 | `0x712f08` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 152 | `0x712f10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 153 | `0x712f10` | **CBRANCH** | `` | `(ram, 0x712f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x712f14` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 155 | `0x712f18` | **BRANCH** | `` | `(ram, 0x712f48, 1)` | Unconditional jump to target address |
| 156 | `0x712f20` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 157 | `0x712f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 158 | `0x712f28` | **CBRANCH** | `` | `(ram, 0x712f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x712f2c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 160 | `0x712f30` | **BRANCH** | `` | `(ram, 0x712fa8, 1)` | Unconditional jump to target address |
| 161 | `0x712f30` | **COPY** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 162 | `0x712f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x712f38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b7d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 164 | `0x712f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 165 | `0x712f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x712f44` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 167 | `0x712f44` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 168 | `0x712f48` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x712f60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 170 | `0x712f6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 171 | `0x712f6c` | **CBRANCH** | `` | `(ram, 0x712d48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x712f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x712f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x712f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x712f78` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x712f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 177 | `0x712f84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x712f84` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x77, 2)` | Direct copy/assignment of a value |
| 179 | `0x712f84` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x76, 2)` | Direct copy/assignment of a value |
| 180 | `0x712f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x712f98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b7d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 182 | `0x712f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x712fa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x712fa4` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 185 | `0x712fa4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 186 | `0x712fa4` | **COPY** | `(unique, 0x1000026e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 187 | `0x712fa4` | **COPY** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 188 | `0x712fb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000025e, 8), (unique, 0x10000266, 8), (unique, 0x1000026e...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x712fb0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x712fc0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 191 | `0x712fc4` | **BRANCH** | `` | `(ram, 0x712d48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 180 | 1798 | 1618 |
| vehicle | (register, 0x4000, 8) | ? | — | 246 | 1763 | 1517 |
| this_00 | (register, 0x4000, 8) | ? | — | 236 | 244 | 8 |
| animId | (register, 0x40a8, 4) | ? | — | 222 | 1485 | 1263 |
| animId | (register, 0x40a8, 4) | ? | — | 1485 | 1489 | 4 |
| animId | (register, 0x40a8, 4) | ? | — | 1485 | 1488 | 3 |
| animId | (register, 0x40a8, 4) | ? | — | 1485 | 1487 | 2 |
| UVar8 | (unique, 0x34700, 2) | ? | — | 447 | 1530 | 1083 |
| UVar8 | (unique, 0x34700, 2) | ? | — | 430 | 1530 | 1100 |
| UVar8 | (unique, 0x34700, 2) | ? | — | 1726 | 1729 | 3 |
| UVar8 | (unique, 0x34700, 2) | ? | — | 1726 | 1733 | 7 |
| UVar8 | (unique, 0x34700, 2) | ? | — | 1709 | 1723 | 14 |
| UVar8 | (register, 0x4008, 2) | ? | — | 383 | 1726 | 1343 |
| UVar8 | (register, 0x4008, 2) | ? | — | 1726 | 1732 | 6 |
| UVar8 | (register, 0x4008, 2) | ? | — | 1726 | 1731 | 5 |
| UVar8 | (register, 0x4008, 2) | ? | — | 335 | 1709 | 1374 |
| UVar8 | (register, 0x4008, 2) | ? | — | 1706 | 1709 | 3 |
| UVar8 | (register, 0x4008, 2) | ? | — | 1707 | 1709 | 2 |
| UVar8 | (register, 0x4040, 2) | ? | — | 1528 | 1530 | 2 |
| UVar8 | (register, 0x4040, 2) | ? | — | 1726 | 1730 | 4 |
| UVar8 | (register, 0x4040, 2) | ? | — | 1726 | 1734 | 8 |
| UVar8 | (register, 0x4040, 2) | ? | — | 1709 | 1724 | 15 |
| groupId | (register, 0x4000, 4) | ? | — | 222 | 236 | 14 |
| this | (register, 0x4000, 8) | ? | — | 244 | 1775 | 1531 |
| uVar5 | (register, 0x4000, 4) | ? | — | 154 | 164 | 10 |
| uVar7 | (register, 0x4000, 4) | ? | — | 277 | 280 | 3 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 154 | 1473 | 1319 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1473 | 1477 | 4 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1473 | 1476 | 3 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1473 | 1475 | 2 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 92 | 551 | 459 |
| iVar6 | (register, 0x4000, 4) | ? | — | 522 | 525 | 3 |
| this_01 | (unique, 0x10000233, 8) | ? | — | 447 | 1778 | 1331 |
| this_01 | (unique, 0x1000025e, 8) | ? | — | 1056 | 1795 | 739 |
| this_01 | (unique, 0x10000266, 8) | ? | — | 1056 | 1796 | 740 |
| this_01 | (unique, 0x1000026e, 8) | ? | — | 1056 | 1797 | 741 |
| this_01 | (unique, 0x10000276, 8) | ? | — | 1056 | 1798 | 742 |
| this_01 | (register, 0x4000, 8) | ? | — | 383 | 1056 | 673 |
| this_01 | (register, 0x40a8, 8) | ? | — | 543 | 1778 | 1235 |
| this_01 | (register, 0x40a8, 8) | ? | — | 272 | 1778 | 1506 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 67 | 99 | 32 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 291 | 1771 | 1480 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 465 | 1773 | 1308 |
| IVar4 | (register, 0x4000, 2) | ? | — | 291 | 420 | 129 |
| IVar4 | (register, 0x4000, 2) | ? | — | 447 | 452 | 5 |
| IVar4 | (register, 0x4000, 2) | ? | — | 465 | 473 | 8 |
| IVar4 | (register, 0x4000, 2) | ? | — | 490 | 493 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 387 | 390 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 335 | 340 | 5 |
| IVar4 | (register, 0x4000, 2) | ? | — | 352 | 355 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 507 | 510 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 404 | 407 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x40a8, 4) | 0x712df4 | CALL@0x712e08, CALL@0x712e24 |
| UVar8 | (unique, 0x34700, 2) | 0x712eb4 | CALL@0x712ed0 |
| UVar8 | (register, 0x4008, 2) | 0x712fb0 | CALL@0x712fc0 |
| UVar8 | (register, 0x4008, 2) | 0x712f48 | CALL@0x712f60 |
| uVar7 | (register, 0x40a8, 4) | 0x712d88 | CALL@0x712dac, INT_ZEXT@0x712dcc |
| this_01 | (unique, 0x10000233, 8) | 0x712e74 | INT_NOTEQUAL@0x712e74, CALL@0x712ed0, PTRSUB@0x712f94, PTRSUB@0x712f34, MULTIEQUAL@0x71... |
| this_01 | (register, 0x4000, 8) | 0x712fb0 | CALL@0x712fc0 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 142

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x712ccc | — |
| block_1 | BlockNode | B1 | 0x712d08 | — |
| block_2 | BlockNode | B2 | 0x712d10 | — |
| block_3 | BlockNode | B3 | 0x712cf4 | — |
| block_4 | BlockNode | B4 | 0x712d24 | — |
| block_5 | BlockNode | B5 | 0x712cf4 | — |
| block_6 | BlockNode | B6 | 0x712d2c | — |
| block_7 | BlockNode | B7 | 0x712d38 | — |
| block_8 | BlockNode | B8 | 0x712d40 | — |
| block_9 | BlockNode | B9 | 0x712d70 | — |
| block_10 | BlockNode | B10 | 0x712de0 | — |
| block_11 | BlockNode | B11 | 0x712df0 | — |
| block_12 | BlockNode | B12 | 0x712de8 | — |
| block_13 | BlockNode | B13 | 0x712d7c | — |
| block_14 | BlockNode | B14 | 0x712df4 | — |
| block_15 | BlockNode | B15 | 0x712e44 | — |
| block_16 | BlockNode | B16 | 0x712e60 | — |
| block_17 | BlockNode | B17 | 0x712e50 | — |
| block_18 | BlockNode | B18 | 0x712e74 | — |
| block_19 | BlockNode | B19 | 0x712e78 | — |
| block_20 | BlockNode | B20 | 0x712eac | — |
| block_21 | BlockNode | B21 | 0x712eb4 | — |
| block_22 | BlockNode | B22 | 0x712eb4 | — |
| block_23 | BlockNode | B23 | 0x712ee0 | — |
| block_24 | BlockNode | B24 | 0x712f1c | — |
| block_25 | BlockNode | B25 | 0x712f94 | — |
| block_26 | BlockNode | B26 | 0x712fa4 | — |
| block_27 | BlockNode | B27 | 0x712f2c | — |
| block_28 | BlockNode | B28 | 0x712efc | — |
| block_29 | BlockNode | B29 | 0x712e98 | — |
| block_30 | BlockNode | B30 | 0x712f04 | — |
| block_31 | BlockNode | B31 | 0x712f34 | — |
| block_32 | BlockNode | B32 | 0x712f44 | — |
| block_33 | BlockNode | B33 | 0x712f14 | — |
| block_34 | BlockNode | B34 | 0x712ea4 | — |
| block_35 | BlockNode | B35 | 0x712f48 | — |
| block_36 | BlockNode | B36 | 0x712f70 | — |
| block_37 | BlockNode | B37 | 0x712f84 | — |
| block_38 | BlockNode | B38 | 0x712fb0 | — |
| block_39 | BlockNode | B39 | 0x712d48 | — |
| block_40 | BlockNode | B40 | 0x712d60 | — |
| block_41 | BlockNode | B41 | 0x712d84 | — |
| block_42 | BlockNode | B42 | 0x712d68 | — |
| block_43 | BlockNode | B43 | 0x712d58 | — |
| block_44 | BlockNode | B44 | 0x712cf4 | — |
| block_45 | BlockNode | B45 | 0x712cf0 | — |
| stmt_0 | StmtNode | load | 0x712ce4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712ce4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x712cec | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x712cec | 3 |
| expr_7 | ExprNode | None (ram, 0x712d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x712d04 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x712d04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x712d04 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x712d04 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x712d04 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | return | 0x712d04 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x712d04 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x712d04 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x712d08 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x712d08 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x712d0c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x712d0c | 15 |
| expr_31 | ExprNode | None (ram, 0x712cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x712d10 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x712d10 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x712d18 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x712d18 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x712d18 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x712d1c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x712d20 | 22 |
| expr_45 | ExprNode | None (ram, 0x712cf4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x712d24 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x712d28 | 24 |
| expr_49 | ExprNode | None (ram, 0x712cf4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x712d2c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x712d2c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x712d30 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x712d34 | 28 |
| expr_57 | ExprNode | None (ram, 0x712d40, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x712d38 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x712d3c | 30 |
| expr_61 | ExprNode | None (ram, 0x712cf0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x712d40 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x712d40 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x712d44 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x712d44 | 34 |
| expr_69 | ExprNode | None (ram, 0x712d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x712d48 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x712d48 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x712d4c | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x712d50 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x712d54 | 39 |
| expr_79 | ExprNode | None (ram, 0x712d60, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x712d58 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (const, 0x16c, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x712d5c | 41 |
| expr_83 | ExprNode | None (ram, 0x712d88, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x712d60 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x712d64 | 43 |
| expr_87 | ExprNode | None (ram, 0x712d84, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x712d68 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 4) (const, 0x16e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x712d6c | 45 |
| expr_91 | ExprNode | None (ram, 0x712d88, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x712d70 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x712d74 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x712d78 | 48 |
| expr_97 | ExprNode | None (ram, 0x712de0, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x712d7c | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 4) (const, 0x16c, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x712d80 | 50 |
| expr_101 | ExprNode | None (ram, 0x712df4, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x712d84 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0x16d, 4) | — | — |
| stmt_104 | StmtNode | load | 0x712d88 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x712d88 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x712d88 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x712d98 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x712d98 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x712d9c | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x712d9c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x712d9c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x712da8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x712da8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_124 | StmtNode | call | 0x712dac | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_126 | StmtNode | load | 0x712db0 | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x712db0 | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x712db0 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x712db0 | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x712db4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x712db4 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (unique, 0x1000028e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x712db4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x712db4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x712db8 | 71 |
| expr_143 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | load | 0x712dc0 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x712dc0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000163, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x712dc0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x712dc0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x712dc0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x712dc4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x712dc4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x712dcc | 79 |
| expr_159 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | load | 0x712dd0 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x712dd0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x712dd4 | 82 |
| expr_165 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_166 | StmtNode | assignment | 0x712de0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x712de4 | 84 |
| expr_169 | ExprNode | None (ram, 0x712df0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x712de8 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 4) (const, 0x16e, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x712dec | 86 |
| expr_173 | ExprNode | None (ram, 0x712df4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x712df0 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (const, 0x16d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x712df4 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x712e04 | 89 |
| expr_179 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x712e04 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_182 | StmtNode | call | 0x712e08 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | load | 0x712e0c | 92 |
| expr_185 | ExprNode | (unique, 0x10000286, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x712e0c | 93 |
| expr_187 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x712e0c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x712e0c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x712e0c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x10000286, 8) | — | — |
| stmt_194 | StmtNode | call | 0x712e24 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_196 | StmtNode | store | 0x712e28 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x712e28 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | call | 0x712e38 | 100 |
| expr_201 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000db, 8), (reg... | — | — |
| stmt_202 | StmtNode | assignment | 0x712e38 | 101 |
| expr_203 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0x713190, 8) | — | — |
| stmt_204 | StmtNode | load | 0x712e3c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x712e3c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x712e40 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x712e40 | 105 |
| expr_211 | ExprNode | None (ram, 0x712d48, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x712e44 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x712e44 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x712e48 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x712e4c | 109 |
| expr_219 | ExprNode | None (ram, 0x712e60, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x712e50 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x712e54 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | call | 0x712e60 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_226 | StmtNode | load | 0x712e64 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x712e64 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x712e68 | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x712e6c | 116 |
| expr_233 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x712e6c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | load | 0x712e70 | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x712e74 | 119 |
| expr_239 | ExprNode | (unique, 0x1000023b, 1) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x712e74 | 120 |
| expr_241 | ExprNode | None (ram, 0x712d48, 1), (unique, 0x1000023b, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x712e74 | 121 |
| expr_243 | ExprNode | (unique, 0x10000233, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x712e78 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_246 | StmtNode | load | 0x712e7c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x712e7c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x712e80 | 125 |
| expr_251 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x712e84 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_254 | StmtNode | call | 0x712e8c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x712e90 | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x201, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x712e94 | 129 |
| expr_259 | ExprNode | None (ram, 0x712eac, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x712e9c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x712ea0 | 131 |
| expr_263 | ExprNode | None (ram, 0x712f04, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x712ea4 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 2) (const, 0x79, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x712ea8 | 133 |
| expr_267 | ExprNode | None (ram, 0x712f48, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x712eac | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x712eb4 | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x712eb4 | 136 |
| expr_273 | ExprNode | (unique, 0x34700, 2) (const, 0x77, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x712eb4 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 2) (const, 0x76, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x712eb4 | 138 |
| expr_277 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_278 | StmtNode | call | 0x712ed0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (unique, 0x10000233, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x712edc | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x712edc | 141 |
| expr_283 | ExprNode | None (ram, 0x712d48, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | load | 0x712ee0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x712ee0 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x712ee4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_290 | StmtNode | call | 0x712eec | 145 |
| expr_291 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x712ef4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x712ef8 | 147 |
| expr_295 | ExprNode | None (ram, 0x712f1c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x712efc | 148 |
| expr_297 | ExprNode | (register, 0x4008, 2) (const, 0x79, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x712f00 | 149 |
| expr_299 | ExprNode | None (ram, 0x712fa8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x712f00 | 150 |
| expr_301 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | call | 0x712f08 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x712f10 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x712f10 | 153 |
| expr_307 | ExprNode | None (ram, 0x712f34, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x712f14 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 2) (const, 0x7c, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x712f18 | 155 |
| expr_311 | ExprNode | None (ram, 0x712f48, 1) | — | — |
| stmt_312 | StmtNode | call | 0x712f20 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x712f28 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x712f28 | 158 |
| expr_317 | ExprNode | None (ram, 0x712f94, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x712f2c | 159 |
| expr_319 | ExprNode | (register, 0x4008, 2) (const, 0x7c, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x712f30 | 160 |
| expr_321 | ExprNode | None (ram, 0x712fa8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x712f30 | 161 |
| expr_323 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x712f34 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x340, 8) | — | — |
| stmt_326 | StmtNode | call | 0x712f38 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x712f3c | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x712f44 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x712f44 | 166 |
| expr_333 | ExprNode | (unique, 0x34700, 2) (const, 0x7b, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x712f44 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 2) (const, 0x7a, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x712f48 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_338 | StmtNode | call | 0x712f60 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x712f6c | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x712f6c | 171 |
| expr_343 | ExprNode | None (ram, 0x712d48, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | load | 0x712f70 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x712f70 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x712f74 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_350 | StmtNode | call | 0x712f78 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x712f7c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x712f84 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x712f84 | 178 |
| expr_357 | ExprNode | (unique, 0x34700, 2) (const, 0x77, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x712f84 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 2) (const, 0x76, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x712f94 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x340, 8) | — | — |
| stmt_362 | StmtNode | call | 0x712f98 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x712f9c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x712fa4 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x712fa4 | 184 |
| expr_369 | ExprNode | (unique, 0x34700, 2) (const, 0x7b, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x712fa4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 2) (const, 0x7a, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x712fa4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x712fa4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000276, 8) (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x712fb0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025e, 8), (unique, 0x10000266, 8), (uniq... | — | — |
| stmt_378 | StmtNode | assignment | 0x712fb0 | 189 |
| expr_379 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_380 | StmtNode | call | 0x712fc0 | 190 |
| expr_381 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_382 | StmtNode | branch | 0x712fc4 | 191 |
| expr_383 | ExprNode | None (ram, 0x712d48, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712ce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x712ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x712cec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x712cec | if ((unique, 0x31500, 1)) goto (ram, 0x712d08, 1) |  | (ram, 0x712d08, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x712d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x712d04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x712d04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x712d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x712d04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x712d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x712d04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x712d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x712d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x712d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x712d0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x712d0c | if ((unique, 0x31600, 1)) goto (ram, 0x712cf0, 1) |  | (ram, 0x712cf0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x712d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x712d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 18 | 0x712d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x712d18 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x712d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 21 | 0x712d1c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 22 | 0x712d20 | if ((register, 0x108, 1)) goto (ram, 0x712cf4, 1) |  | (ram, 0x712cf4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x712d24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 24 | 0x712d28 | if ((register, 0x108, 1)) goto (ram, 0x712cf4, 1) |  | (ram, 0x712cf4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x712d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x712d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x712d30 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 28 | 0x712d34 | if ((register, 0x108, 1)) goto (ram, 0x712d40, 1) |  | (ram, 0x712d40, 1), (register, 0x108, 1) | inferred |
| 29 | 0x712d38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 30 | 0x712d3c | if ((register, 0x108, 1)) goto (ram, 0x712cf0, 1) |  | (ram, 0x712cf0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x712d40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x712d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x712d44 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x712d44 | if ((unique, 0x31600, 1)) goto (ram, 0x712d70, 1) |  | (ram, 0x712d70, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x712d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x712d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x712d4c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 38 | 0x712d50 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x712d54 | if ((register, 0x105, 1)) goto (ram, 0x712d60, 1) |  | (ram, 0x712d60, 1), (register, 0x105, 1) | inferred |
| 40 | 0x712d58 | (register, 0x40a8, 4) = copy((const, 0x16c, 4)) | (register, 0x40a8, 4) | (const, 0x16c, 4) | inferred |
| 41 | 0x712d5c | branch((ram, 0x712d88, 1)) |  | (ram, 0x712d88, 1) | inferred |
| 42 | 0x712d60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 43 | 0x712d64 | if ((register, 0x108, 1)) goto (ram, 0x712d84, 1) |  | (ram, 0x712d84, 1), (register, 0x108, 1) | inferred |
| 44 | 0x712d68 | (register, 0x40a8, 4) = copy((const, 0x16e, 4)) | (register, 0x40a8, 4) | (const, 0x16e, 4) | inferred |
| 45 | 0x712d6c | branch((ram, 0x712d88, 1)) |  | (ram, 0x712d88, 1) | inferred |
| 46 | 0x712d70 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 47 | 0x712d74 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 48 | 0x712d78 | if ((register, 0x105, 1)) goto (ram, 0x712de0, 1) |  | (ram, 0x712de0, 1), (register, 0x105, 1) | inferred |
| 49 | 0x712d7c | (register, 0x40a8, 4) = copy((const, 0x16c, 4)) | (register, 0x40a8, 4) | (const, 0x16c, 4) | inferred |
| 50 | 0x712d80 | branch((ram, 0x712df4, 1)) |  | (ram, 0x712df4, 1) | inferred |
| 51 | 0x712d84 | (register, 0x40a8, 4) = copy((const, 0x16d, 4)) | (register, 0x40a8, 4) | (const, 0x16d, 4) | inferred |
| 52 | 0x712d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x712d88 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 54 | 0x712d88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x712d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x712d98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 57 | 0x712d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x712d9c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x712d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 60 | 0x712da8 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 61 | 0x712da8 | (register, 0x4000, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 62 | 0x712dac | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 63 | 0x712db0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x712db0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x712db0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x712db0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x712db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x712db4 | (register, 0x4010, 8) = int_zext((unique, 0x1000028e, 4)) | (register, 0x4010, 8) | (unique, 0x1000028e, 4) | inferred |
| 69 | 0x712db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x712db4 | (unique, 0x1000028e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000028e, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x712db8 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 72 | 0x712dc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 73 | 0x712dc0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 74 | 0x712dc0 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 75 | 0x712dc0 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x712dc0 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 77 | 0x712dc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x712dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 79 | 0x712dcc | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 80 | 0x712dd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x712dd0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 82 | 0x712dd4 | (register, 0x4048, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 83 | 0x712de0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 84 | 0x712de4 | if ((register, 0x108, 1)) goto (ram, 0x712df0, 1) |  | (ram, 0x712df0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x712de8 | (register, 0x40a8, 4) = copy((const, 0x16e, 4)) | (register, 0x40a8, 4) | (const, 0x16e, 4) | inferred |
| 86 | 0x712dec | branch((ram, 0x712df4, 1)) |  | (ram, 0x712df4, 1) | inferred |
| 87 | 0x712df0 | (register, 0x40a8, 4) = copy((const, 0x16d, 4)) | (register, 0x40a8, 4) | (const, 0x16d, 4) | inferred |
| 88 | 0x712df4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 89 | 0x712e04 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 90 | 0x712e04 | (register, 0x4000, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 91 | 0x712e08 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 92 | 0x712e0c | (unique, 0x10000286, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x712e0c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x712e0c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x712e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x20, 8) | inferred |
| 96 | 0x712e0c | (register, 0x4040, 8) = cast((unique, 0x10000286, 8)) | (register, 0x4040, 8) | (unique, 0x10000286, 8) | inferred |
| 97 | 0x712e24 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a8, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 98 | 0x712e28 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 99 | 0x712e28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x712e38 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000db, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000db, 8),... | inferred |
| 101 | 0x712e38 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x713190, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x713190, 8) | inferred |
| 102 | 0x712e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x712e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x712e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x712e40 | if ((unique, 0x31600, 1)) goto (ram, 0x712d48, 1) |  | (ram, 0x712d48, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x712e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x712e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 108 | 0x712e48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 109 | 0x712e4c | if ((register, 0x108, 1)) goto (ram, 0x712e60, 1) |  | (ram, 0x712e60, 1), (register, 0x108, 1) | inferred |
| 110 | 0x712e50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 111 | 0x712e54 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 112 | 0x712e60 | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 113 | 0x712e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x712e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 115 | 0x712e68 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 116 | 0x712e6c | (unique, 0x100001db, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 117 | 0x712e6c | (unique, 0x23700, 8) = ptradd((unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 118 | 0x712e70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 119 | 0x712e74 | (unique, 0x1000023b, 1) = int_notequal((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 1) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 120 | 0x712e74 | if ((unique, 0x1000023b, 1)) goto (ram, 0x712d48, 1) |  | (ram, 0x712d48, 1), (unique, 0x1000023b, 1) | inferred |
| 121 | 0x712e74 | (unique, 0x10000233, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000233, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 122 | 0x712e78 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 123 | 0x712e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x712e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x712e80 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 126 | 0x712e84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 127 | 0x712e8c | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x712e90 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 129 | 0x712e94 | if ((register, 0x105, 1)) goto (ram, 0x712eac, 1) |  | (ram, 0x712eac, 1), (register, 0x105, 1) | inferred |
| 130 | 0x712e9c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 131 | 0x712ea0 | if ((register, 0x108, 1)) goto (ram, 0x712f04, 1) |  | (ram, 0x712f04, 1), (register, 0x108, 1) | inferred |
| 132 | 0x712ea4 | (register, 0x4008, 2) = copy((const, 0x79, 2)) | (register, 0x4008, 2) | (const, 0x79, 2) | inferred |
| 133 | 0x712ea8 | branch((ram, 0x712f48, 1)) |  | (ram, 0x712f48, 1) | inferred |
| 134 | 0x712eac | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 135 | 0x712eb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 136 | 0x712eb4 | (unique, 0x34700, 2) = copy((const, 0x77, 2)) | (unique, 0x34700, 2) | (const, 0x77, 2) | inferred |
| 137 | 0x712eb4 | (register, 0x4040, 2) = copy((const, 0x76, 2)) | (register, 0x4040, 2) | (const, 0x76, 2) | inferred |
| 138 | 0x712eb4 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 139 | 0x712ed0 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((unique, 0x10000233, 8), (unique, 0x34700, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (unique, 0x10000233, 8), (unique, 0x34700, 2), ... | inferred |
| 140 | 0x712edc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 141 | 0x712edc | if ((unique, 0x31300, 1)) goto (ram, 0x712d48, 1) |  | (ram, 0x712d48, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x712ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x712ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 144 | 0x712ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 145 | 0x712eec | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x712ef4 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 147 | 0x712ef8 | if ((register, 0x108, 1)) goto (ram, 0x712f1c, 1) |  | (ram, 0x712f1c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x712efc | (register, 0x4008, 2) = copy((const, 0x79, 2)) | (register, 0x4008, 2) | (const, 0x79, 2) | inferred |
| 149 | 0x712f00 | branch((ram, 0x712fa8, 1)) |  | (ram, 0x712fa8, 1) | inferred |
| 150 | 0x712f00 | (unique, 0x1000025e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8) | inferred |
| 151 | 0x712f08 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x712f10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 153 | 0x712f10 | if ((unique, 0x31500, 1)) goto (ram, 0x712f34, 1) |  | (ram, 0x712f34, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x712f14 | (register, 0x4008, 2) = copy((const, 0x7c, 2)) | (register, 0x4008, 2) | (const, 0x7c, 2) | inferred |
| 155 | 0x712f18 | branch((ram, 0x712f48, 1)) |  | (ram, 0x712f48, 1) | inferred |
| 156 | 0x712f20 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x712f28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 158 | 0x712f28 | if ((unique, 0x31500, 1)) goto (ram, 0x712f94, 1) |  | (ram, 0x712f94, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x712f2c | (register, 0x4008, 2) = copy((const, 0x7c, 2)) | (register, 0x4008, 2) | (const, 0x7c, 2) | inferred |
| 160 | 0x712f30 | branch((ram, 0x712fa8, 1)) |  | (ram, 0x712fa8, 1) | inferred |
| 161 | 0x712f30 | (unique, 0x10000266, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8) | inferred |
| 162 | 0x712f34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x340, 8) | inferred |
| 163 | 0x712f38 | (register, 0x4000, 1) = (ram, 0x32b7d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x712f3c | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 165 | 0x712f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 166 | 0x712f44 | (unique, 0x34700, 2) = copy((const, 0x7b, 2)) | (unique, 0x34700, 2) | (const, 0x7b, 2) | inferred |
| 167 | 0x712f44 | (register, 0x4040, 2) = copy((const, 0x7a, 2)) | (register, 0x4040, 2) | (const, 0x7a, 2) | inferred |
| 168 | 0x712f48 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2)... | inferred |
| 169 | 0x712f60 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 170 | 0x712f6c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 171 | 0x712f6c | if ((unique, 0x31300, 1)) goto (ram, 0x712d48, 1) |  | (ram, 0x712d48, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x712f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x712f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x712f74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 175 | 0x712f78 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x712f7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 177 | 0x712f84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x712f84 | (unique, 0x34700, 2) = copy((const, 0x77, 2)) | (unique, 0x34700, 2) | (const, 0x77, 2) | inferred |
| 179 | 0x712f84 | (register, 0x4040, 2) = copy((const, 0x76, 2)) | (register, 0x4040, 2) | (const, 0x76, 2) | inferred |
| 180 | 0x712f94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x340, 8) | inferred |
| 181 | 0x712f98 | (register, 0x4000, 1) = (ram, 0x32b7d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x712f9c | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 183 | 0x712fa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 184 | 0x712fa4 | (unique, 0x34700, 2) = copy((const, 0x7b, 2)) | (unique, 0x34700, 2) | (const, 0x7b, 2) | inferred |
| 185 | 0x712fa4 | (register, 0x4040, 2) = copy((const, 0x7a, 2)) | (register, 0x4040, 2) | (const, 0x7a, 2) | inferred |
| 186 | 0x712fa4 | (unique, 0x1000026e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000026e, 8) | (register, 0x4008, 8) | inferred |
| 187 | 0x712fa4 | (unique, 0x10000276, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8) | inferred |
| 188 | 0x712fb0 | (register, 0x4000, 8) = phi((unique, 0x1000025e, 8), (unique, 0x10000266, 8), (unique, 0x1000026e, 8), (unique, 0x10000276, 8), (unique, 0x10000233, 8), (unique, 0x10000233, 8)) | (register, 0x4000, 8) | (unique, 0x1000025e, 8), (unique, 0x10000266, 8), (unique, 0x100002... | inferred |
| 189 | 0x712fb0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x34700, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2)... | inferred |
| 190 | 0x712fc0 | (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 191 | 0x712fc4 | branch((ram, 0x712d48, 1)) |  | (ram, 0x712d48, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x712ccc\n0x712cec"]
    BB1["Block 1\n0x712d08\n0x712d0c"]
    BB2["Block 2\n0x712d10\n0x712d20"]
    BB3["Block 3\n0x712cf4\n0x712d04"]
    BB4["Block 4\n0x712d24\n0x712d28"]
    BB5["Block 5\n0x712cf4\n0x712d04"]
    BB6["Block 6\n0x712d2c\n0x712d34"]
    BB7["Block 7\n0x712d38\n0x712d3c"]
    BB8["Block 8\n0x712d40\n0x712d44"]
    BB9["Block 9\n0x712d70\n0x712d78"]
    BB10["Block 10\n0x712de0\n0x712de4"]
    BB11["Block 11\n0x712df0\n0x712df0"]
    BB12["Block 12\n0x712de8\n0x712dec"]
    BB13["Block 13\n0x712d7c\n0x712d80"]
    BB14["Block 14\n0x712df4\n0x712e40"]
    BB15["Block 15\n0x712e44\n0x712e4c"]
    BB16["Block 16\n0x712e60\n0x712e74"]
    BB17["Block 17\n0x712e50\n0x712e58"]
    BB18["Block 18\n0x712e74\n0x712e74"]
    BB19["Block 19\n0x712e78\n0x712e94"]
    BB20["Block 20\n0x712eac\n0x712eb4"]
    BB21["Block 21\n0x712eb4\n0x712eb4"]
    BB22["Block 22\n0x712eb4\n0x712edc"]
    BB23["Block 23\n0x712ee0\n0x712ef8"]
    BB24["Block 24\n0x712f1c\n0x712f28"]
    BB25["Block 25\n0x712f94\n0x712fa4"]
    BB26["Block 26\n0x712fa4\n0x712fa4"]
    BB27["Block 27\n0x712f2c\n0x712f30"]
    BB28["Block 28\n0x712efc\n0x712f00"]
    BB29["Block 29\n0x712e98\n0x712ea0"]
    BB30["Block 30\n0x712f04\n0x712f10"]
    BB31["Block 31\n0x712f34\n0x712f44"]
    BB32["Block 32\n0x712f44\n0x712f44"]
    BB33["Block 33\n0x712f14\n0x712f18"]
    BB34["Block 34\n0x712ea4\n0x712ea8"]
    BB35["Block 35\n0x712f48\n0x712f6c"]
    BB36["Block 36\n0x712f70\n0x712f84"]
    BB37["Block 37\n0x712f84\n0x712f84"]
    BB38["Block 38\n0x712fb0\n0x712fc4"]
    BB39["Block 39\n0x712d48\n0x712d54"]
    BB40["Block 40\n0x712d60\n0x712d64"]
    BB41["Block 41\n0x712d84\n0x712d84"]
    BB42["Block 42\n0x712d68\n0x712d6c"]
    BB43["Block 43\n0x712d58\n0x712d5c"]
    BB44["Block 44\n0x712cf4\n0x712ddc"]
    BB45["Block 45\n0x712cf0\n0x712d04"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB44
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB44
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB45
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB39
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB38
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712ccc | 0x712cec | 0 | 2 |
| 1 | 0x712d08 | 0x712d0c | 1 | 2 |
| 2 | 0x712d10 | 0x712d20 | 1 | 2 |
| 3 | 0x712cf4 | 0x712d04 | 1 | 0 |
| 4 | 0x712d24 | 0x712d28 | 1 | 2 |
| 5 | 0x712cf4 | 0x712d04 | 1 | 0 |
| 6 | 0x712d2c | 0x712d34 | 1 | 2 |
| 7 | 0x712d38 | 0x712d3c | 1 | 2 |
| 8 | 0x712d40 | 0x712d44 | 2 | 2 |
| 9 | 0x712d70 | 0x712d78 | 1 | 2 |
| 10 | 0x712de0 | 0x712de4 | 1 | 2 |
| 11 | 0x712df0 | 0x712df0 | 1 | 1 |
| 12 | 0x712de8 | 0x712dec | 1 | 1 |
| 13 | 0x712d7c | 0x712d80 | 1 | 1 |
| 14 | 0x712df4 | 0x712e40 | 3 | 2 |
| 15 | 0x712e44 | 0x712e4c | 1 | 2 |
| 16 | 0x712e60 | 0x712e74 | 1 | 1 |
| 17 | 0x712e50 | 0x712e58 | 1 | 1 |
| 18 | 0x712e74 | 0x712e74 | 2 | 2 |
| 19 | 0x712e78 | 0x712e94 | 1 | 2 |
| 20 | 0x712eac | 0x712eb4 | 1 | 2 |
| 21 | 0x712eb4 | 0x712eb4 | 1 | 1 |
| 22 | 0x712eb4 | 0x712edc | 2 | 2 |
| 23 | 0x712ee0 | 0x712ef8 | 1 | 2 |
| 24 | 0x712f1c | 0x712f28 | 1 | 2 |
| 25 | 0x712f94 | 0x712fa4 | 1 | 2 |
| 26 | 0x712fa4 | 0x712fa4 | 1 | 1 |
| 27 | 0x712f2c | 0x712f30 | 1 | 1 |
| 28 | 0x712efc | 0x712f00 | 1 | 1 |
| 29 | 0x712e98 | 0x712ea0 | 1 | 2 |
| 30 | 0x712f04 | 0x712f10 | 1 | 2 |
| 31 | 0x712f34 | 0x712f44 | 1 | 2 |
| 32 | 0x712f44 | 0x712f44 | 1 | 1 |
| 33 | 0x712f14 | 0x712f18 | 1 | 1 |
| 34 | 0x712ea4 | 0x712ea8 | 1 | 1 |
| 35 | 0x712f48 | 0x712f6c | 4 | 2 |
| 36 | 0x712f70 | 0x712f84 | 1 | 2 |
| 37 | 0x712f84 | 0x712f84 | 1 | 1 |
| 38 | 0x712fb0 | 0x712fc4 | 6 | 1 |
| 39 | 0x712d48 | 0x712d54 | 6 | 2 |
| 40 | 0x712d60 | 0x712d64 | 1 | 2 |
| 41 | 0x712d84 | 0x712d84 | 1 | 1 |
| 42 | 0x712d68 | 0x712d6c | 1 | 1 |
| 43 | 0x712d58 | 0x712d5c | 1 | 1 |
| 44 | 0x712cf4 | 0x712ddc | 3 | 0 |
| 45 | 0x712cf0 | 0x712d04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x712ccc\n0x712cef"]
    BB1["Block 1\n0x712cf0\n0x712cf3"]
    BB2["Block 2\n0x712cf4\n0x712d07"]
    BB3["Block 3\n0x712d08\n0x712d0f"]
    BB4["Block 4\n0x712d10\n0x712d23"]
    BB5["Block 5\n0x712d24\n0x712d2b"]
    BB6["Block 6\n0x712d2c\n0x712d37"]
    BB7["Block 7\n0x712d38\n0x712d3f"]
    BB8["Block 8\n0x712d40\n0x712d47"]
    BB9["Block 9\n0x712d48\n0x712d57"]
    BB10["Block 10\n0x712d58\n0x712d5f"]
    BB11["Block 11\n0x712d60\n0x712d67"]
    BB12["Block 12\n0x712d68\n0x712d6f"]
    BB13["Block 13\n0x712d70\n0x712d7b"]
    BB14["Block 14\n0x712d7c\n0x712d83"]
    BB15["Block 15\n0x712d84\n0x712d87"]
    BB16["Block 16\n0x712d88\n0x712ddf"]
    BB17["Block 17\n0x712de0\n0x712de7"]
    BB18["Block 18\n0x712de8\n0x712def"]
    BB19["Block 19\n0x712df0\n0x712df3"]
    BB20["Block 20\n0x712df4\n0x712e43"]
    BB21["Block 21\n0x712e44\n0x712e4f"]
    BB22["Block 22\n0x712e50\n0x712e5b"]
    BB23["Block 23\n0x712e5c\n0x712e5f"]
    BB24["Block 24\n0x712e60\n0x712e77"]
    BB25["Block 25\n0x712e78\n0x712e97"]
    BB26["Block 26\n0x712e98\n0x712ea3"]
    BB27["Block 27\n0x712ea4\n0x712eab"]
    BB28["Block 28\n0x712eac\n0x712edf"]
    BB29["Block 29\n0x712ee0\n0x712efb"]
    BB30["Block 30\n0x712efc\n0x712f03"]
    BB31["Block 31\n0x712f04\n0x712f13"]
    BB32["Block 32\n0x712f14\n0x712f1b"]
    BB33["Block 33\n0x712f1c\n0x712f2b"]
    BB34["Block 34\n0x712f2c\n0x712f33"]
    BB35["Block 35\n0x712f34\n0x712f47"]
    BB36["Block 36\n0x712f48\n0x712f6f"]
    BB37["Block 37\n0x712f70\n0x712f93"]
    BB38["Block 38\n0x712f94\n0x712fa7"]
    BB39["Block 39\n0x712fa8\n0x712faf"]
    BB40["Block 40\n0x712fb0\n0x712fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB2
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB9
    BB24 -->|"CONDITIONAL JUMP"| BB9
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB9
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB39
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB9
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x712ccc | 0x712cef | 9 |
| 1 | 0x712cf0 | 0x712cf3 | 1 |
| 2 | 0x712cf4 | 0x712d07 | 5 |
| 3 | 0x712d08 | 0x712d0f | 2 |
| 4 | 0x712d10 | 0x712d23 | 5 |
| 5 | 0x712d24 | 0x712d2b | 2 |
| 6 | 0x712d2c | 0x712d37 | 3 |
| 7 | 0x712d38 | 0x712d3f | 2 |
| 8 | 0x712d40 | 0x712d47 | 2 |
| 9 | 0x712d48 | 0x712d57 | 4 |
| 10 | 0x712d58 | 0x712d5f | 2 |
| 11 | 0x712d60 | 0x712d67 | 2 |
| 12 | 0x712d68 | 0x712d6f | 2 |
| 13 | 0x712d70 | 0x712d7b | 3 |
| 14 | 0x712d7c | 0x712d83 | 2 |
| 15 | 0x712d84 | 0x712d87 | 1 |
| 16 | 0x712d88 | 0x712ddf | 22 |
| 17 | 0x712de0 | 0x712de7 | 2 |
| 18 | 0x712de8 | 0x712def | 2 |
| 19 | 0x712df0 | 0x712df3 | 1 |
| 20 | 0x712df4 | 0x712e43 | 20 |
| 21 | 0x712e44 | 0x712e4f | 3 |
| 22 | 0x712e50 | 0x712e5b | 3 |
| 23 | 0x712e5c | 0x712e5f | 1 |
| 24 | 0x712e60 | 0x712e77 | 6 |
| 25 | 0x712e78 | 0x712e97 | 8 |
| 26 | 0x712e98 | 0x712ea3 | 3 |
| 27 | 0x712ea4 | 0x712eab | 2 |
| 28 | 0x712eac | 0x712edf | 13 |
| 29 | 0x712ee0 | 0x712efb | 7 |
| 30 | 0x712efc | 0x712f03 | 2 |
| 31 | 0x712f04 | 0x712f13 | 4 |
| 32 | 0x712f14 | 0x712f1b | 2 |
| 33 | 0x712f1c | 0x712f2b | 4 |
| 34 | 0x712f2c | 0x712f33 | 2 |
| 35 | 0x712f34 | 0x712f47 | 5 |
| 36 | 0x712f48 | 0x712f6f | 10 |
| 37 | 0x712f70 | 0x712f93 | 9 |
| 38 | 0x712f94 | 0x712fa7 | 5 |
| 39 | 0x712fa8 | 0x712faf | 2 |
| 40 | 0x712fb0 | 0x712fc7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 23 | 28 |
| 19 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 29 | 34 |
| 29 | 35 |
| 35 | 36 |
| 36 | 37 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 0 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x32b7d0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x32b7d0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    ProcessPed -->|"call"| ComputePassengerIndexFromCarDoor_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    IsPedFemaleForAudio_callee["IsPedFemaleForAudio"]
    ProcessPed -->|"call"| IsPedFemaleForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    IsPedFemaleForAudio_callee["IsPedFemaleForAudio"]
    ProcessPed -->|"call"| IsPedFemaleForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712dac` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x712dd4` | Yes | No |  |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712e08` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x712e24` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x712e38` | No | Yes | SetFinishCallback |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x712e60` | No | Yes | ComputePassengerIndexFromCarDoor |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x712e78` | No | Yes | rand |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x712e8c` | No | Yes | GetVehicleTypeForAudio |
| `Say` | `CPed` | `0x325d10` | `0x712ed0` | No | Yes | Say |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x712eec` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x712f08` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x712f20` | No | Yes | GetVehicleTypeForAudio |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` | `0x712f38` | No | Yes | IsPedFemaleForAudio |
| `Say` | `CPed` | `0x325d10` | `0x712f60` | No | Yes | Say |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x712f78` | No | Yes | GetVehicleTypeForAudio |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` | `0x712f98` | No | Yes | IsPedFemaleForAudio |
| `Say` | `CPed` | `0x325d10` | `0x712fc0` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881298` | — | — | INDIRECTION | No | Yes |
| `0x8f45a0` | — | — | DATA | No | Yes |
| `0x9373c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`
