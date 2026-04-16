# Function: `ProcessOpenDoor`

> **Qualified Name:** `CVehicle::ProcessOpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5940` |
| **Signature** | `void ProcessOpenDoor(CVehicle * this, CPed * pPed, uint32 nDoor, uint32 nAnimGroupId, uint32 nAnimId, float fCurrTime)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x7b5940` .. `0x7b5d57` |

## Function Metadata

**Comment:**

Vehicle.cpp:11154
DWARF DIE: 11d0c2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessOpenDoor(CVehicle * this, CPed * pPed, uint32 nDoor, uint32 nAnimGroupId, uint32 nAnimId, float fCurrTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b5940
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessOpenDoor(CVehicle * this, CPed * pPed, uint32 nDoor, uint32 nAnimGroupId, uint32 nAnimId, float fCurrTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: _func_int * | _func_int
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11154
   DWARF DIE: 11d0c2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessOpenDoor(CVehicle * this, CPed * pPed, uint32 nDoor, uint32
   nAnimGroupId, uint32 nAnimId, float fCurrTime) */

void __thiscall
CVehicle::ProcessOpenDoor
          (CVehicle *this,CPed *pPed,uint32 nDoor,uint32 nAnimGroupId,uint32 nAnimId,float fCurrTime
          )

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  _func_int *UNRECOVERED_JUMPTABLE;
  _func_int **pp_Var4;
  uint uVar5;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  ulong uVar7;
  float fVar8;
  
                    /* Unresolved local var: eDoors DoorId@[???]
                       Unresolved local var: float fTimeToBeginOpenDoor@[???]
                       Unresolved local var: float fTimeToEndOpenDoor@[???]
                       Unresolved local var: float fDurationOpenDoor@[???]
                       Unresolved local var: float fTimeToBeginCloseDoor@[???]
                       Unresolved local var: float fTimeToEndCloseDoor@[???]
                       Unresolved local var: float fDurationCloseDoor@[???]
                       Unresolved local var: float fTimeRatio@[???] */
  if (nDoor - 8 < 4) {
    uVar5 = *(uint *)(&DAT_00862b20 + (long)(int)(nDoor - 8) * 4);
  }
  else {
    uVar5 = 2;
  }
  uVar2 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x22])
                    (this,(ulong)uVar5);
  if ((uVar2 & 1) != 0) {
    return;
  }
  switch(nAnimId) {
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
                    /* Begin: inline void ComputeProcessDoorTimes(int groupIndex, int iProcessType,
                       float * fStart, float * fStop)
                       Begin: inline void ComputeProcessDoorTimes(CVehicleAnimGroup * this, int
                       iProcessType, float * fStart, float * fStop) */
    bVar1 = this->pHandling->AnimGroup;
    fVar6 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStartTimes[0];
    fVar8 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStopTimes[0];
    if ((fVar6 < fCurrTime) && (fCurrTime < fVar8)) {
LAB_007b5b28:
      fVar8 = fVar8 - fVar6;
      fVar6 = fCurrTime - fVar6;
      UNRECOVERED_JUMPTABLE =
           (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e];
LAB_007b5cb0:
      fVar6 = fVar6 / fVar8;
      (*UNRECOVERED_JUMPTABLE)(this,(ulong)uVar5);
      if (fVar6 <= extraout_s0_00) {
        return;
      }
      goto LAB_007b5cc8;
    }
    if (fCurrTime <= fVar8) {
      if (fVar6 <= fCurrTime) {
        return;
      }
      uVar7 = 0;
      UNRECOVERED_JUMPTABLE =
           (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c];
      uVar3 = 0;
      goto LAB_007b5ce8;
    }
    break;
  default:
    goto switchD_007b59dc_caseD_167;
  case 0x16c:
  case 0x16d:
  case 0x16e:
    if (0x19 < nAnimGroupId - 0x58) {
      return;
    }
    if ((1 << (ulong)(nAnimGroupId - 0x58 & 0x1f) & 0x2598007U) == 0) {
      return;
    }
    break;
  case 0x16f:
  case 0x170:
  case 0x171:
  case 0x172:
                    /* Begin: inline void ComputeProcessDoorTimes(int groupIndex, int iProcessType,
                       float * fStart, float * fStop)
                       Begin: inline void ComputeProcessDoorTimes(CVehicleAnimGroup * this, int
                       iProcessType, float * fStart, float * fStop) */
    bVar1 = this->pHandling->AnimGroup;
    fVar6 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStartTimes[1];
    fVar8 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStopTimes[1];
    if ((fVar6 < fCurrTime) && (fCurrTime < fVar8)) {
      UNRECOVERED_JUMPTABLE =
           (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e];
      fVar6 = 1.0 - (fCurrTime - fVar6) / (fVar8 - fVar6);
      goto LAB_007b5adc;
    }
LAB_007b5b90:
    if (fVar8 < fCurrTime) goto LAB_007b5c50;
    if (fVar6 <= fCurrTime) {
      return;
    }
    break;
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
                    /* Begin: inline void ComputeProcessDoorTimes(int groupIndex, int iProcessType,
                       float * fStart, float * fStop)
                       Begin: inline void ComputeProcessDoorTimes(CVehicleAnimGroup * this, int
                       iProcessType, float * fStart, float * fStop) */
    bVar1 = this->pHandling->AnimGroup;
    fVar6 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStartTimes[2];
    fVar8 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStopTimes[2];
    if ((fVar6 < fCurrTime) && (fCurrTime < fVar8)) goto LAB_007b5b28;
    if (fVar8 < fCurrTime) break;
joined_r0x007b5c4c:
    if (fVar6 <= fCurrTime) {
      return;
    }
LAB_007b5c50:
    pp_Var4 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    uVar2 = 0;
    goto LAB_007b5c58;
  case 0x17a:
  case 0x17b:
  case 0x183:
  case 0x184:
    fVar6 = 0.1;
    if ((fCurrTime <= 0.1) || (0.4 <= fCurrTime)) {
      if (fCurrTime <= 0.4) goto joined_r0x007b5c4c;
      break;
    }
    UNRECOVERED_JUMPTABLE =
         (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c];
    uVar7 = (ulong)(uint)((fCurrTime + -0.1) / 0.3);
    goto LAB_007b5c5c;
  case 0x17c:
  case 0x17d:
  case 0x17e:
  case 0x17f:
                    /* Begin: inline void ComputeProcessDoorTimes(int groupIndex, int iProcessType,
                       float * fStart, float * fStop)
                       Begin: inline void ComputeProcessDoorTimes(CVehicleAnimGroup * this, int
                       iProcessType, float * fStart, float * fStop) */
    bVar1 = this->pHandling->AnimGroup;
    fVar6 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStartTimes[3];
    fVar8 = CVehicleAnimGroupData::m_vehicleAnimGroups[bVar1].m_processDoorStopTimes[3];
    if ((fCurrTime <= fVar6) || (fVar8 <= fCurrTime)) goto LAB_007b5b90;
    UNRECOVERED_JUMPTABLE =
         (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c];
    uVar7 = (ulong)(uint)(1.0 - (fCurrTime - fVar6) / (fVar8 - fVar6));
    goto LAB_007b5c5c;
  case 0x180:
  case 0x181:
    fVar6 = 0.01;
    if ((0.01 < fCurrTime) && (fCurrTime < 0.1)) {
      fVar6 = -0.01;
      pp_Var4 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      fVar8 = 0.09;
LAB_007b5ca8:
      UNRECOVERED_JUMPTABLE = pp_Var4[0x1e];
      fVar6 = fCurrTime + fVar6;
      goto LAB_007b5cb0;
    }
    if (fCurrTime <= 0.1) goto joined_r0x007b5c4c;
    break;
  case 0x182:
    if ((fCurrTime < 0.3) && (0.05 < fCurrTime)) {
      fVar6 = -0.05;
      pp_Var4 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      fVar8 = 0.15;
      goto LAB_007b5ca8;
    }
    if ((fCurrTime <= 0.3) || (0.475 <= fCurrTime)) {
      if (fCurrTime <= 0.475) {
        return;
      }
      goto LAB_007b5c50;
    }
    UNRECOVERED_JUMPTABLE =
         (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1e];
    fVar6 = (fCurrTime + -0.3) / -0.17499998 + 1.0;
LAB_007b5adc:
    (*UNRECOVERED_JUMPTABLE)(this,(ulong)uVar5);
    if (extraout_s0 <= fVar6) {
switchD_007b59dc_caseD_167:
      return;
    }
LAB_007b5cc8:
    uVar7 = (ulong)(uint)fVar6;
    uVar3 = 1;
    UNRECOVERED_JUMPTABLE =
         (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c];
    goto LAB_007b5ce8;
  }
  pp_Var4 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
  uVar2 = 0x3f800000;
LAB_007b5c58:
  uVar7 = (ulong)uVar2;
  UNRECOVERED_JUMPTABLE = pp_Var4[0x1c];
LAB_007b5c5c:
  uVar3 = 1;
LAB_007b5ce8:
                    /* WARNING: Could not recover jumptable at 0x007b5cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar7,this,pPed,(ulong)nDoor,(ulong)uVar5,uVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b595c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 1 | `0x7b5978` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x7b5978` | **CBRANCH** | `` | `(ram, 0x7b598c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b5984` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000509, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7b5984` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x7b5984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b5984` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 7 | `0x7b5984` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0x862b20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b5984` | **CAST** | `(unique, 0x10000509, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x7b5984` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x7b5988` | **BRANCH** | `` | `(ram, 0x7b5990, 1)` | Unconditional jump to target address |
| 11 | `0x7b598c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x7b5990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 13 | `0x7b5990` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x49a00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7b5990` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b5990` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b5990` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b5990` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b5998` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7b599c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7b599c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7b59a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x7b59a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x7b59a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7b59a4` | **CBRANCH** | `` | `(ram, 0x7b59c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x7b59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x7b59dc` | **BRANCHIND** | `` | `(register, 0x4020, 4)` | Indirect (computed) branch; target from register/memory |
| 35 | `0x7b59e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 36 | `0x7b59ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7b59ec` | **CBRANCH** | `` | `(ram, 0x7b5c04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b59f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7b59fc` | **CBRANCH** | `` | `(ram, 0x7b5c04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7b5a00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 41 | `0x7b5a00` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b5a00` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b5a00` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b5a00` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b5a14` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7b5a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7b5a18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 48 | `0x7b5a1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 49 | `0x7b5a1c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000519, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x7b5a1c` | **CAST** | `(unique, 0x10000519, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 51 | `0x7b5a20` | **BRANCH** | `` | `(ram, 0x7b5c5c, 1)` | Unconditional jump to target address |
| 52 | `0x7b5a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7b5a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b5a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7b5a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b5a30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x7b5a30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7b5a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7b5a40` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b5a40` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7b5a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b5a44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7b5a44` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b5a44` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7b5a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b5a48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 67 | `0x7b5a4c` | **CBRANCH** | `` | `(ram, 0x7b5a58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7b5a54` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 69 | `0x7b5a54` | **CBRANCH** | `` | `(ram, 0x7b5b28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7b5a58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 71 | `0x7b5a5c` | **CBRANCH** | `` | `(ram, 0x7b5c3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7b5a64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x7b5a64` | **CBRANCH** | `` | `(ram, 0x7b59a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b5a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 75 | `0x7b5a68` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b5a68` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b5a68` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b5a68` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b5a6c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x7b5a78` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7b5a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7b5a84` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x7b5a88` | **BRANCH** | `` | `(ram, 0x7b5ce8, 1)` | Unconditional jump to target address |
| 84 | `0x7b5a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7b5a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b5a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7b5a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b5a98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x7b5a98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x7b5aa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7b5aa8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b5aa8` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7b5aa8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b5aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7b5aac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7b5aac` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b5aac` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7b5aac` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b5aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7b5ab0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 101 | `0x7b5ab4` | **CBRANCH** | `` | `(ram, 0x7b5b90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7b5abc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 103 | `0x7b5abc` | **CBRANCH** | `` | `(ram, 0x7b5b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7b5ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 105 | `0x7b5ac0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b5ac0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b5ac0` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b5ac0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b5ac4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 110 | `0x7b5ac8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 111 | `0x7b5acc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 112 | `0x7b5ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x7b5ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7b5ad8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x7b5adc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7b5adc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7b5ae0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7b5ae4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x7b5ae4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b5aec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 121 | `0x7b5aec` | **CBRANCH** | `` | `(ram, 0x7b5cc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7b5af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x7b5af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7b5b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x7b5b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b5b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x7b5b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x7b5b10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x7b5b10` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7b5b10` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7b5b10` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7b5b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7b5b14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7b5b14` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b5b14` | **PTRADD** | `(unique, 0x10000319, 8)` | `(unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7b5b14` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b5b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7b5b18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x7b5b1c` | **CBRANCH** | `` | `(ram, 0x7b5c18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7b5b24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 141 | `0x7b5b24` | **CBRANCH** | `` | `(ram, 0x7b5c18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b5b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 143 | `0x7b5b28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7b5b28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7b5b28` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7b5b28` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b5b28` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7b5b28` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b5b2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 150 | `0x7b5b30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 151 | `0x7b5b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x7b5b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7b5b38` | **BRANCH** | `` | `(ram, 0x7b5cb0, 1)` | Unconditional jump to target address |
| 154 | `0x7b5b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x7b5b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7b5b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x7b5b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b5b48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x7b5b48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x7b5b58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7b5b58` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b5b58` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7b5b58` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b5b58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7b5b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x7b5b5c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b5b5c` | **PTRADD** | `(unique, 0x10000349, 8)` | `(unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7b5b5c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b5b5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7b5b60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 171 | `0x7b5b64` | **CBRANCH** | `` | `(ram, 0x7b5b90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7b5b6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 173 | `0x7b5b6c` | **CBRANCH** | `` | `(ram, 0x7b5b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7b5b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 175 | `0x7b5b70` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b5b70` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b5b70` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7b5b70` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7b5b74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 180 | `0x7b5b78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 181 | `0x7b5b7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 182 | `0x7b5b80` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x7b5b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7b5b88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 185 | `0x7b5b88` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000515, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7b5b88` | **CAST** | `(unique, 0x10000515, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 187 | `0x7b5b8c` | **BRANCH** | `` | `(ram, 0x7b5c5c, 1)` | Unconditional jump to target address |
| 188 | `0x7b5b90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7b5b90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7b5b90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 191 | `0x7b5b94` | **CBRANCH** | `` | `(ram, 0x7b5c50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7b5b9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x7b5b9c` | **CBRANCH** | `` | `(ram, 0x7b5c3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7b5ba4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x58, 4)` | Integer subtraction |
| 195 | `0x7b5bac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 196 | `0x7b5bac` | **CBRANCH** | `` | `(ram, 0x7b59a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7b5bb4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 198 | `0x7b5bb4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x7b5bb4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 200 | `0x7b5bc0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2598007, 4)` | Bitwise AND |
| 201 | `0x7b5bc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x7b5bc4` | **CBRANCH** | `` | `(ram, 0x7b5c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7b5bd0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 204 | `0x7b5bd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 205 | `0x7b5bd8` | **CBRANCH** | `` | `(ram, 0x7b5c2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7b5be4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 207 | `0x7b5be8` | **CBRANCH** | `` | `(ram, 0x7b5c2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7b5bf0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbc23d70a, 4)` | Direct copy/assignment of a value |
| 209 | `0x7b5bf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 210 | `0x7b5bf8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7b5bf8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b5bf8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b5bf8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7b5bfc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3db851ec, 4)` | Direct copy/assignment of a value |
| 215 | `0x7b5c00` | **BRANCH** | `` | `(ram, 0x7b5ca8, 1)` | Unconditional jump to target address |
| 216 | `0x7b5c10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 217 | `0x7b5c10` | **CBRANCH** | `` | `(ram, 0x7b5c3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7b5c18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 219 | `0x7b5c1c` | **CBRANCH** | `` | `(ram, 0x7b5c3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7b5c38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 221 | `0x7b5c38` | **CBRANCH** | `` | `(ram, 0x7b5c48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7b5c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 223 | `0x7b5c3c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7b5c3c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7b5c3c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b5c3c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b5c40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 228 | `0x7b5c44` | **BRANCH** | `` | `(ram, 0x7b5c58, 1)` | Unconditional jump to target address |
| 229 | `0x7b5c48` | **FLOAT_LESSEQUAL** | `(unique, 0x10000361, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 230 | `0x7b5c4c` | **CBRANCH** | `` | `(ram, 0x7b59a8, 1), (unique, 0x10000361, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7b5c4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7b5c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 233 | `0x7b5c50` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b5c50` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b5c50` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b5c50` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b5c54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x7b5c54` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x7b5c58` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x7b5c58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7b5c58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7b5c58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7b5c5c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 244 | `0x7b5c5c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7b5c5c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7b5c70` | **BRANCH** | `` | `(ram, 0x7b5ce8, 1)` | Unconditional jump to target address |
| 247 | `0x7b5c7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 248 | `0x7b5c80` | **CBRANCH** | `` | `(ram, 0x7b5d00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7b5c90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 250 | `0x7b5c90` | **CBRANCH** | `` | `(ram, 0x7b5d00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7b5c98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 252 | `0x7b5ca0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 253 | `0x7b5ca0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7b5ca0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7b5ca0` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7b5ca0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b5ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 258 | `0x7b5ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7b5ca8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7b5ca8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7b5ca8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7b5ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7b5cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 264 | `0x7b5cb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7b5cb0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7b5cb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7b5cb4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x7b5cb8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 269 | `0x7b5cb8` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x1000051d, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x7b5cb8` | **CAST** | `(unique, 0x1000051d, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 271 | `0x7b5cbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 272 | `0x7b5cbc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b5cc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 274 | `0x7b5cc4` | **CBRANCH** | `` | `(ram, 0x7b59a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7b5cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 276 | `0x7b5cc8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7b5cc8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7b5cc8` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7b5cc8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7b5cc8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7b5ccc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 282 | `0x7b5cd8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x7b5cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7b5ce8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 285 | `0x7b5ce8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x7b5ce8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7b5ce8` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7b5ce8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5100, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7b5cfc` | **CALLIND** | `` | `(register, 0x4028, 8), (register, 0x5000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 290 | `0x7b5cfc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 291 | `0x7b5d04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 292 | `0x7b5d04` | **CBRANCH** | `` | `(ram, 0x7b5d44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x7b5d10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ef33333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 294 | `0x7b5d14` | **CBRANCH** | `` | `(ram, 0x7b5d44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7b5d1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 296 | `0x7b5d1c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7b5d1c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7b5d1c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7b5d1c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7b5d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x7b5d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7b5d30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 303 | `0x7b5d34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe333332, 4)` | Floating-point division |
| 304 | `0x7b5d3c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 305 | `0x7b5d40` | **BRANCH** | `` | `(ram, 0x7b5adc, 1)` | Unconditional jump to target address |
| 306 | `0x7b5d50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ef33333, 4)` | Floating-point less-than-or-equal |
| 307 | `0x7b5d50` | **CBRANCH** | `` | `(ram, 0x7b5c50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 632 | 2869 | 2237 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 745 | 2867 | 2122 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 843 | 2865 | 2022 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 953 | 2863 | 1910 |
| uVar2 | (register, 0x4000, 4) | ? | — | 79 | 81 | 2 |
| uVar2 | (register, 0x5000, 4) | ? | — | 1926 | 2490 | 564 |
| uVar2 | (register, 0x5000, 4) | ? | — | 1872 | 2490 | 618 |
| uVar2 | (register, 0x5000, 4) | ? | — | 1923 | 2490 | 567 |
| uVar3 | (register, 0x4020, 8) | ? | — | 265 | 1657 | 1392 |
| uVar3 | (register, 0x4020, 8) | ? | — | 228 | 1657 | 1429 |
| uVar3 | (register, 0x4020, 8) | ? | — | 414 | 1657 | 1243 |
| uVar3 | (register, 0x4020, 8) | ? | — | 1045 | 1657 | 612 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 265 | 1664 | 1399 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 1664 | 1665 | 1 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 418 | 1664 | 1246 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 1041 | 1664 | 623 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 216 | 1665 | 1449 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 313 | 1665 | 1352 |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | ? | — | 697 | 1665 | 968 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 503 | 1685 | 1182 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 477 | 1685 | 1208 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 908 | 1685 | 777 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 397 | 1698 | 1301 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 382 | 1698 | 1316 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | ? | — | 805 | 1698 | 893 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 1699 | 2850 | 1151 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 305 | 1699 | 1394 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 315 | 1699 | 1384 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 1710 | 2851 | 1141 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 374 | 1710 | 1336 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 597 | 1710 | 1113 |
| this | (register, 0x4000, 8) | ? | — | 79 | 2770 | 2691 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 68 | 2278 | 2210 |
| uVar5 | (register, 0x4098, 4) | ? | — | 74 | 2278 | 2204 |
| uVar5 | (register, 0x4098, 4) | ? | — | 2278 | 2279 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 390 | 2507 | 2117 |
| fVar6 | (register, 0x5000, 4) | ? | — | 383 | 2507 | 2124 |
| fVar6 | (register, 0x5000, 4) | ? | — | 799 | 2507 | 1708 |
| fVar6 | (register, 0x5000, 4) | ? | — | 383 | 2454 | 2071 |
| fVar6 | (register, 0x5000, 4) | ? | — | 367 | 2454 | 2087 |
| fVar6 | (register, 0x5000, 4) | ? | — | 590 | 2454 | 1864 |
| fVar6 | (register, 0x5000, 4) | ? | — | 2485 | 2795 | 310 |
| fVar6 | (register, 0x5000, 4) | ? | — | 547 | 2795 | 2248 |
| fVar6 | (register, 0x5000, 4) | ? | — | 158 | 2795 | 2637 |
| fVar6 | (register, 0x5000, 4) | ? | — | 794 | 2331 | 1537 |
| fVar6 | (register, 0x5000, 4) | ? | — | 752 | 2795 | 2043 |
| fVar6 | (register, 0x5000, 4) | ? | — | 960 | 2334 | 1374 |
| fVar6 | (register, 0x5000, 4) | ? | — | 737 | 2361 | 1624 |
| fVar6 | (register, 0x5000, 4) | ? | — | 639 | 2405 | 1766 |
| fVar6 | (register, 0x5000, 4) | ? | — | 850 | 2364 | 1514 |
| fVar6 | (register, 0x5100, 4) | ? | — | 2550 | 2874 | 324 |
| fVar6 | (register, 0x5100, 4) | ? | — | 390 | 2550 | 2160 |
| fVar6 | (register, 0x5100, 4) | ? | — | 518 | 2550 | 2032 |
| fVar6 | (register, 0x5100, 4) | ? | — | 493 | 2545 | 2052 |
| fVar6 | (register, 0x5100, 4) | ? | — | 914 | 2545 | 1631 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 518 | 2379 | 1861 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 2509 | 2511 | 2 |
| uVar7 | (register, 0x5000, 8) | ? | — | 265 | 1948 | 1683 |
| uVar7 | (register, 0x5000, 8) | ? | — | 1948 | 1953 | 5 |
| uVar7 | (register, 0x5000, 8) | ? | — | 1900 | 1948 | 48 |
| uVar7 | (register, 0x5000, 8) | ? | — | 1896 | 1953 | 57 |
| uVar7 | (register, 0x5000, 8) | ? | — | 1926 | 1953 | 27 |
| uVar7 | (register, 0x5000, 8) | ? | — | 1918 | 1953 | 35 |
| uVar7 | (register, 0x5100, 8) | ? | — | 1948 | 2242 | 294 |
| fVar8 | (register, 0x5020, 4) | ? | — | 390 | 2031 | 1641 |
| fVar8 | (register, 0x5020, 4) | ? | — | 2020 | 2031 | 11 |
| fVar8 | (register, 0x5020, 4) | ? | — | 376 | 2020 | 1644 |
| fVar8 | (register, 0x5020, 4) | ? | — | 599 | 2020 | 1421 |
| fVar8 | (register, 0x5020, 4) | ? | — | 794 | 2031 | 1237 |
| fVar8 | (register, 0x5020, 4) | ? | — | 794 | 2034 | 1240 |
| fVar8 | (register, 0x5020, 4) | ? | — | 758 | 2465 | 1707 |
| fVar8 | (register, 0x5020, 4) | ? | — | 966 | 2346 | 1380 |
| fVar8 | (register, 0x5020, 4) | ? | — | 2033 | 2422 | 389 |
| fVar8 | (register, 0x5020, 4) | ? | — | 645 | 2033 | 1388 |
| fVar8 | (register, 0x5020, 4) | ? | — | 856 | 2033 | 1177 |
| pPed | (register, 0x4008, 8) | ? | — | 265 | 265 | 0 |
| nAnimGroupId | (register, 0x4018, 4) | ? | — | 919 | 919 | 0 |
| nDoor | (register, 0x4010, 4) | ? | — | 34 | 1639 | 1605 |
| fCurrTime | (register, 0x5000, 4) | ? | — | 176 | 2525 | 2349 |
| nAnimId | (register, 0x4020, 4) | ? | — | 154 | 154 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |
| nAnimGroupId | typedef uint32 dword | 1 |
| nDoor | typedef uint32 dword | 1 |
| fCurrTime | float | 1 |
| nAnimId | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x5000, 4) | 0x7b5c58 | INT_ZEXT@0x7b5c54 |
| uVar3 | (register, 0x4020, 8) | 0x7b5ce8 | CALLIND@0x7b5cfc |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | 0x7b5ce8 | CALLIND@0x7b5cfc |
| UNRECOVERED_JUMPTABLE | (register, 0x4028, 8) | 0x7b5c5c | MULTIEQUAL@0x7b5ce8 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | 0x7b5adc | CALLIND@0x7b5ae4 |
| UNRECOVERED_JUMPTABLE | (register, 0x4040, 8) | 0x7b5cb0 | CALLIND@0x7b5cbc |
| pp_Var4 | (register, 0x4040, 8) | 0x7b5c58 | PTRADD@0x7b5c58 |
| pp_Var4 | (register, 0x4048, 8) | 0x7b5ca8 | PTRADD@0x7b5ca8 |
| uVar5 | (register, 0x4098, 4) | 0x7b5990 | INT_ZEXT@0x7b5998, INT_ZEXT@0x7b5ae0, INT_ZEXT@0x7b5cb4, INT_ZEXT@0x7b5ce8 |
| fVar6 | (register, 0x5000, 4) | 0x7b5cb0 | FLOAT_DIV@0x7b5cb8 |
| fVar6 | (register, 0x5000, 4) | 0x7b5ca8 | FLOAT_ADD@0x7b5cac |
| fVar6 | (register, 0x5000, 4) | 0x7b5c4c | FLOAT_LESSEQUAL@0x7b5c48 |
| fVar6 | (register, 0x5000, 4) | 0x7b5b28 | FLOAT_SUB@0x7b5b2c, FLOAT_SUB@0x7b5b30 |
| fVar6 | (register, 0x5000, 4) | 0x7b5b90 | FLOAT_LESSEQUAL@0x7b5b9c |
| fVar6 | (register, 0x5100, 4) | 0x7b5cc8 | CAST@0x7b5cb8 |
| fVar6 | (register, 0x5100, 4) | 0x7b5adc | FLOAT_LESSEQUAL@0x7b5aec, MULTIEQUAL@0x7b5cc8 |
| uVar7 | (register, 0x5000, 8) | 0x7b5ce8 | CALLIND@0x7b5cfc |
| uVar7 | (register, 0x5000, 8) | 0x7b5c5c | MULTIEQUAL@0x7b5ce8 |
| fVar8 | (register, 0x5020, 4) | 0x7b5cb0 | FLOAT_DIV@0x7b5cb8 |
| fVar8 | (register, 0x5020, 4) | 0x7b5ca8 | MULTIEQUAL@0x7b5cb0 |
| fVar8 | (register, 0x5020, 4) | 0x7b5b28 | FLOAT_SUB@0x7b5b2c |
| fVar8 | (register, 0x5020, 4) | 0x7b5b90 | FLOAT_LESS@0x7b5b90 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 236

## Decompiler AST

Nodes: 675 | Edges: 674

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b5940 | — |
| block_1 | BlockNode | B1 | 0x7b598c | — |
| block_2 | BlockNode | B2 | 0x7b597c | — |
| block_3 | BlockNode | B3 | 0x7b5990 | — |
| block_4 | BlockNode | B4 | 0x7b59a8 | — |
| block_5 | BlockNode | B5 | 0x7b59c0 | — |
| block_6 | BlockNode | B6 | 0x7b5c74 | — |
| block_7 | BlockNode | B7 | 0x7b5c84 | — |
| block_8 | BlockNode | B8 | 0x7b5c94 | — |
| block_9 | BlockNode | B9 | 0x7b5d00 | — |
| block_10 | BlockNode | B10 | 0x7b5d08 | — |
| block_11 | BlockNode | B11 | 0x7b5d44 | — |
| block_12 | BlockNode | B12 | 0x7b59a8 | — |
| block_13 | BlockNode | B13 | 0x7b5d18 | — |
| block_14 | BlockNode | B14 | 0x7b5bcc | — |
| block_15 | BlockNode | B15 | 0x7b5bdc | — |
| block_16 | BlockNode | B16 | 0x7b5bec | — |
| block_17 | BlockNode | B17 | 0x7b5ca8 | — |
| block_18 | BlockNode | B18 | 0x7b5c2c | — |
| block_19 | BlockNode | B19 | 0x7b5b3c | — |
| block_20 | BlockNode | B20 | 0x7b5b68 | — |
| block_21 | BlockNode | B21 | 0x7b5b70 | — |
| block_22 | BlockNode | B22 | 0x7b59e0 | — |
| block_23 | BlockNode | B23 | 0x7b59f0 | — |
| block_24 | BlockNode | B24 | 0x7b5c04 | — |
| block_25 | BlockNode | B25 | 0x7b5a00 | — |
| block_26 | BlockNode | B26 | 0x7b5af4 | — |
| block_27 | BlockNode | B27 | 0x7b5b20 | — |
| block_28 | BlockNode | B28 | 0x7b5c18 | — |
| block_29 | BlockNode | B29 | 0x7b5c4c | — |
| block_30 | BlockNode | B30 | 0x7b59a8 | — |
| block_31 | BlockNode | B31 | 0x7b5a8c | — |
| block_32 | BlockNode | B32 | 0x7b5ab8 | — |
| block_33 | BlockNode | B33 | 0x7b5ac0 | — |
| block_34 | BlockNode | B34 | 0x7b5adc | — |
| block_35 | BlockNode | B35 | 0x7b5b90 | — |
| block_36 | BlockNode | B36 | 0x7b5c50 | — |
| block_37 | BlockNode | B37 | 0x7b5b98 | — |
| block_38 | BlockNode | B38 | 0x7b59a8 | — |
| block_39 | BlockNode | B39 | 0x7b5ba4 | — |
| block_40 | BlockNode | B40 | 0x7b59a8 | — |
| block_41 | BlockNode | B41 | 0x7b5bb0 | — |
| block_42 | BlockNode | B42 | 0x7b59a8 | — |
| block_43 | BlockNode | B43 | 0x7b59a8 | — |
| block_44 | BlockNode | B44 | 0x7b5a24 | — |
| block_45 | BlockNode | B45 | 0x7b5a50 | — |
| block_46 | BlockNode | B46 | 0x7b5b28 | — |
| block_47 | BlockNode | B47 | 0x7b5cb0 | — |
| block_48 | BlockNode | B48 | 0x7b59a8 | — |
| block_49 | BlockNode | B49 | 0x7b5cc8 | — |
| block_50 | BlockNode | B50 | 0x7b5a58 | — |
| block_51 | BlockNode | B51 | 0x7b5a60 | — |
| block_52 | BlockNode | B52 | 0x7b59a8 | — |
| block_53 | BlockNode | B53 | 0x7b5a68 | — |
| block_54 | BlockNode | B54 | 0x7b5c3c | — |
| block_55 | BlockNode | B55 | 0x7b5c58 | — |
| block_56 | BlockNode | B56 | 0x7b5c5c | — |
| block_57 | BlockNode | B57 | 0x7b5ce8 | — |
| stmt_0 | StmtNode | assignment | 0x7b595c | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b5978 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7b5978 | 2 |
| expr_5 | ExprNode | None (ram, 0x7b598c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b5984 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000509, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b5984 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b5984 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x7b5984 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000050d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b5984 | 7 |
| expr_15 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0x862b20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b5984 | 8 |
| expr_17 | ExprNode | (unique, 0x10000509, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b5984 | 9 |
| expr_19 | ExprNode | (unique, 0x1000050d, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7b5988 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b5990, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b598c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7b5990 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5990 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (unique, 0x49a00, 4), (register, 0x4098, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b5990 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b5990 | 15 |
| expr_31 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b5990 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b5990 | 17 |
| expr_35 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b5998 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7b599c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b599c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7b59a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x7b59a4 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b59a4 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7b59a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b59c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7b59bc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7b59bc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7b59bc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7b59bc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7b59bc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x7b59bc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7b59bc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7b59bc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7b59bc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7b59dc | 34 |
| expr_69 | ExprNode | None (register, 0x4020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b59e4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b59ec | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7b59ec | 37 |
| expr_75 | ExprNode | None (ram, 0x7b5c04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b59f8 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (const, 0x3ecccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7b59fc | 39 |
| expr_79 | ExprNode | None (ram, 0x7b5c04, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7b5a00 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b5a00 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b5a00 | 42 |
| expr_85 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b5a00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000401, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b5a00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7b5a14 | 45 |
| expr_91 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b5a14 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b5a18 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b5a1c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b5a1c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (unique, 0x10000519, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b5a1c | 50 |
| expr_101 | ExprNode | (unique, 0x10000519, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b5a20 | 51 |
| expr_103 | ExprNode | None (ram, 0x7b5c5c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7b5a24 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b5a24 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7b5a30 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b5a30 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b5a30 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b5a30 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7b5a40 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b5a40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b5a40 | 60 |
| expr_121 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000151, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x7b5a40 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7b5a44 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b5a44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b5a44 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000191, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x7b5a44 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b5a48 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7b5a4c | 67 |
| expr_135 | ExprNode | None (ram, 0x7b5a58, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b5a54 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7b5a54 | 69 |
| expr_139 | ExprNode | None (ram, 0x7b5b28, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b5a58 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7b5a5c | 71 |
| expr_143 | ExprNode | None (ram, 0x7b5c3c, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b5a64 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7b5a64 | 73 |
| expr_147 | ExprNode | None (ram, 0x7b59a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7b5a68 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b5a68 | 75 |
| expr_151 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b5a68 | 76 |
| expr_153 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b5a68 | 77 |
| expr_155 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b5a68 | 78 |
| expr_157 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b5a6c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7b5a78 | 80 |
| expr_161 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b5a78 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b5a84 | 82 |
| expr_165 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7b5a88 | 83 |
| expr_167 | ExprNode | None (ram, 0x7b5ce8, 1) | — | — |
| stmt_168 | StmtNode | load | 0x7b5a8c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b5a8c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7b5a98 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b5a98 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b5a98 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b5a98 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x7b5aa8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b5aa8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b5aa8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000161, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x7b5aa8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b5aa8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7b5aac | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b5aac | 96 |
| expr_193 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b5aac | 97 |
| expr_195 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001a1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x7b5aac | 98 |
| expr_197 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b5aac | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b5ab0 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7b5ab4 | 101 |
| expr_203 | ExprNode | None (ram, 0x7b5b90, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b5abc | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7b5abc | 103 |
| expr_207 | ExprNode | None (ram, 0x7b5b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7b5ac0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b5ac0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b5ac0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b5ac0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000411, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b5ac0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b5ac4 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b5ac8 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b5acc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7b5ad0 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b5ad0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b5ad8 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b5adc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b5adc | 116 |
| expr_233 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b5ae0 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 4) | — | — |
| stmt_236 | StmtNode | call | 0x7b5ae4 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b5ae4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1f7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b5aec | 120 |
| expr_241 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7b5aec | 121 |
| expr_243 | ExprNode | None (ram, 0x7b5cc8, 1), (unique, 0x2800, 1) | — | — |
| stmt_244 | StmtNode | load | 0x7b5af4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b5af4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7b5b00 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b5b00 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b5b00 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b5b00 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7b5b10 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b5b10 | 129 |
| expr_259 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b5b10 | 130 |
| expr_261 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000171, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7b5b10 | 131 |
| expr_263 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b5b10 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000309, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7b5b14 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b5b14 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b5b14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001b1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x7b5b14 | 136 |
| expr_273 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b5b14 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b5b18 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7b5b1c | 139 |
| expr_279 | ExprNode | None (ram, 0x7b5c18, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b5b24 | 140 |
| expr_281 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7b5b24 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b5c18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7b5b28 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b5b28 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b5b28 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b5b28 | 145 |
| expr_291 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b5b28 | 146 |
| expr_293 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b5b28 | 147 |
| expr_295 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b5b28 | 148 |
| expr_297 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b5b2c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b5b30 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7b5b34 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b5b34 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7b5b38 | 153 |
| expr_307 | ExprNode | None (ram, 0x7b5cb0, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7b5b3c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b5b3c | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7b5b48 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b5b48 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b5b48 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b5b48 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | load | 0x7b5b58 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b5b58 | 161 |
| expr_323 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b5b58 | 162 |
| expr_325 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000181, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7b5b58 | 163 |
| expr_327 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b5b58 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7b5b5c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b5b5c | 166 |
| expr_333 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b5b5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100001c1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x7b5b5c | 168 |
| expr_337 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b5b5c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b5b60 | 170 |
| expr_341 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7b5b64 | 171 |
| expr_343 | ExprNode | None (ram, 0x7b5b90, 1), (register, 0x100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b5b6c | 172 |
| expr_345 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7b5b6c | 173 |
| expr_347 | ExprNode | None (ram, 0x7b5b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7b5b70 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b5b70 | 175 |
| expr_351 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b5b70 | 176 |
| expr_353 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b5b70 | 177 |
| expr_355 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b5b70 | 178 |
| expr_357 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b5b74 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b5b78 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b5b7c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7b5b80 | 182 |
| expr_365 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b5b80 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b5b88 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b5b88 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 8) (unique, 0x10000515, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b5b88 | 186 |
| expr_373 | ExprNode | (unique, 0x10000515, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7b5b8c | 187 |
| expr_375 | ExprNode | None (ram, 0x7b5c5c, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b5b90 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x7b5b90 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x7b5b90 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x7b5b94 | 191 |
| expr_383 | ExprNode | None (ram, 0x7b5c50, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b5b9c | 192 |
| expr_385 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7b5b9c | 193 |
| expr_387 | ExprNode | None (ram, 0x7b5c3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b5ba4 | 194 |
| expr_389 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x58, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b5bac | 195 |
| expr_391 | ExprNode | (unique, 0x1d00, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7b5bac | 196 |
| expr_393 | ExprNode | None (ram, 0x7b59a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b5bb4 | 197 |
| expr_395 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b5bb4 | 198 |
| expr_397 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b5bb4 | 199 |
| expr_399 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b5bc0 | 200 |
| expr_401 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2598007, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b5bc4 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7b5bc4 | 202 |
| expr_405 | ExprNode | None (ram, 0x7b5c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b5bd0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b5bd8 | 204 |
| expr_409 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x7b5bd8 | 205 |
| expr_411 | ExprNode | None (ram, 0x7b5c2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b5be4 | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x7b5be8 | 207 |
| expr_415 | ExprNode | None (ram, 0x7b5c2c, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b5bf0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0xbc23d70a, 4) | — | — |
| stmt_418 | StmtNode | load | 0x7b5bf8 | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b5bf8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b5bf8 | 211 |
| expr_423 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b5bf8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b5bf8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b5bfc | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x3db851ec, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7b5c00 | 215 |
| expr_431 | ExprNode | None (ram, 0x7b5ca8, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b5c10 | 216 |
| expr_433 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7b5c10 | 217 |
| expr_435 | ExprNode | None (ram, 0x7b5c3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b5c18 | 218 |
| expr_437 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x7b5c1c | 219 |
| expr_439 | ExprNode | None (ram, 0x7b5c3c, 1), (register, 0x100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b5c38 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b595c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 1 | 0x7b5978 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x7b5978 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b598c, 1) |  | (ram, 0x7b598c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7b5984 | (unique, 0xb700, 8) = int_sext((unique, 0x10000509, 4)) | (unique, 0xb700, 8) | (unique, 0x10000509, 4) | inferred |
| 4 | 0x7b5984 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x7b5984 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7b5984 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 7 | 0x7b5984 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0x862b20, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0x862b20, 8) | inferred |
| 8 | 0x7b5984 | (unique, 0x10000509, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000509, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x7b5984 | (unique, 0x1000050d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000050d, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x7b5988 | branch((ram, 0x7b5990, 1)) |  | (ram, 0x7b5990, 1) | inferred |
| 11 | 0x7b598c | (register, 0x4098, 4) = copy((const, 0x2, 4)) | (register, 0x4098, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x7b5990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 13 | 0x7b5990 | (register, 0x4098, 4) = phi((unique, 0x49a00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x49a00, 4), (register, 0x4098, 4) | inferred |
| 14 | 0x7b5990 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b5990 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b5990 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b5990 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b5998 | (register, 0x4008, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4008, 8) | (register, 0x4098, 4) | inferred |
| 19 | 0x7b599c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7b599c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7b59a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x7b59a4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 23 | 0x7b59a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7b59a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b59c0, 1) |  | (ram, 0x7b59c0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x7b59bc | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x7b59dc | goto *((register, 0x4020, 4)) |  | (register, 0x4020, 4) | inferred |
| 35 | 0x7b59e4 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 36 | 0x7b59ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 37 | 0x7b59ec | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5c04, 1) |  | (ram, 0x7b5c04, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7b59f8 | (register, 0x100, 1) = float_lessequal((const, 0x3ecccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3ecccccd, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7b59fc | if ((register, 0x100, 1)) goto (ram, 0x7b5c04, 1) |  | (ram, 0x7b5c04, 1), (register, 0x100, 1) | inferred |
| 40 | 0x7b5a00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 41 | 0x7b5a00 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b5a00 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b5a00 | (unique, 0x10000401, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b5a00 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b5a14 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7b5a14 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7b5a18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 48 | 0x7b5a1c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 49 | 0x7b5a1c | (register, 0x5000, 8) = int_zext((unique, 0x10000519, 4)) | (register, 0x5000, 8) | (unique, 0x10000519, 4) | inferred |
| 50 | 0x7b5a1c | (unique, 0x10000519, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000519, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x7b5a20 | branch((ram, 0x7b5c5c, 1)) |  | (ram, 0x7b5c5c, 1) | inferred |
| 52 | 0x7b5a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7b5a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 54 | 0x7b5a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7b5a30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 56 | 0x7b5a30 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x7b5a30 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x7b5a40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7b5a40 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 60 | 0x7b5a40 | (unique, 0x100002b1, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 61 | 0x7b5a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x7b5a44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7b5a44 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 64 | 0x7b5a44 | (unique, 0x100002c1, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 65 | 0x7b5a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7b5a48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7b5a4c | if ((register, 0x100, 1)) goto (ram, 0x7b5a58, 1) |  | (ram, 0x7b5a58, 1), (register, 0x100, 1) | inferred |
| 68 | 0x7b5a54 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x7b5a54 | if ((unique, 0x2800, 1)) goto (ram, 0x7b5b28, 1) |  | (ram, 0x7b5b28, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x7b5a58 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7b5a5c | if ((register, 0x100, 1)) goto (ram, 0x7b5c3c, 1) |  | (ram, 0x7b5c3c, 1), (register, 0x100, 1) | inferred |
| 72 | 0x7b5a64 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7b5a64 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b59a8, 1) |  | (ram, 0x7b59a8, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x7b5a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 75 | 0x7b5a68 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b5a68 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7b5a68 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7b5a68 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7b5a6c | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x7b5a78 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7b5a78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7b5a84 | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x7b5a88 | branch((ram, 0x7b5ce8, 1)) |  | (ram, 0x7b5ce8, 1) | inferred |
| 84 | 0x7b5a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7b5a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 86 | 0x7b5a98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7b5a98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 88 | 0x7b5a98 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x7b5a98 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x7b5aa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7b5aa8 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 92 | 0x7b5aa8 | (unique, 0x100002d1, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 93 | 0x7b5aa8 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x20, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x20, 8) | inferred |
| 94 | 0x7b5aa8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7b5aac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7b5aac | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 97 | 0x7b5aac | (unique, 0x100002e9, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 98 | 0x7b5aac | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x30, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x30, 8) | inferred |
| 99 | 0x7b5aac | (unique, 0xc000, 8) = ptradd((unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7b5ab0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x7b5ab4 | if ((register, 0x100, 1)) goto (ram, 0x7b5b90, 1) |  | (ram, 0x7b5b90, 1), (register, 0x100, 1) | inferred |
| 102 | 0x7b5abc | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x7b5abc | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5b90, 1) |  | (ram, 0x7b5b90, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x7b5ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 105 | 0x7b5ac0 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b5ac0 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b5ac0 | (unique, 0x10000411, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b5ac0 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b5ac4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x7b5ac8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x7b5acc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x7b5ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x7b5ad0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7b5ad8 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x7b5adc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x7b5adc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 117 | 0x7b5ae0 | (register, 0x4008, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4008, 8) | (register, 0x4098, 4) | inferred |
| 118 | 0x7b5ae4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x7b5ae4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1f7, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1f7, 4) | inferred |
| 120 | 0x7b5aec | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 121 | 0x7b5aec | if ((unique, 0x2800, 1)) goto (ram, 0x7b5cc8, 1) |  | (ram, 0x7b5cc8, 1), (unique, 0x2800, 1) | inferred |
| 122 | 0x7b5af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x7b5af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 124 | 0x7b5b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x7b5b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 126 | 0x7b5b00 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x7b5b00 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x7b5b10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x7b5b10 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 130 | 0x7b5b10 | (unique, 0x10000301, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 131 | 0x7b5b10 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0x20, 8) | inferred |
| 132 | 0x7b5b10 | (unique, 0xc000, 8) = ptradd((unique, 0x10000309, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7b5b14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7b5b14 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 135 | 0x7b5b14 | (unique, 0x10000319, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 136 | 0x7b5b14 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x30, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x30, 8) | inferred |
| 137 | 0x7b5b14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7b5b18 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x7b5b1c | if ((register, 0x100, 1)) goto (ram, 0x7b5c18, 1) |  | (ram, 0x7b5c18, 1), (register, 0x100, 1) | inferred |
| 140 | 0x7b5b24 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x7b5b24 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5c18, 1) |  | (ram, 0x7b5c18, 1), (unique, 0x2b00, 1) | inferred |
| 142 | 0x7b5b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 143 | 0x7b5b28 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x7b5b28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x7b5b28 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7b5b28 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7b5b28 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7b5b28 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7b5b2c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x7b5b30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x7b5b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x7b5b34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 153 | 0x7b5b38 | branch((ram, 0x7b5cb0, 1)) |  | (ram, 0x7b5cb0, 1) | inferred |
| 154 | 0x7b5b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x7b5b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 156 | 0x7b5b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x7b5b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 158 | 0x7b5b48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x7b5b48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x7b5b58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7b5b58 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 162 | 0x7b5b58 | (unique, 0x10000331, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 163 | 0x7b5b58 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x20, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x20, 8) | inferred |
| 164 | 0x7b5b58 | (unique, 0xc000, 8) = ptradd((unique, 0x10000339, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 165 | 0x7b5b5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x7b5b5c | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 167 | 0x7b5b5c | (unique, 0x10000349, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x10000349, 8) | (unique, 0x100001c1, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 168 | 0x7b5b5c | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x30, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x30, 8) | inferred |
| 169 | 0x7b5b5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000351, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7b5b60 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x7b5b64 | if ((register, 0x100, 1)) goto (ram, 0x7b5b90, 1) |  | (ram, 0x7b5b90, 1), (register, 0x100, 1) | inferred |
| 172 | 0x7b5b6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x7b5b6c | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5b90, 1) |  | (ram, 0x7b5b90, 1), (unique, 0x2b00, 1) | inferred |
| 174 | 0x7b5b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 175 | 0x7b5b70 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7b5b70 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7b5b70 | (unique, 0x10000421, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7b5b70 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7b5b74 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x7b5b78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x7b5b7c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x7b5b80 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x7b5b80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 184 | 0x7b5b88 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x7b5b88 | (register, 0x5000, 8) = int_zext((unique, 0x10000515, 4)) | (register, 0x5000, 8) | (unique, 0x10000515, 4) | inferred |
| 186 | 0x7b5b88 | (unique, 0x10000515, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000515, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x7b5b8c | branch((ram, 0x7b5c5c, 1)) |  | (ram, 0x7b5c5c, 1) | inferred |
| 188 | 0x7b5b90 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 189 | 0x7b5b90 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 190 | 0x7b5b90 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x7b5b94 | if ((register, 0x100, 1)) goto (ram, 0x7b5c50, 1) |  | (ram, 0x7b5c50, 1), (register, 0x100, 1) | inferred |
| 192 | 0x7b5b9c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x7b5b9c | if ((unique, 0x2800, 1)) goto (ram, 0x7b5c3c, 1) |  | (ram, 0x7b5c3c, 1), (unique, 0x2800, 1) | inferred |
| 194 | 0x7b5ba4 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x58, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x58, 4) | exact |
| 195 | 0x7b5bac | (unique, 0x1d00, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 196 | 0x7b5bac | if ((unique, 0x1d00, 1)) goto (ram, 0x7b59a8, 1) |  | (ram, 0x7b59a8, 1), (unique, 0x1d00, 1) | inferred |
| 197 | 0x7b5bb4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 198 | 0x7b5bb4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 199 | 0x7b5bb4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 200 | 0x7b5bc0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2598007, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2598007, 4) | inferred |
| 201 | 0x7b5bc4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 202 | 0x7b5bc4 | if ((unique, 0x31300, 1)) goto (ram, 0x7b5c3c, 1) |  | (ram, 0x7b5c3c, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x7b5bd0 | (register, 0x5000, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (const, 0x3c23d70a, 4) | inferred |
| 204 | 0x7b5bd8 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x7b5bd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5c2c, 1) |  | (ram, 0x7b5c2c, 1), (unique, 0x2b00, 1) | inferred |
| 206 | 0x7b5be4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 207 | 0x7b5be8 | if ((register, 0x100, 1)) goto (ram, 0x7b5c2c, 1) |  | (ram, 0x7b5c2c, 1), (register, 0x100, 1) | inferred |
| 208 | 0x7b5bf0 | (register, 0x5000, 4) = copy((const, 0xbc23d70a, 4)) | (register, 0x5000, 4) | (const, 0xbc23d70a, 4) | inferred |
| 209 | 0x7b5bf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 210 | 0x7b5bf8 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7b5bf8 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7b5bf8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7b5bf8 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7b5bfc | (register, 0x5020, 4) = copy((const, 0x3db851ec, 4)) | (register, 0x5020, 4) | (const, 0x3db851ec, 4) | inferred |
| 215 | 0x7b5c00 | branch((ram, 0x7b5ca8, 1)) |  | (ram, 0x7b5ca8, 1) | inferred |
| 216 | 0x7b5c10 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 217 | 0x7b5c10 | if ((unique, 0x2800, 1)) goto (ram, 0x7b5c3c, 1) |  | (ram, 0x7b5c3c, 1), (unique, 0x2800, 1) | inferred |
| 218 | 0x7b5c18 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x7b5c1c | if ((register, 0x100, 1)) goto (ram, 0x7b5c3c, 1) |  | (ram, 0x7b5c3c, 1), (register, 0x100, 1) | inferred |
| 220 | 0x7b5c38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 221 | 0x7b5c38 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5c48, 1) |  | (ram, 0x7b5c48, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x7b5c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 223 | 0x7b5c3c | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7b5c3c | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7b5c3c | (unique, 0x10000431, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7b5c3c | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7b5c40 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 228 | 0x7b5c44 | branch((ram, 0x7b5c58, 1)) |  | (ram, 0x7b5c58, 1) | inferred |
| 229 | 0x7b5c48 | (unique, 0x10000361, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000361, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x7b5c4c | if ((unique, 0x10000361, 1)) goto (ram, 0x7b59a8, 1) |  | (ram, 0x7b59a8, 1), (unique, 0x10000361, 1) | inferred |
| 231 | 0x7b5c4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x7b5c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000499, 8) | exact |
| 233 | 0x7b5c50 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7b5c50 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7b5c50 | (unique, 0x10000439, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7b5c50 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7b5c54 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x7b5c54 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 239 | 0x7b5c58 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x7b5c58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 241 | 0x7b5c58 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x7b5c58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 243 | 0x7b5c5c | (register, 0x4020, 8) = copy((const, 0x1, 8)) | (register, 0x4020, 8) | (const, 0x1, 8) | inferred |
| 244 | 0x7b5c5c | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 245 | 0x7b5c5c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 246 | 0x7b5c70 | branch((ram, 0x7b5ce8, 1)) |  | (ram, 0x7b5ce8, 1) | inferred |
| 247 | 0x7b5c7c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 248 | 0x7b5c80 | if ((register, 0x100, 1)) goto (ram, 0x7b5d00, 1) |  | (ram, 0x7b5d00, 1), (register, 0x100, 1) | inferred |
| 249 | 0x7b5c90 | (unique, 0x2b00, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x7b5c90 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5d00, 1) |  | (ram, 0x7b5d00, 1), (unique, 0x2b00, 1) | inferred |
| 251 | 0x7b5c98 | (register, 0x5000, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 252 | 0x7b5ca0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 253 | 0x7b5ca0 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7b5ca0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7b5ca0 | (unique, 0x10000441, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7b5ca0 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7b5ca4 | (register, 0x5020, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5020, 4) | (const, 0x3e19999a, 4) | inferred |
| 258 | 0x7b5ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7b5ca8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 260 | 0x7b5ca8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x7b5ca8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x7b5ca8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 263 | 0x7b5cac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x7b5cb0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 265 | 0x7b5cb0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x7b5cb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 267 | 0x7b5cb4 | (register, 0x4008, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4008, 8) | (register, 0x4098, 4) | inferred |
| 268 | 0x7b5cb8 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x7b5cb8 | (register, 0x5100, 8) = int_zext((unique, 0x1000051d, 4)) | (register, 0x5100, 8) | (unique, 0x1000051d, 4) | inferred |
| 270 | 0x7b5cb8 | (unique, 0x1000051d, 4) = cast((register, 0x5100, 4)) | (unique, 0x1000051d, 4) | (register, 0x5100, 4) | inferred |
| 271 | 0x7b5cbc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 272 | 0x7b5cbc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x18d, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x18d, 4) | inferred |
| 273 | 0x7b5cc0 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x7b5cc4 | if ((register, 0x100, 1)) goto (ram, 0x7b59a8, 1) |  | (ram, 0x7b59a8, 1), (register, 0x100, 1) | inferred |
| 275 | 0x7b5cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 276 | 0x7b5cc8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x7b5cc8 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7b5cc8 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7b5cc8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7b5cc8 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7b5ccc | (register, 0x4020, 8) = copy((const, 0x1, 8)) | (register, 0x4020, 8) | (const, 0x1, 8) | inferred |
| 282 | 0x7b5cd8 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x7b5cd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 284 | 0x7b5ce8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 285 | 0x7b5ce8 | (register, 0x4018, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4018, 8) | (register, 0x4098, 4) | inferred |
| 286 | 0x7b5ce8 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 287 | 0x7b5ce8 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 288 | 0x7b5ce8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5100, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5100, 8), (register, 0x5000, 8) | inferred |
| 289 | 0x7b5cfc | (register, 0x4028, 8)((register, 0x5000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4028, 8), (register, 0x5000, 8), (register, 0x4000, 8)... | inferred |
| 290 | 0x7b5cfc | return  |  | (const, 0x1, 4) | inferred |
| 291 | 0x7b5d04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 292 | 0x7b5d04 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5d44, 1) |  | (ram, 0x7b5d44, 1), (unique, 0x2b00, 1) | inferred |
| 293 | 0x7b5d10 | (register, 0x100, 1) = float_lessequal((const, 0x3ef33333, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3ef33333, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x7b5d14 | if ((register, 0x100, 1)) goto (ram, 0x7b5d44, 1) |  | (ram, 0x7b5d44, 1), (register, 0x100, 1) | inferred |
| 295 | 0x7b5d1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 296 | 0x7b5d1c | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7b5d1c | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7b5d1c | (unique, 0x10000451, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7b5d1c | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7b5d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x7b5d2c | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 302 | 0x7b5d30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 303 | 0x7b5d34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbe333332, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe333332, 4) | inferred |
| 304 | 0x7b5d3c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 305 | 0x7b5d40 | branch((ram, 0x7b5adc, 1)) |  | (ram, 0x7b5adc, 1) | inferred |
| 306 | 0x7b5d50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ef33333, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ef33333, 4) | inferred |
| 307 | 0x7b5d50 | if ((unique, 0x2800, 1)) goto (ram, 0x7b5c50, 1) |  | (ram, 0x7b5c50, 1), (unique, 0x2800, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5940\n0x7b5978"]
    BB1["Block 1\n0x7b598c\n0x7b598c"]
    BB2["Block 2\n0x7b597c\n0x7b5988"]
    BB3["Block 3\n0x7b5990\n0x7b59a4"]
    BB4["Block 4\n0x7b59a8\n0x7b59bc"]
    BB5["Block 5\n0x7b59c0\n0x7b59dc"]
    BB6["Block 6\n0x7b5c74\n0x7b5c80"]
    BB7["Block 7\n0x7b5c84\n0x7b5c90"]
    BB8["Block 8\n0x7b5c94\n0x7b5ca4"]
    BB9["Block 9\n0x7b5d00\n0x7b5d04"]
    BB10["Block 10\n0x7b5d08\n0x7b5d14"]
    BB11["Block 11\n0x7b5d44\n0x7b5d50"]
    BB12["Block 12\n0x7b59a8\n0x7b59bc"]
    BB13["Block 13\n0x7b5d18\n0x7b5d40"]
    BB14["Block 14\n0x7b5bcc\n0x7b5bd8"]
    BB15["Block 15\n0x7b5bdc\n0x7b5be8"]
    BB16["Block 16\n0x7b5bec\n0x7b5c00"]
    BB17["Block 17\n0x7b5ca8\n0x7b5cac"]
    BB18["Block 18\n0x7b5c2c\n0x7b5c38"]
    BB19["Block 19\n0x7b5b3c\n0x7b5b64"]
    BB20["Block 20\n0x7b5b68\n0x7b5b6c"]
    BB21["Block 21\n0x7b5b70\n0x7b5b8c"]
    BB22["Block 22\n0x7b59e0\n0x7b59ec"]
    BB23["Block 23\n0x7b59f0\n0x7b59fc"]
    BB24["Block 24\n0x7b5c04\n0x7b5c10"]
    BB25["Block 25\n0x7b5a00\n0x7b5a20"]
    BB26["Block 26\n0x7b5af4\n0x7b5b1c"]
    BB27["Block 27\n0x7b5b20\n0x7b5b24"]
    BB28["Block 28\n0x7b5c18\n0x7b5c1c"]
    BB29["Block 29\n0x7b5c4c\n0x7b5c4c"]
    BB30["Block 30\n0x7b59a8\n0x7b59bc"]
    BB31["Block 31\n0x7b5a8c\n0x7b5ab4"]
    BB32["Block 32\n0x7b5ab8\n0x7b5abc"]
    BB33["Block 33\n0x7b5ac0\n0x7b5ad8"]
    BB34["Block 34\n0x7b5adc\n0x7b5aec"]
    BB35["Block 35\n0x7b5b90\n0x7b5b94"]
    BB36["Block 36\n0x7b5c50\n0x7b5c54"]
    BB37["Block 37\n0x7b5b98\n0x7b5b9c"]
    BB38["Block 38\n0x7b59a8\n0x7b59bc"]
    BB39["Block 39\n0x7b5ba4\n0x7b5bac"]
    BB40["Block 40\n0x7b59a8\n0x7b59bc"]
    BB41["Block 41\n0x7b5bb0\n0x7b5bc4"]
    BB42["Block 42\n0x7b59a8\n0x7b59bc"]
    BB43["Block 43\n0x7b59a8\n0x7b59bc"]
    BB44["Block 44\n0x7b5a24\n0x7b5a4c"]
    BB45["Block 45\n0x7b5a50\n0x7b5a54"]
    BB46["Block 46\n0x7b5b28\n0x7b5b38"]
    BB47["Block 47\n0x7b5cb0\n0x7b5cc4"]
    BB48["Block 48\n0x7b59a8\n0x7b59bc"]
    BB49["Block 49\n0x7b5cc8\n0x7b5ce4"]
    BB50["Block 50\n0x7b5a58\n0x7b5a5c"]
    BB51["Block 51\n0x7b5a60\n0x7b5a64"]
    BB52["Block 52\n0x7b59a8\n0x7b59bc"]
    BB53["Block 53\n0x7b5a68\n0x7b5a88"]
    BB54["Block 54\n0x7b5c3c\n0x7b5c44"]
    BB55["Block 55\n0x7b5c58\n0x7b5c58"]
    BB56["Block 56\n0x7b5c5c\n0x7b5c70"]
    BB57["Block 57\n0x7b5ce8\n0x7b5cfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB52
    BB5 -->|"switch case"| BB44
    BB5 -->|"switch case"| BB52
    BB5 -->|"switch case"| BB39
    BB5 -->|"switch case"| BB31
    BB5 -->|"switch case"| BB26
    BB5 -->|"switch case"| BB22
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB52
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB47
    BB18 -->|"branch false"| BB54
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB35
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"fallthrough"| BB56
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB54
    BB24 -->|"branch true"| BB29
    BB25 -->|"fallthrough"| BB56
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB46
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB54
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB52
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB52
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB55
    BB37 -->|"branch false"| BB54
    BB37 -->|"branch true"| BB52
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB52
    BB41 -->|"branch false"| BB54
    BB41 -->|"branch true"| BB52
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB52
    BB49 -->|"fallthrough"| BB57
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5940 | 0x7b5978 | 0 | 2 |
| 1 | 0x7b598c | 0x7b598c | 1 | 1 |
| 2 | 0x7b597c | 0x7b5988 | 1 | 1 |
| 3 | 0x7b5990 | 0x7b59a4 | 2 | 2 |
| 4 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 5 | 0x7b59c0 | 0x7b59dc | 1 | 9 |
| 6 | 0x7b5c74 | 0x7b5c80 | 1 | 2 |
| 7 | 0x7b5c84 | 0x7b5c90 | 1 | 2 |
| 8 | 0x7b5c94 | 0x7b5ca4 | 1 | 1 |
| 9 | 0x7b5d00 | 0x7b5d04 | 2 | 2 |
| 10 | 0x7b5d08 | 0x7b5d14 | 1 | 2 |
| 11 | 0x7b5d44 | 0x7b5d50 | 2 | 2 |
| 12 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 13 | 0x7b5d18 | 0x7b5d40 | 1 | 1 |
| 14 | 0x7b5bcc | 0x7b5bd8 | 1 | 2 |
| 15 | 0x7b5bdc | 0x7b5be8 | 1 | 2 |
| 16 | 0x7b5bec | 0x7b5c00 | 1 | 1 |
| 17 | 0x7b5ca8 | 0x7b5cac | 2 | 1 |
| 18 | 0x7b5c2c | 0x7b5c38 | 2 | 2 |
| 19 | 0x7b5b3c | 0x7b5b64 | 1 | 2 |
| 20 | 0x7b5b68 | 0x7b5b6c | 1 | 2 |
| 21 | 0x7b5b70 | 0x7b5b8c | 1 | 1 |
| 22 | 0x7b59e0 | 0x7b59ec | 1 | 2 |
| 23 | 0x7b59f0 | 0x7b59fc | 1 | 2 |
| 24 | 0x7b5c04 | 0x7b5c10 | 2 | 2 |
| 25 | 0x7b5a00 | 0x7b5a20 | 1 | 1 |
| 26 | 0x7b5af4 | 0x7b5b1c | 1 | 2 |
| 27 | 0x7b5b20 | 0x7b5b24 | 1 | 2 |
| 28 | 0x7b5c18 | 0x7b5c1c | 2 | 2 |
| 29 | 0x7b5c4c | 0x7b5c4c | 3 | 2 |
| 30 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 31 | 0x7b5a8c | 0x7b5ab4 | 1 | 2 |
| 32 | 0x7b5ab8 | 0x7b5abc | 1 | 2 |
| 33 | 0x7b5ac0 | 0x7b5ad8 | 1 | 1 |
| 34 | 0x7b5adc | 0x7b5aec | 2 | 2 |
| 35 | 0x7b5b90 | 0x7b5b94 | 4 | 2 |
| 36 | 0x7b5c50 | 0x7b5c54 | 3 | 1 |
| 37 | 0x7b5b98 | 0x7b5b9c | 1 | 2 |
| 38 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 39 | 0x7b5ba4 | 0x7b5bac | 1 | 2 |
| 40 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 41 | 0x7b5bb0 | 0x7b5bc4 | 1 | 2 |
| 42 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 43 | 0x7b59a8 | 0x7b59bc | 2 | 0 |
| 44 | 0x7b5a24 | 0x7b5a4c | 1 | 2 |
| 45 | 0x7b5a50 | 0x7b5a54 | 1 | 2 |
| 46 | 0x7b5b28 | 0x7b5b38 | 2 | 1 |
| 47 | 0x7b5cb0 | 0x7b5cc4 | 2 | 2 |
| 48 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 49 | 0x7b5cc8 | 0x7b5ce4 | 2 | 1 |
| 50 | 0x7b5a58 | 0x7b5a5c | 2 | 2 |
| 51 | 0x7b5a60 | 0x7b5a64 | 1 | 2 |
| 52 | 0x7b59a8 | 0x7b59bc | 1 | 0 |
| 53 | 0x7b5a68 | 0x7b5a88 | 1 | 1 |
| 54 | 0x7b5c3c | 0x7b5c44 | 6 | 1 |
| 55 | 0x7b5c58 | 0x7b5c58 | 2 | 1 |
| 56 | 0x7b5c5c | 0x7b5c70 | 3 | 1 |
| 57 | 0x7b5ce8 | 0x7b5cfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5940\n0x7b597b"]
    BB1["Block 1\n0x7b597c\n0x7b598b"]
    BB2["Block 2\n0x7b598c\n0x7b598f"]
    BB3["Block 3\n0x7b5990\n0x7b59a7"]
    BB4["Block 4\n0x7b59a8\n0x7b59bf"]
    BB5["Block 5\n0x7b59c0\n0x7b59cb"]
    BB6["Block 6\n0x7b59cc\n0x7b59db"]
    BB7["Block 7\n0x7b59dc\n0x7b59df"]
    BB8["Block 8\n0x7b59e0\n0x7b59ef"]
    BB9["Block 9\n0x7b59f0\n0x7b59ff"]
    BB10["Block 10\n0x7b5a00\n0x7b5a23"]
    BB11["Block 11\n0x7b5a24\n0x7b5a4f"]
    BB12["Block 12\n0x7b5a50\n0x7b5a57"]
    BB13["Block 13\n0x7b5a58\n0x7b5a5f"]
    BB14["Block 14\n0x7b5a60\n0x7b5a67"]
    BB15["Block 15\n0x7b5a68\n0x7b5a8b"]
    BB16["Block 16\n0x7b5a8c\n0x7b5ab7"]
    BB17["Block 17\n0x7b5ab8\n0x7b5abf"]
    BB18["Block 18\n0x7b5ac0\n0x7b5adb"]
    BB19["Block 19\n0x7b5adc\n0x7b5aef"]
    BB20["Block 20\n0x7b5af0\n0x7b5af3"]
    BB21["Block 21\n0x7b5af4\n0x7b5b1f"]
    BB22["Block 22\n0x7b5b20\n0x7b5b27"]
    BB23["Block 23\n0x7b5b28\n0x7b5b3b"]
    BB24["Block 24\n0x7b5b3c\n0x7b5b67"]
    BB25["Block 25\n0x7b5b68\n0x7b5b6f"]
    BB26["Block 26\n0x7b5b70\n0x7b5b8f"]
    BB27["Block 27\n0x7b5b90\n0x7b5b97"]
    BB28["Block 28\n0x7b5b98\n0x7b5b9f"]
    BB29["Block 29\n0x7b5ba0\n0x7b5ba3"]
    BB30["Block 30\n0x7b5ba4\n0x7b5baf"]
    BB31["Block 31\n0x7b5bb0\n0x7b5bc7"]
    BB32["Block 32\n0x7b5bc8\n0x7b5bcb"]
    BB33["Block 33\n0x7b5bcc\n0x7b5bdb"]
    BB34["Block 34\n0x7b5bdc\n0x7b5beb"]
    BB35["Block 35\n0x7b5bec\n0x7b5c03"]
    BB36["Block 36\n0x7b5c04\n0x7b5c13"]
    BB37["Block 37\n0x7b5c14\n0x7b5c17"]
    BB38["Block 38\n0x7b5c18\n0x7b5c1f"]
    BB39["Block 39\n0x7b5c20\n0x7b5c27"]
    BB40["Block 40\n0x7b5c28\n0x7b5c2b"]
    BB41["Block 41\n0x7b5c2c\n0x7b5c3b"]
    BB42["Block 42\n0x7b5c3c\n0x7b5c47"]
    BB43["Block 43\n0x7b5c48\n0x7b5c4f"]
    BB44["Block 44\n0x7b5c50\n0x7b5c57"]
    BB45["Block 45\n0x7b5c58\n0x7b5c5b"]
    BB46["Block 46\n0x7b5c5c\n0x7b5c73"]
    BB47["Block 47\n0x7b5c74\n0x7b5c83"]
    BB48["Block 48\n0x7b5c84\n0x7b5c93"]
    BB49["Block 49\n0x7b5c94\n0x7b5ca7"]
    BB50["Block 50\n0x7b5ca8\n0x7b5caf"]
    BB51["Block 51\n0x7b5cb0\n0x7b5cc7"]
    BB52["Block 52\n0x7b5cc8\n0x7b5ce7"]
    BB53["Block 53\n0x7b5ce8\n0x7b5cff"]
    BB54["Block 54\n0x7b5d00\n0x7b5d07"]
    BB55["Block 55\n0x7b5d08\n0x7b5d17"]
    BB56["Block 56\n0x7b5d18\n0x7b5d43"]
    BB57["Block 57\n0x7b5d44\n0x7b5d53"]
    BB58["Block 58\n0x7b5d54\n0x7b5d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB4
    BB7 -->|"COMPUTED JUMP"| BB30
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB21
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB24
    BB7 -->|"COMPUTED JUMP"| BB33
    BB7 -->|"COMPUTED JUMP"| BB47
    BB8 -->|"CONDITIONAL JUMP"| BB36
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB36
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB46
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB42
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB53
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB52
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB4
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB51
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB46
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB4
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB42
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB4
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB50
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB4
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB4
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB53
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB4
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB19
    BB57 -->|"CONDITIONAL JUMP"| BB44
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b5940 | 0x7b597b | 15 |
| 1 | 0x7b597c | 0x7b598b | 4 |
| 2 | 0x7b598c | 0x7b598f | 1 |
| 3 | 0x7b5990 | 0x7b59a7 | 6 |
| 4 | 0x7b59a8 | 0x7b59bf | 6 |
| 5 | 0x7b59c0 | 0x7b59cb | 3 |
| 6 | 0x7b59cc | 0x7b59db | 4 |
| 7 | 0x7b59dc | 0x7b59df | 1 |
| 8 | 0x7b59e0 | 0x7b59ef | 4 |
| 9 | 0x7b59f0 | 0x7b59ff | 4 |
| 10 | 0x7b5a00 | 0x7b5a23 | 9 |
| 11 | 0x7b5a24 | 0x7b5a4f | 11 |
| 12 | 0x7b5a50 | 0x7b5a57 | 2 |
| 13 | 0x7b5a58 | 0x7b5a5f | 2 |
| 14 | 0x7b5a60 | 0x7b5a67 | 2 |
| 15 | 0x7b5a68 | 0x7b5a8b | 9 |
| 16 | 0x7b5a8c | 0x7b5ab7 | 11 |
| 17 | 0x7b5ab8 | 0x7b5abf | 2 |
| 18 | 0x7b5ac0 | 0x7b5adb | 7 |
| 19 | 0x7b5adc | 0x7b5aef | 5 |
| 20 | 0x7b5af0 | 0x7b5af3 | 1 |
| 21 | 0x7b5af4 | 0x7b5b1f | 11 |
| 22 | 0x7b5b20 | 0x7b5b27 | 2 |
| 23 | 0x7b5b28 | 0x7b5b3b | 5 |
| 24 | 0x7b5b3c | 0x7b5b67 | 11 |
| 25 | 0x7b5b68 | 0x7b5b6f | 2 |
| 26 | 0x7b5b70 | 0x7b5b8f | 8 |
| 27 | 0x7b5b90 | 0x7b5b97 | 2 |
| 28 | 0x7b5b98 | 0x7b5b9f | 2 |
| 29 | 0x7b5ba0 | 0x7b5ba3 | 1 |
| 30 | 0x7b5ba4 | 0x7b5baf | 3 |
| 31 | 0x7b5bb0 | 0x7b5bc7 | 6 |
| 32 | 0x7b5bc8 | 0x7b5bcb | 1 |
| 33 | 0x7b5bcc | 0x7b5bdb | 4 |
| 34 | 0x7b5bdc | 0x7b5beb | 4 |
| 35 | 0x7b5bec | 0x7b5c03 | 6 |
| 36 | 0x7b5c04 | 0x7b5c13 | 4 |
| 37 | 0x7b5c14 | 0x7b5c17 | 1 |
| 38 | 0x7b5c18 | 0x7b5c1f | 2 |
| 39 | 0x7b5c20 | 0x7b5c27 | 2 |
| 40 | 0x7b5c28 | 0x7b5c2b | 1 |
| 41 | 0x7b5c2c | 0x7b5c3b | 4 |
| 42 | 0x7b5c3c | 0x7b5c47 | 3 |
| 43 | 0x7b5c48 | 0x7b5c4f | 2 |
| 44 | 0x7b5c50 | 0x7b5c57 | 2 |
| 45 | 0x7b5c58 | 0x7b5c5b | 1 |
| 46 | 0x7b5c5c | 0x7b5c73 | 6 |
| 47 | 0x7b5c74 | 0x7b5c83 | 4 |
| 48 | 0x7b5c84 | 0x7b5c93 | 4 |
| 49 | 0x7b5c94 | 0x7b5ca7 | 5 |
| 50 | 0x7b5ca8 | 0x7b5caf | 2 |
| 51 | 0x7b5cb0 | 0x7b5cc7 | 6 |
| 52 | 0x7b5cc8 | 0x7b5ce7 | 8 |
| 53 | 0x7b5ce8 | 0x7b5cff | 6 |
| 54 | 0x7b5d00 | 0x7b5d07 | 2 |
| 55 | 0x7b5d08 | 0x7b5d17 | 4 |
| 56 | 0x7b5d18 | 0x7b5d43 | 11 |
| 57 | 0x7b5d44 | 0x7b5d53 | 4 |
| 58 | 0x7b5d54 | 0x7b5d57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 13 |
| 5 | 14 |
| 14 | 15 |
| 15 | 16 |
| 5 | 17 |
| 14 | 18 |
| 5 | 19 |
| 19 | 20 |
| 20 | 21 |
| 5 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 5 | 26 |
| 26 | 27 |
| 26 | 28 |
| 5 | 29 |
| 5 | 31 |
| 31 | 32 |
| 32 | 33 |
| 5 | 34 |
| 5 | 35 |
| 5 | 36 |
| 35 | 37 |
| 5 | 39 |
| 39 | 41 |
| 5 | 44 |
| 44 | 45 |
| 5 | 46 |
| 5 | 47 |
| 5 | 49 |
| 44 | 50 |
| 50 | 51 |
| 3 | 52 |
| 51 | 53 |
| 5 | 54 |
| 5 | 55 |
| 5 | 56 |
| 5 | 57 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 9 | 0..8 | 44, 52, 39, 31, 26, 22, 19, 14, 6 | out_edges=9 |
| indirect_branch | 5 | 0x7b59dc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |
| parameter | nAnimGroupId | typedef uint32 dword |
| parameter | nDoor | typedef uint32 dword |
| parameter | fCurrTime | float |
| parameter | nAnimId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessOpenDoor["ProcessOpenDoor"]
    None_callee[""]
    ProcessOpenDoor --->|"indirect"| None_callee
    None_callee[""]
    ProcessOpenDoor --->|"indirect"| None_callee
    None_callee[""]
    ProcessOpenDoor --->|"indirect"| None_callee
    None_callee[""]
    ProcessOpenDoor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b59a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b5ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b5cbc` | Yes | No |  |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x7b5cfc` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885cb0` | — | — | INDIRECTION | No | Yes |
| `0x907ce0` | — | — | DATA | No | Yes |
| `0x93bc38` | — | — | DATA | No | Yes |
| `0x93c5b0` | — | — | DATA | No | Yes |
| `0x93c800` | — | — | DATA | No | Yes |
| `0x93ca50` | — | — | DATA | No | Yes |
| `0x93cca0` | — | — | DATA | No | Yes |
| `0x93cef0` | — | — | DATA | No | Yes |
| `0x93d140` | — | — | DATA | No | Yes |
| `0x93d368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicle::ProcessOpenDoor | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
