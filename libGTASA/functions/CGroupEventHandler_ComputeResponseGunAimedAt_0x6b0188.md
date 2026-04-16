# Function: `ComputeResponseGunAimedAt`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseGunAimedAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0188` |
| **Signature** | `CTaskAllocator * ComputeResponseGunAimedAt(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6b0188` .. `0x6b02a3` |

## Function Metadata

**Comment:**

PedGroup.cpp:2308
DWARF DIE: db4018
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0188
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseGunAimedAt(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: CEvent * | CEvent
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2308
   DWARF DIE: db4018
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseGunAimedAt
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  CPed *this_00;
  CTaskAllocatorKillThreatsBasic *this_01;
  bool8 bDamageOriginator;
  _func_int **pp_Var4;
  
                    /* Unresolved local var: CEventGunAimedAt * rEventGunAimedAt@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
  this_00 = (CPed *)(**(code **)(*(long *)this + 0x58))();
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((this_00 != (CPed *)0x0) && (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3)
     ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CPed * pInflictorPed@[???] */
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPed * pLeader@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    if ((((char)rEvent[0x49].m_iAccumulatedTime == '\0') &&
        (((bVar3 = CPed::IsPlayer(this_00), bVar3 &&
          (pp_Var4 = rEvent[5]._vptr_CEvent, pp_Var4 != (_func_int **)0x0)) &&
         (bVar3 = CWeapon::IsTypeMelee
                            ((CWeapon *)
                             (pp_Var4 + (long)*(char *)((long)pp_Var4 + 0x8dc) * 4 + 0xe6)), !bVar3)
         ))) && (bVar3 = CPedIntelligence::IsFriendlyWith((CPedIntelligence *)pp_Var4[0xa7],this_00)
                , !bVar3)) {
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
      *(undefined2 *)(this + 0xe) = 0x5de;
    }
    sVar1 = *(short *)(this + 0xe);
    if (sVar1 == 0x5e6) {
      ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
    }
    else {
      if (sVar1 != 0x5e1) {
        if (sVar1 != 0x5de) {
          return (CTaskAllocator *)0x0;
        }
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
        bVar3 = IsKillTaskAppropriate((CPedGroup *)rEvent,this_00);
        if (bVar3) {
          iVar2 = rEvent[0x49].m_iAccumulatedTime;
          this_01 = CTaskAllocator::operator_new(0x20);
          if ((char)iVar2 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
            CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_01,this_00);
            (this_01->super_CTaskAllocator)._vptr_CTaskAllocator =
                 (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
            return &this_01->super_CTaskAllocator;
          }
          CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_01,this_00);
          return &this_01->super_CTaskAllocator;
        }
      }
      ComputeFleePedResponse((CPedGroup *)rEvent,this_00,(CPed *)pPedGroup,bDamageOriginator);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0188` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6b019c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 2 | `0x6b019c` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6b01a4` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 4 | `0x6b01a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6b01a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 6 | `0x6b01a8` | **CALLIND** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6b01a8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b01a8` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b01a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 10 | `0x6b01b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6b01b0` | **CBRANCH** | `` | `(ram, 0x6b0274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b01b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6b01b4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b01b4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b01b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b01b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000012d, 1), (const, 0x7, 1)` | Bitwise AND |
| 17 | `0x6b01b8` | **CAST** | `(unique, 0x1000012d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x6b01bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 19 | `0x6b01c0` | **CBRANCH** | `` | `(ram, 0x6b0274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b01c4` | **LOAD** | `(unique, 0x1000010d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6b01c4` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b01c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b01c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x6b01c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x6b01c8` | **CBRANCH** | `` | `(ram, 0x6b020c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b01d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x6b01d0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b01d0` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b01d4` | **CBRANCH** | `` | `(ram, 0x6b020c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6b01d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 31 | `0x6b01d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6b01d8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b01dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6b01dc` | **CBRANCH** | `` | `(ram, 0x6b020c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b01e0` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x8dc, 8)` | Integer addition |
| 36 | `0x6b01e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6b01e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6b01e0` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 39 | `0x6b01e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 40 | `0x6b01e8` | **INT_MULT** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 41 | `0x6b01e8` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0xe6, 8)` | Integer addition |
| 42 | `0x6b01e8` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x40b0, 8), (unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6b01e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 44 | `0x6b01ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x6b01ec` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b01ec` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b01f0` | **CBRANCH** | `` | `(ram, 0x6b020c, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6b01f0` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 49 | `0x6b01f4` | **LOAD** | `(unique, 0x10000146, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6b01f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b01f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 52 | `0x6b01fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x6b01fc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b01fc` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b0200` | **CBRANCH** | `` | `(ram, 0x6b020c, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6b0200` | **BOOL_NEGATE** | `(unique, 0x10000070, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 57 | `0x6b0208` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6b0208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x5de, 2)` | Store value to memory address |
| 59 | `0x6b0208` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 60 | `0x6b020c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6b020c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 62 | `0x6b020c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6b020c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6b020c` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 65 | `0x6b0210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e6, 2)` | Integer equality comparison (==) |
| 66 | `0x6b0214` | **CBRANCH** | `` | `(ram, 0x6b0268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6b0218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e1, 2)` | Integer inequality comparison (!=) |
| 68 | `0x6b021c` | **CBRANCH** | `` | `(ram, 0x6b0258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b0220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5de, 2)` | Integer inequality comparison (!=) |
| 70 | `0x6b0224` | **CBRANCH** | `` | `(ram, 0x6b0274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6b0230` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x10000176, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x6b0230` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b0230` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b0230` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x6b0234` | **CBRANCH** | `` | `(ram, 0x6b0258, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6b0238` | **LOAD** | `(unique, 0x10000111, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x6b0238` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6b0238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b0238` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6b0240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 81 | `0x6b024c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6b024c` | **CBRANCH** | `` | `(ram, 0x6b028c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b0250` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x6b0258` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6b0258` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6b0260` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x10000196, 8), (register, 0x4000, 8), (...` | Direct function call |
| 87 | `0x6b0260` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x6b0260` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 89 | `0x6b0264` | **BRANCH** | `` | `(ram, 0x6b0274, 1)` | Unconditional jump to target address |
| 90 | `0x6b0270` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8),...` | Direct function call |
| 91 | `0x6b0270` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x6b0270` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 93 | `0x6b0270` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 94 | `0x6b0278` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x6b0278` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x6b0278` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x6b0278` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x6b0288` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x6b0288` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000018e, 8)` | Return from current function |
| 100 | `0x6b0288` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017e, 8)` | Return from current function |
| 101 | `0x6b0288` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x6b0288` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b0288` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b028c` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x6b029c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000186, 8)` | Store value to memory address |
| 106 | `0x6b029c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b029c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b029c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b029c` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 107 | 705 | 598 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 111 | 140 | 29 |
| bVar3 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 90 | 660 | 570 |
| bVar3 | (register, 0x4000, 1) | ? | — | 100 | 661 | 561 |
| bVar3 | (register, 0x4000, 1) | ? | — | 150 | 155 | 5 |
| iVar2 | (unique, 0x10000111, 4) | ? | — | 157 | 694 | 537 |
| this_01 | (register, 0x4000, 8) | ? | — | 161 | 679 | 518 |
| this_00 | (register, 0x4000, 8) | ? | — | 35 | 697 | 662 |
| pp_Var4 | (register, 0x40b0, 8) | ? | — | 68 | 699 | 631 |
| rEvent | (register, 0x4008, 8) | ? | — | 673 | 712 | 39 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 209 | 503 | 294 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 497 | 503 | 6 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 497 | 504 | 7 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 495 | 504 | 9 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 494 | 504 | 10 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 493 | 504 | 11 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 492 | 504 | 12 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 490 | 492 | 2 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 490 | 490 | 0 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 487 | 713 | 226 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 481 | 487 | 6 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 481 | 707 | 226 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 479 | 488 | 9 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 478 | 488 | 10 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 477 | 488 | 11 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 476 | 488 | 12 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 476 | 476 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGroupEventHandler * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 8 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CGroupEventHandler * | (register, 0x4000, 8) |
| this_01 | CTaskAllocatorKillThreatsBasic * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b0258 | CALL@0x6b0260 |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b020c | INDIRECT@0x6b0230, MULTIEQUAL@0x6b0258 |
| pPedGroup | (register, 0x4010, 8) | 0x6b0258 | CAST@0x6b0260 |
| pPedGroup | (register, 0x4010, 8) | 0x6b020c | CAST@0x6b0270, INDIRECT@0x6b0230, MULTIEQUAL@0x6b0258 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 89

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0188 | — |
| block_1 | BlockNode | B1 | 0x6b01b4 | — |
| block_2 | BlockNode | B2 | 0x6b01c4 | — |
| block_3 | BlockNode | B3 | 0x6b01cc | — |
| block_4 | BlockNode | B4 | 0x6b01d8 | — |
| block_5 | BlockNode | B5 | 0x6b01e0 | — |
| block_6 | BlockNode | B6 | 0x6b01f4 | — |
| block_7 | BlockNode | B7 | 0x6b0204 | — |
| block_8 | BlockNode | B8 | 0x6b020c | — |
| block_9 | BlockNode | B9 | 0x6b0268 | — |
| block_10 | BlockNode | B10 | 0x6b0218 | — |
| block_11 | BlockNode | B11 | 0x6b0220 | — |
| block_12 | BlockNode | B12 | 0x6b0274 | — |
| block_13 | BlockNode | B13 | 0x6b0228 | — |
| block_14 | BlockNode | B14 | 0x6b0238 | — |
| block_15 | BlockNode | B15 | 0x6b0250 | — |
| block_16 | BlockNode | B16 | 0x6b0278 | — |
| block_17 | BlockNode | B17 | 0x6b0258 | — |
| block_18 | BlockNode | B18 | 0x6b0274 | — |
| stmt_0 | StmtNode | assignment | 0x6b0188 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6b019c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b019c | 2 |
| expr_5 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b01a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6b01a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b01a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b01a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b01a8 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b01a8 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b01a8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000125, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b01b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6b01b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b0274, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6b01b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b01b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b01b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b01b4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b01b8 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000012d, 1), (const, 0x7, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b01b8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b01bc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6b01c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6b0274, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6b01c4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010d, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b01c4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b01c4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b01c4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010d, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b01c8 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6b01c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b020c, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6b01d0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b01d0 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b01d0 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6b01d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b020c, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6b01d8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b01d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b01d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b01dc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b01dc | 34 |
| expr_69 | ExprNode | None (ram, 0x6b020c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b01e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x8dc, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6b01e0 | 36 |
| expr_73 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b01e0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b01e0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b01e0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b01e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b01e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0xe6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b01e8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40b0, 8), (unique, 0x100000e4, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x6b01e8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6b01ec | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b01ec | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b01ec | 46 |
| expr_93 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6b01f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x6b020c, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b01f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6b01f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000146, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b01f4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b01f4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6b01fc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x6b01fc | 53 |
| expr_107 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b01fc | 54 |
| expr_109 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6b0200 | 55 |
| expr_111 | ExprNode | None (ram, 0x6b020c, 1), (unique, 0x10000070, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b0200 | 56 |
| expr_113 | ExprNode | (unique, 0x10000070, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b0208 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6b0208 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x5de, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0208 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b020c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6b020c | 61 |
| expr_123 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b020c | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x6b020c | 63 |
| expr_127 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x6b020c | 64 |
| expr_129 | ExprNode | (unique, 0x10000156, 8) (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b0210 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e6, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x6b0214 | 66 |
| expr_133 | ExprNode | None (ram, 0x6b0268, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0218 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e1, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x6b021c | 68 |
| expr_137 | ExprNode | None (ram, 0x6b0258, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0220 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5de, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x6b0224 | 70 |
| expr_141 | ExprNode | None (ram, 0x6b0274, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6b0230 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x10000176, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0230 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x96, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0230 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x96, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0230 | 74 |
| expr_149 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6b0234 | 75 |
| expr_151 | ExprNode | None (ram, 0x6b0258, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6b0238 | 76 |
| expr_153 | ExprNode | (unique, 0x10000111, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b0238 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0238 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b0238 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000111, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x6b0240 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b024c | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6b024c | 82 |
| expr_165 | ExprNode | None (ram, 0x6b028c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6b0250 | 83 |
| expr_167 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0258 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b0258 | 85 |
| expr_171 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_172 | StmtNode | call | 0x6b0260 | 86 |
| expr_173 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x10000196, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b0260 | 87 |
| expr_175 | ExprNode | (unique, 0x10000196, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b0260 | 88 |
| expr_177 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4010, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6b0264 | 89 |
| expr_179 | ExprNode | None (ram, 0x6b0274, 1) | — | — |
| stmt_180 | StmtNode | call | 0x6b0270 | 90 |
| expr_181 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8), (u... | — | — |
| stmt_182 | StmtNode | assignment | 0x6b0270 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b0270 | 92 |
| expr_185 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b0270 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4010, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b0278 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b0278 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b0278 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b0278 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x6b0288 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x6b0288 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_200 | StmtNode | return | 0x6b0288 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_202 | StmtNode | return | 0x6b0288 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b0288 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b0288 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6b028c | 104 |
| expr_209 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6b029c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000186, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b029c | 106 |
| expr_213 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b029c | 107 |
| expr_215 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b029c | 108 |
| expr_217 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b029c | 109 |
| expr_219 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000073, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0188 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6b019c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 2 | 0x6b019c | (unique, 0x10000115, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6b01a4 | (unique, 0x1000011d, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 4 | 0x6b01a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6b01a4 | (unique, 0xc200, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8) | inferred |
| 6 | 0x6b01a8 | (unique, 0x10000125, 8) = (register, 0x4040, 8)() | (unique, 0x10000125, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x6b01a8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x21, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x21, 4) | inferred |
| 8 | 0x6b01a8 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x21, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x21, 4) | inferred |
| 9 | 0x6b01a8 | (register, 0x4000, 8) = cast((unique, 0x10000125, 8)) | (register, 0x4000, 8) | (unique, 0x10000125, 8) | inferred |
| 10 | 0x6b01b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b01b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0274, 1) |  | (ram, 0x6b0274, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6b01b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6b01b4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b01b4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b01b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x6b01b8 | (unique, 0x24300, 1) = int_and((unique, 0x1000012d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000012d, 1), (const, 0x7, 1) | inferred |
| 17 | 0x6b01b8 | (unique, 0x1000012d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000012d, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x6b01bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 19 | 0x6b01c0 | if ((register, 0x108, 1)) goto (ram, 0x6b0274, 1) |  | (ram, 0x6b0274, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b01c4 | (unique, 0x1000010d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6b01c4 | (unique, 0x1000008b, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6b01c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b01c4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010d, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010d, 4), (const, 0x0, 4) | inferred |
| 24 | 0x6b01c8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x6b01c8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b020c, 1) |  | (ram, 0x6b020c, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x6b01d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6b01d0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x3d, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x3d, 4) | inferred |
| 28 | 0x6b01d0 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x3d, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x3d, 4) | inferred |
| 29 | 0x6b01d4 | if ((register, 0x4000, 1)) goto (ram, 0x6b020c, 1) |  | (ram, 0x6b020c, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x6b01d8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 31 | 0x6b01d8 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6b01d8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b01dc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b01dc | if ((unique, 0x31600, 1)) goto (ram, 0x6b020c, 1) |  | (ram, 0x6b020c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6b01e0 | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (const, 0x8dc, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x8dc, 8) | exact |
| 36 | 0x6b01e0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6b01e0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 38 | 0x6b01e0 | (unique, 0x1000012e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000012e, 8) | (register, 0x40b0, 8) | inferred |
| 39 | 0x6b01e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8) | inferred |
| 40 | 0x6b01e8 | (unique, 0x100000dc, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6b01e8 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0xe6, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0xe6, 8) | exact |
| 42 | 0x6b01e8 | (unique, 0x1000013e, 8) = ptradd((register, 0x40b0, 8), (unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x1000013e, 8) | (register, 0x40b0, 8), (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6b01e8 | (unique, 0x23700, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8) | inferred |
| 44 | 0x6b01ec | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6b01ec | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x5a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x5a, 4) | inferred |
| 46 | 0x6b01ec | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x5a, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x5a, 4) | inferred |
| 47 | 0x6b01f0 | if ((unique, 0x1000006f, 1)) goto (ram, 0x6b020c, 1) |  | (ram, 0x6b020c, 1), (unique, 0x1000006f, 1) | inferred |
| 48 | 0x6b01f0 | (unique, 0x1000006f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006f, 1) | (register, 0x4000, 1) | inferred |
| 49 | 0x6b01f4 | (unique, 0x10000146, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6b01f4 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6b01f4 | (register, 0x4000, 8) = cast((unique, 0x10000146, 8)) | (register, 0x4000, 8) | (unique, 0x10000146, 8) | inferred |
| 52 | 0x6b01fc | (register, 0x4000, 1) = (ram, 0x326fb0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6b01fc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x64, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x64, 4) | inferred |
| 54 | 0x6b01fc | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x64, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x64, 4) | inferred |
| 55 | 0x6b0200 | if ((unique, 0x10000070, 1)) goto (ram, 0x6b020c, 1) |  | (ram, 0x6b020c, 1), (unique, 0x10000070, 1) | inferred |
| 56 | 0x6b0200 | (unique, 0x10000070, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000070, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x6b0208 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6b0208 | *((unique, 0x1000014e, 8)) = (const, 0x5de, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x5de, 2) | exact |
| 59 | 0x6b0208 | (unique, 0x1000014e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000014e, 8) | (unique, 0xbe00, 8) | inferred |
| 60 | 0x6b020c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6b020c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 62 | 0x6b020c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 63 | 0x6b020c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)... | inferred |
| 64 | 0x6b020c | (unique, 0x10000156, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000156, 8) | (unique, 0xbe00, 8) | inferred |
| 65 | 0x6b0210 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e6, 2) | inferred |
| 66 | 0x6b0214 | if ((register, 0x108, 1)) goto (ram, 0x6b0268, 1) |  | (ram, 0x6b0268, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6b0218 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5e1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e1, 2) | inferred |
| 68 | 0x6b021c | if ((register, 0x108, 1)) goto (ram, 0x6b0258, 1) |  | (ram, 0x6b0258, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6b0220 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5de, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5de, 2) | inferred |
| 70 | 0x6b0224 | if ((register, 0x108, 1)) goto (ram, 0x6b0274, 1) |  | (ram, 0x6b0274, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6b0230 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x10000176, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x10000176, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x6b0230 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x96, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x96, 4) | inferred |
| 73 | 0x6b0230 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x96, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x96, 4) | inferred |
| 74 | 0x6b0230 | (unique, 0x10000176, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x6b0234 | if ((register, 0x4000, 1)) goto (ram, 0x6b0258, 1) |  | (ram, 0x6b0258, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x6b0238 | (unique, 0x10000111, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000111, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x6b0238 | (unique, 0x100000ab, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6b0238 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6b0238 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000111, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000111, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6b0240 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6b024c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6b024c | if ((unique, 0x31500, 1)) goto (ram, 0x6b028c, 1) |  | (ram, 0x6b028c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6b0250 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x6b0258 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 85 | 0x6b0258 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 86 | 0x6b0260 | (ram, 0x6b0978, 8)((unique, 0x10000196, 8), (register, 0x4000, 8), (unique, 0x1000019e, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x10000196, 8), (register, 0x4000, 8),... | inferred |
| 87 | 0x6b0260 | (unique, 0x10000196, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000196, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x6b0260 | (unique, 0x1000019e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000019e, 8) | (register, 0x4010, 8) | inferred |
| 89 | 0x6b0264 | branch((ram, 0x6b0274, 1)) |  | (ram, 0x6b0274, 1) | inferred |
| 90 | 0x6b0270 | (ram, 0x6b0e40, 8)((unique, 0x1000015e, 8), (unique, 0x10000166, 8), (unique, 0x1000016e, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8... | inferred |
| 91 | 0x6b0270 | (unique, 0x1000015e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x6b0270 | (unique, 0x10000166, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8) | inferred |
| 93 | 0x6b0270 | (unique, 0x1000016e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000016e, 8) | (register, 0x4010, 8) | inferred |
| 94 | 0x6b0278 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x6b0278 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6b0278 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6b0278 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x6b0288 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6b0288 | return (unique, 0x1000018e, 8) |  | (const, 0x0, 8), (unique, 0x1000018e, 8) | inferred |
| 100 | 0x6b0288 | return (unique, 0x1000017e, 8) |  | (const, 0x0, 8), (unique, 0x1000017e, 8) | inferred |
| 101 | 0x6b0288 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x6b0288 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 103 | 0x6b0288 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x6b028c | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6b029c | *((unique, 0x100000fc, 8)) = (unique, 0x10000186, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000186, 8) | exact |
| 106 | 0x6b029c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 107 | 0x6b029c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6b029c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6b029c | (unique, 0x10000186, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000073, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0188\n0x6b01b0"]
    BB1["Block 1\n0x6b01b4\n0x6b01c0"]
    BB2["Block 2\n0x6b01c4\n0x6b01c8"]
    BB3["Block 3\n0x6b01cc\n0x6b01d4"]
    BB4["Block 4\n0x6b01d8\n0x6b01dc"]
    BB5["Block 5\n0x6b01e0\n0x6b01f0"]
    BB6["Block 6\n0x6b01f4\n0x6b0200"]
    BB7["Block 7\n0x6b0204\n0x6b0208"]
    BB8["Block 8\n0x6b020c\n0x6b0214"]
    BB9["Block 9\n0x6b0268\n0x6b0270"]
    BB10["Block 10\n0x6b0218\n0x6b021c"]
    BB11["Block 11\n0x6b0220\n0x6b0224"]
    BB12["Block 12\n0x6b0274\n0x6b0288"]
    BB13["Block 13\n0x6b0228\n0x6b0234"]
    BB14["Block 14\n0x6b0238\n0x6b024c"]
    BB15["Block 15\n0x6b0250\n0x6b0288"]
    BB16["Block 16\n0x6b0278\n0x6b02a0"]
    BB17["Block 17\n0x6b0258\n0x6b0264"]
    BB18["Block 18\n0x6b0274\n0x6b0288"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0188 | 0x6b01b0 | 0 | 2 |
| 1 | 0x6b01b4 | 0x6b01c0 | 1 | 2 |
| 2 | 0x6b01c4 | 0x6b01c8 | 1 | 2 |
| 3 | 0x6b01cc | 0x6b01d4 | 1 | 2 |
| 4 | 0x6b01d8 | 0x6b01dc | 1 | 2 |
| 5 | 0x6b01e0 | 0x6b01f0 | 1 | 2 |
| 6 | 0x6b01f4 | 0x6b0200 | 1 | 2 |
| 7 | 0x6b0204 | 0x6b0208 | 1 | 1 |
| 8 | 0x6b020c | 0x6b0214 | 6 | 2 |
| 9 | 0x6b0268 | 0x6b0270 | 1 | 1 |
| 10 | 0x6b0218 | 0x6b021c | 1 | 2 |
| 11 | 0x6b0220 | 0x6b0224 | 1 | 2 |
| 12 | 0x6b0274 | 0x6b0288 | 1 | 0 |
| 13 | 0x6b0228 | 0x6b0234 | 1 | 2 |
| 14 | 0x6b0238 | 0x6b024c | 1 | 2 |
| 15 | 0x6b0250 | 0x6b0288 | 1 | 0 |
| 16 | 0x6b0278 | 0x6b02a0 | 1 | 0 |
| 17 | 0x6b0258 | 0x6b0264 | 2 | 1 |
| 18 | 0x6b0274 | 0x6b0288 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0188\n0x6b01b3"]
    BB1["Block 1\n0x6b01b4\n0x6b01c3"]
    BB2["Block 2\n0x6b01c4\n0x6b01cb"]
    BB3["Block 3\n0x6b01cc\n0x6b01d7"]
    BB4["Block 4\n0x6b01d8\n0x6b01df"]
    BB5["Block 5\n0x6b01e0\n0x6b01f3"]
    BB6["Block 6\n0x6b01f4\n0x6b0203"]
    BB7["Block 7\n0x6b0204\n0x6b020b"]
    BB8["Block 8\n0x6b020c\n0x6b0217"]
    BB9["Block 9\n0x6b0218\n0x6b021f"]
    BB10["Block 10\n0x6b0220\n0x6b0227"]
    BB11["Block 11\n0x6b0228\n0x6b0237"]
    BB12["Block 12\n0x6b0238\n0x6b024f"]
    BB13["Block 13\n0x6b0250\n0x6b0257"]
    BB14["Block 14\n0x6b0258\n0x6b0267"]
    BB15["Block 15\n0x6b0268\n0x6b0273"]
    BB16["Block 16\n0x6b0274\n0x6b0277"]
    BB17["Block 17\n0x6b0278\n0x6b028b"]
    BB18["Block 18\n0x6b028c\n0x6b02a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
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
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0188 | 0x6b01b3 | 11 |
| 1 | 0x6b01b4 | 0x6b01c3 | 4 |
| 2 | 0x6b01c4 | 0x6b01cb | 2 |
| 3 | 0x6b01cc | 0x6b01d7 | 3 |
| 4 | 0x6b01d8 | 0x6b01df | 2 |
| 5 | 0x6b01e0 | 0x6b01f3 | 5 |
| 6 | 0x6b01f4 | 0x6b0203 | 4 |
| 7 | 0x6b0204 | 0x6b020b | 2 |
| 8 | 0x6b020c | 0x6b0217 | 3 |
| 9 | 0x6b0218 | 0x6b021f | 2 |
| 10 | 0x6b0220 | 0x6b0227 | 2 |
| 11 | 0x6b0228 | 0x6b0237 | 4 |
| 12 | 0x6b0238 | 0x6b024f | 6 |
| 13 | 0x6b0250 | 0x6b0257 | 2 |
| 14 | 0x6b0258 | 0x6b0267 | 4 |
| 15 | 0x6b0268 | 0x6b0273 | 3 |
| 16 | 0x6b0274 | 0x6b0277 | 1 |
| 17 | 0x6b0278 | 0x6b028b | 5 |
| 18 | 0x6b028c | 0x6b02a3 | 6 |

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
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 10 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGroupEventHandler * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x326fb0, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b0e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000018e |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017e |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseGunAimedAt["ComputeResponseGunAimedAt"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseGunAimedAt
    None_callee[""]
    ComputeResponseGunAimedAt --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ComputeResponseGunAimedAt -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeResponseGunAimedAt -->|"call"| IsTypeMelee_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    ComputeResponseGunAimedAt -->|"call"| IsFriendlyWith_callee
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseGunAimedAt -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseGunAimedAt -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseGunAimedAt -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseGunAimedAt -->|"call"| ComputeFleePedResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponseGunAimedAt -->|"call"| ComputeMemberResponses_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseGunAimedAt -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b01a8` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b01d0` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6b01ec` | No | Yes | IsTypeMelee |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x6b01fc` | No | Yes | IsFriendlyWith |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b0230` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b0240` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6b0250` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b0260` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6b0270` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6b028c` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d610` | — | — | INDIRECTION | No | Yes |
| `0x8e4e30` | — | — | DATA | No | Yes |
| `0x6aec00` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | WRITE | Yes | Yes |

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

