# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687154` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x687154` .. `0x68725f` |

## Function Metadata

**Comment:**

TaskCar.h:944
DWARF DIE: cffd09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687154
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x323890 | CTaskComplexLeaveCar
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:944
   DWARF DIE: cffd09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexLeaveCarAndDie::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexLeaveCar *this;
  int local_34;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iTargetDoor@[???]
                       Unresolved local var: int m_iDelayTime@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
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
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_24);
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
  this = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime) */
  CTaskComplexLeaveCar::CTaskComplexLeaveCar(this,pTargetVehicle,local_28,local_34,false,true);
  this->m_bDie = true;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCar_00936a98;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687154` | **COPY** | `(unique, 0x100000d7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687174` | **CBRANCH** | `` | `(ram, 0x68718c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687178` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687180` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687184` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687184` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687184` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687184` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687184` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68718c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x68718c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x68718c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68718c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x687194` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x687194` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x687194` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x687194` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x687194` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x687194` | **COPY** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 19 | `0x68719c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x6871a0` | **CBRANCH** | `` | `(ram, 0x687250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6871a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 22 | `0x6871a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6871a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6871a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6871b0` | **COPY** | `(unique, 0x100000dd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x6871b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6871bc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6871c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x6871c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000bd, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6871c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000c1, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6871c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6871c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000bd, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6871c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000c1, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6871c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6871d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x6871d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6871d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6871d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000da, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6871d0` | **COPY** | `(unique, 0x100000d8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 40 | `0x6871d0` | **COPY** | `(unique, 0x100000da, 1)` | `(unique, 0x100000de, 1)` | Direct copy/assignment of a value |
| 41 | `0x6871d0` | **CAST** | `(unique, 0x100000de, 1)` | `(unique, 0x100000c5, 1)` | Type cast without changing bit representation |
| 42 | `0x6871d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6871d8` | **CBRANCH** | `` | `(ram, 0x6871f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6871dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6871e4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6871e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 47 | `0x6871e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6871e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6871e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6871f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6871f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6871f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6871f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x6871f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6871f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6871f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000db, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6871f8` | **COPY** | `(unique, 0x100000db, 1)` | `(unique, 0x100000d8, 1)` | Direct copy/assignment of a value |
| 58 | `0x687200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 59 | `0x687200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x687200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x687200` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x687220` | **CALL** | `` | `(ram, 0x323890, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8), (...` | Direct function call |
| 63 | `0x687220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x68722c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68722c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x687230` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x687238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100000df, 8)` | Store value to memory address |
| 69 | `0x687238` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x687238` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x936a98, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x687238` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x687238` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x687238` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x687238` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 75 | `0x68724c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e7, 8)` | Return from current function |
| 76 | `0x68724c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 77 | `0x68724c` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x687250` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x687258` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000c5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x687258` | **CBRANCH** | `` | `(ram, 0x6871b4, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 81 | `0x687258` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x687258` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x687258` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x687258` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000dc, 1), (unique, 0x100000dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x687258` | **COPY** | `(unique, 0x100000dc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 128 | 640 | 512 |
| cVar1 | (unique, 0x100000c5, 1) | ? | — | 186 | 656 | 470 |
| cVar1 | (unique, 0x100000dc, 1) | ? | — | 645 | 654 | 9 |
| cVar1 | (unique, 0x100000dd, 1) | ? | — | 645 | 655 | 10 |
| pTargetVehicle | (unique, 0x100000b4, 8) | ? | — | 142 | 641 | 499 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 60 | 641 | 581 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 182 | 641 | 459 |
| bVar2 | (unique, 0x100000d7, 1) | ? | — | 649 | 651 | 2 |
| bVar2 | (unique, 0x100000d8, 1) | ? | — | 650 | 653 | 3 |
| local_34 | (unique, 0x100000bd, 4) | ? | — | 512 | 643 | 131 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 509 | 521 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 509 | 521 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 510 | 521 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 510 | 643 | 133 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 511 | 643 | 132 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 512 | 519 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 513 | 519 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 513 | 518 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 514 | 518 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 515 | 518 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 515 | 516 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 142 | 516 | 374 |
| local_28 | (unique, 0x100000c1, 4) | ? | — | 538 | 644 | 106 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 535 | 547 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 535 | 547 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 536 | 547 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 536 | 644 | 108 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 537 | 644 | 107 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 538 | 545 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 539 | 545 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 539 | 544 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 540 | 544 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 541 | 544 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 541 | 542 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 142 | 542 | 400 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 548 | 560 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 548 | 560 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 549 | 560 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 549 | 496 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100000c5, 1) | 0x687258 | INT_NOTEQUAL@0x687258, CAST@0x6871d0 |
| pTargetVehicle | (unique, 0x100000b4, 8) | 0x687258 | CALL@0x687220 |
| local_34 | (unique, 0x100000bd, 4) | 0x687258 | INDIRECT@0x6871c0, MULTIEQUAL@0x6871c8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68718c | INDIRECT@0x687194 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6871c8 | INDIRECT@0x6871d0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6871f0 | INDIRECT@0x6871f8 |
| local_28 | (unique, 0x100000c1, 4) | 0x687258 | INDIRECT@0x6871c0, MULTIEQUAL@0x6871c8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68718c | INDIRECT@0x687194 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6871c8 | INDIRECT@0x6871d0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6871f0 | INDIRECT@0x6871f8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68718c | INDIRECT@0x687194 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 89

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687154 | — |
| block_1 | BlockNode | B1 | 0x687178 | — |
| block_2 | BlockNode | B2 | 0x68718c | — |
| block_3 | BlockNode | B3 | 0x687250 | — |
| block_4 | BlockNode | B4 | 0x6871a4 | — |
| block_5 | BlockNode | B5 | 0x687258 | — |
| block_6 | BlockNode | B6 | 0x6871b4 | — |
| block_7 | BlockNode | B7 | 0x6871c8 | — |
| block_8 | BlockNode | B8 | 0x6871dc | — |
| block_9 | BlockNode | B9 | 0x6871f0 | — |
| stmt_0 | StmtNode | assignment | 0x687154 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687174 | 1 |
| expr_3 | ExprNode | None (ram, 0x68718c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687178 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687180 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687184 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687184 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687184 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687184 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687184 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68718c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x68718c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x68718c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68718c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x687194 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x687194 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x687194 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x687194 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x687194 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d9, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x687194 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d7, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68719c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6871a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x687250, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6871a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6871a4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6871a4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6871a4 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6871b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000dd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6871b4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6871bc | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6871c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6871c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000bd, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6871c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000c1, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6871c0 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6871c8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000bd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6871c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000c1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6871c8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6871d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6871d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6871d0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6871d0 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000da, 1), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6871d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6871d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000de, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6871d0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6871d8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6871d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6871f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6871dc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6871e4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6871e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6871e8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6871e8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6871e8 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6871f0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6871f0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6871f0 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6871f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6871f8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6871f8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6871f8 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000db, 1), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6871f8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_116 | StmtNode | call | 0x687200 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x687200 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x687200 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x687200 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | call | 0x687220 | 62 |
| expr_125 | ExprNode | None (ram, 0x323890, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8), (sta... | — | — |
| stmt_126 | StmtNode | assignment | 0x687220 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_128 | StmtNode | store | 0x68722c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x68722c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68722c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x687230 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x687238 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100000df, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x687238 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x687238 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x936a98, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x687238 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x687238 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x687238 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x687238 | 74 |
| expr_149 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_150 | StmtNode | return | 0x68724c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68724c | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x68724c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x687250 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x687258 | 79 |
| expr_159 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x100000c5, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x687258 | 80 |
| expr_161 | ExprNode | None (ram, 0x6871b4, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x687258 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x687258 | 82 |
| expr_165 | ExprNode | (unique, 0x100000bd, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x687258 | 83 |
| expr_167 | ExprNode | (unique, 0x100000c1, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x687258 | 84 |
| expr_169 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000dc, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x687258 | 85 |
| expr_171 | ExprNode | (unique, 0x100000dc, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687154 | (unique, 0x100000d7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d7, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687174 | if ((ram, 0xd88608, 1)) goto (ram, 0x68718c, 1) |  | (ram, 0x68718c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687178 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x687180 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687184 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687184 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x687184 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x687184 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x687184 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 9 | 0x68718c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x68718c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x68718c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x68718c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x687194 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x687194 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x687194 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x687194 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x687194 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d9, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d9, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x687194 | (unique, 0x100000d9, 1) = copy((unique, 0x100000d7, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d7, 1) | inferred |
| 19 | 0x68719c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x6871a0 | if ((register, 0x108, 1)) goto (ram, 0x687250, 1) |  | (ram, 0x687250, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6871a4 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 22 | 0x6871a4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x6871a4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x6871a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x6871b0 | (unique, 0x100000dd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dd, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x6871b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x6871bc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6871c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x6871c0 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000bd, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000bd, 4), (const, 0x50, 4) | inferred |
| 30 | 0x6871c0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000c1, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000c1, 4), (const, 0x50, 4) | inferred |
| 31 | 0x6871c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 32 | 0x6871c8 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000bd, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000bd, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 33 | 0x6871c8 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100000c1, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000c1, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 34 | 0x6871c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x6871d0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x6871d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x6871d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 38 | 0x6871d0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000da, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000da, 1), (const, 0x5d, 4) | inferred |
| 39 | 0x6871d0 | (unique, 0x100000d8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d8, 1) | (ram, 0xd88608, 1) | inferred |
| 40 | 0x6871d0 | (unique, 0x100000da, 1) = copy((unique, 0x100000de, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000de, 1) | inferred |
| 41 | 0x6871d0 | (unique, 0x100000de, 1) = cast((unique, 0x100000c5, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000c5, 1) | inferred |
| 42 | 0x6871d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6871d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6871f0, 1) |  | (ram, 0x6871f0, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6871dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 45 | 0x6871e4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x6871e8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 47 | 0x6871e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 48 | 0x6871e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 49 | 0x6871e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 50 | 0x6871f0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 51 | 0x6871f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 52 | 0x6871f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 53 | 0x6871f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x6871f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 55 | 0x6871f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x6871f8 | (ram, 0xd88608, 1) = indirect((unique, 0x100000db, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000db, 1), (const, 0x7d, 4) | inferred |
| 57 | 0x6871f8 | (unique, 0x100000db, 1) = copy((unique, 0x100000d8, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000d8, 1) | inferred |
| 58 | 0x687200 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 59 | 0x687200 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 60 | 0x687200 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 61 | 0x687200 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 62 | 0x687220 | (ram, 0x323890, 8)((register, 0x4000, 8), (unique, 0x100000b4, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x323890, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8),... | inferred |
| 63 | 0x687220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 64 | 0x68722c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x68722c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 66 | 0x68722c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 67 | 0x687230 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x687238 | *((unique, 0x100000cf, 8)) = (unique, 0x100000df, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100000df, 8) | exact |
| 69 | 0x687238 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 70 | 0x687238 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x936a98, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x936a98, 8) | inferred |
| 71 | 0x687238 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x687238 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 73 | 0x687238 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 74 | 0x687238 | (unique, 0x100000df, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000006c, 8) | inferred |
| 75 | 0x68724c | return (unique, 0x100000e7, 8) |  | (const, 0x0, 8), (unique, 0x100000e7, 8) | inferred |
| 76 | 0x68724c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 77 | 0x68724c | (unique, 0x100000e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x687250 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x687258 | (unique, 0x100000bc, 1) = int_notequal((unique, 0x100000c5, 1), (const, 0x0, 1)) | (unique, 0x100000bc, 1) | (unique, 0x100000c5, 1), (const, 0x0, 1) | inferred |
| 80 | 0x687258 | if ((unique, 0x100000bc, 1)) goto (ram, 0x6871b4, 1) |  | (ram, 0x6871b4, 1), (unique, 0x100000bc, 1) | inferred |
| 81 | 0x687258 | (unique, 0x100000b4, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x687258 | (unique, 0x100000bd, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000bd, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 83 | 0x687258 | (unique, 0x100000c1, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000c1, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 84 | 0x687258 | (unique, 0x100000c5, 1) = phi((unique, 0x100000dc, 1), (unique, 0x100000dd, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000dc, 1), (unique, 0x100000dd, 1) | inferred |
| 85 | 0x687258 | (unique, 0x100000dc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dc, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x687154\n0x687174"]
    BB1["Block 1\n0x687178\n0x687188"]
    BB2["Block 2\n0x68718c\n0x6871a0"]
    BB3["Block 3\n0x687250\n0x687258"]
    BB4["Block 4\n0x6871a4\n0x6871b0"]
    BB5["Block 5\n0x687258\n0x687258"]
    BB6["Block 6\n0x6871b4\n0x6871c4"]
    BB7["Block 7\n0x6871c8\n0x6871d8"]
    BB8["Block 8\n0x6871dc\n0x6871ec"]
    BB9["Block 9\n0x6871f0\n0x68724c"]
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
| 0 | 0x687154 | 0x687174 | 0 | 2 |
| 1 | 0x687178 | 0x687188 | 1 | 1 |
| 2 | 0x68718c | 0x6871a0 | 2 | 2 |
| 3 | 0x687250 | 0x687258 | 1 | 1 |
| 4 | 0x6871a4 | 0x6871b0 | 1 | 1 |
| 5 | 0x687258 | 0x687258 | 2 | 2 |
| 6 | 0x6871b4 | 0x6871c4 | 1 | 1 |
| 7 | 0x6871c8 | 0x6871d8 | 2 | 2 |
| 8 | 0x6871dc | 0x6871ec | 1 | 1 |
| 9 | 0x6871f0 | 0x68724c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x687154\n0x687177"]
    BB1["Block 1\n0x687178\n0x68718b"]
    BB2["Block 2\n0x68718c\n0x6871a3"]
    BB3["Block 3\n0x6871a4\n0x6871b3"]
    BB4["Block 4\n0x6871b4\n0x6871c7"]
    BB5["Block 5\n0x6871c8\n0x6871db"]
    BB6["Block 6\n0x6871dc\n0x6871ef"]
    BB7["Block 7\n0x6871f0\n0x68724f"]
    BB8["Block 8\n0x687250\n0x68725b"]
    BB9["Block 9\n0x68725c\n0x68725f"]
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
| 0 | 0x687154 | 0x687177 | 9 |
| 1 | 0x687178 | 0x68718b | 5 |
| 2 | 0x68718c | 0x6871a3 | 6 |
| 3 | 0x6871a4 | 0x6871b3 | 4 |
| 4 | 0x6871b4 | 0x6871c7 | 5 |
| 5 | 0x6871c8 | 0x6871db | 5 |
| 6 | 0x6871dc | 0x6871ef | 5 |
| 7 | 0x6871f0 | 0x68724f | 24 |
| 8 | 0x687250 | 0x68725b | 3 |
| 9 | 0x68725c | 0x68725f | 1 |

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
| call_arg | callee: (ram, 0x323890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e7 |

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
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateTask -->|"call"| CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveCarAndDie` | `0x3215f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687184` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687194` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6871a4` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6871c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6871d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6871e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6871f8` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687200` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x323890` | `0x687220` | No | Yes | CTaskComplexLeaveCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ba8` | — | — | DATA | No | Yes |
| `0x3215fc` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | COMPUTED_CALL | Yes | Yes |
| `0x87c450` | — | — | INDIRECTION | No | Yes |
| `0x8e04e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndDie`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndDie {
        CTaskComplexLeaveCar super_CTaskComplexLeaveCar
        CreateTask()
        CreateTask()
        virtual CreateFirstSubTask()
        virtual ~CTaskComplexLeaveCarAndDie()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a88`
