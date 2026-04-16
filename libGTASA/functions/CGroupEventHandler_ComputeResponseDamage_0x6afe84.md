# Function: `ComputeResponseDamage`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afe84` |
| **Signature** | `CTaskAllocator * ComputeResponseDamage(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6afe84` .. `0x6affb7` |

## Function Metadata

**Comment:**

PedGroup.cpp:2456
DWARF DIE: db3b9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6afe84
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseDamage(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeKillPlayerBasicResponse @ 0x6b16f8 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CEvent * | CEvent
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: _func_int * * | _func_int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2456
   DWARF DIE: db3b9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseDamage
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  CTaskAllocatorKillThreatsBasic *this_00;
  bool8 bDamageOriginator;
  CPed *this_01;
  _func_int **pp_Var4;
  
                    /* Unresolved local var: CEventDamage * rEventDamage@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
                    /* Begin: inline CEntity * GetInflictor(CEventDamage * this) */
  this_01 = *(CPed **)(this + 0x18);
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((this_01 != (CPed *)0x0) && (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 3)
     ) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pInflictorPed@[???] */
    uVar1 = *(undefined2 *)(this + 0xe);
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPed * pLeader@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    if ((((char)rEvent[0x49].m_iAccumulatedTime == '\0') &&
        (((bVar3 = CPed::IsPlayer(this_01), bVar3 &&
          (pp_Var4 = rEvent[5]._vptr_CEvent, pp_Var4 != (_func_int **)0x0)) &&
         (bVar3 = CWeapon::IsTypeMelee
                            ((CWeapon *)
                             (pp_Var4 + (long)*(char *)((long)pp_Var4 + 0x8dc) * 4 + 0xe6)), !bVar3)
         ))) && (bVar3 = CPedIntelligence::IsFriendlyWith((CPedIntelligence *)pp_Var4[0xa7],this_01)
                , !bVar3)) {
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
      *(undefined2 *)(this + 0xe) = 0x5de;
    }
    switch(uVar1) {
    case 0x5de:
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
      bVar3 = IsKillTaskAppropriate((CPedGroup *)rEvent,this_01);
      if (bVar3) {
        iVar2 = rEvent[0x49].m_iAccumulatedTime;
        this_00 = CTaskAllocator::operator_new(0x20);
        if ((char)iVar2 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
          CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,this_01);
          (this_00->super_CTaskAllocator)._vptr_CTaskAllocator =
               (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
          return &this_00->super_CTaskAllocator;
        }
        CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,this_01);
        return &this_00->super_CTaskAllocator;
      }
    case 0x5e1:
      ComputeFleePedResponse((CPedGroup *)rEvent,this_01,(CPed *)pPedGroup,bDamageOriginator);
      break;
    case 0x5df:
      ComputeKillPlayerBasicResponse
                ((CPedGroup *)rEvent,this_01,(CPed *)pPedGroup,bDamageOriginator);
      break;
    case 0x5e6:
      ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afe84` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6afe9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6afe9c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 3 | `0x6afe9c` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6afea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6afea4` | **CBRANCH** | `` | `(ram, 0x6aff84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6afea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6afea8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6afea8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6afea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6afeac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000118, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6afeac` | **CAST** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6afeb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 13 | `0x6afeb4` | **CBRANCH** | `` | `(ram, 0x6aff84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6afeb8` | **LOAD** | `(unique, 0x10000108, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6afeb8` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6afeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6afeb8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000108, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6afebc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6afebc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 20 | `0x6afebc` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 21 | `0x6afec0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6afec0` | **CBRANCH** | `` | `(ram, 0x6aff04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6afec8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4098, 8)` | Direct function call |
| 24 | `0x6afec8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6afec8` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6afecc` | **CBRANCH** | `` | `(ram, 0x6aff04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6afed0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 28 | `0x6afed0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6afed0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6afed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6afed4` | **CBRANCH** | `` | `(ram, 0x6aff04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6afed8` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x8dc, 8)` | Integer addition |
| 33 | `0x6afed8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6afed8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6afed8` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 36 | `0x6afed8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 37 | `0x6afee0` | **INT_MULT** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 38 | `0x6afee0` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0xe6, 8)` | Integer addition |
| 39 | `0x6afee0` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x40b8, 8), (unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6afee0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 41 | `0x6afee4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x6afee4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6afee4` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6afee8` | **CBRANCH** | `` | `(ram, 0x6aff04, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6afee8` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 46 | `0x6afeec` | **LOAD** | `(unique, 0x10000139, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6afeec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6afeec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 49 | `0x6afef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 50 | `0x6afef4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6afef4` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6afef8` | **CBRANCH** | `` | `(ram, 0x6aff04, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6afef8` | **BOOL_NEGATE** | `(unique, 0x1000006c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 54 | `0x6aff00` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6aff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x5de, 2)` | Store value to memory address |
| 56 | `0x6aff00` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x6aff04` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6aff04` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6aff24` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 60 | `0x6aff30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x10000171, 8), (register, 0x4098, 8)` | Direct function call |
| 61 | `0x6aff30` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6aff30` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6aff30` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x6aff34` | **CBRANCH** | `` | `(ram, 0x6aff58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6aff38` | **LOAD** | `(unique, 0x1000010c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x6aff38` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6aff38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6aff38` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6aff40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 70 | `0x6aff4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x6aff4c` | **CBRANCH** | `` | `(ram, 0x6affa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6aff50` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 73 | `0x6aff58` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6aff58` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6aff60` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x10000191, 8), (register, 0x4098, 8), (...` | Direct function call |
| 76 | `0x6aff60` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x6aff60` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 78 | `0x6aff64` | **BRANCH** | `` | `(ram, 0x6aff84, 1)` | Unconditional jump to target address |
| 79 | `0x6aff70` | **CALL** | `` | `(ram, 0x6b16f8, 8), (unique, 0x10000161, 8), (register, 0x4098, 8), (...` | Direct function call |
| 80 | `0x6aff70` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x6aff70` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 82 | `0x6aff74` | **BRANCH** | `` | `(ram, 0x6aff84, 1)` | Unconditional jump to target address |
| 83 | `0x6aff80` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8),...` | Direct function call |
| 84 | `0x6aff80` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x6aff80` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x6aff80` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x6aff88` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x6aff88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x6aff88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x6aff9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x6aff9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000189, 8)` | Return from current function |
| 92 | `0x6aff9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000179, 8)` | Return from current function |
| 93 | `0x6aff9c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x6aff9c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6affa0` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 96 | `0x6affb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000181, 8)` | Store value to memory address |
| 97 | `0x6affb0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6affb0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6affb0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6affb0` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rEvent | (register, 0x4008, 8) | ? | — | 707 | 750 | 43 |
| this | (register, 0x4000, 8) | ? | — | 29 | 741 | 712 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 509 | 509 | 0 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 508 | 751 | 243 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 500 | 508 | 8 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 500 | 745 | 245 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 497 | 506 | 9 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 496 | 506 | 10 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 495 | 506 | 11 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 495 | 506 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 202 | 727 | 525 |
| bVar3 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 90 | 700 | 610 |
| bVar3 | (register, 0x4000, 1) | ? | — | 100 | 701 | 601 |
| bVar3 | (register, 0x4000, 1) | ? | — | 191 | 196 | 5 |
| iVar2 | (unique, 0x1000010c, 4) | ? | — | 198 | 732 | 534 |
| uVar1 | (unique, 0x4bb00, 2) | ? | — | 55 | 148 | 93 |
| pp_Var4 | (register, 0x40b8, 8) | ? | — | 68 | 736 | 668 |
| this_01 | (register, 0x4098, 8) | ? | — | 30 | 705 | 675 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 181 | 524 | 343 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 516 | 524 | 8 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 186 | 524 | 338 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 513 | 522 | 9 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 512 | 522 | 10 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 511 | 522 | 11 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 509 | 522 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| this | CGroupEventHandler * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 7 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CGroupEventHandler * | (register, 0x4000, 8) |
| this_00 | CTaskAllocatorKillThreatsBasic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPedGroup | (register, 0x4010, 8) | 0x6aff58 | CAST@0x6aff60 |
| pPedGroup | (register, 0x4010, 8) | 0x6aff04 | CAST@0x6aff80, CAST@0x6aff70, INDIRECT@0x6aff30, MULTIEQUAL@0x6aff58 |
| bDamageOriginator | (register, 0x4018, 1) | 0x6aff58 | CALL@0x6aff60 |
| bDamageOriginator | (register, 0x4018, 1) | 0x6aff04 | CALL@0x6aff70, INDIRECT@0x6aff30, MULTIEQUAL@0x6aff58 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 87

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6afe84 | — |
| block_1 | BlockNode | B1 | 0x6afea8 | — |
| block_2 | BlockNode | B2 | 0x6afeb8 | — |
| block_3 | BlockNode | B3 | 0x6afec4 | — |
| block_4 | BlockNode | B4 | 0x6afed0 | — |
| block_5 | BlockNode | B5 | 0x6afed8 | — |
| block_6 | BlockNode | B6 | 0x6afeec | — |
| block_7 | BlockNode | B7 | 0x6afefc | — |
| block_8 | BlockNode | B8 | 0x6aff04 | — |
| block_9 | BlockNode | B9 | 0x6aff78 | — |
| block_10 | BlockNode | B10 | 0x6aff68 | — |
| block_11 | BlockNode | B11 | 0x6aff28 | — |
| block_12 | BlockNode | B12 | 0x6aff38 | — |
| block_13 | BlockNode | B13 | 0x6aff50 | — |
| block_14 | BlockNode | B14 | 0x6aff88 | — |
| block_15 | BlockNode | B15 | 0x6aff58 | — |
| block_16 | BlockNode | B16 | 0x6aff88 | — |
| stmt_0 | StmtNode | assignment | 0x6afe84 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6afe9c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6afe9c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6afe9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6afea4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6afea4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6aff84, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6afea8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6afea8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000076, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6afea8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6afea8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6afeac | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000118, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6afeac | 11 |
| expr_23 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6afeb0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6afeb4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6aff84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6afeb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000108, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6afeb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_32 | StmtNode | assignment | 0x6afeb8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6afeb8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000108, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6afebc | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6afebc | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6afebc | 20 |
| expr_41 | ExprNode | (unique, 0x10000119, 8) (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6afec0 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6afec0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6aff04, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6afec8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6afec8 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6afec8 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6afecc | 26 |
| expr_53 | ExprNode | None (ram, 0x6aff04, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6afed0 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6afed0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6afed0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6afed4 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6afed4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6aff04, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6afed8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x8dc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6afed8 | 33 |
| expr_67 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6afed8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6afed8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 8) (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6afed8 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6afee0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6afee0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0xe6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6afee0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b8, 8), (unique, 0x100000de, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x6afee0 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6afee4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6afee4 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6afee4 | 43 |
| expr_87 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6afee8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6aff04, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6afee8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006b, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6afeec | 46 |
| expr_93 | ExprNode | (unique, 0x10000139, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6afeec | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6afeec | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6afef4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x6afef4 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6afef4 | 51 |
| expr_103 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6afef8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6aff04, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6afef8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006c, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aff00 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6aff00 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x5de, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aff00 | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aff04 | 57 |
| expr_115 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x6aff04 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1), (register... | — | — |
| stmt_118 | StmtNode | branch | 0x6aff24 | 59 |
| expr_119 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | call | 0x6aff30 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x10000171, 8), (register,... | — | — |
| stmt_122 | StmtNode | assignment | 0x6aff30 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xbf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aff30 | 62 |
| expr_125 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0xbf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aff30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6aff34 | 64 |
| expr_129 | ExprNode | None (ram, 0x6aff58, 1), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6aff38 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aff38 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_134 | StmtNode | assignment | 0x6aff38 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aff38 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010c, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6aff40 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aff4c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6aff4c | 71 |
| expr_143 | ExprNode | None (ram, 0x6affa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6aff50 | 72 |
| expr_145 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aff58 | 73 |
| expr_147 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aff58 | 74 |
| expr_149 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6aff60 | 75 |
| expr_151 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x10000191, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_152 | StmtNode | assignment | 0x6aff60 | 76 |
| expr_153 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aff60 | 77 |
| expr_155 | ExprNode | (unique, 0x10000199, 8) (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6aff64 | 78 |
| expr_157 | ExprNode | None (ram, 0x6aff84, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6aff70 | 79 |
| expr_159 | ExprNode | None (ram, 0x6b16f8, 8), (unique, 0x10000161, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_160 | StmtNode | assignment | 0x6aff70 | 80 |
| expr_161 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aff70 | 81 |
| expr_163 | ExprNode | (unique, 0x10000169, 8) (register, 0x4010, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6aff74 | 82 |
| expr_165 | ExprNode | None (ram, 0x6aff84, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6aff80 | 83 |
| expr_167 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8), (u... | — | — |
| stmt_168 | StmtNode | assignment | 0x6aff80 | 84 |
| expr_169 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aff80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aff80 | 86 |
| expr_173 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aff88 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aff88 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aff88 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x6aff9c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x6aff9c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x10000189, 8) | — | — |
| stmt_184 | StmtNode | return | 0x6aff9c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x10000179, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aff9c | 93 |
| expr_187 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aff9c | 94 |
| expr_189 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6affa0 | 95 |
| expr_191 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6affb0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000181, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6affb0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6affb0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6affb0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6affb0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000181, 8) (unique, 0x1000006e, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6afe84 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6afe9c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6afe9c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 3 | 0x6afe9c | (unique, 0x10000110, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000110, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6afea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6afea4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aff84, 1) |  | (ram, 0x6aff84, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6afea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6afea8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6afea8 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6afea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6afeac | (unique, 0x24300, 1) = int_and((unique, 0x10000118, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000118, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6afeac | (unique, 0x10000118, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6afeb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x6afeb4 | if ((register, 0x108, 1)) goto (ram, 0x6aff84, 1) |  | (ram, 0x6aff84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6afeb8 | (unique, 0x10000108, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000108, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6afeb8 | (unique, 0x10000086, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6afeb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6afeb8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000108, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000108, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6afebc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6afebc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 20 | 0x6afebc | (unique, 0x10000119, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000119, 8) | (unique, 0xbe00, 8) | inferred |
| 21 | 0x6afec0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6afec0 | if ((unique, 0x31300, 1)) goto (ram, 0x6aff04, 1) |  | (ram, 0x6aff04, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x6afec8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x6afec8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x3d, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x6afec8 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x3d, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x3d, 4) | inferred |
| 26 | 0x6afecc | if ((register, 0x4000, 1)) goto (ram, 0x6aff04, 1) |  | (ram, 0x6aff04, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x6afed0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 28 | 0x6afed0 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6afed0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6afed4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6afed4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aff04, 1) |  | (ram, 0x6aff04, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6afed8 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (const, 0x8dc, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x8dc, 8) | exact |
| 33 | 0x6afed8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6afed8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 35 | 0x6afed8 | (unique, 0x10000121, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000121, 8) | (register, 0x40b8, 8) | inferred |
| 36 | 0x6afed8 | (unique, 0xbc00, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8) | inferred |
| 37 | 0x6afee0 | (unique, 0x100000d6, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6afee0 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (const, 0xe6, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0xe6, 8) | exact |
| 39 | 0x6afee0 | (unique, 0x10000131, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x10000131, 8) | (register, 0x40b8, 8), (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6afee0 | (unique, 0x23700, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8) | inferred |
| 41 | 0x6afee4 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x6afee4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x5a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x5a, 4) | inferred |
| 43 | 0x6afee4 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x5a, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x5a, 4) | inferred |
| 44 | 0x6afee8 | if ((unique, 0x1000006b, 1)) goto (ram, 0x6aff04, 1) |  | (ram, 0x6aff04, 1), (unique, 0x1000006b, 1) | inferred |
| 45 | 0x6afee8 | (unique, 0x1000006b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006b, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x6afeec | (unique, 0x10000139, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000139, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6afeec | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6afeec | (register, 0x4000, 8) = cast((unique, 0x10000139, 8)) | (register, 0x4000, 8) | (unique, 0x10000139, 8) | inferred |
| 49 | 0x6afef4 | (register, 0x4000, 1) = (ram, 0x326fb0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 50 | 0x6afef4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x64, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x64, 4) | inferred |
| 51 | 0x6afef4 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x64, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x64, 4) | inferred |
| 52 | 0x6afef8 | if ((unique, 0x1000006c, 1)) goto (ram, 0x6aff04, 1) |  | (ram, 0x6aff04, 1), (unique, 0x1000006c, 1) | inferred |
| 53 | 0x6afef8 | (unique, 0x1000006c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006c, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x6aff00 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6aff00 | *((unique, 0x10000141, 8)) = (const, 0x5de, 2) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x5de, 2) | exact |
| 56 | 0x6aff00 | (unique, 0x10000141, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000141, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x6aff04 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 58 | 0x6aff04 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)... | inferred |
| 59 | 0x6aff24 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 60 | 0x6aff30 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x10000171, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x10000171, 8), (register, 0x4098, 8) | inferred |
| 61 | 0x6aff30 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xbf, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xbf, 4) | inferred |
| 62 | 0x6aff30 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0xbf, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0xbf, 4) | inferred |
| 63 | 0x6aff30 | (unique, 0x10000171, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x6aff34 | if ((register, 0x4000, 1)) goto (ram, 0x6aff58, 1) |  | (ram, 0x6aff58, 1), (register, 0x4000, 1) | inferred |
| 65 | 0x6aff38 | (unique, 0x1000010c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x6aff38 | (unique, 0x100000a6, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 67 | 0x6aff38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6aff38 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010c, 4), (const, 0x0, 4) | inferred |
| 69 | 0x6aff40 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6aff4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x6aff4c | if ((unique, 0x31500, 1)) goto (ram, 0x6affa0, 1) |  | (ram, 0x6affa0, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x6aff50 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 73 | 0x6aff58 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 74 | 0x6aff58 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 75 | 0x6aff60 | (ram, 0x6b0978, 8)((unique, 0x10000191, 8), (register, 0x4098, 8), (unique, 0x10000199, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x10000191, 8), (register, 0x4098, 8),... | inferred |
| 76 | 0x6aff60 | (unique, 0x10000191, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x6aff60 | (unique, 0x10000199, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000199, 8) | (register, 0x4010, 8) | inferred |
| 78 | 0x6aff64 | branch((ram, 0x6aff84, 1)) |  | (ram, 0x6aff84, 1) | inferred |
| 79 | 0x6aff70 | (ram, 0x6b16f8, 8)((unique, 0x10000161, 8), (register, 0x4098, 8), (unique, 0x10000169, 8), (register, 0x4018, 1)) |  | (ram, 0x6b16f8, 8), (unique, 0x10000161, 8), (register, 0x4098, 8),... | inferred |
| 80 | 0x6aff70 | (unique, 0x10000161, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x6aff70 | (unique, 0x10000169, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000169, 8) | (register, 0x4010, 8) | inferred |
| 82 | 0x6aff74 | branch((ram, 0x6aff84, 1)) |  | (ram, 0x6aff84, 1) | inferred |
| 83 | 0x6aff80 | (ram, 0x6b0e40, 8)((unique, 0x10000149, 8), (unique, 0x10000151, 8), (unique, 0x10000159, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8... | inferred |
| 84 | 0x6aff80 | (unique, 0x10000149, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x6aff80 | (unique, 0x10000151, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x6aff80 | (unique, 0x10000159, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x6aff88 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x6aff88 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x6aff88 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x6aff9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6aff9c | return (unique, 0x10000189, 8) |  | (const, 0x0, 8), (unique, 0x10000189, 8) | inferred |
| 92 | 0x6aff9c | return (unique, 0x10000179, 8) |  | (const, 0x0, 8), (unique, 0x10000179, 8) | inferred |
| 93 | 0x6aff9c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6aff9c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6affa0 | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 96 | 0x6affb0 | *((unique, 0x100000f6, 8)) = (unique, 0x10000181, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000181, 8) | exact |
| 97 | 0x6affb0 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 98 | 0x6affb0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6affb0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6affb0 | (unique, 0x10000181, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x10000181, 8) | (unique, 0x1000006e, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6afe84\n0x6afea4"]
    BB1["Block 1\n0x6afea8\n0x6afeb4"]
    BB2["Block 2\n0x6afeb8\n0x6afec0"]
    BB3["Block 3\n0x6afec4\n0x6afecc"]
    BB4["Block 4\n0x6afed0\n0x6afed4"]
    BB5["Block 5\n0x6afed8\n0x6afee8"]
    BB6["Block 6\n0x6afeec\n0x6afef8"]
    BB7["Block 7\n0x6afefc\n0x6aff00"]
    BB8["Block 8\n0x6aff04\n0x6aff24"]
    BB9["Block 9\n0x6aff78\n0x6aff80"]
    BB10["Block 10\n0x6aff68\n0x6aff74"]
    BB11["Block 11\n0x6aff28\n0x6aff34"]
    BB12["Block 12\n0x6aff38\n0x6aff4c"]
    BB13["Block 13\n0x6aff50\n0x6aff9c"]
    BB14["Block 14\n0x6aff88\n0x6affb4"]
    BB15["Block 15\n0x6aff58\n0x6aff64"]
    BB16["Block 16\n0x6aff88\n0x6aff9c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB16
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afe84 | 0x6afea4 | 0 | 2 |
| 1 | 0x6afea8 | 0x6afeb4 | 1 | 2 |
| 2 | 0x6afeb8 | 0x6afec0 | 1 | 2 |
| 3 | 0x6afec4 | 0x6afecc | 1 | 2 |
| 4 | 0x6afed0 | 0x6afed4 | 1 | 2 |
| 5 | 0x6afed8 | 0x6afee8 | 1 | 2 |
| 6 | 0x6afeec | 0x6afef8 | 1 | 2 |
| 7 | 0x6afefc | 0x6aff00 | 1 | 1 |
| 8 | 0x6aff04 | 0x6aff24 | 6 | 5 |
| 9 | 0x6aff78 | 0x6aff80 | 1 | 1 |
| 10 | 0x6aff68 | 0x6aff74 | 1 | 1 |
| 11 | 0x6aff28 | 0x6aff34 | 1 | 2 |
| 12 | 0x6aff38 | 0x6aff4c | 1 | 2 |
| 13 | 0x6aff50 | 0x6aff9c | 1 | 0 |
| 14 | 0x6aff88 | 0x6affb4 | 1 | 0 |
| 15 | 0x6aff58 | 0x6aff64 | 2 | 1 |
| 16 | 0x6aff88 | 0x6aff9c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6afe84\n0x6afea7"]
    BB1["Block 1\n0x6afea8\n0x6afeb7"]
    BB2["Block 2\n0x6afeb8\n0x6afec3"]
    BB3["Block 3\n0x6afec4\n0x6afecf"]
    BB4["Block 4\n0x6afed0\n0x6afed7"]
    BB5["Block 5\n0x6afed8\n0x6afeeb"]
    BB6["Block 6\n0x6afeec\n0x6afefb"]
    BB7["Block 7\n0x6afefc\n0x6aff03"]
    BB8["Block 8\n0x6aff04\n0x6aff13"]
    BB9["Block 9\n0x6aff14\n0x6aff23"]
    BB10["Block 10\n0x6aff24\n0x6aff27"]
    BB11["Block 11\n0x6aff28\n0x6aff37"]
    BB12["Block 12\n0x6aff38\n0x6aff4f"]
    BB13["Block 13\n0x6aff50\n0x6aff57"]
    BB14["Block 14\n0x6aff58\n0x6aff67"]
    BB15["Block 15\n0x6aff68\n0x6aff77"]
    BB16["Block 16\n0x6aff78\n0x6aff83"]
    BB17["Block 17\n0x6aff84\n0x6aff87"]
    BB18["Block 18\n0x6aff88\n0x6aff9f"]
    BB19["Block 19\n0x6affa0\n0x6affb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB18
    BB10 -->|"COMPUTED JUMP"| BB14
    BB10 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6afe84 | 0x6afea7 | 9 |
| 1 | 0x6afea8 | 0x6afeb7 | 4 |
| 2 | 0x6afeb8 | 0x6afec3 | 3 |
| 3 | 0x6afec4 | 0x6afecf | 3 |
| 4 | 0x6afed0 | 0x6afed7 | 2 |
| 5 | 0x6afed8 | 0x6afeeb | 5 |
| 6 | 0x6afeec | 0x6afefb | 4 |
| 7 | 0x6afefc | 0x6aff03 | 2 |
| 8 | 0x6aff04 | 0x6aff13 | 4 |
| 9 | 0x6aff14 | 0x6aff23 | 4 |
| 10 | 0x6aff24 | 0x6aff27 | 1 |
| 11 | 0x6aff28 | 0x6aff37 | 4 |
| 12 | 0x6aff38 | 0x6aff4f | 6 |
| 13 | 0x6aff50 | 0x6aff57 | 2 |
| 14 | 0x6aff58 | 0x6aff67 | 4 |
| 15 | 0x6aff68 | 0x6aff77 | 4 |
| 16 | 0x6aff78 | 0x6aff83 | 3 |
| 17 | 0x6aff84 | 0x6aff87 | 1 |
| 18 | 0x6aff88 | 0x6aff9f | 6 |
| 19 | 0x6affa0 | 0x6affb7 | 6 |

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
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 15 |
| 0 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 5 | 0..4 | 11, 10, 16, 15, 9 | out_edges=5 |
| jump_table_candidate | 8 | 0x6aff24 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | this | CGroupEventHandler * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x326fb0, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b16f8, 8) |
| call_arg | callee: (ram, 0x6b0e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000189 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000179 |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseDamage["ComputeResponseDamage"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseDamage
    IsPlayer_callee["IsPlayer"]
    ComputeResponseDamage -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeResponseDamage -->|"call"| IsTypeMelee_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    ComputeResponseDamage -->|"call"| IsFriendlyWith_callee
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseDamage -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseDamage -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseDamage -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseDamage -->|"call"| ComputeFleePedResponse_callee
    ComputeKillPlayerBasicResponse_callee["ComputeKillPlayerBasicResponse"]
    ComputeResponseDamage -->|"call"| ComputeKillPlayerBasicResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponseDamage -->|"call"| ComputeMemberResponses_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseDamage -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6afec8` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6afee4` | No | Yes | IsTypeMelee |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x6afef4` | No | Yes | IsFriendlyWith |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6aff30` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6aff40` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6aff50` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6aff60` | No | No |  |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` | `0x6aff70` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6aff80` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6affa0` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d600` | — | — | INDIRECTION | No | Yes |
| `0x8e4de0` | — | — | DATA | No | Yes |
| `0x6aebac` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | WRITE | Yes | Yes |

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

