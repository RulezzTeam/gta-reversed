# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687de0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x687de0` .. `0x687ecb` |

## Function Metadata

**Comment:**

TaskCar.h:1930
DWARF DIE: d016fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687de0
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetTempAction @ 0x31d470 | CTaskSimpleCarSetTempAction
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.h:1930
   DWARF DIE: d016fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleCarSetTempAction::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CTaskSimpleCarSetTempAction *this;
  int local_34;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iAction@[???]
                       Unresolved local var: int m_iTime@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_24 == -1) {
    pVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pVehicle = CPools::GetVehicle(local_24);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  this = CTask::operator_new(0x80);
  CTaskSimpleCarSetTempAction(this,pVehicle,local_28,local_34);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687de0` | **COPY** | `(unique, 0x100000af, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687e00` | **CBRANCH** | `` | `(ram, 0x687e18, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687e04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687e0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687e10` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687e10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687e10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687e10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x687e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x687e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x687e18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x687e20` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x687e20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x687e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x687e20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x687e20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b1, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x687e20` | **COPY** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000af, 1)` | Direct copy/assignment of a value |
| 19 | `0x687e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x687e2c` | **CBRANCH** | `` | `(ram, 0x687ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x687e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 22 | `0x687e30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687e30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x687e30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x687e3c` | **COPY** | `(unique, 0x100000b5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x687e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x687e48` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x687e4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x687e4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000a5, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x687e4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a9, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687e4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000a5, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x687e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a9, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x687e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x687e5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x687e5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x687e5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x687e5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x687e5c` | **COPY** | `(unique, 0x100000b0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 40 | `0x687e5c` | **COPY** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000b6, 1)` | Direct copy/assignment of a value |
| 41 | `0x687e5c` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x100000ad, 1)` | Type cast without changing bit representation |
| 42 | `0x687e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x687e64` | **CBRANCH** | `` | `(ram, 0x687e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x687e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x687e70` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x687e74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 47 | `0x687e74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x687e74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x687e74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x687e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x687e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x687e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x687e84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x687e84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x687e84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x687e84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b3, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x687e84` | **COPY** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b0, 1)` | Direct copy/assignment of a value |
| 58 | `0x687e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 59 | `0x687e8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x687e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x687e8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x687ea0` | **CALL** | `` | `(ram, 0x31d470, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8), (...` | Direct function call |
| 63 | `0x687ea0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x687ea4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x687eb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b7, 8)` | Return from current function |
| 66 | `0x687eb8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 67 | `0x687eb8` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x687ebc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x687ec4` | **INT_NOTEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x687ec4` | **CBRANCH** | `` | `(ram, 0x687e40, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 71 | `0x687ec4` | **MULTIEQUAL** | `(unique, 0x1000009c, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x687ec4` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x687ec4` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x687ec4` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b4, 1), (unique, 0x100000b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x687ec4` | **COPY** | `(unique, 0x100000b4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (unique, 0x1000009c, 8) | ? | — | 138 | 570 | 432 |
| pVehicle | (register, 0x4000, 8) | ? | — | 60 | 570 | 510 |
| pVehicle | (register, 0x4098, 8) | ? | — | 163 | 570 | 407 |
| bVar2 | (unique, 0x100000af, 1) | ? | — | 576 | 578 | 2 |
| bVar2 | (unique, 0x100000b0, 1) | ? | — | 577 | 580 | 3 |
| cVar1 | (unique, 0x100000ad, 1) | ? | — | 167 | 583 | 416 |
| cVar1 | (unique, 0x100000b4, 1) | ? | — | 574 | 581 | 7 |
| cVar1 | (unique, 0x100000b5, 1) | ? | — | 574 | 582 | 8 |
| local_28 | (unique, 0x100000a9, 4) | ? | — | 472 | 573 | 101 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 469 | 481 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 469 | 481 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 470 | 481 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 470 | 573 | 103 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 471 | 573 | 102 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 472 | 479 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 473 | 479 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 473 | 478 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 474 | 478 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 475 | 478 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 475 | 476 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 138 | 476 | 338 |
| local_34 | (unique, 0x100000a5, 4) | ? | — | 446 | 572 | 126 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 443 | 455 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 443 | 455 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 444 | 455 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 444 | 572 | 128 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 445 | 572 | 127 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 446 | 453 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 447 | 453 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 447 | 452 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 448 | 452 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 449 | 452 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 449 | 450 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 138 | 450 | 312 |
| this | (register, 0x4000, 8) | ? | — | 128 | 139 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 482 | 494 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 482 | 494 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 483 | 494 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 483 | 430 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVehicle | (unique, 0x1000009c, 8) | 0x687ec4 | CALL@0x687ea0 |
| cVar1 | (unique, 0x100000ad, 1) | 0x687ec4 | INT_NOTEQUAL@0x687ec4, CAST@0x687e5c |
| local_28 | (unique, 0x100000a9, 4) | 0x687ec4 | INDIRECT@0x687e4c, MULTIEQUAL@0x687e54 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687e18 | INDIRECT@0x687e20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687e54 | INDIRECT@0x687e5c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687e7c | INDIRECT@0x687e84 |
| local_34 | (unique, 0x100000a5, 4) | 0x687ec4 | INDIRECT@0x687e4c, MULTIEQUAL@0x687e54 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687e18 | INDIRECT@0x687e20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687e54 | INDIRECT@0x687e5c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687e7c | INDIRECT@0x687e84 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687e18 | INDIRECT@0x687e20 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 87

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687de0 | — |
| block_1 | BlockNode | B1 | 0x687e04 | — |
| block_2 | BlockNode | B2 | 0x687e18 | — |
| block_3 | BlockNode | B3 | 0x687ebc | — |
| block_4 | BlockNode | B4 | 0x687e30 | — |
| block_5 | BlockNode | B5 | 0x687ec4 | — |
| block_6 | BlockNode | B6 | 0x687e40 | — |
| block_7 | BlockNode | B7 | 0x687e54 | — |
| block_8 | BlockNode | B8 | 0x687e68 | — |
| block_9 | BlockNode | B9 | 0x687e7c | — |
| stmt_0 | StmtNode | assignment | 0x687de0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000af, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687e00 | 1 |
| expr_3 | ExprNode | None (ram, 0x687e18, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687e04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687e0c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687e10 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687e10 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687e10 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687e10 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687e10 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687e18 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x687e18 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x687e18 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x687e18 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x687e20 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x687e20 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x687e20 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x687e20 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x687e20 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b1, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x687e20 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000af, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x687e28 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x687e2c | 20 |
| expr_41 | ExprNode | None (ram, 0x687ebc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x687e30 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x687e30 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x687e30 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x687e30 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687e3c | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x687e40 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x687e48 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x687e4c | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x687e4c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000a5, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687e4c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a9, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687e4c | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687e54 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000a5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x687e54 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x687e54 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x687e5c | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x687e5c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x687e5c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x687e5c | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b2, 1), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x687e5c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x687e5c | 40 |
| expr_81 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000b6, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x687e5c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x100000ad, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x687e64 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x687e64 | 43 |
| expr_87 | ExprNode | None (ram, 0x687e7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x687e68 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x687e70 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x687e74 | 46 |
| expr_93 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x687e74 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x687e74 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x687e74 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x687e7c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x687e7c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x687e7c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x687e84 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x687e84 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x687e84 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x687e84 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b3, 1), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x687e84 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b0, 1) | — | — |
| stmt_116 | StmtNode | call | 0x687e8c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x687e8c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x687e8c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x687e8c | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | call | 0x687ea0 | 62 |
| expr_125 | ExprNode | None (ram, 0x31d470, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8), (sta... | — | — |
| stmt_126 | StmtNode | assignment | 0x687ea0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x687ea4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x687eb8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x687eb8 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x687eb8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x687ebc | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x687ec4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000ad, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x687ec4 | 70 |
| expr_141 | ExprNode | None (ram, 0x687e40, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x687ec4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x687ec4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a5, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x687ec4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a9, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x687ec4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x687ec4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b4, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687de0 | (unique, 0x100000af, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000af, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687e00 | if ((ram, 0xd88608, 1)) goto (ram, 0x687e18, 1) |  | (ram, 0x687e18, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687e04 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x687e0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687e10 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687e10 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x687e10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x687e10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x687e10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 9 | 0x687e18 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x687e18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x687e18 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x687e18 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x687e20 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x687e20 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x687e20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x687e20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x687e20 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b1, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b1, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x687e20 | (unique, 0x100000b1, 1) = copy((unique, 0x100000af, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000af, 1) | inferred |
| 19 | 0x687e28 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x687e2c | if ((register, 0x108, 1)) goto (ram, 0x687ebc, 1) |  | (ram, 0x687ebc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x687e30 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 22 | 0x687e30 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x687e30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x687e30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x687e3c | (unique, 0x100000b5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b5, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x687e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x687e48 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x687e4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x687e4c | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000a5, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000a5, 4), (const, 0x50, 4) | inferred |
| 30 | 0x687e4c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000a9, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a9, 4), (const, 0x50, 4) | inferred |
| 31 | 0x687e4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 32 | 0x687e54 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000a5, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000a5, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 33 | 0x687e54 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100000a9, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a9, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 34 | 0x687e54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x687e5c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x687e5c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x687e5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 38 | 0x687e5c | (ram, 0xd88608, 1) = indirect((unique, 0x100000b2, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b2, 1), (const, 0x5d, 4) | inferred |
| 39 | 0x687e5c | (unique, 0x100000b0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b0, 1) | (ram, 0xd88608, 1) | inferred |
| 40 | 0x687e5c | (unique, 0x100000b2, 1) = copy((unique, 0x100000b6, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000b6, 1) | inferred |
| 41 | 0x687e5c | (unique, 0x100000b6, 1) = cast((unique, 0x100000ad, 1)) | (unique, 0x100000b6, 1) | (unique, 0x100000ad, 1) | inferred |
| 42 | 0x687e64 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 43 | 0x687e64 | if ((unique, 0x31500, 1)) goto (ram, 0x687e7c, 1) |  | (ram, 0x687e7c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x687e68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 45 | 0x687e70 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x687e74 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 47 | 0x687e74 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 48 | 0x687e74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 49 | 0x687e74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 50 | 0x687e7c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 51 | 0x687e7c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 52 | 0x687e7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 53 | 0x687e84 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x687e84 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 55 | 0x687e84 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x687e84 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b3, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b3, 1), (const, 0x7d, 4) | inferred |
| 57 | 0x687e84 | (unique, 0x100000b3, 1) = copy((unique, 0x100000b0, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b0, 1) | inferred |
| 58 | 0x687e8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 59 | 0x687e8c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 60 | 0x687e8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 61 | 0x687e8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 62 | 0x687ea0 | (ram, 0x31d470, 8)((register, 0x4000, 8), (unique, 0x1000009c, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4)) |  | (ram, 0x31d470, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8),... | inferred |
| 63 | 0x687ea0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 64 | 0x687ea4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x687eb8 | return (unique, 0x100000b7, 8) |  | (const, 0x0, 8), (unique, 0x100000b7, 8) | inferred |
| 66 | 0x687eb8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 67 | 0x687eb8 | (unique, 0x100000b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x687ebc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x687ec4 | (unique, 0x100000a4, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000ad, 1), (const, 0x0, 1) | inferred |
| 70 | 0x687ec4 | if ((unique, 0x100000a4, 1)) goto (ram, 0x687e40, 1) |  | (ram, 0x687e40, 1), (unique, 0x100000a4, 1) | inferred |
| 71 | 0x687ec4 | (unique, 0x1000009c, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x687ec4 | (unique, 0x100000a5, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000a5, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 73 | 0x687ec4 | (unique, 0x100000a9, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000a9, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 74 | 0x687ec4 | (unique, 0x100000ad, 1) = phi((unique, 0x100000b4, 1), (unique, 0x100000b5, 1)) | (unique, 0x100000ad, 1) | (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | inferred |
| 75 | 0x687ec4 | (unique, 0x100000b4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b4, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x687de0\n0x687e00"]
    BB1["Block 1\n0x687e04\n0x687e14"]
    BB2["Block 2\n0x687e18\n0x687e2c"]
    BB3["Block 3\n0x687ebc\n0x687ec4"]
    BB4["Block 4\n0x687e30\n0x687e3c"]
    BB5["Block 5\n0x687ec4\n0x687ec4"]
    BB6["Block 6\n0x687e40\n0x687e50"]
    BB7["Block 7\n0x687e54\n0x687e64"]
    BB8["Block 8\n0x687e68\n0x687e78"]
    BB9["Block 9\n0x687e7c\n0x687eb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687de0 | 0x687e00 | 0 | 2 |
| 1 | 0x687e04 | 0x687e14 | 1 | 1 |
| 2 | 0x687e18 | 0x687e2c | 2 | 2 |
| 3 | 0x687ebc | 0x687ec4 | 1 | 1 |
| 4 | 0x687e30 | 0x687e3c | 1 | 1 |
| 5 | 0x687ec4 | 0x687ec4 | 2 | 2 |
| 6 | 0x687e40 | 0x687e50 | 1 | 1 |
| 7 | 0x687e54 | 0x687e64 | 2 | 2 |
| 8 | 0x687e68 | 0x687e78 | 1 | 1 |
| 9 | 0x687e7c | 0x687eb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x687de0\n0x687e03"]
    BB1["Block 1\n0x687e04\n0x687e17"]
    BB2["Block 2\n0x687e18\n0x687e2f"]
    BB3["Block 3\n0x687e30\n0x687e3f"]
    BB4["Block 4\n0x687e40\n0x687e53"]
    BB5["Block 5\n0x687e54\n0x687e67"]
    BB6["Block 6\n0x687e68\n0x687e7b"]
    BB7["Block 7\n0x687e7c\n0x687ebb"]
    BB8["Block 8\n0x687ebc\n0x687ec7"]
    BB9["Block 9\n0x687ec8\n0x687ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687de0 | 0x687e03 | 9 |
| 1 | 0x687e04 | 0x687e17 | 5 |
| 2 | 0x687e18 | 0x687e2f | 6 |
| 3 | 0x687e30 | 0x687e3f | 4 |
| 4 | 0x687e40 | 0x687e53 | 5 |
| 5 | 0x687e54 | 0x687e67 | 5 |
| 6 | 0x687e68 | 0x687e7b | 5 |
| 7 | 0x687e7c | 0x687ebb | 16 |
| 8 | 0x687ebc | 0x687ec7 | 3 |
| 9 | 0x687ec8 | 0x687ecb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31d470, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b7 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetTempAction_callee["CTaskSimpleCarSetTempAction"]
    CreateTask -->|"call"| CTaskSimpleCarSetTempAction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleCarSetTempAction` | `0x3239b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e20` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687e30` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e5c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687e84` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687e8c` | No | Yes | operator_new |
| `CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x31d470` | `0x687ea0` | No | Yes | CTaskSimpleCarSetTempAction |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d88` | — | — | DATA | No | Yes |
| `0x3239bc` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | COMPUTED_CALL | Yes | Yes |
| `0x87c4b0` | — | — | INDIRECTION | No | Yes |
| `0x8e0670` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
