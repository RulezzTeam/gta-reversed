# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7039b0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7039b0` .. `0x703ad7` |

## Function Metadata

**Comment:**

TaskCar.cpp:5290
DWARF DIE: f045e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7039b0
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: PlayerAboutToExitVehicleAsDriver @ 0x31c880 | CAEVehicleAudioEntity
 * CALLEE: SetRadioStation @ 0x32d6a0 | CPed
 * CALLEE: CreateSubTask @ 0x702fac | CTaskComplexLeaveCar
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCar.cpp:5290
   DWARF DIE: f045e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexLeaveCar::CreateFirstSubTask(CTaskComplexLeaveCar *this,CPed *pPed)

{
  bool bVar1;
  CPedGroup *pCVar2;
  CEventEditableResponse *this_00;
  CTask *pCVar3;
  int iSubTaskType;
  CEventGroupEvent CStack_50;
  
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if ((((pPed->m_nPedState == PED_ARRESTED) ||
       (((uint)*(undefined8 *)&(pPed->m_nPedFlags).field_0x8 >> 6 & 1) != 0)) &&
      (bVar1 = CPed::IsPlayer(pPed), bVar1)) ||
     (((uint)*(undefined8 *)&pPed->m_nPedFlags >> 8 & 1) == 0)) {
    iSubTaskType = 0xca;
  }
  else {
    if (this->m_pTargetVehicle->pDriver == pPed) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
      pCVar2 = CPedGroups::GetPedsGroup(pPed);
      if ((pCVar2 != (CPedGroup *)0x0) &&
         (bVar1 = CPedGroupMembership::IsLeader(&pCVar2->m_membership,pPed), bVar1)) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CEventLeaderExitedCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
        this_00 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
        CEventEditableResponse::CEventEditableResponse(this_00);
        (this_00->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092eac8;
        CEventGroupEvent::CEventGroupEvent(&CStack_50,pPed,&this_00->super_CEvent);
        CPedGroupIntelligence::AddEvent(&pCVar2->m_intelligence,&CStack_50.super_CEvent);
        CEventGroupEvent::~CEventGroupEvent(&CStack_50);
      }
      bVar1 = CPed::IsPlayer(pPed);
      if (bVar1) {
        if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
          CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver
                    (&pPed->m_pMyVehicle->m_VehicleAudioEntity);
        }
      }
      else {
        CPed::SetRadioStation(pPed);
      }
    }
    iSubTaskType = 0x2cc;
    if (this->m_pTargetVehicle->m_baseVehicleType != 5) {
      iSubTaskType = 0x2cf;
    }
  }
  pCVar3 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7039b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7039b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7039b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7039c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7039c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7039d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 6 | `0x7039d4` | **CBRANCH** | `` | `(ram, 0x7039e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7039d8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7039d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7039dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 10 | `0x7039dc` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x7039e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7039e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x7039e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7039e0` | **CBRANCH** | `` | `(ram, 0x7039f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7039e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7039e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x7039ec` | **CBRANCH** | `` | `(ram, 0x7039fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7039f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7039f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 20 | `0x7039f4` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7039f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x7039f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x7039f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x7039f8` | **CBRANCH** | `` | `(ram, 0x703a04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7039f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7039fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 27 | `0x703a00` | **BRANCH** | `` | `(ram, 0x703ab8, 1)` | Unconditional jump to target address |
| 28 | `0x703a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x703a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x703a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x703a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x703a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x703a10` | **CBRANCH** | `` | `(ram, 0x703aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x703a18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x703a20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x703a20` | **CBRANCH** | `` | `(ram, 0x703a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x703a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x703a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x703a30` | **CBRANCH** | `` | `(ram, 0x703a78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x703a38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 41 | `0x703a40` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x703a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 43 | `0x703a5c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x92eac8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x703a5c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x703a5c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x703a5c` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 47 | `0x703a60` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 48 | `0x703a60` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x703a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x703a6c` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8)` | Direct function call |
| 51 | `0x703a6c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x703a74` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 53 | `0x703a7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x703a80` | **CBRANCH** | `` | `(ram, 0x703a98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x703a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x703a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x703a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x703a88` | **CBRANCH** | `` | `(ram, 0x703aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x703a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x703a90` | **CALL** | `` | `(ram, 0x31c880, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x703a94` | **BRANCH** | `` | `(ram, 0x703aa0, 1)` | Unconditional jump to target address |
| 62 | `0x703a9c` | **CALL** | `` | `(ram, 0x32d6a0, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x703aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x703aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x703aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x703aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x703aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 68 | `0x703ab4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x703ab4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2cc, 4)` | Direct copy/assignment of a value |
| 70 | `0x703ab4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2cf, 4)` | Direct copy/assignment of a value |
| 71 | `0x703ab8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x703ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x702fac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 73 | `0x703ad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 83 | 603 | 520 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 603 | 604 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 549 | 603 | 54 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 568 | 603 | 35 |
| this | (register, 0x4000, 8) | ? | — | 83 | 732 | 649 |
| this_00 | (register, 0x4000, 8) | ? | — | 151 | 739 | 588 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 83 | 110 | 27 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 141 | 146 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 187 | 192 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 128 | 729 | 601 |
| pPed | (register, 0x4008, 8) | ? | — | 58 | 730 | 672 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CEventEditableResponse * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x703ab8 | CALL@0x703ac0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7039b0 | — |
| block_1 | BlockNode | B1 | 0x7039d8 | — |
| block_2 | BlockNode | B2 | 0x7039e4 | — |
| block_3 | BlockNode | B3 | 0x7039f0 | — |
| block_4 | BlockNode | B4 | 0x7039fc | — |
| block_5 | BlockNode | B5 | 0x703a04 | — |
| block_6 | BlockNode | B6 | 0x703a14 | — |
| block_7 | BlockNode | B7 | 0x703a24 | — |
| block_8 | BlockNode | B8 | 0x703a34 | — |
| block_9 | BlockNode | B9 | 0x703a78 | — |
| block_10 | BlockNode | B10 | 0x703a98 | — |
| block_11 | BlockNode | B11 | 0x703a84 | — |
| block_12 | BlockNode | B12 | 0x703a8c | — |
| block_13 | BlockNode | B13 | 0x703aa0 | — |
| block_14 | BlockNode | B14 | 0x703ab4 | — |
| block_15 | BlockNode | B15 | 0x703ab8 | — |
| stmt_0 | StmtNode | assignment | 0x7039b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7039b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7039b0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7039c8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7039c8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7039d0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7039d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7039e4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7039d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7039d8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7039dc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7039dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7039e0 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7039e0 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7039e0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7039e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7039f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7039e0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7039e8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7039ec | 17 |
| expr_35 | ExprNode | None (ram, 0x7039fc, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7039f0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7039f4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7039f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7039f8 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7039f8 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7039f8 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7039f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x703a04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7039f8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7039fc | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x703a00 | 27 |
| expr_55 | ExprNode | None (ram, 0x703ab8, 1) | — | — |
| stmt_56 | StmtNode | load | 0x703a04 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x703a04 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x703a08 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x703a08 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x703a0c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x703a10 | 33 |
| expr_67 | ExprNode | None (ram, 0x703aa0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x703a18 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x703a20 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x703a20 | 36 |
| expr_73 | ExprNode | None (ram, 0x703a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x703a24 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | call | 0x703a2c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_78 | StmtNode | branch | 0x703a30 | 39 |
| expr_79 | ExprNode | None (ram, 0x703a78, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | call | 0x703a38 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x703a40 | 41 |
| expr_83 | ExprNode | None (ram, 0x319300, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x703a5c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000133, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x703a5c | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x92eac8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x703a5c | 44 |
| expr_89 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x703a5c | 45 |
| expr_91 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x703a5c | 46 |
| expr_93 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_94 | StmtNode | call | 0x703a60 | 47 |
| expr_95 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_96 | StmtNode | assignment | 0x703a60 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x703a64 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | call | 0x703a6c | 50 |
| expr_101 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x703a6c | 51 |
| expr_103 | ExprNode | (unique, 0x10000143, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x703a74 | 52 |
| expr_105 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x703a7c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x703a80 | 54 |
| expr_109 | ExprNode | None (ram, 0x703a98, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | load | 0x703a84 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x703a84 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x703a88 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x703a88 | 58 |
| expr_117 | ExprNode | None (ram, 0x703aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x703a8c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_120 | StmtNode | call | 0x703a90 | 60 |
| expr_121 | ExprNode | None (ram, 0x31c880, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x703a94 | 61 |
| expr_123 | ExprNode | None (ram, 0x703aa0, 1) | — | — |
| stmt_124 | StmtNode | call | 0x703a9c | 62 |
| expr_125 | ExprNode | None (ram, 0x32d6a0, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | load | 0x703aa0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x703aa0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x703aa8 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x703aa8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x703aac | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x703ab4 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x703ab4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (const, 0x2cc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x703ab4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (const, 0x2cf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x703ab8 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_144 | StmtNode | call | 0x703ac0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x702fac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_146 | StmtNode | return | 0x703ad4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7039b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7039b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7039b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x7039c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7039c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 5 | 0x7039d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 6 | 0x7039d4 | if ((register, 0x108, 1)) goto (ram, 0x7039e4, 1) |  | (ram, 0x7039e4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7039d8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x7039d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7039dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 10 | 0x7039dc | (unique, 0x10000123, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7039e0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 12 | 0x7039e0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x7039e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7039e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7039f0, 1) |  | (ram, 0x7039f0, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x7039e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7039e8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x7039ec | if ((register, 0x4000, 1)) goto (ram, 0x7039fc, 1) |  | (ram, 0x7039fc, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x7039f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x7039f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 20 | 0x7039f4 | (unique, 0x1000012b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012b, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7039f8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 22 | 0x7039f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x7039f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7039f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x703a04, 1) |  | (ram, 0x703a04, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7039f8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 26 | 0x7039fc | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 27 | 0x703a00 | branch((ram, 0x703ab8, 1)) |  | (ram, 0x703ab8, 1) | inferred |
| 28 | 0x703a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x703a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x703a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x703a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 32 | 0x703a0c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x703a10 | if ((register, 0x108, 1)) goto (ram, 0x703aa0, 1) |  | (ram, 0x703aa0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x703a18 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x703a20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x703a20 | if ((unique, 0x31600, 1)) goto (ram, 0x703a78, 1) |  | (ram, 0x703a78, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x703a24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x703a2c | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x703a30 | if ((register, 0x4000, 1)) goto (ram, 0x703a78, 1) |  | (ram, 0x703a78, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x703a38 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 41 | 0x703a40 | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x703a5c | *((unique, 0x1000011b, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000133, 8) | exact |
| 43 | 0x703a5c | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x92eac8, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x92eac8, 8) | inferred |
| 44 | 0x703a5c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x703a5c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 46 | 0x703a5c | (unique, 0x10000133, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000008b, 8) | inferred |
| 47 | 0x703a60 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x1000013b, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 48 | 0x703a60 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x703a64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x703a6c | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000143, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8) | inferred |
| 51 | 0x703a6c | (unique, 0x10000143, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000143, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x703a74 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 53 | 0x703a7c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x703a80 | if ((register, 0x4000, 1)) goto (ram, 0x703a98, 1) |  | (ram, 0x703a98, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x703a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x703a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 57 | 0x703a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x703a88 | if ((unique, 0x31600, 1)) goto (ram, 0x703aa0, 1) |  | (ram, 0x703aa0, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x703a8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 60 | 0x703a90 | (ram, 0x31c880, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c880, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x703a94 | branch((ram, 0x703aa0, 1)) |  | (ram, 0x703aa0, 1) | inferred |
| 62 | 0x703a9c | (ram, 0x32d6a0, 8)((register, 0x4008, 8)) |  | (ram, 0x32d6a0, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x703aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x703aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x703aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x703aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 67 | 0x703aac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 68 | 0x703ab4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x703ab4 | (register, 0x4040, 4) = copy((const, 0x2cc, 4)) | (register, 0x4040, 4) | (const, 0x2cc, 4) | inferred |
| 70 | 0x703ab4 | (register, 0x4048, 4) = copy((const, 0x2cf, 4)) | (register, 0x4048, 4) | (const, 0x2cf, 4) | inferred |
| 71 | 0x703ab8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 72 | 0x703ac0 | (register, 0x4000, 8) = (ram, 0x702fac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x702fac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 73 | 0x703ad4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7039b0\n0x7039d4"]
    BB1["Block 1\n0x7039d8\n0x7039e0"]
    BB2["Block 2\n0x7039e4\n0x7039ec"]
    BB3["Block 3\n0x7039f0\n0x7039f8"]
    BB4["Block 4\n0x7039fc\n0x703a00"]
    BB5["Block 5\n0x703a04\n0x703a10"]
    BB6["Block 6\n0x703a14\n0x703a20"]
    BB7["Block 7\n0x703a24\n0x703a30"]
    BB8["Block 8\n0x703a34\n0x703a74"]
    BB9["Block 9\n0x703a78\n0x703a80"]
    BB10["Block 10\n0x703a98\n0x703a9c"]
    BB11["Block 11\n0x703a84\n0x703a88"]
    BB12["Block 12\n0x703a8c\n0x703a94"]
    BB13["Block 13\n0x703aa0\n0x703ab4"]
    BB14["Block 14\n0x703ab4\n0x703ab4"]
    BB15["Block 15\n0x703ab8\n0x703ad4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7039b0 | 0x7039d4 | 0 | 2 |
| 1 | 0x7039d8 | 0x7039e0 | 1 | 2 |
| 2 | 0x7039e4 | 0x7039ec | 2 | 2 |
| 3 | 0x7039f0 | 0x7039f8 | 2 | 2 |
| 4 | 0x7039fc | 0x703a00 | 2 | 1 |
| 5 | 0x703a04 | 0x703a10 | 1 | 2 |
| 6 | 0x703a14 | 0x703a20 | 1 | 2 |
| 7 | 0x703a24 | 0x703a30 | 1 | 2 |
| 8 | 0x703a34 | 0x703a74 | 1 | 1 |
| 9 | 0x703a78 | 0x703a80 | 3 | 2 |
| 10 | 0x703a98 | 0x703a9c | 1 | 1 |
| 11 | 0x703a84 | 0x703a88 | 1 | 2 |
| 12 | 0x703a8c | 0x703a94 | 1 | 1 |
| 13 | 0x703aa0 | 0x703ab4 | 4 | 2 |
| 14 | 0x703ab4 | 0x703ab4 | 1 | 1 |
| 15 | 0x703ab8 | 0x703ad4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7039b0\n0x7039d7"]
    BB1["Block 1\n0x7039d8\n0x7039e3"]
    BB2["Block 2\n0x7039e4\n0x7039ef"]
    BB3["Block 3\n0x7039f0\n0x7039fb"]
    BB4["Block 4\n0x7039fc\n0x703a03"]
    BB5["Block 5\n0x703a04\n0x703a13"]
    BB6["Block 6\n0x703a14\n0x703a23"]
    BB7["Block 7\n0x703a24\n0x703a33"]
    BB8["Block 8\n0x703a34\n0x703a77"]
    BB9["Block 9\n0x703a78\n0x703a83"]
    BB10["Block 10\n0x703a84\n0x703a8b"]
    BB11["Block 11\n0x703a8c\n0x703a97"]
    BB12["Block 12\n0x703a98\n0x703a9f"]
    BB13["Block 13\n0x703aa0\n0x703ab7"]
    BB14["Block 14\n0x703ab8\n0x703ad7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7039b0 | 0x7039d7 | 10 |
| 1 | 0x7039d8 | 0x7039e3 | 3 |
| 2 | 0x7039e4 | 0x7039ef | 3 |
| 3 | 0x7039f0 | 0x7039fb | 3 |
| 4 | 0x7039fc | 0x703a03 | 2 |
| 5 | 0x703a04 | 0x703a13 | 4 |
| 6 | 0x703a14 | 0x703a23 | 4 |
| 7 | 0x703a24 | 0x703a33 | 4 |
| 8 | 0x703a34 | 0x703a77 | 17 |
| 9 | 0x703a78 | 0x703a83 | 3 |
| 10 | 0x703a84 | 0x703a8b | 2 |
| 11 | 0x703a8c | 0x703a97 | 3 |
| 12 | 0x703a98 | 0x703a9f | 2 |
| 13 | 0x703aa0 | 0x703ab7 | 6 |
| 14 | 0x703ab8 | 0x703ad7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 5 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c880, 8) |
| call_arg | callee: (ram, 0x32d6a0, 8) |
| call_arg | callee: (ram, 0x702fac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateFirstSubTask
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateFirstSubTask -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateFirstSubTask -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CreateFirstSubTask -->|"call"| CEventEditableResponse_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CreateFirstSubTask -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CreateFirstSubTask -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CreateFirstSubTask -->|"call"| _CEventGroupEvent_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    PlayerAboutToExitVehicleAsDriver_callee["PlayerAboutToExitVehicleAsDriver"]
    CreateFirstSubTask -->|"call"| PlayerAboutToExitVehicleAsDriver_callee
    SetRadioStation_callee["SetRadioStation"]
    CreateFirstSubTask -->|"call"| SetRadioStation_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexLeaveCarAndDie` | `0x703d58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7039e8` | No | Yes | IsPlayer |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x703a18` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x703a2c` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x703a38` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x703a40` | No | Yes | CEventEditableResponse |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x703a60` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x703a6c` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x703a74` | No | Yes | ~CEventGroupEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x703a7c` | No | Yes | IsPlayer |
| `PlayerAboutToExitVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x31c880` | `0x703a90` | No | Yes | PlayerAboutToExitVehicleAsDriver |
| `SetRadioStation` | `CPed` | `0x32d6a0` | `0x703a9c` | No | Yes | SetRadioStation |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` | `0x703ac0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880838` | — | — | INDIRECTION | No | Yes |
| `0x8f1b08` | — | — | DATA | No | Yes |
| `0x703d88` | CTaskComplexLeaveCarAndDie::CreateFirstSubTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x936420` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
