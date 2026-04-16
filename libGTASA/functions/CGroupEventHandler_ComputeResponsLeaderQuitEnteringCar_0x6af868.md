# Function: `ComputeResponsLeaderQuitEnteringCar`

> **Qualified Name:** `CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af868` |
| **Signature** | `CTaskAllocator * ComputeResponsLeaderQuitEnteringCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6af868` .. `0x6af9c3` |

## Function Metadata

**Comment:**

PedGroup.cpp:1987
DWARF DIE: db30bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6af868
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponsLeaderQuitEnteringCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexLeaveCar @ 0x3237d0 | CTaskComplexLeaveCar
 * TYPE: uint | uint
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1987
   DWARF DIE: db30bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  uint uVar1;
  CPedGroupIntelligence *extraout_x0;
  CTask *pCVar2;
  CPedGroupIntelligence *extraout_x0_00;
  CPedGroupIntelligence *this;
  long lVar3;
  CPed *pPed;
  CVehicle *pTargetVehicle;
  CPed **ppCVar4;
  CTask local_c0;
  CTaskComplexLeaveCar CStack_b0;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: int i@[???] */
  lVar3 = 0;
  ppCVar4 = (pPedGroup->m_membership).m_pMembers;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pFollower@[???] */
    pPed = *ppCVar4;
    if (pPed != (CPed *)0x0) {
      if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CTaskComplexEnterCarAsPassengerWait * pEnterTask@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
        pCVar2 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x2ce);
                    /* Begin: lexical_block_0_2_2
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pEnterCarTask@[???]
                        */
        if (((pCVar2 == (CTask *)0x0) ||
            (pTargetVehicle = (CVehicle *)pCVar2[1].m_pParent, pTargetVehicle == (CVehicle *)0x0))
           && ((pCVar2 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,700),
               pCVar2 == (CTask *)0x0 ||
               (pTargetVehicle = (CVehicle *)pCVar2[1].m_pParent, pTargetVehicle == (CVehicle *)0x0)
               ))) goto LAB_006af990;
                    /* Begin: lexical_block_0_2_3
                       Unresolved local var: CTaskComplexLeaveCar task@[???]
                       Unresolved local var: int iDelay@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar1 = rand();
        CTaskComplexLeaveCar::CTaskComplexLeaveCar
                  (&CStack_b0,pTargetVehicle,0,
                   (int)lVar3 + (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 500.0) + 0xfa,false,
                   false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_c0);
        this = extraout_x0_00;
      }
      else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskComplexLeaveCar task@[???] */
        CTaskComplexLeaveCar::CTaskComplexLeaveCar
                  (&CStack_b0,pPed->m_pMyVehicle,0,(int)lVar3,true,false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_c0);
        this = extraout_x0;
      }
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_c0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pPed,(CTask *)&CStack_b0,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false);
      CTask::~CTask(&local_c0);
      CTaskComplexLeaveCar::~CTaskComplexLeaveCar(&CStack_b0);
    }
LAB_006af990:
    lVar3 = lVar3 + 500;
    ppCVar4 = ppCVar4 + 1;
    if (lVar3 == 0xdac) {
      return (CTaskAllocator *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6af868` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6af868` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6af868` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6af8a0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6af8a4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6af8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6af8a8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6af8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6af8b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 9 | `0x6af8b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6af8b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6af8b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6af8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6af8b4` | **CBRANCH** | `` | `(ram, 0x6af990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6af8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6af8b8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6af8b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6af8bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x6af8bc` | **CBRANCH** | `` | `(ram, 0x6af8f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6af8bc` | **INT_AND** | `(unique, 0x1000007a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x6af8bc` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6af8c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6af8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6af8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6af8c4` | **CBRANCH** | `` | `(ram, 0x6af8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6af8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6af8dc` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 27 | `0x6af8dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6af8e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000166, 8)` | Direct function call |
| 29 | `0x6af8e4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6af8e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6af8e4` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 32 | `0x6af8f0` | **BRANCH** | `` | `(ram, 0x6af968, 1)` | Unconditional jump to target address |
| 33 | `0x6af8f0` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x6af8f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6af8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6af8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4)` | Direct function call |
| 37 | `0x6af8fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6af900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x6af900` | **CBRANCH** | `` | `(ram, 0x6af90c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6af904` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6af904` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6af904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6af904` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 44 | `0x6af908` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x6af908` | **CBRANCH** | `` | `(ram, 0x6af924, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6af90c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6af90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6af914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4)` | Direct function call |
| 49 | `0x6af914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6af918` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x6af918` | **CBRANCH** | `` | `(ram, 0x6af990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6af91c` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6af91c` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6af91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6af91c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 56 | `0x6af920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x6af920` | **CBRANCH** | `` | `(ram, 0x6af990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6af924` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 59 | `0x6af924` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6af924` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6af924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6af928` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 63 | `0x6af92c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 64 | `0x6af930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 65 | `0x6af934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 66 | `0x6af938` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 67 | `0x6af93c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer addition |
| 68 | `0x6af940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xfa, 4)` | Integer addition |
| 69 | `0x6af944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6af958` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (con...` | Direct function call |
| 71 | `0x6af958` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6af960` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 73 | `0x6af960` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6af960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6af960` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 76 | `0x6af964` | **COPY** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x6af968` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8), (unique, 0x10000146, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6af968` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6af968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6af968` | **CAST** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 81 | `0x6af97c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 82 | `0x6af97c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6af97c` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x6af984` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 85 | `0x6af984` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6af988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6af98c` | **CALL** | `` | `(ram, 0x3237d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x6af98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6af990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1f4, 8)` | Integer addition |
| 90 | `0x6af990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6af994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xdac, 8)` | Integer equality comparison (==) |
| 92 | `0x6af998` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6af99c` | **CBRANCH** | `` | `(ram, 0x6af8b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6af9b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x6af9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 242 | 243 | 1 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 510 | 1041 | 531 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 223 | 1029 | 806 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 234 | 1032 | 798 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 508 | 1042 | 534 |
| this | (unique, 0x1000013e, 8) | ? | — | 516 | 1041 | 525 |
| this | (unique, 0x10000146, 8) | ? | — | 516 | 1042 | 526 |
| this | (register, 0x4000, 8) | ? | — | 134 | 516 | 382 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 150 | 643 | 493 |
| lVar3 | (register, 0x4098, 8) | ? | — | 150 | 1014 | 864 |
| lVar3 | (register, 0x4098, 8) | ? | — | 55 | 643 | 588 |
| pPed | (register, 0x40a8, 8) | ? | — | 78 | 1031 | 953 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 1020 | 1022 | 2 |
| rEvent | (register, 0x4000, 8) | ? | — | — | — | — |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 855 | 855 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 842 | 855 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 847 | 848 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 848 | 848 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 842 | 853 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 843 | 853 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 844 | 845 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 844 | 853 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 845 | 846 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 846 | 846 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 849 | 1047 | 198 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 849 | 850 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 850 | 851 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 851 | 852 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 852 | 855 | 3 |
| pTargetVehicle | (register, 0x40b0, 8) | ? | — | 291 | 646 | 355 |
| pTargetVehicle | (register, 0x40b0, 8) | ? | — | 228 | 1043 | 815 |
| pTargetVehicle | (register, 0x40b0, 8) | ? | — | 239 | 1044 | 805 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 650 | 1039 | 389 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 650 | 1037 | 387 |
| ppCVar4 | (register, 0x40b8, 8) | ? | — | 78 | 1037 | 959 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_x0 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| extraout_x0_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x6af968 | CALL@0x6af97c |
| lVar3 | (register, 0x4098, 8) | 0x6af8b0 | SUBPIECE@0x6af8bc, INT_ADD@0x6af990 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6af8b0 | INDIRECT@0x6af8fc, INDIRECT@0x6af8dc, MULTIEQUAL@0x6af990 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6af924 | INDIRECT@0x6af924 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6af990 | MULTIEQUAL@0x6af8b0 |
| pTargetVehicle | (register, 0x40b0, 8) | 0x6af924 | CALL@0x6af958 |
| ppCVar4 | (register, 0x40b8, 8) | 0x6af8b0 | LOAD@0x6af8b0, PTRADD@0x6af998 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 82

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6af868 | — |
| block_1 | BlockNode | B1 | 0x6af8b0 | — |
| block_2 | BlockNode | B2 | 0x6af8b8 | — |
| block_3 | BlockNode | B3 | 0x6af8c0 | — |
| block_4 | BlockNode | B4 | 0x6af8f4 | — |
| block_5 | BlockNode | B5 | 0x6af904 | — |
| block_6 | BlockNode | B6 | 0x6af90c | — |
| block_7 | BlockNode | B7 | 0x6af91c | — |
| block_8 | BlockNode | B8 | 0x6af924 | — |
| block_9 | BlockNode | B9 | 0x6af8c8 | — |
| block_10 | BlockNode | B10 | 0x6af968 | — |
| block_11 | BlockNode | B11 | 0x6af990 | — |
| block_12 | BlockNode | B12 | 0x6af9a0 | — |
| stmt_0 | StmtNode | assignment | 0x6af868 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6af868 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6af868 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6af8a0 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6af8a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6af8a4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6af8a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6af8a8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6af8b0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6af8b0 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6af8b0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6af8b0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6af8b4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6af8b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6af990, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6af8b8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6af8b8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6af8b8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6af8bc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007a, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6af8bc | 18 |
| expr_37 | ExprNode | None (ram, 0x6af8f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6af8bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6af8bc | 20 |
| expr_41 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6af8c0 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6af8c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6af8c4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6af8c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6af8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6af8c8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6af8dc | 26 |
| expr_53 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x6af8dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6b, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6af8e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000166, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6af8e4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6af8e4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6af8e4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000166, 8) (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6af8f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6af968, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6af8f0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6af8f4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6af8f4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6af8fc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_74 | StmtNode | assignment | 0x6af8fc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6af900 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6af900 | 39 |
| expr_79 | ExprNode | None (ram, 0x6af90c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6af904 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6af904 | 41 |
| expr_83 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6af904 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6af904 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6af908 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6af908 | 45 |
| expr_91 | ExprNode | None (ram, 0x6af924, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6af90c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6af90c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6af914 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_98 | StmtNode | assignment | 0x6af914 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xea, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6af918 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6af918 | 51 |
| expr_103 | ExprNode | None (ram, 0x6af990, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6af91c | 52 |
| expr_105 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6af91c | 53 |
| expr_107 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6af91c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6af91c | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000156, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6af920 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6af920 | 57 |
| expr_115 | ExprNode | None (ram, 0x6af990, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6af924 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6af924 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6af924 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6af924 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6af928 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6af92c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6af930 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6af934 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6af938 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6af93c | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6af940 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xfa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6af944 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6af958 | 70 |
| expr_141 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x6af958 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x123, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6af960 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6af960 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x126, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6af960 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x126, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6af960 | 75 |
| expr_151 | ExprNode | (unique, 0x1000015e, 8) (register, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6af964 | 76 |
| expr_153 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6af968 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8), (unique, 0x10000146, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6af968 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6af968 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6af968 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6af97c | 81 |
| expr_163 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_164 | StmtNode | assignment | 0x6af97c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6af97c | 83 |
| expr_167 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6af984 | 84 |
| expr_169 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6af984 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6af988 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6af98c | 87 |
| expr_175 | ExprNode | None (ram, 0x3237d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6af98c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6af990 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1f4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6af990 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6af994 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xdac, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6af998 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6af99c | 93 |
| expr_187 | ExprNode | None (ram, 0x6af8b0, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6af9b8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x6af9c0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6af868 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x6af868 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x6af868 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x6af8a0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x6af8a4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 5 | 0x6af8a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6af8a8 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6af8a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6af8b0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 9 | 0x6af8b0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6af8b0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6af8b0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 12 | 0x6af8b4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6af8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6af990, 1) |  | (ram, 0x6af990, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6af8b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6af8b8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100000b6, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 16 | 0x6af8b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6af8bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6af8bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6af8f4, 1) |  | (ram, 0x6af8f4, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x6af8bc | (unique, 0x1000007a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x6af8bc | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6af8c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6af8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 23 | 0x6af8c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6af8c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6af8f4, 1) |  | (ram, 0x6af8f4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6af8c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 26 | 0x6af8dc | (ram, 0x32f480, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4), (register, 0x4098, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 27 | 0x6af8dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6b, 4) | inferred |
| 28 | 0x6af8e4 | (ram, 0x32b7f0, 8)((unique, 0x10000166, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000166, 8) | inferred |
| 29 | 0x6af8e4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x6e, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x6e, 4) | inferred |
| 30 | 0x6af8e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | inferred |
| 31 | 0x6af8e4 | (unique, 0x10000166, 8) = cast((register, 0x8, 8)) | (unique, 0x10000166, 8) | (register, 0x8, 8) | inferred |
| 32 | 0x6af8f0 | branch((ram, 0x6af968, 1)) |  | (ram, 0x6af968, 1) | inferred |
| 33 | 0x6af8f0 | (unique, 0x1000013e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x6af8f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6af8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 36 | 0x6af8fc | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2ce, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4) | inferred |
| 37 | 0x6af8fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdf, 4) | inferred |
| 38 | 0x6af900 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6af900 | if ((unique, 0x31600, 1)) goto (ram, 0x6af90c, 1) |  | (ram, 0x6af90c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6af904 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6af904 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6af904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6af904 | (register, 0x40b0, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x40b0, 8) | (unique, 0x1000014e, 8) | inferred |
| 44 | 0x6af908 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6af908 | if ((unique, 0x31400, 1)) goto (ram, 0x6af924, 1) |  | (ram, 0x6af924, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x6af90c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6af90c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 48 | 0x6af914 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4) | inferred |
| 49 | 0x6af914 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xea, 4) | inferred |
| 50 | 0x6af918 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6af918 | if ((unique, 0x31600, 1)) goto (ram, 0x6af990, 1) |  | (ram, 0x6af990, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6af91c | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6af91c | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6af91c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6af91c | (register, 0x40b0, 8) = cast((unique, 0x10000156, 8)) | (register, 0x40b0, 8) | (unique, 0x10000156, 8) | inferred |
| 56 | 0x6af920 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6af920 | if ((unique, 0x31600, 1)) goto (ram, 0x6af990, 1) |  | (ram, 0x6af990, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6af924 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 59 | 0x6af924 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 60 | 0x6af924 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf2, 4) | inferred |
| 61 | 0x6af924 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 62 | 0x6af928 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 63 | 0x6af92c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 64 | 0x6af930 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 65 | 0x6af934 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 66 | 0x6af938 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x6af93c | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | exact |
| 68 | 0x6af940 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xfa, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xfa, 4) | exact |
| 69 | 0x6af944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 70 | 0x6af958 | (ram, 0x32f480, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (c... | inferred |
| 71 | 0x6af958 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x123, 4) | inferred |
| 72 | 0x6af960 | (ram, 0x32b7f0, 8)((unique, 0x1000015e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000015e, 8) | inferred |
| 73 | 0x6af960 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x126, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x126, 4) | inferred |
| 74 | 0x6af960 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x126, 4) | inferred |
| 75 | 0x6af960 | (unique, 0x1000015e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000015e, 8) | (register, 0x8, 8) | inferred |
| 76 | 0x6af964 | (unique, 0x10000146, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x6af968 | (register, 0x4000, 8) = phi((unique, 0x1000013e, 8), (unique, 0x10000146, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8), (unique, 0x10000146, 8) | inferred |
| 78 | 0x6af968 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 79 | 0x6af968 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 80 | 0x6af968 | (stack, 0xffffffffffffff40, 8) = cast((unique, 0x1000016e, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x1000016e, 8) | inferred |
| 81 | 0x6af97c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x10000176, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 82 | 0x6af97c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x86, 4) | inferred |
| 83 | 0x6af97c | (unique, 0x10000176, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x6af984 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 85 | 0x6af984 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | inferred |
| 86 | 0x6af988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 87 | 0x6af98c | (ram, 0x3237d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3237d0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x6af98c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x92, 4) | inferred |
| 89 | 0x6af990 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1f4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1f4, 8) | exact |
| 90 | 0x6af990 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 91 | 0x6af994 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xdac, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xdac, 8) | inferred |
| 92 | 0x6af998 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6af99c | if ((register, 0x108, 1)) goto (ram, 0x6af8b0, 1) |  | (ram, 0x6af8b0, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6af9b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x6af9c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6af868\n0x6af8ac"]
    BB1["Block 1\n0x6af8b0\n0x6af8b4"]
    BB2["Block 2\n0x6af8b8\n0x6af8bc"]
    BB3["Block 3\n0x6af8c0\n0x6af8c4"]
    BB4["Block 4\n0x6af8f4\n0x6af900"]
    BB5["Block 5\n0x6af904\n0x6af908"]
    BB6["Block 6\n0x6af90c\n0x6af918"]
    BB7["Block 7\n0x6af91c\n0x6af920"]
    BB8["Block 8\n0x6af924\n0x6af964"]
    BB9["Block 9\n0x6af8c8\n0x6af8f0"]
    BB10["Block 10\n0x6af968\n0x6af98c"]
    BB11["Block 11\n0x6af990\n0x6af99c"]
    BB12["Block 12\n0x6af9a0\n0x6af9c0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af868 | 0x6af8ac | 0 | 1 |
| 1 | 0x6af8b0 | 0x6af8b4 | 2 | 2 |
| 2 | 0x6af8b8 | 0x6af8bc | 1 | 2 |
| 3 | 0x6af8c0 | 0x6af8c4 | 1 | 2 |
| 4 | 0x6af8f4 | 0x6af900 | 2 | 2 |
| 5 | 0x6af904 | 0x6af908 | 1 | 2 |
| 6 | 0x6af90c | 0x6af918 | 2 | 2 |
| 7 | 0x6af91c | 0x6af920 | 1 | 2 |
| 8 | 0x6af924 | 0x6af964 | 2 | 1 |
| 9 | 0x6af8c8 | 0x6af8f0 | 1 | 1 |
| 10 | 0x6af968 | 0x6af98c | 2 | 1 |
| 11 | 0x6af990 | 0x6af99c | 4 | 2 |
| 12 | 0x6af9a0 | 0x6af9c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6af868\n0x6af8af"]
    BB1["Block 1\n0x6af8b0\n0x6af8b7"]
    BB2["Block 2\n0x6af8b8\n0x6af8bf"]
    BB3["Block 3\n0x6af8c0\n0x6af8c7"]
    BB4["Block 4\n0x6af8c8\n0x6af8f3"]
    BB5["Block 5\n0x6af8f4\n0x6af903"]
    BB6["Block 6\n0x6af904\n0x6af90b"]
    BB7["Block 7\n0x6af90c\n0x6af91b"]
    BB8["Block 8\n0x6af91c\n0x6af923"]
    BB9["Block 9\n0x6af924\n0x6af967"]
    BB10["Block 10\n0x6af968\n0x6af98f"]
    BB11["Block 11\n0x6af990\n0x6af99f"]
    BB12["Block 12\n0x6af9a0\n0x6af9c3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6af868 | 0x6af8af | 18 |
| 1 | 0x6af8b0 | 0x6af8b7 | 2 |
| 2 | 0x6af8b8 | 0x6af8bf | 2 |
| 3 | 0x6af8c0 | 0x6af8c7 | 2 |
| 4 | 0x6af8c8 | 0x6af8f3 | 11 |
| 5 | 0x6af8f4 | 0x6af903 | 4 |
| 6 | 0x6af904 | 0x6af90b | 2 |
| 7 | 0x6af90c | 0x6af91b | 4 |
| 8 | 0x6af91c | 0x6af923 | 2 |
| 9 | 0x6af924 | 0x6af967 | 17 |
| 10 | 0x6af968 | 0x6af98f | 10 |
| 11 | 0x6af990 | 0x6af99f | 4 |
| 12 | 0x6af9a0 | 0x6af9c3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 1 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3237d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponsLeaderQuitEnteringCar["ComputeResponsLeaderQuitEnteringCar"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponsLeaderQuitEnteringCar
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| CTaskComplexLeaveCar_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| CTaskSimple_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| FindTaskByType_callee
    rand_callee["rand"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| rand_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| CTaskComplexLeaveCar_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| _CTask_callee
    _CTaskComplexLeaveCar_callee["~CTaskComplexLeaveCar"]
    ComputeResponsLeaderQuitEnteringCar -->|"call"| _CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6af8dc` | No | Yes | CTaskComplexLeaveCar |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af8e4` | No | Yes | CTaskSimple |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6af8fc` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6af914` | No | Yes | FindTaskByType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6af924` | No | Yes | rand |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6af958` | No | Yes | CTaskComplexLeaveCar |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af960` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af97c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af984` | No | Yes | ~CTask |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x3237d0` | `0x6af98c` | No | Yes | ~CTaskComplexLeaveCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5d8` | — | — | INDIRECTION | No | Yes |
| `0x8e4d20` | — | — | DATA | No | Yes |
| `0x6aec24` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

