# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDragPedFromCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700c0c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x700c0c` .. `0x700d37` |

## Function Metadata

**Comment:**

TaskCar.cpp:3681
DWARF DIE: f00bda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700c0c
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDragPedFromCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateFirstSubTask @ 0x6fdf94 | CTaskComplexEnterCar
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3681
   DWARF DIE: f00bda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDragPedFromCar * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDragPedFromCar::CreateFirstSubTask(CTaskComplexDragPedFromCar *this,CPed *pPed)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  CVehicle *pCVar5;
  CTask *pCVar6;
  CPed *pCVar7;
  CVehicle **ppAddress;
  
  pCVar7 = this->m_pTargetPed;
  if ((((pCVar7 != (CPed *)0x0) && (pCVar7->m_pMyVehicle != (CVehicle *)0x0)) &&
      (((pCVar7->m_nPedFlags).field_0x1 & 1) != 0)) &&
     ((bVar3 = CVehicle::IsPassenger(pCVar7->m_pMyVehicle,pCVar7), bVar3 ||
      (bVar3 = CVehicle::IsDriver(this->m_pTargetPed->m_pMyVehicle,this->m_pTargetPed), bVar3)))) {
    ppAddress = &(this->super_CTaskComplexEnterCar).m_pTargetVehicle;
    if (*ppAddress != (CVehicle *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    }
    pCVar5 = this->m_pTargetPed->m_pMyVehicle;
    (this->super_CTaskComplexEnterCar).m_pTargetVehicle = pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)ppAddress);
    pCVar5 = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
    bVar2 = (this->super_CTaskComplexEnterCar).field_0x20;
    pCVar7 = this->m_pTargetPed;
    bVar1 = bVar2 | 1;
    if (pCVar5->pDriver != pCVar7) {
      bVar1 = bVar2 & 0xf8;
    }
    (this->super_CTaskComplexEnterCar).field_0x20 = bVar1 & 0xf9 | 4;
    if (pCVar5 != (CVehicle *)0x0) {
      if ((((*(byte *)((long)&pCVar5->pHandling->mFlags + 1) >> 1 & 1) == 0) &&
          (pCVar7->m_pMyVehicle->m_baseVehicleType != 9)) &&
         (pCVar7->m_pMyVehicle->m_vehicleType != 2)) {
        iVar4 = CCarEnterExit::ComputeTargetDoorToExit(pCVar5,pCVar7);
      }
      else {
        iVar4 = 0;
      }
      (this->super_CTaskComplexEnterCar).m_iTargetSeat = iVar4;
    }
    pCVar6 = CTaskComplexEnterCar::CreateFirstSubTask(&this->super_CTaskComplexEnterCar,pPed);
    return pCVar6;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
  pCVar6 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
  ((CTask *)&pCVar6->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x700c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x700c28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x700c28` | **CBRANCH** | `` | `(ram, 0x700cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x700c2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x700c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x700c30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x700c30` | **CBRANCH** | `` | `(ram, 0x700cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x700c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x700c34` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x700c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x700c38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x700c38` | **CBRANCH** | `` | `(ram, 0x700cfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x700c38` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x700c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Direct function call |
| 15 | `0x700c44` | **CBRANCH** | `` | `(ram, 0x700c58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x700c48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x700c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x700c4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x700c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x700c50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x700c54` | **CBRANCH** | `` | `(ram, 0x700cfc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x700c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 23 | `0x700c5c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x700c5c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x700c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x700c60` | **CBRANCH** | `` | `(ram, 0x700c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x700c68` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | Direct function call |
| 28 | `0x700c68` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x700c68` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 30 | `0x700c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x700c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x700c74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x700c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x700c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x700c78` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x700c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x700c7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001c5, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 38 | `0x700c7c` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x700c7c` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 40 | `0x700c80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x700c80` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x700c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x700c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x700c84` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x700c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x700c88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x700c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x700c8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x700c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x700c90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 51 | `0x700c94` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 52 | `0x700c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 53 | `0x700c9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x700c9c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000019b, 1), (unique, 0x1000019c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x700c9c` | **COPY** | `(unique, 0x1000019b, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 56 | `0x700c9c` | **COPY** | `(unique, 0x1000019c, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 57 | `0x700ca4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xf9, 1)` | Bitwise AND |
| 58 | `0x700ca8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 59 | `0x700cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 60 | `0x700cac` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x700cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000103, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x700cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x700cb0` | **CBRANCH** | `` | `(ram, 0x700ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x700cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x700cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x700cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x700cb8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x700cb8` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x700cb8` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 70 | `0x700cb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 71 | `0x700cbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x700cbc` | **CBRANCH** | `` | `(ram, 0x700cdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x700cbc` | **INT_RIGHT** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x700cbc` | **INT_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x10000061, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x700cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x700cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x700cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x700cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x700cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 80 | `0x700ccc` | **CBRANCH** | `` | `(ram, 0x700cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x700cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x700cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x700cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 84 | `0x700cd8` | **CBRANCH** | `` | `(ram, 0x700d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x700cdc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x700ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 87 | `0x700ce0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x700ce0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x700ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x700cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fdf94, 8), (unique, 0x100001e5, 8), (register, 0x4008, 8)` | Direct function call |
| 91 | `0x700cf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x700cf8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x700d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 94 | `0x700d08` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000019d, 8)` | Direct function call |
| 95 | `0x700d08` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x700d14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x700d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001ad, 8)` | Store value to memory address |
| 98 | `0x700d1c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x700d1c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x700d1c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x700d1c` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 102 | `0x700d1c` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 103 | `0x700d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x700d30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x700d34` | **BRANCH** | `` | `(ram, 0x700ce0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 181 | 651 | 470 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 174 | 175 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 71 | 656 | 585 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 77 | 632 | 555 |
| iVar4 | (register, 0x4000, 4) | ? | — | 156 | 533 | 377 |
| iVar4 | (register, 0x4000, 4) | ? | — | 532 | 533 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 177 | 533 | 356 |
| bVar3 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 61 | 657 | 596 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 82 | 635 | 553 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 24 | 614 | 590 |
| pPed | (register, 0x4008, 8) | ? | — | 174 | 174 | 0 |
| this | (register, 0x4000, 8) | ? | — | 612 | 660 | 48 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 79 | 521 | 442 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 506 | 509 | 3 |
| bVar1 | (unique, 0x1000019b, 1) | ? | — | 506 | 649 | 143 |
| bVar1 | (unique, 0x1000019c, 1) | ? | — | 506 | 650 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDragPedFromCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CVehicle * | (register, 0x4000, 8) |
| pCVar5 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x700ce0 | STORE@0x700ce0 |
| bVar1 | (unique, 0x3b200, 1) | 0x700c9c | INT_AND@0x700ca4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700c0c | — |
| block_1 | BlockNode | B1 | 0x700c2c | — |
| block_2 | BlockNode | B2 | 0x700c34 | — |
| block_3 | BlockNode | B3 | 0x700c3c | — |
| block_4 | BlockNode | B4 | 0x700c48 | — |
| block_5 | BlockNode | B5 | 0x700cfc | — |
| block_6 | BlockNode | B6 | 0x700c58 | — |
| block_7 | BlockNode | B7 | 0x700c64 | — |
| block_8 | BlockNode | B8 | 0x700c6c | — |
| block_9 | BlockNode | B9 | 0x700c9c | — |
| block_10 | BlockNode | B10 | 0x700c9c | — |
| block_11 | BlockNode | B11 | 0x700cb4 | — |
| block_12 | BlockNode | B12 | 0x700cc0 | — |
| block_13 | BlockNode | B13 | 0x700cd0 | — |
| block_14 | BlockNode | B14 | 0x700d30 | — |
| block_15 | BlockNode | B15 | 0x700cdc | — |
| block_16 | BlockNode | B16 | 0x700ce0 | — |
| block_17 | BlockNode | B17 | 0x700ce4 | — |
| stmt_0 | StmtNode | load | 0x700c20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700c20 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x700c28 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x700c28 | 3 |
| expr_7 | ExprNode | None (ram, 0x700cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x700c2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x700c2c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x700c30 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x700c30 | 7 |
| expr_15 | ExprNode | None (ram, 0x700cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x700c34 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x700c34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x700c34 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x700c38 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x700c38 | 12 |
| expr_25 | ExprNode | None (ram, 0x700cfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x700c38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x700c40 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | branch | 0x700c44 | 15 |
| expr_31 | ExprNode | None (ram, 0x700c58, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x700c48 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x700c48 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_36 | StmtNode | load | 0x700c4c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x700c4c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | call | 0x700c50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | branch | 0x700c54 | 21 |
| expr_43 | ExprNode | None (ram, 0x700cfc, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | load | 0x700c5c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x700c5c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x700c5c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000a3, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x700c60 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x700c60 | 26 |
| expr_53 | ExprNode | None (ram, 0x700c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x700c68 | 27 |
| expr_55 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x700c68 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x700c68 | 29 |
| expr_59 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x700c6c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x700c6c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_64 | StmtNode | load | 0x700c74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x700c74 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_68 | StmtNode | store | 0x700c78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x700c78 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x700c78 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | call | 0x700c7c | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x700c7c | 38 |
| expr_77 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x700c7c | 39 |
| expr_79 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x700c80 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x700c80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x700c80 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x700c84 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x700c84 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x700c84 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x700c88 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x700c88 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | load | 0x700c8c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x700c8c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x700c90 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x700c94 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x700c98 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x700c9c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x700c9c | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000019b, 1), (unique, 0x1000019c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x700c9c | 55 |
| expr_111 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x59b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x700c9c | 56 |
| expr_113 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x24300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x700ca4 | 57 |
| expr_115 | ExprNode | (unique, 0x24900, 1) (unique, 0x3b200, 1), (const, 0xf9, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x700ca8 | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_118 | StmtNode | store | 0x700cac | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x700cac | 60 |
| expr_121 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x700cac | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000103, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x700cb0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x700cb0 | 63 |
| expr_127 | ExprNode | None (ram, 0x700ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x700cb4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x700cb4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x700cb8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x700cb8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x700cb8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x700cb8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x700cb8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x700cbc | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000062, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x700cbc | 72 |
| expr_145 | ExprNode | None (ram, 0x700cdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x700cbc | 73 |
| expr_147 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x700cbc | 74 |
| expr_149 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000061, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | load | 0x700cc0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x700cc0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_154 | StmtNode | load | 0x700cc4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x700cc4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x700cc8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x700ccc | 80 |
| expr_161 | ExprNode | None (ram, 0x700cdc, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x700cd0 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x700cd0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x700cd4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x700cd8 | 84 |
| expr_169 | ExprNode | None (ram, 0x700d30, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x700cdc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x700ce0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x700ce0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x700ce0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x700ce0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x2c, 8) | — | — |
| stmt_180 | StmtNode | call | 0x700cf8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x6fdf94, 8), (unique, 0x100001e5, 8), (register,... | — | — |
| stmt_182 | StmtNode | return | 0x700cf8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x700cf8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x700d00 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | call | 0x700d08 | 94 |
| expr_189 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x700d08 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x700d14 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | store | 0x700d1c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x700d1c | 98 |
| expr_197 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x700d1c | 99 |
| expr_199 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x700d1c | 100 |
| expr_201 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x700d1c | 101 |
| expr_203 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x700d1c | 102 |
| expr_205 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_206 | StmtNode | return | 0x700d2c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | call | 0x700d30 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_210 | StmtNode | branch | 0x700d34 | 105 |
| expr_211 | ExprNode | None (ram, 0x700ce0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x700c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x700c28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x700c28 | if ((unique, 0x31600, 1)) goto (ram, 0x700cfc, 1) |  | (ram, 0x700cfc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x700c2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x700c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 6 | 0x700c30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x700c30 | if ((unique, 0x31600, 1)) goto (ram, 0x700cfc, 1) |  | (ram, 0x700cfc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x700c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x700c34 | (unique, 0x10000083, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000083, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 10 | 0x700c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x1, 8) | inferred |
| 11 | 0x700c38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 12 | 0x700c38 | if ((unique, 0x30c00, 1)) goto (ram, 0x700cfc, 1) |  | (ram, 0x700cfc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x700c38 | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x700c40 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x700c44 | if ((register, 0x4000, 1)) goto (ram, 0x700c58, 1) |  | (ram, 0x700c58, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x700c48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x700c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 18 | 0x700c4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x700c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 20 | 0x700c50 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x700c54 | if ((register, 0x4000, 1)) goto (ram, 0x700cfc, 1) |  | (ram, 0x700cfc, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x700c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 23 | 0x700c5c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x700c5c | (register, 0x40a8, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x100000a3, 8), (const, 0x18, 8) | inferred |
| 25 | 0x700c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x700c60 | if ((unique, 0x31600, 1)) goto (ram, 0x700c6c, 1) |  | (ram, 0x700c6c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x700c68 | (ram, 0x32e120, 8)((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 28 | 0x700c68 | (unique, 0x100001b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x700c68 | (unique, 0x100001bd, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001bd, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x700c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x700c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 32 | 0x700c74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x700c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 34 | 0x700c78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x700c78 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x700c78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x700c7c | (ram, 0x325aa0, 8)((unique, 0x100001c5, 8), (unique, 0x100001cd, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | inferred |
| 38 | 0x700c7c | (unique, 0x100001c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x700c7c | (unique, 0x100001cd, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001cd, 8) | (register, 0x40a8, 8) | inferred |
| 40 | 0x700c80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x700c80 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x700c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 43 | 0x700c84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x700c84 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x700c84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x20, 8) | inferred |
| 46 | 0x700c88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x700c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x700c8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x700c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 50 | 0x700c90 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 51 | 0x700c94 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x700c98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x700c9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x700c9c | (unique, 0x3b200, 1) = phi((unique, 0x1000019b, 1), (unique, 0x1000019c, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000019b, 1), (unique, 0x1000019c, 1) | inferred |
| 55 | 0x700c9c | (unique, 0x1000019b, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x1000019b, 1) | (unique, 0x59b00, 1) | inferred |
| 56 | 0x700c9c | (unique, 0x1000019c, 1) = copy((unique, 0x24300, 1)) | (unique, 0x1000019c, 1) | (unique, 0x24300, 1) | inferred |
| 57 | 0x700ca4 | (unique, 0x24900, 1) = int_and((unique, 0x3b200, 1), (const, 0xf9, 1)) | (unique, 0x24900, 1) | (unique, 0x3b200, 1), (const, 0xf9, 1) | inferred |
| 58 | 0x700ca8 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 59 | 0x700cac | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 60 | 0x700cac | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x700cac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000103, 8), (const, 0x20, 8) | inferred |
| 62 | 0x700cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x700cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x700ce4, 1) |  | (ram, 0x700ce4, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x700cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x700cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 66 | 0x700cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x700cb8 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 68 | 0x700cb8 | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0x1, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x1, 8) | exact |
| 69 | 0x700cb8 | (unique, 0x100001d5, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000011b, 8) | inferred |
| 70 | 0x700cb8 | (unique, 0xbc00, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dd, 8) | inferred |
| 71 | 0x700cbc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000062, 1), (const, 0x0, 1) | inferred |
| 72 | 0x700cbc | if ((unique, 0x30c00, 1)) goto (ram, 0x700cdc, 1) |  | (ram, 0x700cdc, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x700cbc | (unique, 0x10000061, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 74 | 0x700cbc | (unique, 0x10000062, 1) = int_and((unique, 0x10000061, 1), (const, 0x1, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000061, 1), (const, 0x1, 1) | inferred |
| 75 | 0x700cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x700cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 77 | 0x700cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x700cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 79 | 0x700cc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 80 | 0x700ccc | if ((register, 0x108, 1)) goto (ram, 0x700cdc, 1) |  | (ram, 0x700cdc, 1), (register, 0x108, 1) | inferred |
| 81 | 0x700cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x700cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 83 | 0x700cd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 84 | 0x700cd8 | if ((register, 0x108, 1)) goto (ram, 0x700d30, 1) |  | (ram, 0x700d30, 1), (register, 0x108, 1) | inferred |
| 85 | 0x700cdc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x700ce0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 87 | 0x700ce0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 88 | 0x700ce0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x700ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x700cf8 | (register, 0x4000, 8) = (ram, 0x6fdf94, 8)((unique, 0x100001e5, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6fdf94, 8), (unique, 0x100001e5, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x700cf8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x700cf8 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 93 | 0x700d00 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 94 | 0x700d08 | (ram, 0x32b7f0, 8)((unique, 0x1000019d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000019d, 8) | inferred |
| 95 | 0x700d08 | (unique, 0x1000019d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x700d14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x700d1c | *((unique, 0x10000193, 8)) = (unique, 0x100001ad, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001ad, 8) | exact |
| 98 | 0x700d1c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 99 | 0x700d1c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x700d1c | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 101 | 0x700d1c | (unique, 0x10000153, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x10000153, 8) | (unique, 0x100001a5, 8) | inferred |
| 102 | 0x700d1c | (unique, 0x100001ad, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000006b, 8) | inferred |
| 103 | 0x700d2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x700d30 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x700d34 | branch((ram, 0x700ce0, 1)) |  | (ram, 0x700ce0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x700c0c\n0x700c28"]
    BB1["Block 1\n0x700c2c\n0x700c30"]
    BB2["Block 2\n0x700c34\n0x700c38"]
    BB3["Block 3\n0x700c3c\n0x700c44"]
    BB4["Block 4\n0x700c48\n0x700c54"]
    BB5["Block 5\n0x700cfc\n0x700d2c"]
    BB6["Block 6\n0x700c58\n0x700c60"]
    BB7["Block 7\n0x700c64\n0x700c68"]
    BB8["Block 8\n0x700c6c\n0x700c9c"]
    BB9["Block 9\n0x700c9c\n0x700c9c"]
    BB10["Block 10\n0x700c9c\n0x700cb0"]
    BB11["Block 11\n0x700cb4\n0x700cbc"]
    BB12["Block 12\n0x700cc0\n0x700ccc"]
    BB13["Block 13\n0x700cd0\n0x700cd8"]
    BB14["Block 14\n0x700d30\n0x700d34"]
    BB15["Block 15\n0x700cdc\n0x700cdc"]
    BB16["Block 16\n0x700ce0\n0x700ce0"]
    BB17["Block 17\n0x700ce4\n0x700cf8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700c0c | 0x700c28 | 0 | 2 |
| 1 | 0x700c2c | 0x700c30 | 1 | 2 |
| 2 | 0x700c34 | 0x700c38 | 1 | 2 |
| 3 | 0x700c3c | 0x700c44 | 1 | 2 |
| 4 | 0x700c48 | 0x700c54 | 1 | 2 |
| 5 | 0x700cfc | 0x700d2c | 4 | 0 |
| 6 | 0x700c58 | 0x700c60 | 2 | 2 |
| 7 | 0x700c64 | 0x700c68 | 1 | 1 |
| 8 | 0x700c6c | 0x700c9c | 2 | 2 |
| 9 | 0x700c9c | 0x700c9c | 1 | 1 |
| 10 | 0x700c9c | 0x700cb0 | 2 | 2 |
| 11 | 0x700cb4 | 0x700cbc | 1 | 2 |
| 12 | 0x700cc0 | 0x700ccc | 1 | 2 |
| 13 | 0x700cd0 | 0x700cd8 | 1 | 2 |
| 14 | 0x700d30 | 0x700d34 | 1 | 1 |
| 15 | 0x700cdc | 0x700cdc | 3 | 1 |
| 16 | 0x700ce0 | 0x700ce0 | 2 | 1 |
| 17 | 0x700ce4 | 0x700cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x700c0c\n0x700c2b"]
    BB1["Block 1\n0x700c2c\n0x700c33"]
    BB2["Block 2\n0x700c34\n0x700c3b"]
    BB3["Block 3\n0x700c3c\n0x700c47"]
    BB4["Block 4\n0x700c48\n0x700c57"]
    BB5["Block 5\n0x700c58\n0x700c63"]
    BB6["Block 6\n0x700c64\n0x700c6b"]
    BB7["Block 7\n0x700c6c\n0x700cb3"]
    BB8["Block 8\n0x700cb4\n0x700cbf"]
    BB9["Block 9\n0x700cc0\n0x700ccf"]
    BB10["Block 10\n0x700cd0\n0x700cdb"]
    BB11["Block 11\n0x700cdc\n0x700cdf"]
    BB12["Block 12\n0x700ce0\n0x700ce3"]
    BB13["Block 13\n0x700ce4\n0x700cfb"]
    BB14["Block 14\n0x700cfc\n0x700d2f"]
    BB15["Block 15\n0x700d30\n0x700d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB15 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700c0c | 0x700c2b | 8 |
| 1 | 0x700c2c | 0x700c33 | 2 |
| 2 | 0x700c34 | 0x700c3b | 2 |
| 3 | 0x700c3c | 0x700c47 | 3 |
| 4 | 0x700c48 | 0x700c57 | 4 |
| 5 | 0x700c58 | 0x700c63 | 3 |
| 6 | 0x700c64 | 0x700c6b | 2 |
| 7 | 0x700c6c | 0x700cb3 | 18 |
| 8 | 0x700cb4 | 0x700cbf | 3 |
| 9 | 0x700cc0 | 0x700ccf | 4 |
| 10 | 0x700cd0 | 0x700cdb | 3 |
| 11 | 0x700cdc | 0x700cdf | 1 |
| 12 | 0x700ce0 | 0x700ce3 | 1 |
| 13 | 0x700ce4 | 0x700cfb | 6 |
| 14 | 0x700cfc | 0x700d2f | 13 |
| 15 | 0x700d30 | 0x700d37 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 11 | 16 |
| 10 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDragPedFromCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6fdf94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3264a0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPassenger_callee["IsPassenger"]
    CreateFirstSubTask -->|"call"| IsPassenger_callee
    IsDriver_callee["IsDriver"]
    CreateFirstSubTask -->|"call"| IsDriver_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    CreateFirstSubTask -->|"call"| CreateFirstSubTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    CreateFirstSubTask -->|"call"| ComputeTargetDoorToExit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x700c40` | No | Yes | IsPassenger |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x700c50` | No | Yes | IsDriver |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x700c68` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700c7c` | No | Yes | RegisterReference |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` | `0x700cf8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x700d00` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x700d08` | No | Yes | CTaskSimple |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x700d30` | No | Yes | ComputeTargetDoorToExit |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880670` | — | — | INDIRECTION | No | Yes |
| `0x8f13d8` | — | — | DATA | No | Yes |
| `0x9360d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
