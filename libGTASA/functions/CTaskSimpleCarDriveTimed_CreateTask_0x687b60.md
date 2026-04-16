# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleCarDriveTimed::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687b60` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarDriveTimed` |
| **Class** | `CTaskSimpleCarDriveTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x687b60` .. `0x687c43` |

## Function Metadata

**Comment:**

TaskCar.h:1418
DWARF DIE: d011b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687b60
 * Qualified namespace: CTaskSimpleCarDriveTimed
 * Class / struct (namespace): CTaskSimpleCarDriveTimed
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1418
   DWARF DIE: d011b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleCarDriveTimed::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskSimpleCarDrive *this;
  uint local_38;
  int local_34;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iTime@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_34 == -1) {
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_34);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (this,pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
  *(undefined4 *)&this->field_0x74 = local_38;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this[1].super_CTaskSimple.super_CTask.m_pParent = 0;
  this[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687b60` | **COPY** | `(unique, 0x100000f8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687b80` | **CBRANCH** | `` | `(ram, 0x687b98, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687b8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687b90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687b90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687b90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687b90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x687b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x687b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x687ba0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x687ba0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x687ba0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x687ba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000f9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x687ba0` | **COPY** | `(unique, 0x100000f9, 1)` | `(unique, 0x100000f8, 1)` | Direct copy/assignment of a value |
| 16 | `0x687ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x687bac` | **CBRANCH** | `` | `(ram, 0x687c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x687bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 19 | `0x687bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x687bb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x687bbc` | **COPY** | `(unique, 0x100000fc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x687bc0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x687bc8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x687bcc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x687bcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000ba, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x687bcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x687bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000ba, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x687bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x687bdc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x687bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687bdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000fa, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687bdc` | **COPY** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000fd, 1)` | Direct copy/assignment of a value |
| 33 | `0x687bdc` | **CAST** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000be, 1)` | Type cast without changing bit representation |
| 34 | `0x687be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 35 | `0x687be4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x687be4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x687bfc` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8), (...` | Direct function call |
| 38 | `0x687bfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x687c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 40 | `0x687c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x687c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x687c08` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x687c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x687c0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x687c0c` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x687c0c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x687c0c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x687c0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x687c0c` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x687c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x687c10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x687c10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x687c10` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x687c10` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x687c10` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x687c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x1000010e, 8)` | Store value to memory address |
| 57 | `0x687c18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x687c18` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x687c18` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x687c18` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x687c18` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x687c18` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 63 | `0x687c1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 64 | `0x687c30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000116, 8)` | Return from current function |
| 65 | `0x687c30` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 66 | `0x687c30` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x687c34` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x687c3c` | **INT_NOTEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000be, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x687c3c` | **CBRANCH** | `` | `(ram, 0x687bc0, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 70 | `0x687c3c` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x687c3c` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x687c3c` | **MULTIEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000fb, 1), (unique, 0x100000fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x687c3c` | **COPY** | `(unique, 0x100000fb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x100000ba, 4) | ? | — | 388 | 486 | 98 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 385 | 394 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 385 | 394 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 386 | 394 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 386 | 486 | 100 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 387 | 486 | 99 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 388 | 392 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 389 | 392 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 389 | 390 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 117 | 390 | 273 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 395 | 404 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 395 | 404 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 396 | 404 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 65 | 396 | 331 |
| pTargetVehicle | (unique, 0x100000b1, 8) | ? | — | 112 | 484 | 372 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 72 | 484 | 412 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 158 | 484 | 326 |
| this | (register, 0x4000, 8) | ? | — | 102 | 483 | 381 |
| cVar1 | (unique, 0x100000be, 1) | ? | — | 162 | 501 | 339 |
| cVar1 | (unique, 0x100000fb, 1) | ? | — | 487 | 499 | 12 |
| cVar1 | (unique, 0x100000fc, 1) | ? | — | 487 | 500 | 13 |
| bVar2 | (unique, 0x100000f8, 1) | ? | — | 496 | 497 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x100000ba, 4) | 0x687c3c | INDIRECT@0x687bcc, MULTIEQUAL@0x687bd4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687b98 | INDIRECT@0x687ba0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687bd4 | INDIRECT@0x687bdc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687b98 | INDIRECT@0x687ba0 |
| pTargetVehicle | (unique, 0x100000b1, 8) | 0x687c3c | CALL@0x687bfc |
| cVar1 | (unique, 0x100000be, 1) | 0x687c3c | INT_NOTEQUAL@0x687c3c, CAST@0x687bdc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 53

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687b60 | — |
| block_1 | BlockNode | B1 | 0x687b84 | — |
| block_2 | BlockNode | B2 | 0x687b98 | — |
| block_3 | BlockNode | B3 | 0x687c34 | — |
| block_4 | BlockNode | B4 | 0x687bb0 | — |
| block_5 | BlockNode | B5 | 0x687c3c | — |
| block_6 | BlockNode | B6 | 0x687bc0 | — |
| block_7 | BlockNode | B7 | 0x687bd4 | — |
| stmt_0 | StmtNode | assignment | 0x687b60 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687b80 | 1 |
| expr_3 | ExprNode | None (ram, 0x687b98, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687b84 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687b8c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687b90 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687b90 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687b90 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687b90 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687b98 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x687b98 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x687b98 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x687ba0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x687ba0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x687ba0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x687ba0 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000f9, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x687ba0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x100000f8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x687ba8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x687bac | 17 |
| expr_35 | ExprNode | None (ram, 0x687c34, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x687bb0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x687bb0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x687bb0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x687bbc | 21 |
| expr_43 | ExprNode | (unique, 0x100000fc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x687bc0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x687bc8 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x687bcc | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687bcc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000ba, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x687bcc | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x687bd4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000ba, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x687bd4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x687bdc | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687bdc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687bdc | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000fa, 1), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687bdc | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x687bdc | 33 |
| expr_67 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000be, 1) | — | — |
| stmt_68 | StmtNode | call | 0x687be4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x687be4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x687be4 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | call | 0x687bfc | 37 |
| expr_75 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x687bfc | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | store | 0x687c08 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x687c08 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x687c08 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x687c08 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x687c0c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x687c0c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x687c0c | 45 |
| expr_91 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x687c0c | 46 |
| expr_93 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x687c0c | 47 |
| expr_95 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x687c0c | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x687c0c | 49 |
| expr_99 | ExprNode | (unique, 0x10000106, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x687c10 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x687c10 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x687c10 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x687c10 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x687c10 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x687c10 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x687c18 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x687c18 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x687c18 | 58 |
| expr_117 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x687c18 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x687c18 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x687c18 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x687c18 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000051, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x687c1c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x687c30 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (unique, 0x10000116, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x687c30 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x687c30 | 66 |
| expr_133 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x687c34 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x687c3c | 68 |
| expr_137 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000be, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x687c3c | 69 |
| expr_139 | ExprNode | None (ram, 0x687bc0, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x687c3c | 70 |
| expr_141 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x687c3c | 71 |
| expr_143 | ExprNode | (unique, 0x100000ba, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x687c3c | 72 |
| expr_145 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000fb, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x687c3c | 73 |
| expr_147 | ExprNode | (unique, 0x100000fb, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687b60 | (unique, 0x100000f8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000f8, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687b80 | if ((ram, 0xd88608, 1)) goto (ram, 0x687b98, 1) |  | (ram, 0x687b98, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x687b8c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687b90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687b90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x687b90 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x687b90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x687b98 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 9 | 0x687b98 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x687b98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x687ba0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x687ba0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x687ba0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 14 | 0x687ba0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000f9, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000f9, 1), (const, 0x38, 4) | inferred |
| 15 | 0x687ba0 | (unique, 0x100000f9, 1) = copy((unique, 0x100000f8, 1)) | (unique, 0x100000f9, 1) | (unique, 0x100000f8, 1) | inferred |
| 16 | 0x687ba8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x687bac | if ((register, 0x108, 1)) goto (ram, 0x687c34, 1) |  | (ram, 0x687c34, 1), (register, 0x108, 1) | inferred |
| 18 | 0x687bb0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x687bb0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x687bb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 21 | 0x687bbc | (unique, 0x100000fc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fc, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x687bc0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 23 | 0x687bc8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x687bcc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 25 | 0x687bcc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000ba, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000ba, 4), (const, 0x56, 4) | inferred |
| 26 | 0x687bcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 27 | 0x687bd4 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100000ba, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000ba, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 28 | 0x687bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x687bdc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x687bdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 31 | 0x687bdc | (ram, 0xd88608, 1) = indirect((unique, 0x100000fa, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000fa, 1), (const, 0x63, 4) | inferred |
| 32 | 0x687bdc | (unique, 0x100000fa, 1) = copy((unique, 0x100000fd, 1)) | (unique, 0x100000fa, 1) | (unique, 0x100000fd, 1) | inferred |
| 33 | 0x687bdc | (unique, 0x100000fd, 1) = cast((unique, 0x100000be, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000be, 1) | inferred |
| 34 | 0x687be4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 35 | 0x687be4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | inferred |
| 36 | 0x687be4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 37 | 0x687bfc | (ram, 0x32d090, 8)((register, 0x4000, 8), (unique, 0x100000b1, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8),... | inferred |
| 38 | 0x687bfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 39 | 0x687c08 | *((unique, 0x100000fe, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (stack, 0xfffffffffffff... | exact |
| 40 | 0x687c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 41 | 0x687c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 42 | 0x687c08 | (unique, 0x100000fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x687c0c | *((unique, 0x10000106, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 2) | exact |
| 44 | 0x687c0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 45 | 0x687c0c | (unique, 0x10000081, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 46 | 0x687c0c | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 47 | 0x687c0c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 48 | 0x687c0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 49 | 0x687c0c | (unique, 0x10000106, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000106, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x687c10 | *((unique, 0x100000e8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8) | exact |
| 51 | 0x687c10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 52 | 0x687c10 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 53 | 0x687c10 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 54 | 0x687c10 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 55 | 0x687c10 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 56 | 0x687c18 | *((unique, 0x100000f0, 8)) = (unique, 0x1000010e, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x1000010e, 8) | exact |
| 57 | 0x687c18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 58 | 0x687c18 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 59 | 0x687c18 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x687c18 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x687c18 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 62 | 0x687c18 | (unique, 0x1000010e, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000051, 8) | inferred |
| 63 | 0x687c1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x687c30 | return (unique, 0x10000116, 8) |  | (const, 0x0, 8), (unique, 0x10000116, 8) | inferred |
| 65 | 0x687c30 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 66 | 0x687c30 | (unique, 0x10000116, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x687c34 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x687c3c | (unique, 0x100000b9, 1) = int_notequal((unique, 0x100000be, 1), (const, 0x0, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000be, 1), (const, 0x0, 1) | inferred |
| 69 | 0x687c3c | if ((unique, 0x100000b9, 1)) goto (ram, 0x687bc0, 1) |  | (ram, 0x687bc0, 1), (unique, 0x100000b9, 1) | inferred |
| 70 | 0x687c3c | (unique, 0x100000b1, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x687c3c | (unique, 0x100000ba, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000ba, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 72 | 0x687c3c | (unique, 0x100000be, 1) = phi((unique, 0x100000fb, 1), (unique, 0x100000fc, 1)) | (unique, 0x100000be, 1) | (unique, 0x100000fb, 1), (unique, 0x100000fc, 1) | inferred |
| 73 | 0x687c3c | (unique, 0x100000fb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fb, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x687b60\n0x687b80"]
    BB1["Block 1\n0x687b84\n0x687b94"]
    BB2["Block 2\n0x687b98\n0x687bac"]
    BB3["Block 3\n0x687c34\n0x687c3c"]
    BB4["Block 4\n0x687bb0\n0x687bbc"]
    BB5["Block 5\n0x687c3c\n0x687c3c"]
    BB6["Block 6\n0x687bc0\n0x687bd0"]
    BB7["Block 7\n0x687bd4\n0x687c30"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687b60 | 0x687b80 | 0 | 2 |
| 1 | 0x687b84 | 0x687b94 | 1 | 1 |
| 2 | 0x687b98 | 0x687bac | 2 | 2 |
| 3 | 0x687c34 | 0x687c3c | 1 | 1 |
| 4 | 0x687bb0 | 0x687bbc | 1 | 1 |
| 5 | 0x687c3c | 0x687c3c | 2 | 2 |
| 6 | 0x687bc0 | 0x687bd0 | 1 | 1 |
| 7 | 0x687bd4 | 0x687c30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x687b60\n0x687b83"]
    BB1["Block 1\n0x687b84\n0x687b97"]
    BB2["Block 2\n0x687b98\n0x687baf"]
    BB3["Block 3\n0x687bb0\n0x687bbf"]
    BB4["Block 4\n0x687bc0\n0x687bd3"]
    BB5["Block 5\n0x687bd4\n0x687c33"]
    BB6["Block 6\n0x687c34\n0x687c3f"]
    BB7["Block 7\n0x687c40\n0x687c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687b60 | 0x687b83 | 9 |
| 1 | 0x687b84 | 0x687b97 | 5 |
| 2 | 0x687b98 | 0x687baf | 6 |
| 3 | 0x687bb0 | 0x687bbf | 4 |
| 4 | 0x687bc0 | 0x687bd3 | 5 |
| 5 | 0x687bd4 | 0x687c33 | 24 |
| 6 | 0x687c34 | 0x687c3f | 3 |
| 7 | 0x687c40 | 0x687c43 | 1 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000116 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateTask -->|"call"| CTaskSimpleCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleCarDriveTimed` | `0x3218f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687b90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687ba0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687bb0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687bcc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687bdc` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687be4` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x687bfc` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d28` | — | — | DATA | No | Yes |
| `0x3218fc` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | COMPUTED_CALL | Yes | Yes |
| `0x87c4a0` | — | — | INDIRECTION | No | Yes |
| `0x8e0630` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarDriveTimed`

```mermaid
classDiagram
    class CTaskSimpleCarDriveTimed {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleCarDriveTimed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92be48`
