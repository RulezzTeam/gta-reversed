# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassenger::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686e60` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassenger` |
| **Class** | `CTaskComplexEnterCarAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x686e60` .. `0x686f53` |

## Function Metadata

**Comment:**

TaskCar.h:349
DWARF DIE: cff707
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686e60
 * Qualified namespace: CTaskComplexEnterCarAsPassenger
 * Class / struct (namespace): CTaskComplexEnterCarAsPassenger
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * TYPE: char | char
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: char[4] | char[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:349
   DWARF DIE: cff707
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexEnterCarAsPassenger::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTask *this;
  char local_40 [4];
  int local_3c;
  int local_38;
  undefined1[4] auStack_34 [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iTargetSeat@[???]
                       Unresolved local var: uint8 m_bCarryOnAfterFallingOff@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_38 == -1) {
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_38);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_40,1);
  this = CTask::operator_new(0x70);
  CTaskComplexEnterCarAsPassenger
            ((CTaskComplexEnterCarAsPassenger *)this,pTargetVehicle,local_3c,local_40[0] != '\0');
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686e60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x686e60` | **COPY** | `(unique, 0x100000a8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x686e80` | **CBRANCH** | `` | `(ram, 0x686e98, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x686e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x686e8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x686e90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x686e90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x686e90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x686e90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x686e90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x686e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x686e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x686e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x686e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x686ea0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 15 | `0x686ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x686ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x686ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x686ea0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000aa, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x686ea0` | **COPY** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a8, 1)` | Direct copy/assignment of a value |
| 20 | `0x686ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x686eac` | **CBRANCH** | `` | `(ram, 0x686f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x686eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 23 | `0x686eb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x686eb0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x686eb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x686ebc` | **COPY** | `(unique, 0x100000ae, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 27 | `0x686ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x686ec8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x686ecc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 30 | `0x686ecc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x100000a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x686ecc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000a2, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x686ecc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x686ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x100000a1, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x686ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000a2, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x686ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x686edc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 37 | `0x686edc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x686edc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x686edc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ab, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x686edc` | **COPY** | `(unique, 0x100000a9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 41 | `0x686edc` | **COPY** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000af, 1)` | Direct copy/assignment of a value |
| 42 | `0x686edc` | **CAST** | `(unique, 0x100000af, 1)` | `(unique, 0x100000a6, 1)` | Type cast without changing bit representation |
| 43 | `0x686ee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x686ee4` | **CBRANCH** | `` | `(ram, 0x686efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x686ee8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x686ef0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x686ef4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 48 | `0x686ef4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x686ef4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x686ef4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x686efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x686efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x686f04` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x686f04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x686f04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x686f04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ac, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x686f04` | **COPY** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000a9, 1)` | Direct copy/assignment of a value |
| 58 | `0x686f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 59 | `0x686f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x686f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x686f0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x686f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x686f28` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x100000b0, 8), (unique, 0x10000098, 8),...` | Direct function call |
| 64 | `0x686f28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x686f28` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x686f2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x686f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x686f40` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x686f44` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x686f4c` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x686f4c` | **CBRANCH** | `` | `(ram, 0x686ec0, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 72 | `0x686f4c` | **MULTIEQUAL** | `(unique, 0x10000098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x686f4c` | **MULTIEQUAL** | `(unique, 0x100000a1, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x686f4c` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x686f4c` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x686f4c` | **COPY** | `(unique, 0x100000ad, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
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
| cVar1 | (unique, 0x100000a6, 1) | ? | — | 181 | 613 | 432 |
| cVar1 | (unique, 0x100000ad, 1) | ? | — | 604 | 611 | 7 |
| cVar1 | (unique, 0x100000ae, 1) | ? | — | 604 | 612 | 8 |
| this | (register, 0x4000, 8) | ? | — | 130 | 614 | 484 |
| bVar2 | (unique, 0x100000a8, 1) | ? | — | 606 | 608 | 2 |
| bVar2 | (unique, 0x100000a9, 1) | ? | — | 607 | 610 | 3 |
| pTargetVehicle | (unique, 0x10000098, 8) | ? | — | 152 | 600 | 448 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 72 | 600 | 528 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 177 | 600 | 423 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 499 | 511 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 499 | 511 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 500 | 511 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 65 | 500 | 435 |
| local_40 | (unique, 0x100000a1, 1) | ? | — | 476 | 602 | 126 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 473 | 485 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 473 | 485 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 474 | 485 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 474 | 602 | 128 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 475 | 602 | 127 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 476 | 483 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 477 | 483 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 477 | 482 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 478 | 482 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 479 | 482 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 479 | 480 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 144 | 480 | 336 |
| local_3c | (unique, 0x100000a2, 4) | ? | — | 489 | 603 | 114 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 486 | 498 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 486 | 498 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 487 | 498 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 487 | 603 | 116 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 488 | 603 | 115 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 489 | 496 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 490 | 496 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 490 | 495 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 491 | 495 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 492 | 495 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 492 | 493 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 152 | 493 | 341 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |
| pTargetVehicle | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100000a6, 1) | 0x686f4c | INT_NOTEQUAL@0x686f4c, CAST@0x686edc |
| pTargetVehicle | (unique, 0x10000098, 8) | 0x686f4c | CALL@0x686f28 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686e98 | INDIRECT@0x686ea0 |
| local_40 | (unique, 0x100000a1, 1) | 0x686f4c | INDIRECT@0x686ecc, MULTIEQUAL@0x686ed4 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x686e98 | INDIRECT@0x686ea0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x686ed4 | INDIRECT@0x686edc |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x686efc | INDIRECT@0x686f04 |
| local_3c | (unique, 0x100000a2, 4) | 0x686f4c | INDIRECT@0x686ecc, MULTIEQUAL@0x686ed4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x686e98 | INDIRECT@0x686ea0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x686ed4 | INDIRECT@0x686edc |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x686efc | INDIRECT@0x686f04 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 87

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686e60 | — |
| block_1 | BlockNode | B1 | 0x686e84 | — |
| block_2 | BlockNode | B2 | 0x686e98 | — |
| block_3 | BlockNode | B3 | 0x686f44 | — |
| block_4 | BlockNode | B4 | 0x686eb0 | — |
| block_5 | BlockNode | B5 | 0x686f4c | — |
| block_6 | BlockNode | B6 | 0x686ec0 | — |
| block_7 | BlockNode | B7 | 0x686ed4 | — |
| block_8 | BlockNode | B8 | 0x686ee8 | — |
| block_9 | BlockNode | B9 | 0x686efc | — |
| stmt_0 | StmtNode | assignment | 0x686e60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x686e60 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x686e80 | 2 |
| expr_5 | ExprNode | None (ram, 0x686e98, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x686e84 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x686e8c | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x686e90 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x686e90 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x686e90 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x686e90 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x686e90 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x686e98 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x686e98 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x686e98 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x686e98 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x686ea0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x686ea0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x686ea0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x686ea0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x686ea0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000aa, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x686ea0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x686ea8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x686eac | 21 |
| expr_43 | ExprNode | None (ram, 0x686f44, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x686eb0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x686eb0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x686eb0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x686eb0 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x686ebc | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 1) (ram, 0xd88608, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x686ec0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x686ec8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | call | 0x686ecc | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x686ecc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x100000a1, 1), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x686ecc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000a2, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x686ecc | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x686ed4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x100000a1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x686ed4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000a2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x686ed4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_72 | StmtNode | call | 0x686edc | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x686edc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x686edc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x686edc | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ab, 1), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x686edc | 40 |
| expr_81 | ExprNode | (unique, 0x100000a9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x686edc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x100000af, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x686edc | 42 |
| expr_85 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000a6, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x686ee4 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x686ee4 | 44 |
| expr_89 | ExprNode | None (ram, 0x686efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x686ee8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x686ef0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | call | 0x686ef4 | 47 |
| expr_95 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x686ef4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x686ef4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x686ef4 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x686efc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x686efc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | call | 0x686f04 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x686f04 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x686f04 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x686f04 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ac, 1), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x686f04 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000a9, 1) | — | — |
| stmt_116 | StmtNode | call | 0x686f0c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x686f0c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x686f0c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x686f0c | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x686f20 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | call | 0x686f28 | 63 |
| expr_127 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x100000b0, 8), (unique, 0x10000098, 8), (s... | — | — |
| stmt_128 | StmtNode | assignment | 0x686f28 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x686f28 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x686f2c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x686f40 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x686f40 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x686f44 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x686f4c | 70 |
| expr_141 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x100000a6, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x686f4c | 71 |
| expr_143 | ExprNode | None (ram, 0x686ec0, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x686f4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x686f4c | 73 |
| expr_147 | ExprNode | (unique, 0x100000a1, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x686f4c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a2, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x686f4c | 75 |
| expr_151 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x686f4c | 76 |
| expr_153 | ExprNode | (unique, 0x100000ad, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686e60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x686e60 | (unique, 0x100000a8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000a8, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x686e80 | if ((ram, 0xd88608, 1)) goto (ram, 0x686e98, 1) |  | (ram, 0x686e98, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x686e84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 4 | 0x686e8c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x686e90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x686e90 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x686e90 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x686e90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x686e90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 10 | 0x686e98 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 11 | 0x686e98 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 12 | 0x686e98 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 13 | 0x686e98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 14 | 0x686ea0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 15 | 0x686ea0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x38, 4) | inferred |
| 16 | 0x686ea0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x38, 4) | inferred |
| 17 | 0x686ea0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 18 | 0x686ea0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000aa, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000aa, 1), (const, 0x38, 4) | inferred |
| 19 | 0x686ea0 | (unique, 0x100000aa, 1) = copy((unique, 0x100000a8, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a8, 1) | inferred |
| 20 | 0x686ea8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x686eac | if ((register, 0x108, 1)) goto (ram, 0x686f44, 1) |  | (ram, 0x686f44, 1), (register, 0x108, 1) | inferred |
| 22 | 0x686eb0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 23 | 0x686eb0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x48, 4) | inferred |
| 24 | 0x686eb0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x48, 4) | inferred |
| 25 | 0x686eb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 26 | 0x686ebc | (unique, 0x100000ae, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ae, 1) | (ram, 0xd88608, 1) | inferred |
| 27 | 0x686ec0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 28 | 0x686ec8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x686ecc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 30 | 0x686ecc | (stack, 0xffffffffffffffc0, 1) = indirect((unique, 0x100000a1, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x100000a1, 1), (const, 0x5c, 4) | inferred |
| 31 | 0x686ecc | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x100000a2, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000a2, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x686ecc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 33 | 0x686ed4 | (stack, 0xffffffffffffffc0, 1) = phi((unique, 0x100000a1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x100000a1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 34 | 0x686ed4 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x100000a2, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000a2, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 35 | 0x686ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 36 | 0x686edc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 37 | 0x686edc | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x69, 4) | inferred |
| 38 | 0x686edc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x69, 4) | inferred |
| 39 | 0x686edc | (ram, 0xd88608, 1) = indirect((unique, 0x100000ab, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ab, 1), (const, 0x69, 4) | inferred |
| 40 | 0x686edc | (unique, 0x100000a9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000a9, 1) | (ram, 0xd88608, 1) | inferred |
| 41 | 0x686edc | (unique, 0x100000ab, 1) = copy((unique, 0x100000af, 1)) | (unique, 0x100000ab, 1) | (unique, 0x100000af, 1) | inferred |
| 42 | 0x686edc | (unique, 0x100000af, 1) = cast((unique, 0x100000a6, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000a6, 1) | inferred |
| 43 | 0x686ee4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 44 | 0x686ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x686efc, 1) |  | (ram, 0x686efc, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x686ee8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 46 | 0x686ef0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x686ef4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 48 | 0x686ef4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x76, 4) | inferred |
| 49 | 0x686ef4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x76, 4) | inferred |
| 50 | 0x686ef4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 51 | 0x686efc | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 52 | 0x686efc | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 53 | 0x686f04 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | inferred |
| 54 | 0x686f04 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x7d, 4) | inferred |
| 55 | 0x686f04 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x686f04 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ac, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ac, 1), (const, 0x7d, 4) | inferred |
| 57 | 0x686f04 | (unique, 0x100000ac, 1) = copy((unique, 0x100000a9, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000a9, 1) | inferred |
| 58 | 0x686f0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 59 | 0x686f0c | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x82, 4) | inferred |
| 60 | 0x686f0c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x82, 4) | inferred |
| 61 | 0x686f0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x82, 4) | inferred |
| 62 | 0x686f20 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | inferred |
| 63 | 0x686f28 | (ram, 0x31e580, 8)((unique, 0x100000b0, 8), (unique, 0x10000098, 8), (stack, 0xffffffffffffffc4, 4), (register, 0x108, 1)) |  | (ram, 0x31e580, 8), (unique, 0x100000b0, 8), (unique, 0x10000098, 8... | inferred |
| 64 | 0x686f28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 65 | 0x686f28 | (unique, 0x100000b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x686f2c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x686f40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x686f40 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x686f44 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x686f4c | (unique, 0x100000a0, 1) = int_notequal((unique, 0x100000a6, 1), (const, 0x0, 1)) | (unique, 0x100000a0, 1) | (unique, 0x100000a6, 1), (const, 0x0, 1) | inferred |
| 71 | 0x686f4c | if ((unique, 0x100000a0, 1)) goto (ram, 0x686ec0, 1) |  | (ram, 0x686ec0, 1), (unique, 0x100000a0, 1) | inferred |
| 72 | 0x686f4c | (unique, 0x10000098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x686f4c | (unique, 0x100000a1, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (unique, 0x100000a1, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 74 | 0x686f4c | (unique, 0x100000a2, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x100000a2, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 75 | 0x686f4c | (unique, 0x100000a6, 1) = phi((unique, 0x100000ad, 1), (unique, 0x100000ae, 1)) | (unique, 0x100000a6, 1) | (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | inferred |
| 76 | 0x686f4c | (unique, 0x100000ad, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ad, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x686e60\n0x686e80"]
    BB1["Block 1\n0x686e84\n0x686e94"]
    BB2["Block 2\n0x686e98\n0x686eac"]
    BB3["Block 3\n0x686f44\n0x686f4c"]
    BB4["Block 4\n0x686eb0\n0x686ebc"]
    BB5["Block 5\n0x686f4c\n0x686f4c"]
    BB6["Block 6\n0x686ec0\n0x686ed0"]
    BB7["Block 7\n0x686ed4\n0x686ee4"]
    BB8["Block 8\n0x686ee8\n0x686ef8"]
    BB9["Block 9\n0x686efc\n0x686f40"]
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
| 0 | 0x686e60 | 0x686e80 | 0 | 2 |
| 1 | 0x686e84 | 0x686e94 | 1 | 1 |
| 2 | 0x686e98 | 0x686eac | 2 | 2 |
| 3 | 0x686f44 | 0x686f4c | 1 | 1 |
| 4 | 0x686eb0 | 0x686ebc | 1 | 1 |
| 5 | 0x686f4c | 0x686f4c | 2 | 2 |
| 6 | 0x686ec0 | 0x686ed0 | 1 | 1 |
| 7 | 0x686ed4 | 0x686ee4 | 2 | 2 |
| 8 | 0x686ee8 | 0x686ef8 | 1 | 1 |
| 9 | 0x686efc | 0x686f40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x686e60\n0x686e83"]
    BB1["Block 1\n0x686e84\n0x686e97"]
    BB2["Block 2\n0x686e98\n0x686eaf"]
    BB3["Block 3\n0x686eb0\n0x686ebf"]
    BB4["Block 4\n0x686ec0\n0x686ed3"]
    BB5["Block 5\n0x686ed4\n0x686ee7"]
    BB6["Block 6\n0x686ee8\n0x686efb"]
    BB7["Block 7\n0x686efc\n0x686f43"]
    BB8["Block 8\n0x686f44\n0x686f4f"]
    BB9["Block 9\n0x686f50\n0x686f53"]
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
| 0 | 0x686e60 | 0x686e83 | 9 |
| 1 | 0x686e84 | 0x686e97 | 5 |
| 2 | 0x686e98 | 0x686eaf | 6 |
| 3 | 0x686eb0 | 0x686ebf | 4 |
| 4 | 0x686ec0 | 0x686ed3 | 5 |
| 5 | 0x686ed4 | 0x686ee7 | 5 |
| 6 | 0x686ee8 | 0x686efb | 5 |
| 7 | 0x686efc | 0x686f43 | 18 |
| 8 | 0x686f44 | 0x686f4f | 3 |
| 9 | 0x686f50 | 0x686f53 | 1 |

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
| call_arg | callee: (ram, 0x31e580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEnterCarAsPassenger` | `0x31ab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686e90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686ea0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x686eb0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686ecc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686edc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686ef4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686f04` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x686f0c` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x686f28` | No | Yes | CTaskComplexEnterCarAsPassenger |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e660` | — | — | DATA | No | Yes |
| `0x31ab6c` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | COMPUTED_CALL | Yes | Yes |
| `0x87c438` | — | — | INDIRECTION | No | Yes |
| `0x8e0480` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsPassenger`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassenger {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        virtual ~CTaskComplexEnterCarAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ee8`
