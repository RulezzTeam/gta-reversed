# Function: `TellGangMembersTo`

> **Qualified Name:** `CGangWars::TellGangMembersTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0348` |
| **Signature** | `void TellGangMembersTo(Int32 ToDoWhat)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x4d0348` .. `0x4d056b` |

## Function Metadata

**Comment:**

gangwars.cpp:682
DWARF DIE: 56cb81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0348
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void TellGangMembersTo(Int32 ToDoWhat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPedPool * | CPedPool
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* gangwars.cpp:682
   DWARF DIE: 56cb81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::TellGangMembersTo(Int32 ToDoWhat)

{
  CPed *this;
  long lVar1;
  CPedPool *pCVar2;
  bool bVar3;
  uint uVar4;
  CTaskSimpleCarDrive *this_00;
  CPlayerPed *pTargetPed;
  CTaskComplexKillPedOnFoot *this_01;
  long lVar5;
  long lVar6;
  int iVar7;
  StorageType *pauVar8;
  CEventScriptCommand CStack_98;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar2 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar7 = CPools::ms_pPedPool->m_nSize;
  if (iVar7 != 0) {
    lVar5 = (long)iVar7;
    lVar1 = lVar5 * 0x9c8;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar2->m_aFlags[lVar5]) {
        pauVar8 = pCVar2->m_aStorage;
        this = (CPed *)(pauVar8[-1] + lVar1);
                    /* Begin: inline int32 GetPedType(CPed * this) */
        if ((((this != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(this), !bVar3)) &&
            (*(int *)(pauVar8[-1] + lVar1 + 0x720) != 8)) &&
           (*(int *)(pauVar8[-1] + lVar1 + 0x720) - 7U < 10)) {
          if (ToDoWhat == 1) {
            uVar4 = (uint)*(undefined8 *)(pauVar8[-1] + lVar1 + 0x584);
            if ((uVar4 >> 8 & 1) != 0) {
              bVar3 = CVehicle::IsDriver(*(CVehicle **)(pauVar8[-1] + lVar1 + 0x708),this);
              if (bVar3) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CTaskComplexCarDriveWander * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
                this_01 = CTask::operator_new(0x38);
                CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                          ((CTaskComplexCarDriveWander *)this_01,
                           *(CVehicle **)(pauVar8[-1] + lVar1 + 0x708),0,10.0);
                goto LAB_004d0510;
              }
              uVar4 = (uint)*(undefined8 *)(pauVar8[-1] + lVar1 + 0x584);
            }
            if ((uVar4 >> 8 & 1) == 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexWander * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
              this_01 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
              uVar4 = rand();
              CTaskComplexWanderGang::CTaskComplexWanderGang
                        ((CTaskComplexWanderGang *)this_01,4,
                         (UINT8)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 8.0),5000,true,0.5);
              goto LAB_004d0510;
            }
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleCarDrive * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
            this_00 = CTask::operator_new(0x78);
            CTaskSimpleCarDrive::CTaskSimpleCarDrive
                      (this_00,*(CVehicle **)(pauVar8[-1] + lVar1 + 0x708),
                       (CTaskUtilityLineUpPedWithCar *)0x0,false);
            CEventScriptCommand::CEventScriptCommand(&CStack_98,3,(CTask *)this_00,false);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            lVar6 = *(long *)(pauVar8[-1] + lVar1 + 0x538);
          }
          else {
            if (ToDoWhat != 0) goto LAB_004d0538;
                    /* Begin: lexical_block_5
                       Unresolved local var: CPed * pTargetPed@[???]
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
            pTargetPed = FindPlayerPed(-1);
            this_01 = CTask::operator_new(0x50);
            CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                      (this_01,&pTargetPed->super_CPed,-1,0,0,0,2);
LAB_004d0510:
            CEventScriptCommand::CEventScriptCommand(&CStack_98,3,(CTask *)this_01,false);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            lVar6 = *(long *)(pauVar8[-1] + lVar1 + 0x538);
          }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add((CEventGroup *)(lVar6 + 200),&CStack_98.super_CEvent,false);
          CEventScriptCommand::~CEventScriptCommand(&CStack_98);
        }
      }
LAB_004d0538:
      iVar7 = iVar7 + -1;
      lVar1 = lVar1 + -0x9c8;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0348` | **COPY** | `(unique, 0x10000279, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d037c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d037c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d0380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d0380` | **CBRANCH** | `` | `(ram, 0x4d0548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d0394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d03a0` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000d0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4d03a4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x4d03a8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000d8, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 9 | `0x4d03b0` | **BRANCH** | `` | `(ram, 0x4d03f0, 1)` | Unconditional jump to target address |
| 10 | `0x4d03b0` | **COPY** | `(unique, 0x10000281, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 11 | `0x4d03b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 12 | `0x4d03b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d03c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 14 | `0x4d03c0` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x100000d8, 8), (const, 0x708, 8)` | Integer addition |
| 15 | `0x4d03c0` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d03c0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d03c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4d03c0` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 19 | `0x4d03d0` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 20 | `0x4d03d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d03d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d03e4` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 23 | `0x4d03e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d03e4` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x4d03e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 26 | `0x4d03e8` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x100000d8, 8), (const, 0x538, 8)` | Integer addition |
| 27 | `0x4d03e8` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d03e8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d03e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4d03e8` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 31 | `0x4d03ec` | **BRANCH** | `` | `(ram, 0x4d0520, 1)` | Unconditional jump to target address |
| 32 | `0x4d03f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4d03f0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4d03f0` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4d03f0` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4d03f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4d03f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d03f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d03f4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x4d03f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000291, 1)` | Signed integer less-than (<) |
| 41 | `0x4d03f8` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4d03f8` | **CAST** | `(unique, 0x10000291, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 43 | `0x4d03fc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 44 | `0x4d03fc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d0400` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4d0400` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4d0400` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x10000179, 8), (unique, 0x100000d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4d0400` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 49 | `0x4d0404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4d0404` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d040c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 52 | `0x4d040c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d0410` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4d0410` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 55 | `0x4d0418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 56 | `0x4d0418` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x100000d8, 8), (const, 0x720, 8)` | Integer addition |
| 57 | `0x4d0418` | **PTRADD** | `(unique, 0x10000199, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4d0418` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d0418` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4d0418` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x4d041c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4d0420` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4d0424` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 64 | `0x4d042c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 65 | `0x4d042c` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4d0430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 67 | `0x4d0434` | **CBRANCH** | `` | `(ram, 0x4d0480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4d0438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x4d0438` | **CBRANCH** | `` | `(ram, 0x4d0538, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4d0440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 71 | `0x4d0440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d044c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 73 | `0x4d044c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d046c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x100002ea, 8), (...` | Direct function call |
| 75 | `0x4d046c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d046c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d0470` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d047c` | **BRANCH** | `` | `(ram, 0x4d0510, 1)` | Unconditional jump to target address |
| 79 | `0x4d0484` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000d8, 8), (const, 0x584, 8)` | Integer addition |
| 80 | `0x4d0484` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4d0484` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d0484` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4d0488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 84 | `0x4d0488` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x4d048c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x4d048c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x4d048c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x4d048c` | **CBRANCH** | `` | `(ram, 0x4d04c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4d048c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x4d0490` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 91 | `0x4d0490` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000d8, 8), (const, 0x708, 8)` | Integer addition |
| 92 | `0x4d0490` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4d0490` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4d0490` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4d0490` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 96 | `0x4d0498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 97 | `0x4d0498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d049c` | **CBRANCH** | `` | `(ram, 0x4d04c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4d04a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 100 | `0x4d04a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d04a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 102 | `0x4d04a8` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x100000d8, 8), (const, 0x708, 8)` | Integer addition |
| 103 | `0x4d04a8` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4d04a8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d04a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4d04a8` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 107 | `0x4d04b8` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x100002c2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 108 | `0x4d04b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d04b8` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x4d04bc` | **BRANCH** | `` | `(ram, 0x4d0504, 1)` | Unconditional jump to target address |
| 111 | `0x4d04c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 112 | `0x4d04c4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x4d04c4` | **INT_ADD** | `(unique, 0x10000231, 8)` | `(unique, 0x100000d8, 8), (const, 0x584, 8)` | Integer addition |
| 114 | `0x4d04c4` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4d04c4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4d04c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000241, 8), (unique, 0x10000231, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4d04c4` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 118 | `0x4d04c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x4d04c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 120 | `0x4d04c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x4d04c8` | **CBRANCH** | `` | `(ram, 0x4d03b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4d04c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4d04c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4d04d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 125 | `0x4d04d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4d04d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 127 | `0x4d04d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4d04dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 129 | `0x4d04e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 130 | `0x4d04e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 131 | `0x4d04e8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 132 | `0x4d04e8` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 133 | `0x4d0500` | **CALL** | `` | `(ram, 0x323930, 8), (unique, 0x100002ca, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 134 | `0x4d0500` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4d0500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4d0500` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x4d0510` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4d0510` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4d0514` | **CALL** | `` | `(ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 140 | `0x4d0514` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d0514` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 142 | `0x4d051c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 143 | `0x4d051c` | **INT_ADD** | `(unique, 0x10000259, 8)` | `(unique, 0x100000d8, 8), (const, 0x538, 8)` | Integer addition |
| 144 | `0x4d051c` | **PTRADD** | `(unique, 0x10000261, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4d051c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d051c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (unique, 0x10000259, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4d051c` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 148 | `0x4d0520` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 149 | `0x4d0520` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4d0520` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4d0520` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 152 | `0x4d0524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4d052c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000030a, 8), (c...` | Direct function call |
| 154 | `0x4d052c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4d052c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4d0530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4d0534` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x4d0534` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4d0538` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4d053c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x4d0544` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x4d0544` | **CBRANCH** | `` | `(ram, 0x4d03f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4d0544` | **COPY** | `(unique, 0x10000289, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 164 | `0x4d0548` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4d0568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x4d0568` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | ? | — | 210 | 1046 | 836 |
| lVar6 | (register, 0x4040, 8) | ? | — | 206 | 1046 | 840 |
| lVar6 | (register, 0x4040, 8) | ? | — | 433 | 1046 | 613 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 51 | 1485 | 1434 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 235 | 1485 | 1250 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 235 | 1485 | 1250 |
| pauVar8 | (register, 0x40d0, 8) | ? | — | 96 | 1912 | 1816 |
| this_00 | (register, 0x4000, 8) | ? | — | 401 | 1928 | 1527 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 165 | 1930 | 1765 |
| this_01 | (register, 0x4000, 8) | ? | — | 169 | 912 | 743 |
| this_01 | (register, 0x4000, 8) | ? | — | 329 | 1925 | 1596 |
| this_01 | (register, 0x4000, 8) | ? | — | 368 | 1926 | 1558 |
| this_01 | (register, 0x4010, 8) | ? | — | 912 | 1931 | 1019 |
| lVar5 | (unique, 0x100000d0, 8) | ? | — | 73 | 1529 | 1456 |
| lVar5 | (register, 0x4040, 8) | ? | — | 65 | 1529 | 1464 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 73 | 1529 | 1456 |
| lVar1 | (unique, 0x100000d8, 8) | ? | — | 75 | 1911 | 1836 |
| lVar1 | (unique, 0x10000281, 8) | ? | — | 1530 | 1916 | 386 |
| lVar1 | (unique, 0x10000289, 8) | ? | — | 1530 | 1917 | 387 |
| pCVar2 | (unique, 0x10000279, 8) | ? | — | 1866 | 1915 | 49 |
| bVar3 | (register, 0x4000, 1) | ? | — | 108 | 1835 | 1727 |
| bVar3 | (register, 0x4000, 1) | ? | — | 319 | 324 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 371 | 372 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 361 | 1513 | 1152 |
| uVar4 | (register, 0x4040, 4) | ? | — | 310 | 1513 | 1203 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1512 | 1513 | 1 |
| this | (unique, 0x24100, 8) | ? | — | 104 | 1919 | 1815 |
| ToDoWhat | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ToDoWhat | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x4d0520 | INT_ADD@0x4d0520 |
| iVar7 | (register, 0x40b8, 4) | 0x4d03f0 | INT_ADD@0x4d053c |
| this_01 | (register, 0x4010, 8) | 0x4d0510 | CAST@0x4d0514 |
| lVar5 | (unique, 0x100000d0, 8) | 0x4d03f0 | INT_ADD@0x4d03a0 |
| lVar1 | (unique, 0x100000d8, 8) | 0x4d03f0 | INT_ADD@0x4d03a8, PTRADD@0x4d0400, INT_ADD@0x4d0418, INT_ADD@0x4d0484, INT_ADD@0x4d0490... |
| uVar4 | (register, 0x4040, 4) | 0x4d04c8 | INT_RIGHT@0x4d04c8 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 86

## Decompiler AST

Nodes: 356 | Edges: 355

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0348 | — |
| block_1 | BlockNode | B1 | 0x4d0384 | — |
| block_2 | BlockNode | B2 | 0x4d03f0 | — |
| block_3 | BlockNode | B3 | 0x4d03fc | — |
| block_4 | BlockNode | B4 | 0x4d0408 | — |
| block_5 | BlockNode | B5 | 0x4d0414 | — |
| block_6 | BlockNode | B6 | 0x4d0424 | — |
| block_7 | BlockNode | B7 | 0x4d0430 | — |
| block_8 | BlockNode | B8 | 0x4d0480 | — |
| block_9 | BlockNode | B9 | 0x4d0490 | — |
| block_10 | BlockNode | B10 | 0x4d04c0 | — |
| block_11 | BlockNode | B11 | 0x4d04a0 | — |
| block_12 | BlockNode | B12 | 0x4d04c8 | — |
| block_13 | BlockNode | B13 | 0x4d04cc | — |
| block_14 | BlockNode | B14 | 0x4d03b4 | — |
| block_15 | BlockNode | B15 | 0x4d0438 | — |
| block_16 | BlockNode | B16 | 0x4d043c | — |
| block_17 | BlockNode | B17 | 0x4d0510 | — |
| block_18 | BlockNode | B18 | 0x4d0520 | — |
| block_19 | BlockNode | B19 | 0x4d0538 | — |
| block_20 | BlockNode | B20 | 0x4d0548 | — |
| stmt_0 | StmtNode | assignment | 0x4d0348 | 0 |
| expr_1 | ExprNode | (unique, 0x10000279, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d037c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d037c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0380 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d0380 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d0548, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d0394 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d03a0 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000d0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d03a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d03a8 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000d8, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4d03b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4d03f0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d03b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000281, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4d03b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d03b8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x191, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4d03c0 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d03c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000d8, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d03c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000139, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x4d03c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d03c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (unique, 0x10000131, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x4d03c0 | 18 |
| expr_37 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4d03d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d03d0 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d03d4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4d03e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_46 | StmtNode | assignment | 0x4d03e4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1af, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d03e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4d03e8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d03e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000d8, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d03e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000159, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d03e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d03e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x4d03e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4d03ec | 31 |
| expr_63 | ExprNode | None (ram, 0x4d0520, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4d03f0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d03f0 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d03f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d03f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000281, 8), (unique, 0x10000289, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d03f0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d03f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d03f4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | load | 0x4d03f4 | 39 |
| expr_79 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d03f8 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000291, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4d03f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4d0538, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d03f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000291, 1) (unique, 0x4b700, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4d03fc | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d03fc | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0400 | 45 |
| expr_91 | ExprNode | (unique, 0x10000171, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0400 | 46 |
| expr_93 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0400 | 47 |
| expr_95 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000179, 8), (unique, 0x100000d8, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0400 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000292, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0404 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4d0404 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d0538, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4d040c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d040c | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4d0410 | 53 |
| expr_107 | ExprNode | None (ram, 0x4d0538, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d0410 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e3, 1) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4d0418 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0418 | 56 |
| expr_113 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000d8, 8), (const, 0x720, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0418 | 57 |
| expr_115 | ExprNode | (unique, 0x10000199, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0418 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0418 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (unique, 0x10000191, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0418 | 60 |
| expr_121 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d041c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4d0420 | 62 |
| expr_125 | ExprNode | None (ram, 0x4d0538, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0424 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d042c | 64 |
| expr_129 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4d042c | 65 |
| expr_131 | ExprNode | None (ram, 0x4d0538, 1), (unique, 0x1d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d0430 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4d0434 | 67 |
| expr_135 | ExprNode | None (ram, 0x4d0480, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d0438 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4d0438 | 69 |
| expr_139 | ExprNode | None (ram, 0x4d0538, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4d0440 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d0440 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa5, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4d044c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d044c | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4d046c | 74 |
| expr_149 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x100002ea, 8), (con... | — | — |
| stmt_150 | StmtNode | assignment | 0x4d046c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d046c | 76 |
| expr_153 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0470 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4d047c | 78 |
| expr_157 | ExprNode | None (ram, 0x4d0510, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0484 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000d8, 8), (const, 0x584, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0484 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0484 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d0484 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const... | — | — |
| stmt_166 | StmtNode | load | 0x4d0488 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0488 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d048c | 85 |
| expr_171 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d048c | 86 |
| expr_173 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d048c | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4d048c | 88 |
| expr_177 | ExprNode | None (ram, 0x4d04c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d048c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4d0490 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0490 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000d8, 8), (const, 0x708, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0490 | 92 |
| expr_185 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0490 | 93 |
| expr_187 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0490 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (unique, 0x100001f1, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x4d0490 | 95 |
| expr_191 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4d0498 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0498 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13f, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x4d049c | 98 |
| expr_197 | ExprNode | None (ram, 0x4d04c0, 1), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | call | 0x4d04a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d04a4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x149, 4) | — | — |
| stmt_202 | StmtNode | load | 0x4d04a8 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d04a8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000d8, 8), (const, 0x708, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d04a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000219, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4d04a8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d04a8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (unique, 0x10000211, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x4d04a8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | call | 0x4d04b8 | 107 |
| expr_215 | ExprNode | None (ram, 0x322500, 8), (unique, 0x100002c2, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_216 | StmtNode | assignment | 0x4d04b8 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x153, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d04b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4d04bc | 110 |
| expr_221 | ExprNode | None (ram, 0x4d0504, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4d04c4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d04c4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d04c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100000d8, 8), (const, 0x584, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d04c4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000239, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_230 | StmtNode | assignment | 0x4d04c4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d04c4 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000241, 8), (unique, 0x10000231, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x4d04c4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d04c8 | 118 |
| expr_237 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d04c8 | 119 |
| expr_239 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d04c8 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4d04c8 | 121 |
| expr_243 | ExprNode | None (ram, 0x4d03b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d04c8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d04c8 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x4d04d0 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d04d0 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x170, 4) | — | — |
| stmt_252 | StmtNode | call | 0x4d04d8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d04d8 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x173, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d04dc | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d04e0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d04e4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d04e8 | 131 |
| expr_263 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d04e8 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_266 | StmtNode | call | 0x4d0500 | 133 |
| expr_267 | ExprNode | None (ram, 0x323930, 8), (unique, 0x100002ca, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_268 | StmtNode | assignment | 0x4d0500 | 134 |
| expr_269 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d0500 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x18c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d0500 | 136 |
| expr_273 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d0510 | 137 |
| expr_275 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_276 | StmtNode | assignment | 0x4d0510 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x4d0514 | 139 |
| expr_279 | ExprNode | None (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, 0x1... | — | — |
| stmt_280 | StmtNode | assignment | 0x4d0514 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d0514 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4010, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4d051c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d051c | 143 |
| expr_287 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100000d8, 8), (const, 0x538, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d051c | 144 |
| expr_289 | ExprNode | (unique, 0x10000261, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x4d051c | 145 |
| expr_291 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d051c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (unique, 0x10000259, 8), (const,... | — | — |
| stmt_294 | StmtNode | assignment | 0x4d051c | 147 |
| expr_295 | ExprNode | (unique, 0x100002fa, 8) (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d0520 | 148 |
| expr_297 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d0520 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d0520 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d0520 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d0524 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_306 | StmtNode | call | 0x4d052c | 153 |
| expr_307 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000030a, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x4d052c | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d052c | 155 |
| expr_311 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d0530 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_314 | StmtNode | call | 0x4d0534 | 157 |
| expr_315 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d0534 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d0538 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x4d053c | 160 |
| expr_321 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d0544 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4d0544 | 162 |
| expr_325 | ExprNode | None (ram, 0x4d03f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d0544 | 163 |
| expr_327 | ExprNode | (unique, 0x10000289, 8) (register, 0x40c8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d0548 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_330 | StmtNode | return | 0x4d0568 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d0568 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0348 | (unique, 0x10000279, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000279, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x4d037c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d037c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4d0380 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d0380 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0548, 1) |  | (ram, 0x4d0548, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d0394 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4d03a0 | (register, 0x40c0, 8) = (unique, 0x100000d0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x100000d0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4d03a4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x4d03a8 | (register, 0x40c8, 8) = (unique, 0x100000d8, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c8, 8) | (unique, 0x100000d8, 8), (const, 0xfffffffffffff638, 8) | exact |
| 9 | 0x4d03b0 | branch((ram, 0x4d03f0, 1)) |  | (ram, 0x4d03f0, 1) | inferred |
| 10 | 0x4d03b0 | (unique, 0x10000281, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000281, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x4d03b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 12 | 0x4d03b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x191, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x191, 4) | inferred |
| 13 | 0x4d03c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 14 | 0x4d03c0 | (unique, 0x10000131, 8) = (unique, 0x100000d8, 8) + (const, 0x708, 8) | (unique, 0x10000131, 8) | (unique, 0x100000d8, 8), (const, 0x708, 8) | exact |
| 15 | 0x4d03c0 | (unique, 0x10000139, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000139, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 16 | 0x4d03c0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d03c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4d03c0 | (unique, 0x100002d2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d2, 8) | (unique, 0xc200, 8) | inferred |
| 19 | 0x4d03d0 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 20 | 0x4d03d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a0, 4) | inferred |
| 21 | 0x4d03d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 22 | 0x4d03e4 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100002da, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 23 | 0x4d03e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1af, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1af, 4) | inferred |
| 24 | 0x4d03e4 | (unique, 0x100002da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x4d03e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 26 | 0x4d03e8 | (unique, 0x10000151, 8) = (unique, 0x100000d8, 8) + (const, 0x538, 8) | (unique, 0x10000151, 8) | (unique, 0x100000d8, 8), (const, 0x538, 8) | exact |
| 27 | 0x4d03e8 | (unique, 0x10000159, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000159, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 28 | 0x4d03e8 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4d03e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4d03e8 | (unique, 0x100002e2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e2, 8) | (unique, 0xc200, 8) | inferred |
| 31 | 0x4d03ec | branch((ram, 0x4d0520, 1)) |  | (ram, 0x4d0520, 1) | inferred |
| 32 | 0x4d03f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4d03f0 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x4d03f0 | (unique, 0x100000d0, 8) = phi((register, 0x4040, 8), (register, 0x40c0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 35 | 0x4d03f0 | (unique, 0x100000d8, 8) = phi((unique, 0x10000281, 8), (unique, 0x10000289, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000281, 8), (unique, 0x10000289, 8) | inferred |
| 36 | 0x4d03f0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 37 | 0x4d03f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4d03f4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4d03f4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x4d03f8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000291, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000291, 1) | inferred |
| 41 | 0x4d03f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x4d03f8 | (unique, 0x10000291, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000291, 1) | (unique, 0x4b700, 1) | inferred |
| 43 | 0x4d03fc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 44 | 0x4d03fc | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4d0400 | (unique, 0x10000171, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000171, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 46 | 0x4d0400 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4d0400 | (unique, 0x10000292, 8) = ptradd((unique, 0x10000179, 8), (unique, 0x100000d8, 8), (const, 0x1, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000179, 8), (unique, 0x100000d8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4d0400 | (unique, 0x24100, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x24100, 8) | (unique, 0x10000292, 8) | inferred |
| 49 | 0x4d0404 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4d0404 | if ((unique, 0x31600, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x4d040c | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x4d040c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6c, 4) | inferred |
| 53 | 0x4d0410 | if ((unique, 0x100000e3, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (unique, 0x100000e3, 1) | inferred |
| 54 | 0x4d0410 | (unique, 0x100000e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e3, 1) | (register, 0x4000, 1) | inferred |
| 55 | 0x4d0418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 56 | 0x4d0418 | (unique, 0x10000191, 8) = (unique, 0x100000d8, 8) + (const, 0x720, 8) | (unique, 0x10000191, 8) | (unique, 0x100000d8, 8), (const, 0x720, 8) | exact |
| 57 | 0x4d0418 | (unique, 0x10000199, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000199, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 58 | 0x4d0418 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4d0418 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a1, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4d0418 | (unique, 0x1000029a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029a, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x4d041c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 62 | 0x4d0420 | if ((register, 0x108, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4d0424 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 64 | 0x4d042c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 65 | 0x4d042c | if ((unique, 0x1d00, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (unique, 0x1d00, 1) | inferred |
| 66 | 0x4d0430 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 67 | 0x4d0434 | if ((register, 0x108, 1)) goto (ram, 0x4d0480, 1) |  | (ram, 0x4d0480, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4d0438 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x4d0438 | if ((unique, 0x31300, 1)) goto (ram, 0x4d0538, 1) |  | (ram, 0x4d0538, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x4d0440 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 71 | 0x4d0440 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa5, 4) | inferred |
| 72 | 0x4d044c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 73 | 0x4d044c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | inferred |
| 74 | 0x4d046c | (ram, 0x328040, 8)((register, 0x4000, 8), (unique, 0x100002ea, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x100002ea, 8),... | inferred |
| 75 | 0x4d046c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | inferred |
| 76 | 0x4d046c | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 77 | 0x4d0470 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 78 | 0x4d047c | branch((ram, 0x4d0510, 1)) |  | (ram, 0x4d0510, 1) | inferred |
| 79 | 0x4d0484 | (unique, 0x100001d1, 8) = (unique, 0x100000d8, 8) + (const, 0x584, 8) | (unique, 0x100001d1, 8) | (unique, 0x100000d8, 8), (const, 0x584, 8) | exact |
| 80 | 0x4d0484 | (unique, 0x100001d9, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001d9, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 81 | 0x4d0484 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d0484 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4d0488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 84 | 0x4d0488 | (unique, 0x100002a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a2, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x4d048c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 86 | 0x4d048c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 87 | 0x4d048c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x4d048c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d04c8, 1) |  | (ram, 0x4d04c8, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x4d048c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 90 | 0x4d0490 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 91 | 0x4d0490 | (unique, 0x100001f1, 8) = (unique, 0x100000d8, 8) + (const, 0x708, 8) | (unique, 0x100001f1, 8) | (unique, 0x100000d8, 8), (const, 0x708, 8) | exact |
| 92 | 0x4d0490 | (unique, 0x100001f9, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001f9, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 93 | 0x4d0490 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4d0490 | (unique, 0xc200, 8) = ptradd((unique, 0x10000201, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 95 | 0x4d0490 | (unique, 0x100002aa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002aa, 8) | (unique, 0xc200, 8) | inferred |
| 96 | 0x4d0498 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 97 | 0x4d0498 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13f, 4) | inferred |
| 98 | 0x4d049c | if ((register, 0x4000, 1)) goto (ram, 0x4d04c0, 1) |  | (ram, 0x4d04c0, 1), (register, 0x4000, 1) | inferred |
| 99 | 0x4d04a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 100 | 0x4d04a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x149, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x149, 4) | inferred |
| 101 | 0x4d04a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 102 | 0x4d04a8 | (unique, 0x10000211, 8) = (unique, 0x100000d8, 8) + (const, 0x708, 8) | (unique, 0x10000211, 8) | (unique, 0x100000d8, 8), (const, 0x708, 8) | exact |
| 103 | 0x4d04a8 | (unique, 0x10000219, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000219, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 104 | 0x4d04a8 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4d04a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 106 | 0x4d04a8 | (unique, 0x100002ba, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ba, 8) | (unique, 0xc200, 8) | inferred |
| 107 | 0x4d04b8 | (ram, 0x322500, 8)((unique, 0x100002c2, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x322500, 8), (unique, 0x100002c2, 8), (register, 0x4008, 8),... | inferred |
| 108 | 0x4d04b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x153, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x153, 4) | inferred |
| 109 | 0x4d04b8 | (unique, 0x100002c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x4d04bc | branch((ram, 0x4d0504, 1)) |  | (ram, 0x4d0504, 1) | inferred |
| 111 | 0x4d04c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 112 | 0x4d04c4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4d04c4 | (unique, 0x10000231, 8) = (unique, 0x100000d8, 8) + (const, 0x584, 8) | (unique, 0x10000231, 8) | (unique, 0x100000d8, 8), (const, 0x584, 8) | exact |
| 114 | 0x4d04c4 | (unique, 0x10000239, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000239, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 115 | 0x4d04c4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4d04c4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000241, 8), (unique, 0x10000231, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000241, 8), (unique, 0x10000231, 8), (const, 0x1, 8) | inferred |
| 117 | 0x4d04c4 | (unique, 0x100002b2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b2, 8) | (unique, 0xcb00, 8) | inferred |
| 118 | 0x4d04c8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 119 | 0x4d04c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 120 | 0x4d04c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x4d04c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d03b4, 1) |  | (ram, 0x4d03b4, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x4d04c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 123 | 0x4d04c8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 124 | 0x4d04d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 125 | 0x4d04d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x170, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x170, 4) | inferred |
| 126 | 0x4d04d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 127 | 0x4d04d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x173, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x173, 4) | inferred |
| 128 | 0x4d04dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 129 | 0x4d04e0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 130 | 0x4d04e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 131 | 0x4d04e8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 132 | 0x4d04e8 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 133 | 0x4d0500 | (ram, 0x323930, 8)((unique, 0x100002ca, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1388, 4), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x323930, 8), (unique, 0x100002ca, 8), (const, 0x4, 4), (regi... | inferred |
| 134 | 0x4d0500 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 135 | 0x4d0500 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18c, 4) | inferred |
| 136 | 0x4d0500 | (unique, 0x100002ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x4d0510 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x4d0510 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 139 | 0x4d0514 | (ram, 0x319b90, 8)((register, 0x4000, 8), (const, 0x3, 4), (unique, 0x100002f2, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique... | inferred |
| 140 | 0x4d0514 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 141 | 0x4d0514 | (unique, 0x100002f2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002f2, 8) | (register, 0x4010, 8) | inferred |
| 142 | 0x4d051c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 143 | 0x4d051c | (unique, 0x10000259, 8) = (unique, 0x100000d8, 8) + (const, 0x538, 8) | (unique, 0x10000259, 8) | (unique, 0x100000d8, 8), (const, 0x538, 8) | exact |
| 144 | 0x4d051c | (unique, 0x10000261, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000261, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 145 | 0x4d051c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4d051c | (unique, 0xc200, 8) = ptradd((unique, 0x10000269, 8), (unique, 0x10000259, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (unique, 0x10000259, 8), (const, 0x1, 8) | inferred |
| 147 | 0x4d051c | (unique, 0x100002fa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002fa, 8) | (unique, 0xc200, 8) | inferred |
| 148 | 0x4d0520 | (unique, 0x10000302, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000302, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 149 | 0x4d0520 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x4d0520 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 151 | 0x4d0520 | (unique, 0x23700, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8) | inferred |
| 152 | 0x4d0524 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 153 | 0x4d052c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000030a, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000030a, 8), ... | inferred |
| 154 | 0x4d052c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | inferred |
| 155 | 0x4d052c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000030a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4d0530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 157 | 0x4d0534 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x4d0534 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe9, 4) | inferred |
| 159 | 0x4d0538 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 160 | 0x4d053c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 161 | 0x4d0544 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x4d0544 | if ((unique, 0x31300, 1)) goto (ram, 0x4d03f0, 1) |  | (ram, 0x4d03f0, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x4d0544 | (unique, 0x10000289, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000289, 8) | (register, 0x40c8, 8) | inferred |
| 164 | 0x4d0548 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 165 | 0x4d0568 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x4d0568 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0348\n0x4d0380"]
    BB1["Block 1\n0x4d0384\n0x4d03b0"]
    BB2["Block 2\n0x4d03f0\n0x4d03f8"]
    BB3["Block 3\n0x4d03fc\n0x4d0404"]
    BB4["Block 4\n0x4d0408\n0x4d0410"]
    BB5["Block 5\n0x4d0414\n0x4d0420"]
    BB6["Block 6\n0x4d0424\n0x4d042c"]
    BB7["Block 7\n0x4d0430\n0x4d0434"]
    BB8["Block 8\n0x4d0480\n0x4d048c"]
    BB9["Block 9\n0x4d0490\n0x4d049c"]
    BB10["Block 10\n0x4d04c0\n0x4d04c4"]
    BB11["Block 11\n0x4d04a0\n0x4d04bc"]
    BB12["Block 12\n0x4d04c8\n0x4d04c8"]
    BB13["Block 13\n0x4d04cc\n0x4d0500"]
    BB14["Block 14\n0x4d03b4\n0x4d03ec"]
    BB15["Block 15\n0x4d0438\n0x4d0438"]
    BB16["Block 16\n0x4d043c\n0x4d047c"]
    BB17["Block 17\n0x4d0510\n0x4d051c"]
    BB18["Block 18\n0x4d0520\n0x4d0534"]
    BB19["Block 19\n0x4d0538\n0x4d0544"]
    BB20["Block 20\n0x4d0548\n0x4d0568"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0348 | 0x4d0380 | 0 | 2 |
| 1 | 0x4d0384 | 0x4d03b0 | 1 | 1 |
| 2 | 0x4d03f0 | 0x4d03f8 | 2 | 2 |
| 3 | 0x4d03fc | 0x4d0404 | 1 | 2 |
| 4 | 0x4d0408 | 0x4d0410 | 1 | 2 |
| 5 | 0x4d0414 | 0x4d0420 | 1 | 2 |
| 6 | 0x4d0424 | 0x4d042c | 1 | 2 |
| 7 | 0x4d0430 | 0x4d0434 | 1 | 2 |
| 8 | 0x4d0480 | 0x4d048c | 1 | 2 |
| 9 | 0x4d0490 | 0x4d049c | 1 | 2 |
| 10 | 0x4d04c0 | 0x4d04c4 | 1 | 1 |
| 11 | 0x4d04a0 | 0x4d04bc | 1 | 1 |
| 12 | 0x4d04c8 | 0x4d04c8 | 2 | 2 |
| 13 | 0x4d04cc | 0x4d0500 | 1 | 1 |
| 14 | 0x4d03b4 | 0x4d03ec | 1 | 1 |
| 15 | 0x4d0438 | 0x4d0438 | 1 | 2 |
| 16 | 0x4d043c | 0x4d047c | 1 | 1 |
| 17 | 0x4d0510 | 0x4d051c | 3 | 1 |
| 18 | 0x4d0520 | 0x4d0534 | 2 | 1 |
| 19 | 0x4d0538 | 0x4d0544 | 7 | 2 |
| 20 | 0x4d0548 | 0x4d0568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0348\n0x4d0383"]
    BB1["Block 1\n0x4d0384\n0x4d03b3"]
    BB2["Block 2\n0x4d03b4\n0x4d03ef"]
    BB3["Block 3\n0x4d03f0\n0x4d03fb"]
    BB4["Block 4\n0x4d03fc\n0x4d0407"]
    BB5["Block 5\n0x4d0408\n0x4d0413"]
    BB6["Block 6\n0x4d0414\n0x4d0423"]
    BB7["Block 7\n0x4d0424\n0x4d042f"]
    BB8["Block 8\n0x4d0430\n0x4d0437"]
    BB9["Block 9\n0x4d0438\n0x4d043b"]
    BB10["Block 10\n0x4d043c\n0x4d047f"]
    BB11["Block 11\n0x4d0480\n0x4d048f"]
    BB12["Block 12\n0x4d0490\n0x4d049f"]
    BB13["Block 13\n0x4d04a0\n0x4d04bf"]
    BB14["Block 14\n0x4d04c0\n0x4d04c7"]
    BB15["Block 15\n0x4d04c8\n0x4d04cb"]
    BB16["Block 16\n0x4d04cc\n0x4d0503"]
    BB17["Block 17\n0x4d0504\n0x4d050f"]
    BB18["Block 18\n0x4d0510\n0x4d051f"]
    BB19["Block 19\n0x4d0520\n0x4d0537"]
    BB20["Block 20\n0x4d0538\n0x4d0547"]
    BB21["Block 21\n0x4d0548\n0x4d056b"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB19
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0348 | 0x4d0383 | 15 |
| 1 | 0x4d0384 | 0x4d03b3 | 12 |
| 2 | 0x4d03b4 | 0x4d03ef | 15 |
| 3 | 0x4d03f0 | 0x4d03fb | 3 |
| 4 | 0x4d03fc | 0x4d0407 | 3 |
| 5 | 0x4d0408 | 0x4d0413 | 3 |
| 6 | 0x4d0414 | 0x4d0423 | 4 |
| 7 | 0x4d0424 | 0x4d042f | 3 |
| 8 | 0x4d0430 | 0x4d0437 | 2 |
| 9 | 0x4d0438 | 0x4d043b | 1 |
| 10 | 0x4d043c | 0x4d047f | 17 |
| 11 | 0x4d0480 | 0x4d048f | 4 |
| 12 | 0x4d0490 | 0x4d049f | 4 |
| 13 | 0x4d04a0 | 0x4d04bf | 8 |
| 14 | 0x4d04c0 | 0x4d04c7 | 2 |
| 15 | 0x4d04c8 | 0x4d04cb | 1 |
| 16 | 0x4d04cc | 0x4d0503 | 14 |
| 17 | 0x4d0504 | 0x4d050f | 3 |
| 18 | 0x4d0510 | 0x4d051f | 4 |
| 19 | 0x4d0520 | 0x4d0537 | 6 |
| 20 | 0x4d0538 | 0x4d0547 | 4 |
| 21 | 0x4d0548 | 0x4d056b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 15 | 16 |
| 7 | 17 |
| 7 | 18 |
| 2 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ToDoWhat | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322500, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323930, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellGangMembersTo["TellGangMembersTo"]
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> TellGangMembersTo
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> TellGangMembersTo
    operator_new_callee["operator_new"]
    TellGangMembersTo -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    TellGangMembersTo -->|"call"| CTaskSimpleCarDrive_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    TellGangMembersTo -->|"call"| CEventScriptCommand_callee
    IsPlayer_callee["IsPlayer"]
    TellGangMembersTo -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TellGangMembersTo -->|"call"| FindPlayerPed_callee
    operator_new_callee["operator_new"]
    TellGangMembersTo -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    TellGangMembersTo -->|"call"| CTaskComplexKillPedOnFoot_callee
    IsDriver_callee["IsDriver"]
    TellGangMembersTo -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    TellGangMembersTo -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    TellGangMembersTo -->|"call"| CTaskComplexCarDriveWander_callee
    operator_new_callee["operator_new"]
    TellGangMembersTo -->|"call"| operator_new_callee
    rand_callee["rand"]
    TellGangMembersTo -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    TellGangMembersTo -->|"call"| CTaskComplexWanderGang_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    TellGangMembersTo -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    TellGangMembersTo -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    TellGangMembersTo -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x4d03b8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x4d03d0` | No | Yes | CTaskSimpleCarDrive |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d03e4` | No | Yes | CEventScriptCommand |
| `IsPlayer` | `CPed` | `0x328750` | `0x4d040c` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d0440` | No | Yes | FindPlayerPed |
| `operator_new` | `CTask` | `0x32c460` | `0x4d044c` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x4d046c` | No | Yes | CTaskComplexKillPedOnFoot |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x4d0498` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x4d04a4` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x4d04b8` | No | Yes | CTaskComplexCarDriveWander |
| `operator_new` | `CTask` | `0x32c460` | `0x4d04d0` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d04d8` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x4d0500` | No | Yes | CTaskComplexWanderGang |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d0514` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4d052c` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4d0534` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871df8` | — | — | INDIRECTION | No | Yes |
| `0x8b5748` | — | — | DATA | No | Yes |
| `0x4d018c` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ac8` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

