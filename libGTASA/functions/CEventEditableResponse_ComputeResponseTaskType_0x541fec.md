# Function: `ComputeResponseTaskType`

> **Qualified Name:** `CEventEditableResponse::ComputeResponseTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541fec` |
| **Signature** | `void ComputeResponseTaskType(CEventEditableResponse * this, CPedGroup * pPedGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x541fec` .. `0x5421ab` |

## Function Metadata

**Comment:**

Events.cpp:581
DWARF DIE: 7ae7b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeResponseTaskType(CEventEditableResponse * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541fec
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: void ComputeResponseTaskType(CEventEditableResponse * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: ComputeEventSourceType @ 0x326fa0 | CEventSource
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: MakeDecision @ 0x322c00 | CDecisionMakerTypes
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: undefined8 | undefined8
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:581
   DWARF DIE: 7ae7b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeResponseTaskType(CEventEditableResponse * this, CPedGroup *
   pPedGroup) */

void __thiscall
CEventEditableResponse::ComputeResponseTaskType(CEventEditableResponse *this,CPedGroup *pPedGroup)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CPed *pCVar5;
  CDecisionMakerTypes *pCVar6;
  undefined8 uVar7;
  
  if (*(short *)&(this->super_CEvent).field_0xe != 200) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedGroupMembership * pMembership@[???]
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: int i@[???] */
  iVar2 = (*(this->super_CEvent)._vptr_CEvent[2])(this);
  this_00 = &pPedGroup->m_membership;
  pCVar5 = CPedGroupMembership::GetLeader(this_00);
  if ((pCVar5 == (CPed *)0x0) || (bVar1 = CPed::IsPlayer(pCVar5), bVar1)) {
    iVar3 = 0;
    do {
      pCVar5 = CPedGroupMembership::GetMember(this_00,iVar3);
      if (5 < iVar3) break;
      iVar3 = iVar3 + 1;
    } while (pCVar5 == (CPed *)0x0);
    if (pCVar5 == (CPed *)0x0) {
      *(undefined2 *)&(this->super_CEvent).field_0xe = 200;
      goto LAB_005420fc;
    }
  }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int iTaskTypeToSeek@[???]
                       Unresolved local var: int iTaskTypeToAvoid3@[???]
                       Unresolved local var: int iTaskTypeToAvoid2@[???]
                       Unresolved local var: int iTaskTypeToAvoid1@[???]
                       Unresolved local var: int iEventSourceType@[???]
                       Unresolved local var: bool bInVehicle@[???] */
  iVar3 = CEventSource::ComputeEventSourceType(&this->super_CEvent,pCVar5);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  uVar7 = *(undefined8 *)&pCVar5->m_nPedFlags;
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar6 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar6);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar6;
  }
  uVar4 = CDecisionMakerTypes::MakeDecision
                    (CDecisionMakerTypes::m_pPedDecisionTypes,pPedGroup,iVar2,iVar3,
                     (bool)((byte)((ulong)uVar7 >> 8) & 1),0x4b0,0x6a4,300,-1);
  *(short *)&(this->super_CEvent).field_0xe = (short)uVar4;
  if ((uVar4 & 0xffff) != 200) {
    return;
  }
LAB_005420fc:
  pCVar5 = CPedGroupMembership::GetLeader(this_00);
  if (pCVar5 != (CPed *)0x0) {
    pCVar5 = CPedGroupMembership::GetLeader(this_00);
    bVar1 = CPed::IsPlayer(pCVar5);
    if (bVar1) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int iTaskTypeToSeek@[???]
                       Unresolved local var: int iTaskTypeToAvoid3@[???]
                       Unresolved local var: int iTaskTypeToAvoid2@[???]
                       Unresolved local var: int iTaskTypeToAvoid1@[???]
                       Unresolved local var: int iEventSourceType@[???]
                       Unresolved local var: bool bInVehicle@[???] */
      pCVar5 = CPedGroupMembership::GetLeader(this_00);
      iVar3 = CEventSource::ComputeEventSourceType(&this->super_CEvent,pCVar5);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
      uVar7 = *(undefined8 *)&pCVar5->m_nPedFlags;
      if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
        pCVar6 = operator_new(0xf1c0);
        CDecisionMakerTypes::CDecisionMakerTypes(pCVar6);
        CDecisionMakerTypes::m_pPedDecisionTypes = pCVar6;
      }
      iVar2 = CDecisionMakerTypes::MakeDecision
                        (CDecisionMakerTypes::m_pPedDecisionTypes,pPedGroup,iVar2,iVar3,
                         (bool)((byte)((ulong)uVar7 >> 8) & 1),0x4b0,0x6a4,300,-1);
      *(short *)&(this->super_CEvent).field_0xe = (short)iVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54200c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 1 | `0x54200c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54200c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cd, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54200c` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x542014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 5 | `0x542018` | **CBRANCH** | `` | `(ram, 0x542190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54201c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 7 | `0x54201c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54201c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x542024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x542028` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x542028` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54202c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x542038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x542038` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x542040` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x542040` | **CBRANCH** | `` | `(ram, 0x542050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x542048` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x542048` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x54204c` | **CBRANCH** | `` | `(ram, 0x542078, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x542050` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x542050` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x542054` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x542054` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54205c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40c0, 4)` | Direct function call |
| 26 | `0x54205c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x542068` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 28 | `0x542068` | **CBRANCH** | `` | `(ram, 0x542074, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x54206c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x542070` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x542070` | **CBRANCH** | `` | `(ram, 0x542054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x542074` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x542074` | **CBRANCH** | `` | `(ram, 0x5420f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x542078` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x542078` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x542080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326fa0, 8), (unique, 0x1000019e, 8), (register, 0x40b8, 8)` | Direct function call |
| 37 | `0x542080` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x542080` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x54208c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x542090` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 41 | `0x542090` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x54209c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x54209c` | **CBRANCH** | `` | `(ram, 0x5420b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x54209c` | **COPY** | `(unique, 0x1000017e, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 45 | `0x5420a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 46 | `0x5420a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5420ac` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x5420ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5420b0` | **COPY** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x5420b4` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000be, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x5420b4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x1000017e, 8), (unique, 0x10000186, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5420dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 53 | `0x5420dc` | **SUBPIECE** | `(unique, 0x100000be, 1)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5420dc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5420dc` | **INT_RIGHT** | `(unique, 0x1000015e, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x5420dc` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 57 | `0x5420dc` | **CAST** | `(unique, 0x100001b6, 1)` | `(unique, 0x100000c2, 1)` | Type cast without changing bit representation |
| 58 | `0x5420e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 59 | `0x5420e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 60 | `0x5420e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 61 | `0x5420e8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x5420e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5420e8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5420e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f5, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5420e8` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x5420ec` | **CBRANCH** | `` | `(ram, 0x5420fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5420f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0xc8, 2)` | Store value to memory address |
| 68 | `0x5420f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5420f8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5420f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000105, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5420f8` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 72 | `0x5420fc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x542100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x542100` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x542104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x542104` | **CBRANCH** | `` | `(ram, 0x542190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x54210c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x54210c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x542110` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x542110` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x542114` | **CBRANCH** | `` | `(ram, 0x542190, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x54211c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x54211c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x54212c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326fa0, 8), (unique, 0x100001bf, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x54212c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x54212c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x542138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54213c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 89 | `0x54213c` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x542148` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x542148` | **CBRANCH** | `` | `(ram, 0x542160, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x542148` | **COPY** | `(unique, 0x1000016e, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 93 | `0x542150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 94 | `0x542150` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x542158` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x542158` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x54215c` | **COPY** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x542160` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 99 | `0x542160` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x542188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 101 | `0x542188` | **SUBPIECE** | `(unique, 0x100000c0, 1)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x542188` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x542188` | **INT_RIGHT** | `(unique, 0x10000166, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x542188` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 105 | `0x542188` | **CAST** | `(unique, 0x100001d7, 1)` | `(unique, 0x100000c4, 1)` | Type cast without changing bit representation |
| 106 | `0x54218c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 107 | `0x54218c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x54218c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x54218c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54218c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011d, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54218c` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 112 | `0x542190` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5421a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x5421a8` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 115 | `0x5421a8` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 116 | `0x5421a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x5421a8` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 118 | `0x5421a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4000, 4) | ? | — | 164 | 402 | 238 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 109 | 925 | 816 |
| iVar3 | (register, 0x4000, 4) | ? | — | 120 | 164 | 44 |
| iVar3 | (register, 0x4000, 4) | ? | — | 243 | 287 | 44 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 90 | 925 | 835 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 924 | 925 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 62 | 287 | 225 |
| iVar2 | (register, 0x4000, 4) | ? | — | 287 | 403 | 116 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 230 | 235 | 5 |
| this | (register, 0x4000, 8) | ? | — | 62 | 1282 | 1220 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 255 | 1284 | 1029 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 132 | 1279 | 1147 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 140 | 1274 | 1134 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 263 | 1272 | 1009 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 73 | 894 | 821 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 90 | 894 | 804 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 223 | 224 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 228 | 230 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 238 | 1253 | 1015 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 120 | 1248 | 1128 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 164 | 1247 | 1083 |
| this_00 | (unique, 0x23700, 8) | ? | — | 73 | 1247 | 1174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40c0, 4) | 0x542054 | CALL@0x54205c, INT_SLESS@0x542068, INT_ADD@0x54206c |
| pCVar5 | (register, 0x40b8, 8) | 0x542078 | CALL@0x542080, PTRSUB@0x54208c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 69

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541fec | — |
| block_1 | BlockNode | B1 | 0x542190 | — |
| block_2 | BlockNode | B2 | 0x54201c | — |
| block_3 | BlockNode | B3 | 0x542044 | — |
| block_4 | BlockNode | B4 | 0x542050 | — |
| block_5 | BlockNode | B5 | 0x542054 | — |
| block_6 | BlockNode | B6 | 0x54206c | — |
| block_7 | BlockNode | B7 | 0x542074 | — |
| block_8 | BlockNode | B8 | 0x5420f4 | — |
| block_9 | BlockNode | B9 | 0x542078 | — |
| block_10 | BlockNode | B10 | 0x5420a0 | — |
| block_11 | BlockNode | B11 | 0x5420b4 | — |
| block_12 | BlockNode | B12 | 0x542190 | — |
| block_13 | BlockNode | B13 | 0x5420fc | — |
| block_14 | BlockNode | B14 | 0x542108 | — |
| block_15 | BlockNode | B15 | 0x542118 | — |
| block_16 | BlockNode | B16 | 0x54214c | — |
| block_17 | BlockNode | B17 | 0x542160 | — |
| block_18 | BlockNode | B18 | 0x542190 | — |
| stmt_0 | StmtNode | load | 0x54200c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54200c | 1 |
| expr_3 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54200c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cd, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54200c | 3 |
| expr_7 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x542014 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xc8, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x542018 | 5 |
| expr_11 | ExprNode | None (ram, 0x542190, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x54201c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54201c | 7 |
| expr_15 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54201c | 8 |
| expr_17 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x542024 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x542024 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x542028 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x542028 | 12 |
| expr_25 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54202c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x542038 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x542038 | 15 |
| expr_31 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x542040 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x542040 | 17 |
| expr_35 | ExprNode | None (ram, 0x542050, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x542048 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x542048 | 19 |
| expr_39 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x54204c | 20 |
| expr_41 | ExprNode | None (ram, 0x542078, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x542050 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x542050 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x542054 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x542054 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_50 | StmtNode | call | 0x54205c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x54205c | 26 |
| expr_53 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x542068 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x5, 4), (register, 0x40c0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x542068 | 28 |
| expr_57 | ExprNode | None (ram, 0x542074, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x54206c | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x542070 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x542070 | 31 |
| expr_63 | ExprNode | None (ram, 0x542054, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x542074 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x542074 | 33 |
| expr_67 | ExprNode | None (ram, 0x5420f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x542078 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x542078 | 35 |
| expr_71 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_72 | StmtNode | call | 0x542080 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x326fa0, 8), (unique, 0x1000019e, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x542080 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x78, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x542080 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x54208c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x584, 8) | — | — |
| stmt_80 | StmtNode | load | 0x542090 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x542090 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54209c | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x54209c | 43 |
| expr_87 | ExprNode | None (ram, 0x5420b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x54209c | 44 |
| expr_89 | ExprNode | (unique, 0x1000017e, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5420a4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5420a4 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5420ac | 47 |
| expr_95 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5420ac | 48 |
| expr_97 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x8f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5420b0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5420b4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000be, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5420b4 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5420dc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x40... | — | — |
| stmt_106 | StmtNode | assignment | 0x5420dc | 53 |
| expr_107 | ExprNode | (unique, 0x100000be, 1) (unique, 0x1000015e, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5420dc | 54 |
| expr_109 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5420dc | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100001ae, 8), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5420dc | 56 |
| expr_113 | ExprNode | (unique, 0x100001ae, 8) (register, 0x40c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5420dc | 57 |
| expr_115 | ExprNode | (unique, 0x100001b6, 1) (unique, 0x100000c2, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5420e0 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5420e4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc8, 4) | — | — |
| stmt_120 | StmtNode | store | 0x5420e8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74a00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5420e8 | 61 |
| expr_123 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5420e8 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xb3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5420e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5420e8 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f5, 8), (const, 0xe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5420e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5420ec | 66 |
| expr_133 | ExprNode | None (ram, 0x5420fc, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x5420f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0xc8, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5420f8 | 68 |
| expr_137 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x126, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5420f8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5420f8 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000105, 8), (const, 0xe, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5420f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5420fc | 72 |
| expr_145 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_146 | StmtNode | call | 0x542100 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x542100 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xdf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x542104 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x542104 | 76 |
| expr_153 | ExprNode | None (ram, 0x542190, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x54210c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54210c | 78 |
| expr_157 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xe4, 4) | — | — |
| stmt_158 | StmtNode | call | 0x542110 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x542110 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xe6, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x542114 | 81 |
| expr_163 | ExprNode | None (ram, 0x542190, 1), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | call | 0x54211c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54211c | 83 |
| expr_167 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xee, 4) | — | — |
| stmt_168 | StmtNode | call | 0x54212c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x326fa0, 8), (unique, 0x100001bf, 8), (register,... | — | — |
| stmt_170 | StmtNode | assignment | 0x54212c | 85 |
| expr_171 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xf3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54212c | 86 |
| expr_173 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x542138 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_176 | StmtNode | load | 0x54213c | 88 |
| expr_177 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54213c | 89 |
| expr_179 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x542148 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x542148 | 91 |
| expr_183 | ExprNode | None (ram, 0x542160, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x542148 | 92 |
| expr_185 | ExprNode | (unique, 0x1000016e, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_186 | StmtNode | call | 0x542150 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x542150 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x107, 4) | — | — |
| stmt_190 | StmtNode | call | 0x542158 | 95 |
| expr_191 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x542158 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x10a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54215c | 97 |
| expr_195 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x542160 | 98 |
| expr_197 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c0, 1), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x542160 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_200 | StmtNode | call | 0x542188 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x40... | — | — |
| stmt_202 | StmtNode | assignment | 0x542188 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x10000166, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x542188 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x11f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x542188 | 103 |
| expr_207 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100001cf, 8), (const, 0x8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x542188 | 104 |
| expr_209 | ExprNode | (unique, 0x100001cf, 8) (register, 0x40c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x542188 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d7, 1) (unique, 0x100000c4, 1) | — | — |
| stmt_212 | StmtNode | store | 0x54218c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x54218c | 107 |
| expr_215 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x54218c | 108 |
| expr_217 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x122, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x54218c | 109 |
| expr_219 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54218c | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011d, 8), (const, 0xe, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54218c | 111 |
| expr_223 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x542190 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_226 | StmtNode | return | 0x5421a8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5421a8 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5421a8 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_232 | StmtNode | return | 0x5421a8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5421a8 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_236 | StmtNode | return | 0x5421a8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54200c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 1 | 0x54200c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54200c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cd, 8), (const, 0xe, 8) | inferred |
| 3 | 0x54200c | (unique, 0x1000018e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000018e, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x542014 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xc8, 2) | inferred |
| 5 | 0x542018 | if ((register, 0x108, 1)) goto (ram, 0x542190, 1) |  | (ram, 0x542190, 1), (register, 0x108, 1) | inferred |
| 6 | 0x54201c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 7 | 0x54201c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54201c | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 9 | 0x542024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x542024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x542028 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x542028 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x54202c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x542038 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x542038 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x49, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x49, 4) | inferred |
| 16 | 0x542040 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x542040 | if ((unique, 0x31600, 1)) goto (ram, 0x542050, 1) |  | (ram, 0x542050, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x542048 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x542048 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4f, 4) | inferred |
| 20 | 0x54204c | if ((register, 0x4000, 1)) goto (ram, 0x542078, 1) |  | (ram, 0x542078, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x542050 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x542050 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 23 | 0x542054 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x542054 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 25 | 0x54205c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40c0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40c0, 4) | inferred |
| 26 | 0x54205c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5a, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x542068 | (unique, 0x2800, 1) = int_sless((const, 0x5, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (const, 0x5, 4), (register, 0x40c0, 4) | inferred |
| 28 | 0x542068 | if ((unique, 0x2800, 1)) goto (ram, 0x542074, 1) |  | (ram, 0x542074, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x54206c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 30 | 0x542070 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x542070 | if ((unique, 0x31600, 1)) goto (ram, 0x542054, 1) |  | (ram, 0x542054, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x542074 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x542074 | if ((unique, 0x31600, 1)) goto (ram, 0x5420f4, 1) |  | (ram, 0x5420f4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x542078 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x542078 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 36 | 0x542080 | (register, 0x4000, 4) = (ram, 0x326fa0, 8)((unique, 0x1000019e, 8), (register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x326fa0, 8), (unique, 0x1000019e, 8), (register, 0x40b8, 8) | inferred |
| 37 | 0x542080 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x78, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x78, 4) | inferred |
| 38 | 0x542080 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x54208c | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x584, 8) | inferred |
| 40 | 0x542090 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 41 | 0x542090 | (unique, 0x100001a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x54209c | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 43 | 0x54209c | if ((unique, 0x31400, 1)) goto (ram, 0x5420b4, 1) |  | (ram, 0x5420b4, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x54209c | (unique, 0x1000017e, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x1000017e, 8) | (ram, 0xd8c170, 8) | inferred |
| 45 | 0x5420a4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 46 | 0x5420a4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x8c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x8c, 4) | inferred |
| 47 | 0x5420ac | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x5420ac | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x8f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x8f, 4) | inferred |
| 49 | 0x5420b0 | (unique, 0x10000186, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x5420b4 | (unique, 0x100000c2, 1) = int_and((unique, 0x100000be, 1), (const, 0x1, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000be, 1), (const, 0x1, 1) | inferred |
| 51 | 0x5420b4 | (ram, 0xd8c170, 8) = phi((unique, 0x1000017e, 8), (unique, 0x10000186, 8)) | (ram, 0xd8c170, 8) | (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | inferred |
| 52 | 0x5420dc | (register, 0x4000, 4) = (ram, 0x322c00, 8)((ram, 0xd8c170, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100001b6, 1), (const, 0x4b0, 4), (const, 0x6a4, 4), (const, 0x12c, 4), (const, 0xffffffff, 4)) | (register, 0x4000, 4) | (ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (reg... | inferred |
| 53 | 0x5420dc | (unique, 0x100000be, 1) = subpiece((unique, 0x1000015e, 8), (const, 0x0, 4)) | (unique, 0x100000be, 1) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 54 | 0x5420dc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xa4, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xa4, 4) | inferred |
| 55 | 0x5420dc | (unique, 0x1000015e, 8) = int_right((unique, 0x100001ae, 8), (const, 0x8, 4)) | (unique, 0x1000015e, 8) | (unique, 0x100001ae, 8), (const, 0x8, 4) | inferred |
| 56 | 0x5420dc | (unique, 0x100001ae, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100001ae, 8) | (register, 0x40c8, 8) | inferred |
| 57 | 0x5420dc | (unique, 0x100001b6, 1) = cast((unique, 0x100000c2, 1)) | (unique, 0x100001b6, 1) | (unique, 0x100000c2, 1) | inferred |
| 58 | 0x5420e0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 59 | 0x5420e4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc8, 4) | inferred |
| 60 | 0x5420e8 | *((unique, 0x100001b7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74a00, 2) | exact |
| 61 | 0x5420e8 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x5420e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xb3, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xb3, 4) | inferred |
| 63 | 0x5420e8 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5420e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f5, 8), (const, 0xe, 8) | inferred |
| 65 | 0x5420e8 | (unique, 0x100001b7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b7, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x5420ec | if ((register, 0x108, 1)) goto (ram, 0x5420fc, 1) |  | (ram, 0x5420fc, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5420f8 | *((unique, 0x10000196, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0xc8, 2) | exact |
| 68 | 0x5420f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x126, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x126, 4) | inferred |
| 69 | 0x5420f8 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5420f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000105, 8), (const, 0xe, 8) | inferred |
| 71 | 0x5420f8 | (unique, 0x10000196, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000196, 8) | (unique, 0xbe00, 8) | inferred |
| 72 | 0x5420fc | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 73 | 0x542100 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x542100 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xdf, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xdf, 4) | inferred |
| 75 | 0x542104 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x542104 | if ((unique, 0x31600, 1)) goto (ram, 0x542190, 1) |  | (ram, 0x542190, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x54210c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x54210c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xe4, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xe4, 4) | inferred |
| 79 | 0x542110 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x542110 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xe6, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xe6, 4) | inferred |
| 81 | 0x542114 | if ((register, 0x4000, 1)) goto (ram, 0x542190, 1) |  | (ram, 0x542190, 1), (register, 0x4000, 1) | inferred |
| 82 | 0x54211c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x54211c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xee, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xee, 4) | inferred |
| 84 | 0x54212c | (register, 0x4000, 4) = (ram, 0x326fa0, 8)((unique, 0x100001bf, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x326fa0, 8), (unique, 0x100001bf, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x54212c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xf3, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xf3, 4) | inferred |
| 86 | 0x54212c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x542138 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 88 | 0x54213c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 89 | 0x54213c | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x542148 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 91 | 0x542148 | if ((unique, 0x31400, 1)) goto (ram, 0x542160, 1) |  | (ram, 0x542160, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x542148 | (unique, 0x1000016e, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x1000016e, 8) | (ram, 0xd8c170, 8) | inferred |
| 93 | 0x542150 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 94 | 0x542150 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x107, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x107, 4) | inferred |
| 95 | 0x542158 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x542158 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x10a, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x10a, 4) | inferred |
| 97 | 0x54215c | (unique, 0x10000176, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x542160 | (unique, 0x100000c4, 1) = int_and((unique, 0x100000c0, 1), (const, 0x1, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c0, 1), (const, 0x1, 1) | inferred |
| 99 | 0x542160 | (ram, 0xd8c170, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) | (ram, 0xd8c170, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 100 | 0x542188 | (register, 0x4000, 4) = (ram, 0x322c00, 8)((ram, 0xd8c170, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100001d7, 1), (const, 0x4b0, 4), (const, 0x6a4, 4), (const, 0x12c, 4), (const, 0xffffffff, 4)) | (register, 0x4000, 4) | (ram, 0x322c00, 8), (ram, 0xd8c170, 8), (register, 0x4008, 8), (reg... | inferred |
| 101 | 0x542188 | (unique, 0x100000c0, 1) = subpiece((unique, 0x10000166, 8), (const, 0x0, 4)) | (unique, 0x100000c0, 1) | (unique, 0x10000166, 8), (const, 0x0, 4) | inferred |
| 102 | 0x542188 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x11f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x11f, 4) | inferred |
| 103 | 0x542188 | (unique, 0x10000166, 8) = int_right((unique, 0x100001cf, 8), (const, 0x8, 4)) | (unique, 0x10000166, 8) | (unique, 0x100001cf, 8), (const, 0x8, 4) | inferred |
| 104 | 0x542188 | (unique, 0x100001cf, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001cf, 8) | (register, 0x40c0, 8) | inferred |
| 105 | 0x542188 | (unique, 0x100001d7, 1) = cast((unique, 0x100000c4, 1)) | (unique, 0x100001d7, 1) | (unique, 0x100000c4, 1) | inferred |
| 106 | 0x54218c | *((unique, 0x100001d8, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x74a00, 2) | exact |
| 107 | 0x54218c | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 108 | 0x54218c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x122, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x122, 4) | inferred |
| 109 | 0x54218c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x54218c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011d, 8), (const, 0xe, 8) | inferred |
| 111 | 0x54218c | (unique, 0x100001d8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d8, 8) | (unique, 0xbe00, 8) | inferred |
| 112 | 0x542190 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 113 | 0x5421a8 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x5421a8 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 115 | 0x5421a8 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 116 | 0x5421a8 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x5421a8 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 118 | 0x5421a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x541fec\n0x542018"]
    BB1["Block 1\n0x542190\n0x5421a8"]
    BB2["Block 2\n0x54201c\n0x542040"]
    BB3["Block 3\n0x542044\n0x54204c"]
    BB4["Block 4\n0x542050\n0x542050"]
    BB5["Block 5\n0x542054\n0x542068"]
    BB6["Block 6\n0x54206c\n0x542070"]
    BB7["Block 7\n0x542074\n0x542074"]
    BB8["Block 8\n0x5420f4\n0x5420f8"]
    BB9["Block 9\n0x542078\n0x54209c"]
    BB10["Block 10\n0x5420a0\n0x5420b0"]
    BB11["Block 11\n0x5420b4\n0x5420ec"]
    BB12["Block 12\n0x542190\n0x5421a8"]
    BB13["Block 13\n0x5420fc\n0x542104"]
    BB14["Block 14\n0x542108\n0x542114"]
    BB15["Block 15\n0x542118\n0x542148"]
    BB16["Block 16\n0x54214c\n0x54215c"]
    BB17["Block 17\n0x542160\n0x54218c"]
    BB18["Block 18\n0x542190\n0x5421a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541fec | 0x542018 | 0 | 2 |
| 1 | 0x542190 | 0x5421a8 | 1 | 0 |
| 2 | 0x54201c | 0x542040 | 1 | 2 |
| 3 | 0x542044 | 0x54204c | 1 | 2 |
| 4 | 0x542050 | 0x542050 | 2 | 1 |
| 5 | 0x542054 | 0x542068 | 2 | 2 |
| 6 | 0x54206c | 0x542070 | 1 | 2 |
| 7 | 0x542074 | 0x542074 | 2 | 2 |
| 8 | 0x5420f4 | 0x5420f8 | 1 | 1 |
| 9 | 0x542078 | 0x54209c | 2 | 2 |
| 10 | 0x5420a0 | 0x5420b0 | 1 | 1 |
| 11 | 0x5420b4 | 0x5420ec | 2 | 2 |
| 12 | 0x542190 | 0x5421a8 | 1 | 0 |
| 13 | 0x5420fc | 0x542104 | 2 | 2 |
| 14 | 0x542108 | 0x542114 | 1 | 2 |
| 15 | 0x542118 | 0x542148 | 1 | 2 |
| 16 | 0x54214c | 0x54215c | 1 | 1 |
| 17 | 0x542160 | 0x54218c | 2 | 1 |
| 18 | 0x542190 | 0x5421a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x541fec\n0x54201b"]
    BB1["Block 1\n0x54201c\n0x542043"]
    BB2["Block 2\n0x542044\n0x54204f"]
    BB3["Block 3\n0x542050\n0x542053"]
    BB4["Block 4\n0x542054\n0x54206b"]
    BB5["Block 5\n0x54206c\n0x542073"]
    BB6["Block 6\n0x542074\n0x542077"]
    BB7["Block 7\n0x542078\n0x54209f"]
    BB8["Block 8\n0x5420a0\n0x5420b3"]
    BB9["Block 9\n0x5420b4\n0x5420ef"]
    BB10["Block 10\n0x5420f0\n0x5420f3"]
    BB11["Block 11\n0x5420f4\n0x5420fb"]
    BB12["Block 12\n0x5420fc\n0x542107"]
    BB13["Block 13\n0x542108\n0x542117"]
    BB14["Block 14\n0x542118\n0x54214b"]
    BB15["Block 15\n0x54214c\n0x54215f"]
    BB16["Block 16\n0x542160\n0x54218f"]
    BB17["Block 17\n0x542190\n0x5421ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541fec | 0x54201b | 12 |
| 1 | 0x54201c | 0x542043 | 10 |
| 2 | 0x542044 | 0x54204f | 3 |
| 3 | 0x542050 | 0x542053 | 1 |
| 4 | 0x542054 | 0x54206b | 6 |
| 5 | 0x54206c | 0x542073 | 2 |
| 6 | 0x542074 | 0x542077 | 1 |
| 7 | 0x542078 | 0x54209f | 10 |
| 8 | 0x5420a0 | 0x5420b3 | 5 |
| 9 | 0x5420b4 | 0x5420ef | 15 |
| 10 | 0x5420f0 | 0x5420f3 | 1 |
| 11 | 0x5420f4 | 0x5420fb | 2 |
| 12 | 0x5420fc | 0x542107 | 3 |
| 13 | 0x542108 | 0x542117 | 4 |
| 14 | 0x542118 | 0x54214b | 13 |
| 15 | 0x54214c | 0x54215f | 5 |
| 16 | 0x542160 | 0x54218f | 12 |
| 17 | 0x542190 | 0x5421ab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326fa0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x322c00, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x326fa0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x322c00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseTaskType["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> ComputeResponseTaskType
    Add_caller["Add"]
    Add_caller --> ComputeResponseTaskType
    None_callee[""]
    ComputeResponseTaskType --->|"indirect"| None_callee
    GetLeader_callee["GetLeader"]
    ComputeResponseTaskType -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    ComputeResponseTaskType -->|"call"| IsPlayer_callee
    GetMember_callee["GetMember"]
    ComputeResponseTaskType -->|"call"| GetMember_callee
    ComputeEventSourceType_callee["ComputeEventSourceType"]
    ComputeResponseTaskType -->|"call"| ComputeEventSourceType_callee
    operator_new_callee["operator.new"]
    ComputeResponseTaskType -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ComputeResponseTaskType -->|"call"| CDecisionMakerTypes_callee
    MakeDecision_callee["MakeDecision"]
    ComputeResponseTaskType -->|"call"| MakeDecision_callee
    GetLeader_callee["GetLeader"]
    ComputeResponseTaskType -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    ComputeResponseTaskType -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    ComputeResponseTaskType -->|"call"| IsPlayer_callee
    GetLeader_callee["GetLeader"]
    ComputeResponseTaskType -->|"call"| GetLeader_callee
    ComputeEventSourceType_callee["ComputeEventSourceType"]
    ComputeResponseTaskType -->|"call"| ComputeEventSourceType_callee
    operator_new_callee["operator.new"]
    ComputeResponseTaskType -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    ComputeResponseTaskType -->|"call"| CDecisionMakerTypes_callee
    MakeDecision_callee["MakeDecision"]
    ComputeResponseTaskType -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x328a30` |
| `Add` | `CInformGroupEventQueue` | `0x541e28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542028` | Yes | No |  |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x542038` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x542048` | No | Yes | IsPlayer |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54205c` | No | Yes | GetMember |
| `ComputeEventSourceType` | `CEventSource` | `0x326fa0` | `0x542080` | No | Yes | ComputeEventSourceType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5420a4` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x5420ac` | No | Yes | CDecisionMakerTypes |
| `MakeDecision` | `CDecisionMakerTypes` | `0x322c00` | `0x5420dc` | No | Yes | MakeDecision |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x542100` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54210c` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x542110` | No | Yes | IsPlayer |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54211c` | No | Yes | GetLeader |
| `ComputeEventSourceType` | `CEventSource` | `0x326fa0` | `0x54212c` | No | Yes | ComputeEventSourceType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x542150` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x542158` | No | Yes | CDecisionMakerTypes |
| `MakeDecision` | `CDecisionMakerTypes` | `0x322c00` | `0x542188` | No | Yes | MakeDecision |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455c8` | — | — | DATA | No | Yes |
| `0x328a3c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x8740e0` | — | — | INDIRECTION | No | Yes |
| `0x8bea08` | — | — | DATA | No | Yes |
| `0x541f0c` | CInformGroupEventQueue::Add | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
