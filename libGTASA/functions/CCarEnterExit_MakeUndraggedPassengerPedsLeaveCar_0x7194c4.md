# Function: `MakeUndraggedPassengerPedsLeaveCar`

> **Qualified Name:** `CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7194c4` |
| **Signature** | `void MakeUndraggedPassengerPedsLeaveCar(CVehicle * vehicle, CPed * pDraggedPed, CPed * pDraggingPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7194c4` .. `0x7195f3` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1554
DWARF DIE: f403b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7194c4
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void MakeUndraggedPassengerPedsLeaveCar(CVehicle * vehicle, CPed * pDraggedPed, CPed * pDraggingPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPedEnteredMyVehicle @ 0x322a30 | CEventPedEnteredMyVehicle
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventPedEnteredMyVehicle @ 0x32f590 | CEventPedEnteredMyVehicle
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1554
   DWARF DIE: f403b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar
               (CVehicle *vehicle,CPed *pDraggedPed,CPed *pDraggingPed)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int iTargetDoor;
  CPed *pCVar4;
  CEventPedEnteredMyVehicle CStack_80;
  
                    /* Unresolved local var: int i@[???] */
  uVar1 = (ulong)vehicle->m_nMaxPassengers;
  if (vehicle->m_nMaxPassengers != 0) {
    lVar3 = 0xb5;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pPassenger@[???] */
      pCVar4 = (CPed *)(&(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)
                       [lVar3];
      if (((pCVar4 != (CPed *)0x0) && (pCVar4 != pDraggedPed)) &&
         (-1 < (char)(pCVar4->m_nPedFlags).field_0x6)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEventPedEnteredMyVehicle event@[???]
                       Begin: inline int ComputeTargetDoorToExit(CVehicle * vehicle, CPed * ped)
                       Unresolved local var: int iTargetDoor@[???] */
        if (vehicle->pDriver == pCVar4) {
          iTargetDoor = 10;
        }
        else if (vehicle->pHandling->AnimGroup - 0xf < 2) {
          iTargetDoor = 8;
        }
        else if (vehicle->pPassengers[0] == pCVar4) {
          if (vehicle->m_baseVehicleType == 9) goto LAB_00719580;
          iTargetDoor = 0xb;
          if ((vehicle->pHandling->mFlags & 0x200) == 0) {
            iTargetDoor = 8;
          }
        }
        else if (vehicle->pPassengers[1] == pCVar4) {
LAB_00719580:
          iTargetDoor = 0xb;
        }
        else {
          iTargetDoor = 9;
          if (vehicle->pPassengers[2] != pCVar4) {
            iTargetDoor = -1;
          }
        }
        CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle
                  (&CStack_80,pDraggingPed,vehicle,iTargetDoor);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pCVar4->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_80,false);
        CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle(&CStack_80);
        uVar1 = (ulong)vehicle->m_nMaxPassengers;
      }
      lVar2 = lVar3 + -0xb4;
      lVar3 = lVar3 + 1;
    } while (lVar2 < (long)uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7194c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7194c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7194c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7194e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7194e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7194e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7194f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7194f0` | **CBRANCH** | `` | `(ram, 0x7195d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7194f4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 9 | `0x719504` | **LOAD** | `(unique, 0x10000179, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x719504` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x719504` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x719504` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x719504` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x719504` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x719504` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x719504` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x719504` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 18 | `0x719508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x719508` | **CBRANCH** | `` | `(ram, 0x7195c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71950c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 21 | `0x719510` | **CBRANCH** | `` | `(ram, 0x7195c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x719514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x719514` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x40d0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x719514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x719518` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000181, 1)` | Signed integer less-than (<) |
| 26 | `0x719518` | **CBRANCH** | `` | `(ram, 0x7195c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x719518` | **CAST** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x71951c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x71951c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x719520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 31 | `0x719524` | **CBRANCH** | `` | `(ram, 0x719544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x719528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x719528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71952c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x71952c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x719530` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Integer subtraction |
| 37 | `0x719530` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x719534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 39 | `0x719538` | **CBRANCH** | `` | `(ram, 0x71954c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x71953c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 41 | `0x719540` | **BRANCH** | `` | `(ram, 0x719594, 1)` | Unconditional jump to target address |
| 42 | `0x719544` | **COPY** | `(register, 0x4018, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 43 | `0x719548` | **BRANCH** | `` | `(ram, 0x719594, 1)` | Unconditional jump to target address |
| 44 | `0x71954c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x71954c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x719550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 47 | `0x719554` | **CBRANCH** | `` | `(ram, 0x719574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x719558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x719558` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x719558` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x71955c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 52 | `0x719560` | **CBRANCH** | `` | `(ram, 0x719580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x719564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x719564` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x719564` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x719568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x71956c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x71956c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x71956c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 60 | `0x719574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x719574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x719578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 63 | `0x71957c` | **CBRANCH** | `` | `(ram, 0x719588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x719580` | **COPY** | `(register, 0x4018, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 65 | `0x719584` | **BRANCH** | `` | `(ram, 0x719594, 1)` | Unconditional jump to target address |
| 66 | `0x719588` | **LOAD** | `(unique, 0x10000175, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 67 | `0x719588` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71958c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006d, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x71958c` | **INT_AND** | `(unique, 0x1000006d, 1)` | `(unique, 0x10000175, 4), (const, 0x200, 4)` | Bitwise AND |
| 70 | `0x719590` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x719590` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 72 | `0x719590` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 73 | `0x719594` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7195a0` | **CALL** | `` | `(ram, 0x322a30, 8), (register, 0x8, 8), (register, 0x4010, 8), (regis...` | Direct function call |
| 75 | `0x7195a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x7195a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7195b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7195b4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000182, 8), (c...` | Direct function call |
| 79 | `0x7195b4` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 80 | `0x7195bc` | **CALL** | `` | `(ram, 0x32f590, 8), (register, 0x8, 8)` | Direct function call |
| 81 | `0x7195c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7195c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7195c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7195c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7195c8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 86 | `0x7195cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x7195d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x1000018a, 8)` | Signed integer less-than (<) |
| 88 | `0x7195d4` | **CBRANCH** | `` | `(ram, 0x719504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7195d4` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 90 | `0x7195f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDraggedPed | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 111 | 628 | 517 |
| lVar2 | (register, 0x4050, 8) | ? | — | 134 | 151 | 17 |
| pDraggingPed | (register, 0x4010, 8) | ? | — | 111 | 111 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 476 | 642 | 166 |
| uVar1 | (register, 0x4040, 8) | ? | — | 476 | 478 | 2 |
| uVar1 | (register, 0x4040, 8) | ? | — | 131 | 476 | 345 |
| uVar1 | (register, 0x4040, 8) | ? | — | 41 | 478 | 437 |
| iTargetDoor | (unique, 0x3cc00, 4) | ? | — | 230 | 523 | 293 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 111 | 523 | 412 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 523 | 527 | 4 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 523 | 526 | 3 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 523 | 524 | 1 |
| iTargetDoor | (register, 0x40b8, 4) | ? | — | 503 | 523 | 20 |
| iTargetDoor | (register, 0x40c0, 4) | ? | — | 505 | 523 | 18 |
| iTargetDoor | (register, 0x40c8, 4) | ? | — | 507 | 523 | 16 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 138 | 502 | 364 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 134 | 638 | 504 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 46 | 502 | 456 |
| pCVar4 | (register, 0x40d0, 8) | ? | — | 55 | 639 | 584 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDraggedPed | CPed * | 1 |
| vehicle | CVehicle * | 1 |
| pDraggingPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x7195c4 | MULTIEQUAL@0x719504, CAST@0x7195d4 |
| uVar1 | (register, 0x4040, 8) | 0x719504 | MULTIEQUAL@0x7195c4, MULTIEQUAL@0x7195c4, MULTIEQUAL@0x7195c4 |
| iTargetDoor | (register, 0x4018, 4) | 0x719594 | CALL@0x7195a0 |
| lVar3 | (register, 0x40b0, 8) | 0x719504 | PTRADD@0x719504, INT_ADD@0x7195c8, INT_ADD@0x7195cc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 58

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7194c4 | — |
| block_1 | BlockNode | B1 | 0x7194f4 | — |
| block_2 | BlockNode | B2 | 0x719504 | — |
| block_3 | BlockNode | B3 | 0x71950c | — |
| block_4 | BlockNode | B4 | 0x719514 | — |
| block_5 | BlockNode | B5 | 0x71951c | — |
| block_6 | BlockNode | B6 | 0x719544 | — |
| block_7 | BlockNode | B7 | 0x719528 | — |
| block_8 | BlockNode | B8 | 0x71954c | — |
| block_9 | BlockNode | B9 | 0x719574 | — |
| block_10 | BlockNode | B10 | 0x719588 | — |
| block_11 | BlockNode | B11 | 0x719590 | — |
| block_12 | BlockNode | B12 | 0x719558 | — |
| block_13 | BlockNode | B13 | 0x719580 | — |
| block_14 | BlockNode | B14 | 0x719564 | — |
| block_15 | BlockNode | B15 | 0x71956c | — |
| block_16 | BlockNode | B16 | 0x71953c | — |
| block_17 | BlockNode | B17 | 0x719594 | — |
| block_18 | BlockNode | B18 | 0x7195c4 | — |
| block_19 | BlockNode | B19 | 0x7195d8 | — |
| stmt_0 | StmtNode | assignment | 0x7194c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7194c4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7194c4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7194e4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7194e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7194e4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7194f0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7194f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7195d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7194f4 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0xb5, 8) | — | — |
| stmt_18 | StmtNode | load | 0x719504 | 9 |
| expr_19 | ExprNode | (unique, 0x10000179, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x719504 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x719504 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x719504 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x719504 | 13 |
| expr_27 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x719504 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x719504 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x719504 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x719504 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000179, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x719508 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x719508 | 19 |
| expr_39 | ExprNode | None (ram, 0x7195c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71950c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x719510 | 21 |
| expr_43 | ExprNode | None (ram, 0x7195c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x719514 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x719514 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40d0, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x719514 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a5, 8), (const, 0x6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x719518 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000181, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x719518 | 26 |
| expr_53 | ExprNode | None (ram, 0x7195c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x719518 | 27 |
| expr_55 | ExprNode | (unique, 0x10000181, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x71951c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71951c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x719520 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x719524 | 31 |
| expr_63 | ExprNode | None (ram, 0x719544, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x719528 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x719528 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71952c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71952c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x719530 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x719530 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x719534 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x719538 | 39 |
| expr_79 | ExprNode | None (ram, 0x71954c, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x71953c | 40 |
| expr_81 | ExprNode | (register, 0x4018, 4) (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x719540 | 41 |
| expr_83 | ExprNode | None (ram, 0x719594, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x719544 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 4) (const, 0xa, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x719548 | 43 |
| expr_87 | ExprNode | None (ram, 0x719594, 1) | — | — |
| stmt_88 | StmtNode | load | 0x71954c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71954c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x719550 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x719554 | 47 |
| expr_95 | ExprNode | None (ram, 0x719574, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x719558 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x719558 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x719558 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71955c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x719560 | 52 |
| expr_105 | ExprNode | None (ram, 0x719580, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x719564 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x719564 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x719564 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x719568 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x71956c | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x71956c | 58 |
| expr_117 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71956c | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 4) (const, 0x9, 4) | — | — |
| stmt_120 | StmtNode | load | 0x719574 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x719574 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x719578 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x71957c | 63 |
| expr_127 | ExprNode | None (ram, 0x719588, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x719580 | 64 |
| expr_129 | ExprNode | (register, 0x4018, 4) (const, 0xb, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x719584 | 65 |
| expr_131 | ExprNode | None (ram, 0x719594, 1) | — | — |
| stmt_132 | StmtNode | load | 0x719588 | 66 |
| expr_133 | ExprNode | (unique, 0x10000175, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x719588 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71958c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x1000006d, 1), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71958c | 69 |
| expr_139 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x10000175, 4), (const, 0x200, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x719590 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x719590 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x719590 | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 4) (const, 0xb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x719594 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4), (register... | — | — |
| stmt_148 | StmtNode | call | 0x7195a0 | 74 |
| expr_149 | ExprNode | None (ram, 0x322a30, 8), (register, 0x8, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_150 | StmtNode | load | 0x7195a4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7195a4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7195b0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7195b4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000182, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x7195b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000182, 8) (register, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7195bc | 80 |
| expr_161 | ExprNode | None (ram, 0x32f590, 8), (register, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7195c0 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7195c0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7195c0 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7195c4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x7195c8 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7195cc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7195d4 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7195d4 | 88 |
| expr_177 | ExprNode | None (ram, 0x719504, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7195d4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | return | 0x7195f0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7194c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7194c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x7194c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x7194e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7194e4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7194e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 6 | 0x7194f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7194f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7195d8, 1) |  | (ram, 0x7195d8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7194f4 | (register, 0x40b0, 8) = copy((const, 0xb5, 8)) | (register, 0x40b0, 8) | (const, 0xb5, 8) | inferred |
| 9 | 0x719504 | (unique, 0x10000179, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x719504 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x719504 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x719504 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x719504 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 14 | 0x719504 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 15 | 0x719504 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x719504 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x719504 | (register, 0x40d0, 8) = cast((unique, 0x10000179, 8)) | (register, 0x40d0, 8) | (unique, 0x10000179, 8) | inferred |
| 18 | 0x719508 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x719508 | if ((unique, 0x31600, 1)) goto (ram, 0x7195c4, 1) |  | (ram, 0x7195c4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x71950c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x719510 | if ((register, 0x108, 1)) goto (ram, 0x7195c4, 1) |  | (ram, 0x7195c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x719514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x719514 | (unique, 0x100000a5, 8) = ptrsub((register, 0x40d0, 8), (const, 0x584, 8)) | (unique, 0x100000a5, 8) | (register, 0x40d0, 8), (const, 0x584, 8) | inferred |
| 24 | 0x719514 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a5, 8), (const, 0x6, 8) | inferred |
| 25 | 0x719518 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000181, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000181, 1) | inferred |
| 26 | 0x719518 | if ((unique, 0x30c00, 1)) goto (ram, 0x7195c4, 1) |  | (ram, 0x7195c4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x719518 | (unique, 0x10000181, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000181, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x71951c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x71951c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 30 | 0x719520 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 31 | 0x719524 | if ((register, 0x108, 1)) goto (ram, 0x719544, 1) |  | (ram, 0x719544, 1), (register, 0x108, 1) | inferred |
| 32 | 0x719528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x719528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 34 | 0x71952c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x71952c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 36 | 0x719530 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xf, 4) | exact |
| 37 | 0x719530 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x719534 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x719538 | if ((register, 0x105, 1)) goto (ram, 0x71954c, 1) |  | (ram, 0x71954c, 1), (register, 0x105, 1) | inferred |
| 40 | 0x71953c | (register, 0x4018, 4) = copy((const, 0x8, 4)) | (register, 0x4018, 4) | (const, 0x8, 4) | inferred |
| 41 | 0x719540 | branch((ram, 0x719594, 1)) |  | (ram, 0x719594, 1) | inferred |
| 42 | 0x719544 | (register, 0x4018, 4) = copy((const, 0xa, 4)) | (register, 0x4018, 4) | (const, 0xa, 4) | inferred |
| 43 | 0x719548 | branch((ram, 0x719594, 1)) |  | (ram, 0x719594, 1) | inferred |
| 44 | 0x71954c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x71954c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 46 | 0x719550 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40d0, 8) | inferred |
| 47 | 0x719554 | if ((register, 0x108, 1)) goto (ram, 0x719574, 1) |  | (ram, 0x719574, 1), (register, 0x108, 1) | inferred |
| 48 | 0x719558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x719558 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 50 | 0x719558 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x71955c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 52 | 0x719560 | if ((register, 0x108, 1)) goto (ram, 0x719580, 1) |  | (ram, 0x719580, 1), (register, 0x108, 1) | inferred |
| 53 | 0x719564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x719564 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 55 | 0x719564 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x719568 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 57 | 0x71956c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x71956c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 59 | 0x71956c | (register, 0x40c8, 4) = copy((const, 0x9, 4)) | (register, 0x40c8, 4) | (const, 0x9, 4) | inferred |
| 60 | 0x719574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x719574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 62 | 0x719578 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 63 | 0x71957c | if ((register, 0x108, 1)) goto (ram, 0x719588, 1) |  | (ram, 0x719588, 1), (register, 0x108, 1) | inferred |
| 64 | 0x719580 | (register, 0x4018, 4) = copy((const, 0xb, 4)) | (register, 0x4018, 4) | (const, 0xb, 4) | inferred |
| 65 | 0x719584 | branch((ram, 0x719594, 1)) |  | (ram, 0x719594, 1) | inferred |
| 66 | 0x719588 | (unique, 0x10000175, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000175, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 67 | 0x719588 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 68 | 0x71958c | (register, 0x108, 1) = int_equal((unique, 0x1000006d, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000006d, 1), (const, 0x0, 4) | inferred |
| 69 | 0x71958c | (unique, 0x1000006d, 1) = int_and((unique, 0x10000175, 4), (const, 0x200, 4)) | (unique, 0x1000006d, 1) | (unique, 0x10000175, 4), (const, 0x200, 4) | inferred |
| 70 | 0x719590 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x719590 | (register, 0x40b8, 4) = copy((const, 0x8, 4)) | (register, 0x40b8, 4) | (const, 0x8, 4) | inferred |
| 72 | 0x719590 | (register, 0x40c0, 4) = copy((const, 0xb, 4)) | (register, 0x40c0, 4) | (const, 0xb, 4) | inferred |
| 73 | 0x719594 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4), (register, 0x40c0, 4), (register, 0x40b8, 4), (register, 0x40c8, 4), (unique, 0x3cc00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)... | inferred |
| 74 | 0x7195a0 | (ram, 0x322a30, 8)((register, 0x8, 8), (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x322a30, 8), (register, 0x8, 8), (register, 0x4010, 8), (reg... | inferred |
| 75 | 0x7195a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x7195a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x538, 8) | inferred |
| 77 | 0x7195b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 78 | 0x7195b4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000182, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000182, 8), ... | inferred |
| 79 | 0x7195b4 | (unique, 0x10000182, 8) = cast((register, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x8, 8) | inferred |
| 80 | 0x7195bc | (ram, 0x32f590, 8)((register, 0x8, 8)) |  | (ram, 0x32f590, 8), (register, 0x8, 8) | inferred |
| 81 | 0x7195c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7195c0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x7195c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 84 | 0x7195c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 85 | 0x7195c8 | (register, 0x4050, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4050, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 86 | 0x7195cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 87 | 0x7195d4 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (unique, 0x1000018a, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x1000018a, 8) | inferred |
| 88 | 0x7195d4 | if ((unique, 0x2400, 1)) goto (ram, 0x719504, 1) |  | (ram, 0x719504, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x7195d4 | (unique, 0x1000018a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8) | inferred |
| 90 | 0x7195f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7194c4\n0x7194f0"]
    BB1["Block 1\n0x7194f4\n0x719500"]
    BB2["Block 2\n0x719504\n0x719508"]
    BB3["Block 3\n0x71950c\n0x719510"]
    BB4["Block 4\n0x719514\n0x719518"]
    BB5["Block 5\n0x71951c\n0x719524"]
    BB6["Block 6\n0x719544\n0x719548"]
    BB7["Block 7\n0x719528\n0x719538"]
    BB8["Block 8\n0x71954c\n0x719554"]
    BB9["Block 9\n0x719574\n0x71957c"]
    BB10["Block 10\n0x719588\n0x719590"]
    BB11["Block 11\n0x719590\n0x719590"]
    BB12["Block 12\n0x719558\n0x719560"]
    BB13["Block 13\n0x719580\n0x719584"]
    BB14["Block 14\n0x719564\n0x71956c"]
    BB15["Block 15\n0x71956c\n0x71956c"]
    BB16["Block 16\n0x71953c\n0x719540"]
    BB17["Block 17\n0x719594\n0x7195c0"]
    BB18["Block 18\n0x7195c4\n0x7195d4"]
    BB19["Block 19\n0x7195d8\n0x7195f0"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7194c4 | 0x7194f0 | 0 | 2 |
| 1 | 0x7194f4 | 0x719500 | 1 | 1 |
| 2 | 0x719504 | 0x719508 | 2 | 2 |
| 3 | 0x71950c | 0x719510 | 1 | 2 |
| 4 | 0x719514 | 0x719518 | 1 | 2 |
| 5 | 0x71951c | 0x719524 | 1 | 2 |
| 6 | 0x719544 | 0x719548 | 1 | 1 |
| 7 | 0x719528 | 0x719538 | 1 | 2 |
| 8 | 0x71954c | 0x719554 | 1 | 2 |
| 9 | 0x719574 | 0x71957c | 1 | 2 |
| 10 | 0x719588 | 0x719590 | 1 | 2 |
| 11 | 0x719590 | 0x719590 | 1 | 1 |
| 12 | 0x719558 | 0x719560 | 1 | 2 |
| 13 | 0x719580 | 0x719584 | 2 | 1 |
| 14 | 0x719564 | 0x71956c | 1 | 2 |
| 15 | 0x71956c | 0x71956c | 1 | 1 |
| 16 | 0x71953c | 0x719540 | 1 | 1 |
| 17 | 0x719594 | 0x7195c0 | 7 | 1 |
| 18 | 0x7195c4 | 0x7195d4 | 4 | 2 |
| 19 | 0x7195d8 | 0x7195f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7194c4\n0x7194f3"]
    BB1["Block 1\n0x7194f4\n0x719503"]
    BB2["Block 2\n0x719504\n0x71950b"]
    BB3["Block 3\n0x71950c\n0x719513"]
    BB4["Block 4\n0x719514\n0x71951b"]
    BB5["Block 5\n0x71951c\n0x719527"]
    BB6["Block 6\n0x719528\n0x71953b"]
    BB7["Block 7\n0x71953c\n0x719543"]
    BB8["Block 8\n0x719544\n0x71954b"]
    BB9["Block 9\n0x71954c\n0x719557"]
    BB10["Block 10\n0x719558\n0x719563"]
    BB11["Block 11\n0x719564\n0x719573"]
    BB12["Block 12\n0x719574\n0x71957f"]
    BB13["Block 13\n0x719580\n0x719587"]
    BB14["Block 14\n0x719588\n0x719593"]
    BB15["Block 15\n0x719594\n0x7195c3"]
    BB16["Block 16\n0x7195c4\n0x7195d7"]
    BB17["Block 17\n0x7195d8\n0x7195f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7194c4 | 0x7194f3 | 12 |
| 1 | 0x7194f4 | 0x719503 | 4 |
| 2 | 0x719504 | 0x71950b | 2 |
| 3 | 0x71950c | 0x719513 | 2 |
| 4 | 0x719514 | 0x71951b | 2 |
| 5 | 0x71951c | 0x719527 | 3 |
| 6 | 0x719528 | 0x71953b | 5 |
| 7 | 0x71953c | 0x719543 | 2 |
| 8 | 0x719544 | 0x71954b | 2 |
| 9 | 0x71954c | 0x719557 | 3 |
| 10 | 0x719558 | 0x719563 | 3 |
| 11 | 0x719564 | 0x719573 | 4 |
| 12 | 0x719574 | 0x71957f | 3 |
| 13 | 0x719580 | 0x719587 | 2 |
| 14 | 0x719588 | 0x719593 | 3 |
| 15 | 0x719594 | 0x7195c3 | 12 |
| 16 | 0x7195c4 | 0x7195d7 | 5 |
| 17 | 0x7195d8 | 0x7195f3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 8 | 13 |
| 12 | 14 |
| 14 | 15 |
| 7 | 16 |
| 5 | 17 |
| 2 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDraggedPed | CPed * |
| parameter | vehicle | CVehicle * |
| parameter | pDraggingPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322a30, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32f590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeUndraggedPassengerPedsLeaveCar["MakeUndraggedPassengerPedsLeaveCar"]
    MakeUndraggedPassengerPedsLeaveCar_caller["MakeUndraggedPassengerPedsLeaveCar"]
    MakeUndraggedPassengerPedsLeaveCar_caller --> MakeUndraggedPassengerPedsLeaveCar
    CEventPedEnteredMyVehicle_callee["CEventPedEnteredMyVehicle"]
    MakeUndraggedPassengerPedsLeaveCar -->|"call"| CEventPedEnteredMyVehicle_callee
    Add_callee["Add"]
    MakeUndraggedPassengerPedsLeaveCar -->|"call"| Add_callee
    _CEventPedEnteredMyVehicle_callee["~CEventPedEnteredMyVehicle"]
    MakeUndraggedPassengerPedsLeaveCar -->|"call"| _CEventPedEnteredMyVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x32aef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x322a30` | `0x7195a0` | No | Yes | CEventPedEnteredMyVehicle |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7195b4` | No | Yes | Add |
| `~CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x32f590` | `0x7195bc` | No | Yes | ~CEventPedEnteredMyVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946828` | — | — | DATA | No | Yes |
| `0x32aefc` | CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881858` | — | — | INDIRECTION | No | Yes |
| `0x8f5c40` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

