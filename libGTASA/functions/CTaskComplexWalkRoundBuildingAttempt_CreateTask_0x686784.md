# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686784` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x686784` .. `0x68694f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:562
DWARF DIE: cfe929
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686784
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundBuildingAttempt @ 0x331960 | CTaskComplexWalkRoundBuildingAttempt
 * CALLEE: CTaskComplexWalkRoundBuildingAttempt @ 0x3258b0 | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: byte[4] | byte[4
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: char[4] | char[4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:562
   DWARF DIE: cfe929
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexWalkRoundBuildingAttempt::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *target_entity;
  CTaskComplexWalkRoundBuildingAttempt *this;
  CVector CStack_70;
  CVector CStack_60;
  CVector CStack_50;
  CVector CStack_40;
  byte local_34 [4];
  int local_28;
  char local_24 [4];
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: CVector m_vPos@[???]
                       Unresolved local var: CVector m_vNormal@[???]
                       Unresolved local var: CVector m_OffsetVector@[???]
                       Unresolved local var: CPed * ped@[???]
                       Unresolved local var: int8 iMoveState@[???]
                       Unresolved local var: uint8 headcol@[???] */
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_28 == -1) {
    target_entity = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    target_entity = CPools::GetPed(local_28);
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,1);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_60,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_60,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_70,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_70,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: CTask * task@[???] */
  this = CTask::operator_new(0x68);
  if (target_entity == (CPed *)0x0) {
    CTaskComplexWalkRoundBuildingAttempt
              (this,(uint)local_34[0],&CStack_40,&CStack_50,&CStack_60,local_24[0] != '\0');
  }
  else {
                    /* Begin: lexical_block_16
                       Unresolved local var: CTask * task@[???] */
    CTaskComplexWalkRoundBuildingAttempt
              (this,(uint)local_34[0],(CEntity *)target_entity,&CStack_70,&CStack_50,&CStack_60,
               local_24[0] != '\0');
  }
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686784` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x686784` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x686784` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686784` | **COPY** | `(unique, 0x10000186, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 4 | `0x6867a4` | **CBRANCH** | `` | `(ram, 0x6867bc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6867a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6867b0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x6867b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 8 | `0x6867b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6867b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6867b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6867b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6867bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6867bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6867bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6867bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6867c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 17 | `0x6867c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6867c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6867c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6867c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000018c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6867c4` | **COPY** | `(unique, 0x1000018c, 1)` | `(unique, 0x10000186, 1)` | Direct copy/assignment of a value |
| 22 | `0x6867cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x6867d0` | **CBRANCH** | `` | `(ram, 0x686908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6867d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 25 | `0x6867d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6867d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6867d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6867e0` | **COPY** | `(unique, 0x10000194, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 29 | `0x6867e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6867ec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x6867f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 32 | `0x6867f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000182, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6867f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x10000183, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6867f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6867f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000182, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6867f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x10000183, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6867f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x686800` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x686800` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x686800` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x686800` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000018d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x686800` | **COPY** | `(unique, 0x10000187, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x686800` | **COPY** | `(unique, 0x1000018d, 1)` | `(unique, 0x10000195, 1)` | Direct copy/assignment of a value |
| 44 | `0x686800` | **CAST** | `(unique, 0x10000195, 1)` | `(unique, 0x10000184, 1)` | Type cast without changing bit representation |
| 45 | `0x686808` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x686808` | **CBRANCH** | `` | `(ram, 0x686820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x68680c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x686814` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x686818` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 50 | `0x686818` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x686818` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x686818` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x686820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x686820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x686820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x686828` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 57 | `0x686828` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x686828` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x686828` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000018e, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x686828` | **COPY** | `(unique, 0x10000188, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x686828` | **COPY** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000187, 1)` | Direct copy/assignment of a value |
| 62 | `0x686830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x686830` | **CBRANCH** | `` | `(ram, 0x686848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x686834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x68683c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x686840` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 67 | `0x686840` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x686840` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x686840` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x686848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x686848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x686848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x686850` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 74 | `0x686850` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x686850` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x686850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000018f, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x686850` | **COPY** | `(unique, 0x10000189, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 78 | `0x686850` | **COPY** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000188, 1)` | Direct copy/assignment of a value |
| 79 | `0x686858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x686858` | **CBRANCH** | `` | `(ram, 0x686870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x68685c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x686864` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x686868` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 84 | `0x686868` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x686868` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x686868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x686870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x686870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x686870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x686878` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 91 | `0x686878` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x686878` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x686878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000190, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x686878` | **COPY** | `(unique, 0x1000018a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 95 | `0x686878` | **COPY** | `(unique, 0x10000190, 1)` | `(unique, 0x10000189, 1)` | Direct copy/assignment of a value |
| 96 | `0x686880` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x686880` | **CBRANCH** | `` | `(ram, 0x686898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x68688c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x686890` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 100 | `0x686890` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x686890` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x686890` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x686898` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x686898` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6868a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 106 | `0x6868a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6868a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6868a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000191, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6868a0` | **COPY** | `(unique, 0x1000018b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 110 | `0x6868a0` | **COPY** | `(unique, 0x10000191, 1)` | `(unique, 0x1000018a, 1)` | Direct copy/assignment of a value |
| 111 | `0x6868a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x6868a8` | **CBRANCH** | `` | `(ram, 0x6868c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6868ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6868b4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x6868b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 116 | `0x6868b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6868b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6868b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6868c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6868c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6868c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6868c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 123 | `0x6868c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6868c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6868c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000192, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6868c8` | **COPY** | `(unique, 0x10000192, 1)` | `(unique, 0x1000018b, 1)` | Direct copy/assignment of a value |
| 127 | `0x6868d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 128 | `0x6868d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6868d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6868d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6868dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x6868dc` | **CBRANCH** | `` | `(ram, 0x686918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6868dc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffcc, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6868e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6868ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6868f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x686900` | **CALL** | `` | `(ram, 0x331960, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 138 | `0x686900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x686900` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 140 | `0x686904` | **BRANCH** | `` | `(ram, 0x686938, 1)` | Unconditional jump to target address |
| 141 | `0x686908` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x686910` | **INT_NOTEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x10000184, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x686910` | **CBRANCH** | `` | `(ram, 0x6867e4, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 144 | `0x686910` | **MULTIEQUAL** | `(unique, 0x10000179, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x686910` | **MULTIEQUAL** | `(unique, 0x10000182, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x686910` | **MULTIEQUAL** | `(unique, 0x10000183, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x686910` | **MULTIEQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x10000193, 1), (unique, 0x10000194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x686910` | **COPY** | `(unique, 0x10000193, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 149 | `0x68691c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x686920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x686924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x686928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x686934` | **CALL** | `` | `(ram, 0x3258b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 154 | `0x686934` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x686938` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x686938` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x68694c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019e, 8)` | Return from current function |
| 158 | `0x68694c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 159 | `0x68694c` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 240 | 344 | 104 |
| local_34 | (unique, 0x10000182, 1) | ? | — | 1039 | 1312 | 273 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1036 | 1062 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1036 | 1062 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1037 | 1062 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1037 | 1312 | 275 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1038 | 1312 | 274 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1039 | 1060 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1040 | 1060 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1040 | 1059 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1041 | 1059 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1042 | 1059 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1042 | 1058 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1043 | 1058 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1044 | 1058 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1044 | 1057 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1045 | 1057 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1046 | 1057 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1046 | 1056 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1047 | 1056 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1048 | 1056 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1048 | 1055 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1049 | 1055 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1050 | 1055 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1050 | 1051 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1030 | 1051 | 21 |
| target_entity | (unique, 0x10000179, 8) | ? | — | 245 | 1332 | 1087 |
| target_entity | (register, 0x4000, 8) | ? | — | 66 | 1310 | 1244 |
| target_entity | (register, 0x4098, 8) | ? | — | 345 | 1310 | 965 |
| bVar2 | (unique, 0x10000186, 1) | ? | — | 1316 | 1322 | 6 |
| bVar2 | (unique, 0x10000187, 1) | ? | — | 1317 | 1324 | 7 |
| bVar2 | (unique, 0x10000188, 1) | ? | — | 1318 | 1325 | 7 |
| bVar2 | (unique, 0x10000189, 1) | ? | — | 1319 | 1326 | 7 |
| bVar2 | (unique, 0x1000018a, 1) | ? | — | 1320 | 1327 | 7 |
| bVar2 | (unique, 0x1000018b, 1) | ? | — | 1321 | 1328 | 7 |
| cVar1 | (unique, 0x10000184, 1) | ? | — | 349 | 1331 | 982 |
| cVar1 | (unique, 0x10000193, 1) | ? | — | 1314 | 1329 | 15 |
| cVar1 | (unique, 0x10000194, 1) | ? | — | 1314 | 1330 | 16 |
| local_24 | (unique, 0x10000183, 1) | ? | — | 1120 | 1313 | 193 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1117 | 1143 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1117 | 1143 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1118 | 1143 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1118 | 1313 | 195 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1119 | 1313 | 194 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1120 | 1141 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1121 | 1141 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1121 | 1140 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1122 | 1140 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1123 | 1140 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1123 | 1139 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1124 | 1139 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1125 | 1139 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1125 | 1138 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1126 | 1138 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1127 | 1138 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1127 | 1137 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1128 | 1137 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1129 | 1137 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1129 | 1136 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1130 | 1136 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1131 | 1136 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1131 | 1132 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 270 | 1132 | 862 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1090 | 1116 | 26 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1090 | 1116 | 26 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1091 | 1116 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 1091 | 1032 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (unique, 0x10000182, 1) | 0x686910 | INDIRECT@0x6867f0, MULTIEQUAL@0x6867f8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6867bc | INDIRECT@0x6867c4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6867f8 | INDIRECT@0x686800 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x686820 | INDIRECT@0x686828 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x686848 | INDIRECT@0x686850 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x686870 | INDIRECT@0x686878 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x686898 | INDIRECT@0x6868a0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6868c0 | INDIRECT@0x6868c8 |
| target_entity | (unique, 0x10000179, 8) | 0x686910 | INT_EQUAL@0x6868dc, CAST@0x686900 |
| cVar1 | (unique, 0x10000184, 1) | 0x686910 | INT_NOTEQUAL@0x686910, CAST@0x686800 |
| local_24 | (unique, 0x10000183, 1) | 0x686910 | INDIRECT@0x6867f0, MULTIEQUAL@0x6867f8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6867bc | INDIRECT@0x6867c4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6867f8 | INDIRECT@0x686800 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x686820 | INDIRECT@0x686828 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x686848 | INDIRECT@0x686850 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x686870 | INDIRECT@0x686878 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x686898 | INDIRECT@0x6868a0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6868c0 | INDIRECT@0x6868c8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6867bc | INDIRECT@0x6867c4 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 154

## Decompiler AST

Nodes: 342 | Edges: 341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686784 | — |
| block_1 | BlockNode | B1 | 0x6867a8 | — |
| block_2 | BlockNode | B2 | 0x6867bc | — |
| block_3 | BlockNode | B3 | 0x686908 | — |
| block_4 | BlockNode | B4 | 0x6867d4 | — |
| block_5 | BlockNode | B5 | 0x686910 | — |
| block_6 | BlockNode | B6 | 0x6867e4 | — |
| block_7 | BlockNode | B7 | 0x6867f8 | — |
| block_8 | BlockNode | B8 | 0x68680c | — |
| block_9 | BlockNode | B9 | 0x686820 | — |
| block_10 | BlockNode | B10 | 0x686834 | — |
| block_11 | BlockNode | B11 | 0x686848 | — |
| block_12 | BlockNode | B12 | 0x68685c | — |
| block_13 | BlockNode | B13 | 0x686870 | — |
| block_14 | BlockNode | B14 | 0x686884 | — |
| block_15 | BlockNode | B15 | 0x686898 | — |
| block_16 | BlockNode | B16 | 0x6868ac | — |
| block_17 | BlockNode | B17 | 0x6868c0 | — |
| block_18 | BlockNode | B18 | 0x686918 | — |
| block_19 | BlockNode | B19 | 0x6868e0 | — |
| block_20 | BlockNode | B20 | 0x686938 | — |
| stmt_0 | StmtNode | assignment | 0x686784 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x686784 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x686784 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686784 | 3 |
| expr_7 | ExprNode | (unique, 0x10000186, 1) (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6867a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6867bc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6867a8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6867b0 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6867b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6867b4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6867b4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6867b4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6867b4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6867bc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6867bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6867bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6867bc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6867c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6867c4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6867c4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6867c4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6867c4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000018c, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6867c4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x10000186, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6867cc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6867d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x686908, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6867d4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6867d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6867d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6867d4 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6867e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000194, 1) (ram, 0xd88608, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6867e4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6867ec | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6867f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6867f0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000182, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6867f0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x10000183, 1), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6867f0 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6867f8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000182, 1), (stack, 0xfffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x6867f8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x10000183, 1), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x6867f8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_76 | StmtNode | call | 0x686800 | 38 |
| expr_77 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x686800 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x686800 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x686800 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000018d, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x686800 | 42 |
| expr_85 | ExprNode | (unique, 0x10000187, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x686800 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018d, 1) (unique, 0x10000195, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x686800 | 44 |
| expr_89 | ExprNode | (unique, 0x10000195, 1) (unique, 0x10000184, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x686808 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x686808 | 46 |
| expr_93 | ExprNode | None (ram, 0x686820, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x68680c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x686814 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x686818 | 49 |
| expr_99 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x686818 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x686818 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x686818 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x686820 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x686820 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x686820 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x686828 | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x686828 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x686828 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x686828 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000018e, 1), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x686828 | 60 |
| expr_121 | ExprNode | (unique, 0x10000188, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x686828 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x10000187, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x686830 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x686830 | 63 |
| expr_127 | ExprNode | None (ram, 0x686848, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x686834 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68683c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | call | 0x686840 | 66 |
| expr_133 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x686840 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x686840 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x686840 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x686848 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x686848 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x686848 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x686850 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x686850 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x686850 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x686850 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000018f, 1), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x686850 | 77 |
| expr_155 | ExprNode | (unique, 0x10000189, 1) (ram, 0xd88608, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x686850 | 78 |
| expr_157 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x10000188, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x686858 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x686858 | 80 |
| expr_161 | ExprNode | None (ram, 0x686870, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68685c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x686864 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | call | 0x686868 | 83 |
| expr_167 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x686868 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x686868 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x686868 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x686870 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x686870 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x686870 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_180 | StmtNode | call | 0x686878 | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x686878 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x686878 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x686878 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000190, 1), (const, 0xc3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x686878 | 94 |
| expr_189 | ExprNode | (unique, 0x1000018a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x686878 | 95 |
| expr_191 | ExprNode | (unique, 0x10000190, 1) (unique, 0x10000189, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x686880 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x686880 | 97 |
| expr_195 | ExprNode | None (ram, 0x686898, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68688c | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | call | 0x686890 | 99 |
| expr_199 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x686890 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x686890 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x686890 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x686898 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x686898 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | call | 0x6868a0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6868a0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xd9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6868a0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6868a0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000191, 1), (const, 0xd9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6868a0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6868a0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000191, 1) (unique, 0x1000018a, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6868a8 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6868a8 | 112 |
| expr_225 | ExprNode | None (ram, 0x6868c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6868ac | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6868b4 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | call | 0x6868b8 | 115 |
| expr_231 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6868b8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6868b8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6868b8 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6868c0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6868c0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6868c0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_244 | StmtNode | call | 0x6868c8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6868c8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xed, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6868c8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xed, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6868c8 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000192, 1), (const, 0xed, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6868c8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000192, 1) (unique, 0x1000018b, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6868d0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6868d0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xf0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6868d0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xf0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6868d0 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6868dc | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6868dc | 132 |
| expr_265 | ExprNode | None (ram, 0x686918, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6868dc | 133 |
| expr_267 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffffcc, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6868e8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6868ec | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6868f0 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | call | 0x686900 | 137 |
| expr_275 | ExprNode | None (ram, 0x331960, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_276 | StmtNode | assignment | 0x686900 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x118, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x686900 | 139 |
| expr_279 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000179, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x686904 | 140 |
| expr_281 | ExprNode | None (ram, 0x686938, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x686908 | 141 |
| expr_283 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x686910 | 142 |
| expr_285 | ExprNode | (unique, 0x10000181, 1) (unique, 0x10000184, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x686910 | 143 |
| expr_287 | ExprNode | None (ram, 0x6867e4, 1), (unique, 0x10000181, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x686910 | 144 |
| expr_289 | ExprNode | (unique, 0x10000179, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x686910 | 145 |
| expr_291 | ExprNode | (unique, 0x10000182, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x686910 | 146 |
| expr_293 | ExprNode | (unique, 0x10000183, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x686910 | 147 |
| expr_295 | ExprNode | (unique, 0x10000184, 1) (unique, 0x10000193, 1), (unique, 0x10000194, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x686910 | 148 |
| expr_297 | ExprNode | (unique, 0x10000193, 1) (ram, 0xd88608, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x68691c | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x686920 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x686924 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x686928 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x686934 | 153 |
| expr_307 | ExprNode | None (ram, 0x3258b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_308 | StmtNode | assignment | 0x686934 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x158, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x686938 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x686938 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_314 | StmtNode | return | 0x68694c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x68694c | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x68694c | 159 |
| expr_319 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686784 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x686784 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x686784 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x686784 | (unique, 0x10000186, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000186, 1) | (ram, 0xd88608, 1) | inferred |
| 4 | 0x6867a4 | if ((ram, 0xd88608, 1)) goto (ram, 0x6867bc, 1) |  | (ram, 0x6867bc, 1), (ram, 0xd88608, 1) | inferred |
| 5 | 0x6867a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x6867b0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x6867b4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 8 | 0x6867b4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x6867b4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x6867b4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x6867b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6867bc | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 13 | 0x6867bc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 14 | 0x6867bc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 15 | 0x6867bc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x6867c4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 17 | 0x6867c4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x32, 4) | inferred |
| 18 | 0x6867c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 19 | 0x6867c4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 20 | 0x6867c4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000018c, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000018c, 1), (const, 0x32, 4) | inferred |
| 21 | 0x6867c4 | (unique, 0x1000018c, 1) = copy((unique, 0x10000186, 1)) | (unique, 0x1000018c, 1) | (unique, 0x10000186, 1) | inferred |
| 22 | 0x6867cc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x6867d0 | if ((register, 0x108, 1)) goto (ram, 0x686908, 1) |  | (ram, 0x686908, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6867d4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 25 | 0x6867d4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x42, 4) | inferred |
| 26 | 0x6867d4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | inferred |
| 27 | 0x6867d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 28 | 0x6867e0 | (unique, 0x10000194, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000194, 1) | (ram, 0xd88608, 1) | inferred |
| 29 | 0x6867e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 30 | 0x6867ec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x6867f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 32 | 0x6867f0 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x10000182, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000182, 1), (const, 0x56, 4) | inferred |
| 33 | 0x6867f0 | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x10000183, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x10000183, 1), (const, 0x56, 4) | inferred |
| 34 | 0x6867f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 35 | 0x6867f8 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x10000182, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000182, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 36 | 0x6867f8 | (stack, 0xffffffffffffffdc, 1) = phi((unique, 0x10000183, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x10000183, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 37 | 0x6867f8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 38 | 0x686800 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 39 | 0x686800 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4) | inferred |
| 40 | 0x686800 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | inferred |
| 41 | 0x686800 | (ram, 0xd88608, 1) = indirect((unique, 0x1000018d, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000018d, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x686800 | (unique, 0x10000187, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000187, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x686800 | (unique, 0x1000018d, 1) = copy((unique, 0x10000195, 1)) | (unique, 0x1000018d, 1) | (unique, 0x10000195, 1) | inferred |
| 44 | 0x686800 | (unique, 0x10000195, 1) = cast((unique, 0x10000184, 1)) | (unique, 0x10000195, 1) | (unique, 0x10000184, 1) | inferred |
| 45 | 0x686808 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 46 | 0x686808 | if ((unique, 0x31500, 1)) goto (ram, 0x686820, 1) |  | (ram, 0x686820, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x68680c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 48 | 0x686814 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x686818 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 50 | 0x686818 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | inferred |
| 51 | 0x686818 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | inferred |
| 52 | 0x686818 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 53 | 0x686820 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 54 | 0x686820 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 55 | 0x686820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 56 | 0x686828 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 57 | 0x686828 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x7f, 4) | inferred |
| 58 | 0x686828 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7f, 4) | inferred |
| 59 | 0x686828 | (ram, 0xd88608, 1) = indirect((unique, 0x1000018e, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000018e, 1), (const, 0x7f, 4) | inferred |
| 60 | 0x686828 | (unique, 0x10000188, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000188, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x686828 | (unique, 0x1000018e, 1) = copy((unique, 0x10000187, 1)) | (unique, 0x1000018e, 1) | (unique, 0x10000187, 1) | inferred |
| 62 | 0x686830 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 63 | 0x686830 | if ((unique, 0x31500, 1)) goto (ram, 0x686848, 1) |  | (ram, 0x686848, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x686834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 65 | 0x68683c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x686840 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 67 | 0x686840 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x92, 4) | inferred |
| 68 | 0x686840 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x92, 4) | inferred |
| 69 | 0x686840 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 70 | 0x686848 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 71 | 0x686848 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 72 | 0x686848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 73 | 0x686850 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 74 | 0x686850 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4) | inferred |
| 75 | 0x686850 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa1, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa1, 4) | inferred |
| 76 | 0x686850 | (ram, 0xd88608, 1) = indirect((unique, 0x1000018f, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000018f, 1), (const, 0xa1, 4) | inferred |
| 77 | 0x686850 | (unique, 0x10000189, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000189, 1) | (ram, 0xd88608, 1) | inferred |
| 78 | 0x686850 | (unique, 0x1000018f, 1) = copy((unique, 0x10000188, 1)) | (unique, 0x1000018f, 1) | (unique, 0x10000188, 1) | inferred |
| 79 | 0x686858 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 80 | 0x686858 | if ((unique, 0x31500, 1)) goto (ram, 0x686870, 1) |  | (ram, 0x686870, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x68685c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 82 | 0x686864 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x686868 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 84 | 0x686868 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb4, 4) | inferred |
| 85 | 0x686868 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb4, 4) | inferred |
| 86 | 0x686868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 87 | 0x686870 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 88 | 0x686870 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 89 | 0x686870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 90 | 0x686878 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 91 | 0x686878 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4) | inferred |
| 92 | 0x686878 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc3, 4) | inferred |
| 93 | 0x686878 | (ram, 0xd88608, 1) = indirect((unique, 0x10000190, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000190, 1), (const, 0xc3, 4) | inferred |
| 94 | 0x686878 | (unique, 0x1000018a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000018a, 1) | (ram, 0xd88608, 1) | inferred |
| 95 | 0x686878 | (unique, 0x10000190, 1) = copy((unique, 0x10000189, 1)) | (unique, 0x10000190, 1) | (unique, 0x10000189, 1) | inferred |
| 96 | 0x686880 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 97 | 0x686880 | if ((unique, 0x31500, 1)) goto (ram, 0x686898, 1) |  | (ram, 0x686898, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x68688c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x686890 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 100 | 0x686890 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xd0, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xd0, 4) | inferred |
| 101 | 0x686890 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd0, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd0, 4) | inferred |
| 102 | 0x686890 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 103 | 0x686898 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 104 | 0x686898 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 105 | 0x6868a0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 106 | 0x6868a0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xd9, 4) | inferred |
| 107 | 0x6868a0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd9, 4) | inferred |
| 108 | 0x6868a0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000191, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000191, 1), (const, 0xd9, 4) | inferred |
| 109 | 0x6868a0 | (unique, 0x1000018b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000018b, 1) | (ram, 0xd88608, 1) | inferred |
| 110 | 0x6868a0 | (unique, 0x10000191, 1) = copy((unique, 0x1000018a, 1)) | (unique, 0x10000191, 1) | (unique, 0x1000018a, 1) | inferred |
| 111 | 0x6868a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 112 | 0x6868a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6868c0, 1) |  | (ram, 0x6868c0, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x6868ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 114 | 0x6868b4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x6868b8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 116 | 0x6868b8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xe6, 4) | inferred |
| 117 | 0x6868b8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4) | inferred |
| 118 | 0x6868b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 119 | 0x6868c0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 120 | 0x6868c0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 121 | 0x6868c0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 122 | 0x6868c8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 123 | 0x6868c8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xed, 4) | inferred |
| 124 | 0x6868c8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xed, 4) | inferred |
| 125 | 0x6868c8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000192, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000192, 1), (const, 0xed, 4) | inferred |
| 126 | 0x6868c8 | (unique, 0x10000192, 1) = copy((unique, 0x1000018b, 1)) | (unique, 0x10000192, 1) | (unique, 0x1000018b, 1) | inferred |
| 127 | 0x6868d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 128 | 0x6868d0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xf0, 4) | inferred |
| 129 | 0x6868d0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xf0, 4) | inferred |
| 130 | 0x6868d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 131 | 0x6868dc | (unique, 0x31600, 1) = int_equal((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6868dc | if ((unique, 0x31600, 1)) goto (ram, 0x686918, 1) |  | (ram, 0x686918, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x6868dc | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffffcc, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffcc, 1) | inferred |
| 134 | 0x6868e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 135 | 0x6868ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 136 | 0x6868f0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 137 | 0x686900 | (ram, 0x331960, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x10000196, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x108, 1)) |  | (ram, 0x331960, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 138 | 0x686900 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x118, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x118, 4) | inferred |
| 139 | 0x686900 | (unique, 0x10000196, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000179, 8) | inferred |
| 140 | 0x686904 | branch((ram, 0x686938, 1)) |  | (ram, 0x686938, 1) | inferred |
| 141 | 0x686908 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x686910 | (unique, 0x10000181, 1) = int_notequal((unique, 0x10000184, 1), (const, 0x0, 1)) | (unique, 0x10000181, 1) | (unique, 0x10000184, 1), (const, 0x0, 1) | inferred |
| 143 | 0x686910 | if ((unique, 0x10000181, 1)) goto (ram, 0x6867e4, 1) |  | (ram, 0x6867e4, 1), (unique, 0x10000181, 1) | inferred |
| 144 | 0x686910 | (unique, 0x10000179, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000179, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x686910 | (unique, 0x10000182, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (unique, 0x10000182, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 146 | 0x686910 | (unique, 0x10000183, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x10000183, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 147 | 0x686910 | (unique, 0x10000184, 1) = phi((unique, 0x10000193, 1), (unique, 0x10000194, 1)) | (unique, 0x10000184, 1) | (unique, 0x10000193, 1), (unique, 0x10000194, 1) | inferred |
| 148 | 0x686910 | (unique, 0x10000193, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000193, 1) | (ram, 0xd88608, 1) | inferred |
| 149 | 0x68691c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 150 | 0x686920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 151 | 0x686924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 152 | 0x686928 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 153 | 0x686934 | (ram, 0x3258b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x108, 1)) |  | (ram, 0x3258b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 154 | 0x686934 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x158, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x158, 4) | inferred |
| 155 | 0x686938 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x686938 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 157 | 0x68694c | return (unique, 0x1000019e, 8) |  | (const, 0x0, 8), (unique, 0x1000019e, 8) | inferred |
| 158 | 0x68694c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 159 | 0x68694c | (unique, 0x1000019e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x686784\n0x6867a4"]
    BB1["Block 1\n0x6867a8\n0x6867b8"]
    BB2["Block 2\n0x6867bc\n0x6867d0"]
    BB3["Block 3\n0x686908\n0x686910"]
    BB4["Block 4\n0x6867d4\n0x6867e0"]
    BB5["Block 5\n0x686910\n0x686910"]
    BB6["Block 6\n0x6867e4\n0x6867f4"]
    BB7["Block 7\n0x6867f8\n0x686808"]
    BB8["Block 8\n0x68680c\n0x68681c"]
    BB9["Block 9\n0x686820\n0x686830"]
    BB10["Block 10\n0x686834\n0x686844"]
    BB11["Block 11\n0x686848\n0x686858"]
    BB12["Block 12\n0x68685c\n0x68686c"]
    BB13["Block 13\n0x686870\n0x686880"]
    BB14["Block 14\n0x686884\n0x686894"]
    BB15["Block 15\n0x686898\n0x6868a8"]
    BB16["Block 16\n0x6868ac\n0x6868bc"]
    BB17["Block 17\n0x6868c0\n0x6868dc"]
    BB18["Block 18\n0x686918\n0x686934"]
    BB19["Block 19\n0x6868e0\n0x686904"]
    BB20["Block 20\n0x686938\n0x68694c"]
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
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686784 | 0x6867a4 | 0 | 2 |
| 1 | 0x6867a8 | 0x6867b8 | 1 | 1 |
| 2 | 0x6867bc | 0x6867d0 | 2 | 2 |
| 3 | 0x686908 | 0x686910 | 1 | 1 |
| 4 | 0x6867d4 | 0x6867e0 | 1 | 1 |
| 5 | 0x686910 | 0x686910 | 2 | 2 |
| 6 | 0x6867e4 | 0x6867f4 | 1 | 1 |
| 7 | 0x6867f8 | 0x686808 | 2 | 2 |
| 8 | 0x68680c | 0x68681c | 1 | 1 |
| 9 | 0x686820 | 0x686830 | 2 | 2 |
| 10 | 0x686834 | 0x686844 | 1 | 1 |
| 11 | 0x686848 | 0x686858 | 2 | 2 |
| 12 | 0x68685c | 0x68686c | 1 | 1 |
| 13 | 0x686870 | 0x686880 | 2 | 2 |
| 14 | 0x686884 | 0x686894 | 1 | 1 |
| 15 | 0x686898 | 0x6868a8 | 2 | 2 |
| 16 | 0x6868ac | 0x6868bc | 1 | 1 |
| 17 | 0x6868c0 | 0x6868dc | 2 | 2 |
| 18 | 0x686918 | 0x686934 | 1 | 1 |
| 19 | 0x6868e0 | 0x686904 | 1 | 1 |
| 20 | 0x686938 | 0x68694c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x686784\n0x6867a7"]
    BB1["Block 1\n0x6867a8\n0x6867bb"]
    BB2["Block 2\n0x6867bc\n0x6867d3"]
    BB3["Block 3\n0x6867d4\n0x6867e3"]
    BB4["Block 4\n0x6867e4\n0x6867f7"]
    BB5["Block 5\n0x6867f8\n0x68680b"]
    BB6["Block 6\n0x68680c\n0x68681f"]
    BB7["Block 7\n0x686820\n0x686833"]
    BB8["Block 8\n0x686834\n0x686847"]
    BB9["Block 9\n0x686848\n0x68685b"]
    BB10["Block 10\n0x68685c\n0x68686f"]
    BB11["Block 11\n0x686870\n0x686883"]
    BB12["Block 12\n0x686884\n0x686897"]
    BB13["Block 13\n0x686898\n0x6868ab"]
    BB14["Block 14\n0x6868ac\n0x6868bf"]
    BB15["Block 15\n0x6868c0\n0x6868df"]
    BB16["Block 16\n0x6868e0\n0x686907"]
    BB17["Block 17\n0x686908\n0x686913"]
    BB18["Block 18\n0x686914\n0x686917"]
    BB19["Block 19\n0x686918\n0x686937"]
    BB20["Block 20\n0x686938\n0x68694f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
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
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686784 | 0x6867a7 | 9 |
| 1 | 0x6867a8 | 0x6867bb | 5 |
| 2 | 0x6867bc | 0x6867d3 | 6 |
| 3 | 0x6867d4 | 0x6867e3 | 4 |
| 4 | 0x6867e4 | 0x6867f7 | 5 |
| 5 | 0x6867f8 | 0x68680b | 5 |
| 6 | 0x68680c | 0x68681f | 5 |
| 7 | 0x686820 | 0x686833 | 5 |
| 8 | 0x686834 | 0x686847 | 5 |
| 9 | 0x686848 | 0x68685b | 5 |
| 10 | 0x68685c | 0x68686f | 5 |
| 11 | 0x686870 | 0x686883 | 5 |
| 12 | 0x686884 | 0x686897 | 5 |
| 13 | 0x686898 | 0x6868ab | 5 |
| 14 | 0x6868ac | 0x6868bf | 5 |
| 15 | 0x6868c0 | 0x6868df | 8 |
| 16 | 0x6868e0 | 0x686907 | 10 |
| 17 | 0x686908 | 0x686913 | 3 |
| 18 | 0x686914 | 0x686917 | 1 |
| 19 | 0x686918 | 0x686937 | 8 |
| 20 | 0x686938 | 0x68694f | 6 |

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
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331960, 8) |
| call_arg | callee: (ram, 0x3258b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019e |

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
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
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
    CTaskComplexWalkRoundBuildingAttempt_callee["CTaskComplexWalkRoundBuildingAttempt"]
    CreateTask -->|"call"| CTaskComplexWalkRoundBuildingAttempt_callee
    CTaskComplexWalkRoundBuildingAttempt_callee["CTaskComplexWalkRoundBuildingAttempt"]
    CreateTask -->|"call"| CTaskComplexWalkRoundBuildingAttempt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x327ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6867b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6867c4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x6867d4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6867f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686800` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686818` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686828` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686840` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686850` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686868` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686878` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686890` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6868a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6868b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6868c8` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6868d0` | No | Yes | operator_new |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x331960` | `0x686900` | No | Yes | CTaskComplexWalkRoundBuildingAttempt |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x3258b0` | `0x686934` | No | Yes | CTaskComplexWalkRoundBuildingAttempt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945010` | — | — | DATA | No | Yes |
| `0x327ecc` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | COMPUTED_CALL | Yes | Yes |
| `0x87c410` | — | — | INDIRECTION | No | Yes |
| `0x8e03d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
