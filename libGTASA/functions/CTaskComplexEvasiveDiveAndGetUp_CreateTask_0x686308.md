# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686308` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x686308` .. `0x68641f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:238
DWARF DIE: cfe119
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686308
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x31a150 | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:238
   DWARF DIE: cfe119
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexEvasiveDiveAndGetUp::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexEvasiveDiveAndGetUp *this;
  CVector CStack_40;
  int local_34;
  int local_28;
  bool local_24 [4];
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iUnconsciousTime@[???]
                       Unresolved local var: CVector m_vDiveDir@[???]
                       Unresolved local var: bool m_bAchieveHeadingFirst@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_28 == -1) {
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_28);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x38);
  CTaskComplexEvasiveDiveAndGetUp(this,pTargetVehicle,local_34,&CStack_40,local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x686308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x686308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x686308` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x686308` | **COPY** | `(unique, 0x100000d7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x686328` | **CBRANCH** | `` | `(ram, 0x686340, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 7 | `0x686334` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x686338` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x686338` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x686338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x686338` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x686338` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x686340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x686340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x686340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x686340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x686348` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x686348` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x686348` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x686348` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x686348` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000da, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x686348` | **COPY** | `(unique, 0x100000da, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 23 | `0x686350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 24 | `0x686354` | **CBRANCH** | `` | `(ram, 0x686410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x686358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 26 | `0x686358` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x686358` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x686358` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x686364` | **COPY** | `(unique, 0x100000df, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 30 | `0x686370` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x686374` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 32 | `0x686374` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x686374` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100000d4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x686374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000d0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x68637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100000d4, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x68637c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x686384` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 39 | `0x686384` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x686384` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x686384` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000db, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x686384` | **COPY** | `(unique, 0x100000d8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x686384` | **COPY** | `(unique, 0x100000db, 1)` | `(unique, 0x100000e0, 1)` | Direct copy/assignment of a value |
| 44 | `0x686384` | **CAST** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000d5, 1)` | Type cast without changing bit representation |
| 45 | `0x68638c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x68638c` | **CBRANCH** | `` | `(ram, 0x6863a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x686398` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x68639c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 49 | `0x68639c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68639c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68639c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6863a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6863a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6863ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 55 | `0x6863ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6863ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6863ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000dc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6863ac` | **COPY** | `(unique, 0x100000d9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x6863ac` | **COPY** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000d8, 1)` | Direct copy/assignment of a value |
| 60 | `0x6863b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6863b4` | **CBRANCH** | `` | `(ram, 0x6863cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6863b8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6863c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x6863c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x6863c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6863c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6863c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6863cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6863cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6863cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6863d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 72 | `0x6863d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6863d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6863d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000dd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6863d4` | **COPY** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000d9, 1)` | Direct copy/assignment of a value |
| 76 | `0x6863dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 77 | `0x6863dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6863dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6863dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6863f4` | **CALL** | `` | `(ram, 0x31a150, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (...` | Direct function call |
| 81 | `0x6863f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6863f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x68640c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e1, 8)` | Return from current function |
| 84 | `0x68640c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x68640c` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x686410` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x686418` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x686418` | **CBRANCH** | `` | `(ram, 0x686368, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 89 | `0x686418` | **MULTIEQUAL** | `(unique, 0x100000c7, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x686418` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x686418` | **MULTIEQUAL** | `(unique, 0x100000d4, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x686418` | **MULTIEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000de, 1), (unique, 0x100000df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x686418` | **COPY** | `(unique, 0x100000de, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 140 | 152 | 12 |
| cVar1 | (unique, 0x100000d5, 1) | ? | — | 180 | 708 | 528 |
| cVar1 | (unique, 0x100000de, 1) | ? | — | 697 | 706 | 9 |
| cVar1 | (unique, 0x100000df, 1) | ? | — | 697 | 707 | 10 |
| bVar2 | (unique, 0x100000d7, 1) | ? | — | 699 | 702 | 3 |
| bVar2 | (unique, 0x100000d8, 1) | ? | — | 700 | 704 | 4 |
| bVar2 | (unique, 0x100000d9, 1) | ? | — | 701 | 705 | 4 |
| pTargetVehicle | (unique, 0x100000c7, 8) | ? | — | 151 | 693 | 542 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 66 | 693 | 627 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 176 | 693 | 517 |
| local_34 | (unique, 0x100000d0, 4) | ? | — | 533 | 695 | 162 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 530 | 545 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 530 | 545 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 531 | 545 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 531 | 695 | 164 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 532 | 695 | 163 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 533 | 543 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 534 | 543 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 534 | 542 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 535 | 542 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 536 | 542 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 536 | 541 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 537 | 541 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 538 | 541 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 538 | 539 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 151 | 539 | 388 |
| local_24 | (unique, 0x100000d4, 1) | ? | — | 581 | 696 | 115 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 578 | 593 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 578 | 593 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 579 | 593 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 579 | 696 | 117 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 580 | 696 | 116 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 581 | 591 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 582 | 591 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 582 | 590 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 583 | 590 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 584 | 590 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 584 | 589 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 585 | 589 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 586 | 589 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 586 | 587 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 151 | 587 | 436 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 562 | 577 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 562 | 577 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 563 | 577 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 563 | 504 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100000d5, 1) | 0x686418 | INT_NOTEQUAL@0x686418, CAST@0x686384 |
| pTargetVehicle | (unique, 0x100000c7, 8) | 0x686418 | CALL@0x6863f4 |
| local_34 | (unique, 0x100000d0, 4) | 0x686418 | INDIRECT@0x686374, MULTIEQUAL@0x68637c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686340 | INDIRECT@0x686348 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68637c | INDIRECT@0x686384 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6863a4 | INDIRECT@0x6863ac |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6863cc | INDIRECT@0x6863d4 |
| local_24 | (unique, 0x100000d4, 1) | 0x686418 | INDIRECT@0x686374, MULTIEQUAL@0x68637c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x686340 | INDIRECT@0x686348 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68637c | INDIRECT@0x686384 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6863a4 | INDIRECT@0x6863ac |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6863cc | INDIRECT@0x6863d4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x686340 | INDIRECT@0x686348 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 103

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686308 | — |
| block_1 | BlockNode | B1 | 0x68632c | — |
| block_2 | BlockNode | B2 | 0x686340 | — |
| block_3 | BlockNode | B3 | 0x686410 | — |
| block_4 | BlockNode | B4 | 0x686358 | — |
| block_5 | BlockNode | B5 | 0x686418 | — |
| block_6 | BlockNode | B6 | 0x686368 | — |
| block_7 | BlockNode | B7 | 0x68637c | — |
| block_8 | BlockNode | B8 | 0x686390 | — |
| block_9 | BlockNode | B9 | 0x6863a4 | — |
| block_10 | BlockNode | B10 | 0x6863b8 | — |
| block_11 | BlockNode | B11 | 0x6863cc | — |
| stmt_0 | StmtNode | assignment | 0x686308 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x686308 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x686308 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686308 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x686308 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x686308 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x686328 | 6 |
| expr_13 | ExprNode | None (ram, 0x686340, 1), (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x686334 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x686338 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x686338 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x686338 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x686338 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x686338 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x686340 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x686340 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x686340 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x686340 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x686348 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x686348 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x686348 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x686348 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x686348 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000da, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x686348 | 22 |
| expr_45 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000d7, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x686350 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x686354 | 24 |
| expr_49 | ExprNode | None (ram, 0x686410, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x686358 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x686358 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x686358 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x686358 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x686364 | 29 |
| expr_59 | ExprNode | (unique, 0x100000df, 1) (ram, 0xd88608, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x686370 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | call | 0x686374 | 31 |
| expr_63 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x686374 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000d0, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x686374 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100000d4, 1), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x686374 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68637c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000d0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x68637c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100000d4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x68637c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_76 | StmtNode | call | 0x686384 | 38 |
| expr_77 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x686384 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x686384 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x686384 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000db, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x686384 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x686384 | 43 |
| expr_87 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000e0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x686384 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000d5, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x68638c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x68638c | 46 |
| expr_93 | ExprNode | None (ram, 0x6863a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x686398 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x68639c | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68639c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68639c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68639c | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6863a4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6863a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | call | 0x6863ac | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6863ac | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6863ac | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6863ac | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000dc, 1), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6863ac | 58 |
| expr_117 | ExprNode | (unique, 0x100000d9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6863ac | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6863b4 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6863b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6863cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6863b8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6863c0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6863c4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6863c4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6863c4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6863c4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6863cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6863cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6863cc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6863d4 | 71 |
| expr_143 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6863d4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x87, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6863d4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6863d4 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000dd, 1), (const, 0x87, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6863d4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_152 | StmtNode | call | 0x6863dc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6863dc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6863dc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6863dc | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | call | 0x6863f4 | 80 |
| expr_161 | ExprNode | None (ram, 0x31a150, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (sta... | — | — |
| stmt_162 | StmtNode | assignment | 0x6863f4 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6863f8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | return | 0x68640c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68640c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x68640c | 85 |
| expr_171 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x686410 | 86 |
| expr_173 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x686418 | 87 |
| expr_175 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000d5, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x686418 | 88 |
| expr_177 | ExprNode | None (ram, 0x686368, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x686418 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x686418 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d0, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x686418 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d4, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x686418 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000de, 1), (unique, 0x100000df, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x686418 | 93 |
| expr_187 | ExprNode | (unique, 0x100000de, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x686308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x686308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x686308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x686308 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x686308 | (unique, 0x100000d7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d7, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x686328 | if ((ram, 0xd88608, 1)) goto (ram, 0x686340, 1) |  | (ram, 0x686340, 1), (ram, 0xd88608, 1) | inferred |
| 7 | 0x686334 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x686338 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 9 | 0x686338 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 10 | 0x686338 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 11 | 0x686338 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x25, 4) | inferred |
| 12 | 0x686338 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 13 | 0x686340 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 14 | 0x686340 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x686340 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 16 | 0x686340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 17 | 0x686348 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 18 | 0x686348 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 19 | 0x686348 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 20 | 0x686348 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 21 | 0x686348 | (ram, 0xd88608, 1) = indirect((unique, 0x100000da, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000da, 1), (const, 0x32, 4) | inferred |
| 22 | 0x686348 | (unique, 0x100000da, 1) = copy((unique, 0x100000d7, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000d7, 1) | inferred |
| 23 | 0x686350 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 24 | 0x686354 | if ((register, 0x108, 1)) goto (ram, 0x686410, 1) |  | (ram, 0x686410, 1), (register, 0x108, 1) | inferred |
| 25 | 0x686358 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 26 | 0x686358 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | inferred |
| 27 | 0x686358 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | inferred |
| 28 | 0x686358 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 29 | 0x686364 | (unique, 0x100000df, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000df, 1) | (ram, 0xd88608, 1) | inferred |
| 30 | 0x686370 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x686374 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 32 | 0x686374 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000d0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000d0, 4), (const, 0x50, 4) | inferred |
| 33 | 0x686374 | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x100000d4, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100000d4, 1), (const, 0x50, 4) | inferred |
| 34 | 0x686374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 35 | 0x68637c | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000d0, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000d0, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 36 | 0x68637c | (stack, 0xffffffffffffffdc, 1) = phi((unique, 0x100000d4, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100000d4, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 37 | 0x68637c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 38 | 0x686384 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 39 | 0x686384 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 40 | 0x686384 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | inferred |
| 41 | 0x686384 | (ram, 0xd88608, 1) = indirect((unique, 0x100000db, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000db, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x686384 | (unique, 0x100000d8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d8, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x686384 | (unique, 0x100000db, 1) = copy((unique, 0x100000e0, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000e0, 1) | inferred |
| 44 | 0x686384 | (unique, 0x100000e0, 1) = cast((unique, 0x100000d5, 1)) | (unique, 0x100000e0, 1) | (unique, 0x100000d5, 1) | inferred |
| 45 | 0x68638c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 46 | 0x68638c | if ((unique, 0x31500, 1)) goto (ram, 0x6863a4, 1) |  | (ram, 0x6863a4, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x686398 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x68639c | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 49 | 0x68639c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x68639c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | inferred |
| 51 | 0x68639c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 52 | 0x6863a4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 53 | 0x6863a4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 54 | 0x6863ac | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 55 | 0x6863ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x73, 4) | inferred |
| 56 | 0x6863ac | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x73, 4) | inferred |
| 57 | 0x6863ac | (ram, 0xd88608, 1) = indirect((unique, 0x100000dc, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000dc, 1), (const, 0x73, 4) | inferred |
| 58 | 0x6863ac | (unique, 0x100000d9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d9, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x6863ac | (unique, 0x100000dc, 1) = copy((unique, 0x100000d8, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100000d8, 1) | inferred |
| 60 | 0x6863b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6863b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6863cc, 1) |  | (ram, 0x6863cc, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6863b8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 63 | 0x6863c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x6863c4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 65 | 0x6863c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 66 | 0x6863c4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x80, 4) | inferred |
| 67 | 0x6863c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 68 | 0x6863cc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 69 | 0x6863cc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 70 | 0x6863cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 71 | 0x6863d4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 72 | 0x6863d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x87, 4) | inferred |
| 73 | 0x6863d4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | inferred |
| 74 | 0x6863d4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000dd, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000dd, 1), (const, 0x87, 4) | inferred |
| 75 | 0x6863d4 | (unique, 0x100000dd, 1) = copy((unique, 0x100000d9, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000d9, 1) | inferred |
| 76 | 0x6863dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 77 | 0x6863dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8c, 4) | inferred |
| 78 | 0x6863dc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4) | inferred |
| 79 | 0x6863dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 80 | 0x6863f4 | (ram, 0x31a150, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8), (stack, 0xffffffffffffffcc, 4), (register, 0x8, 8), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x31a150, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8),... | inferred |
| 81 | 0x6863f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 82 | 0x6863f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x68640c | return (unique, 0x100000e1, 8) |  | (const, 0x0, 8), (unique, 0x100000e1, 8) | inferred |
| 84 | 0x68640c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x68640c | (unique, 0x100000e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x686410 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x686418 | (unique, 0x100000cf, 1) = int_notequal((unique, 0x100000d5, 1), (const, 0x0, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000d5, 1), (const, 0x0, 1) | inferred |
| 88 | 0x686418 | if ((unique, 0x100000cf, 1)) goto (ram, 0x686368, 1) |  | (ram, 0x686368, 1), (unique, 0x100000cf, 1) | inferred |
| 89 | 0x686418 | (unique, 0x100000c7, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x686418 | (unique, 0x100000d0, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000d0, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 91 | 0x686418 | (unique, 0x100000d4, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x100000d4, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 92 | 0x686418 | (unique, 0x100000d5, 1) = phi((unique, 0x100000de, 1), (unique, 0x100000df, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000de, 1), (unique, 0x100000df, 1) | inferred |
| 93 | 0x686418 | (unique, 0x100000de, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000de, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x686308\n0x686328"]
    BB1["Block 1\n0x68632c\n0x68633c"]
    BB2["Block 2\n0x686340\n0x686354"]
    BB3["Block 3\n0x686410\n0x686418"]
    BB4["Block 4\n0x686358\n0x686364"]
    BB5["Block 5\n0x686418\n0x686418"]
    BB6["Block 6\n0x686368\n0x686378"]
    BB7["Block 7\n0x68637c\n0x68638c"]
    BB8["Block 8\n0x686390\n0x6863a0"]
    BB9["Block 9\n0x6863a4\n0x6863b4"]
    BB10["Block 10\n0x6863b8\n0x6863c8"]
    BB11["Block 11\n0x6863cc\n0x68640c"]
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686308 | 0x686328 | 0 | 2 |
| 1 | 0x68632c | 0x68633c | 1 | 1 |
| 2 | 0x686340 | 0x686354 | 2 | 2 |
| 3 | 0x686410 | 0x686418 | 1 | 1 |
| 4 | 0x686358 | 0x686364 | 1 | 1 |
| 5 | 0x686418 | 0x686418 | 2 | 2 |
| 6 | 0x686368 | 0x686378 | 1 | 1 |
| 7 | 0x68637c | 0x68638c | 2 | 2 |
| 8 | 0x686390 | 0x6863a0 | 1 | 1 |
| 9 | 0x6863a4 | 0x6863b4 | 2 | 2 |
| 10 | 0x6863b8 | 0x6863c8 | 1 | 1 |
| 11 | 0x6863cc | 0x68640c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x686308\n0x68632b"]
    BB1["Block 1\n0x68632c\n0x68633f"]
    BB2["Block 2\n0x686340\n0x686357"]
    BB3["Block 3\n0x686358\n0x686367"]
    BB4["Block 4\n0x686368\n0x68637b"]
    BB5["Block 5\n0x68637c\n0x68638f"]
    BB6["Block 6\n0x686390\n0x6863a3"]
    BB7["Block 7\n0x6863a4\n0x6863b7"]
    BB8["Block 8\n0x6863b8\n0x6863cb"]
    BB9["Block 9\n0x6863cc\n0x68640f"]
    BB10["Block 10\n0x686410\n0x68641b"]
    BB11["Block 11\n0x68641c\n0x68641f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686308 | 0x68632b | 9 |
| 1 | 0x68632c | 0x68633f | 5 |
| 2 | 0x686340 | 0x686357 | 6 |
| 3 | 0x686358 | 0x686367 | 4 |
| 4 | 0x686368 | 0x68637b | 5 |
| 5 | 0x68637c | 0x68638f | 5 |
| 6 | 0x686390 | 0x6863a3 | 5 |
| 7 | 0x6863a4 | 0x6863b7 | 5 |
| 8 | 0x6863b8 | 0x6863cb | 5 |
| 9 | 0x6863cc | 0x68640f | 17 |
| 10 | 0x686410 | 0x68641b | 3 |
| 11 | 0x68641c | 0x68641f | 1 |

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
| 9 | 10 |
| 9 | 11 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a150, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e1 |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    CreateTask -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x3250f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686338` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686348` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x686358` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686374` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686384` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68639c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6863ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6863c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6863d4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6863dc` | No | Yes | operator_new |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x31a150` | `0x6863f4` | No | Yes | CTaskComplexEvasiveDiveAndGetUp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943928` | — | — | DATA | No | Yes |
| `0x3250fc` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x87c3e8` | — | — | INDIRECTION | No | Yes |
| `0x8e0338` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
