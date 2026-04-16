# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a338` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x68a338` .. `0x68a5ff` |

## Function Metadata

**Comment:**

TaskFlee.h:373
DWARF DIE: d064d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a338
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFleeAnyMeans @ 0x31a5d0 | CTaskComplexFleeAnyMeans
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.h:373
   DWARF DIE: d064d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFleeAnyMeans::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pFleeEntity;
  CTaskComplexFleeAnyMeans *this;
  float local_4c;
  int local_48;
  float fStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  undefined1[4] auStack_34 [4];
  float local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pFleeEntity@[???]
                       Unresolved local var: float m_fSafeDistance@[???]
                       Unresolved local var: int m_iFleeTime@[???]
                       Unresolved local var: int m_iShootTime@[???]
                       Unresolved local var: int m_iShootRecoverTime@[???]
                       Unresolved local var: float m_fStealCarDist@[???]
                       Unresolved local var: int m_iEntityPosCheckPeriod@[???]
                       Unresolved local var: float m_fEntityPosChangeThreshold@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_bAttackWhileFleeing@[???] */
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
  bVar2 = UseDataFence;
  if (local_24 == 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_28 != -NAN) {
      pFleeEntity = (CPed *)CPools::GetVehicle((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a450;
    }
  }
  else if (local_24 == 4) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_28 != -NAN) {
      pFleeEntity = (CPed *)CPools::GetObject((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a450;
    }
  }
  else if (local_24 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_28 != -NAN) {
      pFleeEntity = CPools::GetPed((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a450;
    }
  }
  pFleeEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068a450:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_3c,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_44,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_4c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_4c,4);
  this = CTask::operator_new(0x68);
  CTaskComplexFleeAnyMeans
            (this,(CEntity *)pFleeEntity,local_28 != 0.0,(float)local_38,iStack_3c,local_40,
             (int)fStack_44,(float)local_48,(int)local_4c,1.0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a338` | **COPY** | `(unique, 0x10000270, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68a358` | **CBRANCH** | `` | `(ram, 0x68a370, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68a35c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68a364` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68a368` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68a368` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68a368` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x68a370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x68a370` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x68a378` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68a378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68a378` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000279, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68a378` | **COPY** | `(unique, 0x10000271, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 34 | `0x68a378` | **COPY** | `(unique, 0x10000279, 1)` | `(unique, 0x10000270, 1)` | Direct copy/assignment of a value |
| 35 | `0x68a380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 36 | `0x68a384` | **CBRANCH** | `` | `(ram, 0x68a3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x68a388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 38 | `0x68a38c` | **CBRANCH** | `` | `(ram, 0x68a410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x68a390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 40 | `0x68a394` | **CBRANCH** | `` | `(ram, 0x68a458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x68a39c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x68a39c` | **CBRANCH** | `` | `(ram, 0x68a3b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x68a3a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x68a3a8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x68a3ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68a3ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68a3ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x68a3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x68a3b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68a3bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68a3bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x68a3bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68a3bc` | **COPY** | `(unique, 0x1000027c, 1)` | `(unique, 0x10000271, 1)` | Direct copy/assignment of a value |
| 72 | `0x68a3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 73 | `0x68a3c8` | **CBRANCH** | `` | `(ram, 0x68a458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x68a3cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100002a2, 4)` | Direct function call |
| 75 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68a3cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68a3cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68a3cc` | **CAST** | `(unique, 0x100002a2, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 84 | `0x68a3d0` | **BRANCH** | `` | `(ram, 0x68a448, 1)` | Unconditional jump to target address |
| 85 | `0x68a3d0` | **COPY** | `(unique, 0x10000286, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 86 | `0x68a3d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x68a3d8` | **CBRANCH** | `` | `(ram, 0x68a3f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x68a3dc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x68a3e4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x68a3e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 91 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68a3e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68a3e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68a3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x68a3f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x68a3f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68a3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x68a3f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027a, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x68a3f8` | **COPY** | `(unique, 0x1000027a, 1)` | `(unique, 0x10000271, 1)` | Direct copy/assignment of a value |
| 117 | `0x68a400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 118 | `0x68a404` | **CBRANCH** | `` | `(ram, 0x68a458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x68a408` | **CALL** | `(unique, 0x1000028e, 8)` | `(ram, 0x31fc40, 8), (unique, 0x1000028a, 4)` | Direct function call |
| 120 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x68a408` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x68a408` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68a408` | **CAST** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 129 | `0x68a408` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 130 | `0x68a40c` | **BRANCH** | `` | `(ram, 0x68a448, 1)` | Unconditional jump to target address |
| 131 | `0x68a40c` | **COPY** | `(unique, 0x10000288, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 132 | `0x68a414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x68a414` | **CBRANCH** | `` | `(ram, 0x68a42c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x68a418` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x68a420` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x68a424` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 137 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68a424` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68a424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x68a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x68a42c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x68a434` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 154 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68a434` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68a434` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027b, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68a434` | **COPY** | `(unique, 0x1000027b, 1)` | `(unique, 0x10000271, 1)` | Direct copy/assignment of a value |
| 163 | `0x68a43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 164 | `0x68a440` | **CBRANCH** | `` | `(ram, 0x68a458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x68a444` | **CALL** | `(unique, 0x1000029a, 8)` | `(ram, 0x328630, 8), (unique, 0x10000296, 4)` | Direct function call |
| 166 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68a444` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68a444` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68a444` | **COPY** | `(unique, 0x10000287, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 175 | `0x68a444` | **CAST** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 176 | `0x68a444` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 177 | `0x68a450` | **INT_NOTEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x1000026d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x68a450` | **CBRANCH** | `` | `(ram, 0x68a464, 1), (unique, 0x10000248, 1)` | Conditional branch based on boolean condition |
| 179 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000249, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x68a450` | **MULTIEQUAL** | `(unique, 0x1000026d, 1)` | `(unique, 0x10000285, 1), (unique, 0x10000286, 1), (unique, 0x10000287...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x68a458` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x68a458` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x68a458` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x68a460` | **COPY** | `(unique, 0x10000285, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 198 | `0x68a464` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x68a46c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x68a470` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 201 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000251, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000255, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000259, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000025d, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000261, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000265, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x68a470` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000269, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68a470` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000261, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x68a478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x68a478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x68a480` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 218 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68a480` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68a480` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68a480` | **COPY** | `(unique, 0x10000272, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 227 | `0x68a480` | **COPY** | `(unique, 0x1000027d, 1)` | `(unique, 0x100002a6, 1)` | Direct copy/assignment of a value |
| 228 | `0x68a480` | **CAST** | `(unique, 0x100002a6, 1)` | `(unique, 0x1000026d, 1)` | Type cast without changing bit representation |
| 229 | `0x68a488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x68a488` | **CBRANCH** | `` | `(ram, 0x68a4a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x68a48c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x68a494` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x68a498` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 234 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x68a498` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68a498` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x68a4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x68a4a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x68a4a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 251 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x68a4a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x68a4a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x68a4a8` | **COPY** | `(unique, 0x10000273, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 260 | `0x68a4a8` | **COPY** | `(unique, 0x1000027e, 1)` | `(unique, 0x10000272, 1)` | Direct copy/assignment of a value |
| 261 | `0x68a4b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x68a4b0` | **CBRANCH** | `` | `(ram, 0x68a4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x68a4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x68a4bc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 265 | `0x68a4c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 266 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x68a4c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x68a4c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x68a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x68a4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x68a4d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 283 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x68a4d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x68a4d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000027f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x68a4d0` | **COPY** | `(unique, 0x10000274, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 292 | `0x68a4d0` | **COPY** | `(unique, 0x1000027f, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 293 | `0x68a4d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x68a4d8` | **CBRANCH** | `` | `(ram, 0x68a4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x68a4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x68a4e4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 297 | `0x68a4e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 298 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x68a4e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x68a4e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x68a4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x68a4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x68a4f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 315 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x68a4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x68a4f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000280, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x68a4f8` | **COPY** | `(unique, 0x10000275, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 324 | `0x68a4f8` | **COPY** | `(unique, 0x10000280, 1)` | `(unique, 0x10000274, 1)` | Direct copy/assignment of a value |
| 325 | `0x68a500` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 326 | `0x68a500` | **CBRANCH** | `` | `(ram, 0x68a518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 327 | `0x68a504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x68a50c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 329 | `0x68a510` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 330 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x68a510` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x68a510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x68a518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x68a518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x68a520` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 347 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x68a520` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x68a520` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000281, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x68a520` | **COPY** | `(unique, 0x10000276, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 356 | `0x68a520` | **COPY** | `(unique, 0x10000281, 1)` | `(unique, 0x10000275, 1)` | Direct copy/assignment of a value |
| 357 | `0x68a528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 358 | `0x68a528` | **CBRANCH** | `` | `(ram, 0x68a540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x68a52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x68a534` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 361 | `0x68a538` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 362 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x68a538` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x68a538` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x68a540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x68a540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x68a548` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 379 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x68a548` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x68a548` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000282, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x68a548` | **COPY** | `(unique, 0x10000277, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 388 | `0x68a548` | **COPY** | `(unique, 0x10000282, 1)` | `(unique, 0x10000276, 1)` | Direct copy/assignment of a value |
| 389 | `0x68a550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 390 | `0x68a550` | **CBRANCH** | `` | `(ram, 0x68a568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 391 | `0x68a554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x68a55c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 393 | `0x68a560` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 394 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x68a560` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x68a560` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x68a568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x68a568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x68a570` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 411 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x68a570` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x68a570` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000283, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x68a570` | **COPY** | `(unique, 0x10000278, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 420 | `0x68a570` | **COPY** | `(unique, 0x10000283, 1)` | `(unique, 0x10000277, 1)` | Direct copy/assignment of a value |
| 421 | `0x68a578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x68a578` | **CBRANCH** | `` | `(ram, 0x68a590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 423 | `0x68a57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x68a584` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 425 | `0x68a588` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 426 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x68a588` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x68a588` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x68a590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x68a590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x68a598` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 443 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x68a598` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x68a598` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000284, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x68a598` | **COPY** | `(unique, 0x10000284, 1)` | `(unique, 0x10000278, 1)` | Direct copy/assignment of a value |
| 452 | `0x68a5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 453 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x68a5a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x68a5a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x68a5b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 462 | `0x68a5c4` | **TRUNC** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 463 | `0x68a5cc` | **TRUNC** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 464 | `0x68a5d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 465 | `0x68a5d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 466 | `0x68a5e4` | **CALL** | `` | `(ram, 0x31a5d0, 8), (register, 0x4000, 8), (unique, 0x100002a7, 8), (...` | Direct function call |
| 467 | `0x68a5e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x68a5e4` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 469 | `0x68a5e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 470 | `0x68a5fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002af, 8)` | Return from current function |
| 471 | `0x68a5fc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 472 | `0x68a5fc` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x1000026d, 1) | ? | — | 123 | 3361 | 3238 |
| cVar1 | (unique, 0x10000285, 1) | ? | — | 3327 | 3351 | 24 |
| cVar1 | (unique, 0x10000286, 1) | ? | — | 3327 | 3352 | 25 |
| cVar1 | (unique, 0x10000287, 1) | ? | — | 3327 | 3353 | 26 |
| cVar1 | (unique, 0x10000288, 1) | ? | — | 3327 | 3354 | 27 |
| fStack_44 | (unique, 0x10000259, 4) | ? | — | 2760 | 3322 | 562 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2749 | 2792 | 43 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2749 | 2792 | 43 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2750 | 2792 | 42 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2750 | 2789 | 39 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2757 | 2785 | 28 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2758 | 2785 | 27 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2758 | 2784 | 26 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2759 | 3322 | 563 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2751 | 2789 | 38 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2752 | 2789 | 37 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2752 | 2784 | 32 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2753 | 3322 | 569 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2754 | 2787 | 33 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2755 | 2787 | 32 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2755 | 2784 | 29 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2756 | 3322 | 566 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2784 | 3322 | 538 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2760 | 2791 | 31 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2761 | 2791 | 30 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2761 | 2788 | 27 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2762 | 2788 | 26 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2763 | 2788 | 25 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2763 | 2786 | 23 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2764 | 2786 | 22 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2765 | 2786 | 21 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2765 | 2783 | 18 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2766 | 2783 | 17 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2767 | 2783 | 16 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2767 | 2781 | 14 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2768 | 2781 | 13 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2769 | 2781 | 12 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2769 | 2780 | 11 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2770 | 2780 | 10 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2771 | 2780 | 9 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2771 | 2779 | 8 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2772 | 2779 | 7 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2773 | 2779 | 6 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2773 | 2778 | 5 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2774 | 2778 | 4 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2775 | 2778 | 3 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2775 | 2776 | 1 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 405 | 2776 | 2371 |
| iStack_3c | (unique, 0x10000261, 4) | ? | — | 2848 | 3324 | 476 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2837 | 2880 | 43 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2837 | 2880 | 43 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2838 | 2880 | 42 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2838 | 2877 | 39 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2845 | 2873 | 28 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2846 | 2873 | 27 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2846 | 2872 | 26 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2847 | 3324 | 477 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2839 | 2877 | 38 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2840 | 2877 | 37 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2840 | 2872 | 32 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2841 | 3324 | 483 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2842 | 2875 | 33 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2843 | 2875 | 32 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2843 | 2872 | 29 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2844 | 3324 | 480 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2872 | 3324 | 452 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2848 | 2879 | 31 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2849 | 2879 | 30 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2849 | 2876 | 27 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2850 | 2876 | 26 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2851 | 2876 | 25 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2851 | 2874 | 23 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2852 | 2874 | 22 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2853 | 2874 | 21 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2853 | 2871 | 18 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2854 | 2871 | 17 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2855 | 2871 | 16 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2855 | 2869 | 14 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2856 | 2869 | 13 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2857 | 2869 | 12 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2857 | 2868 | 11 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2858 | 2868 | 10 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2859 | 2868 | 9 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2859 | 2867 | 8 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2860 | 2867 | 7 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2861 | 2867 | 6 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2861 | 2866 | 5 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2862 | 2866 | 4 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2863 | 2866 | 3 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 2863 | 2864 | 1 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 430 | 2864 | 2434 |
| bVar2 | (unique, 0x10000270, 1) | ? | — | 3330 | 3339 | 9 |
| bVar2 | (unique, 0x10000271, 1) | ? | — | 3331 | 3342 | 11 |
| bVar2 | (unique, 0x10000272, 1) | ? | — | 3332 | 3344 | 12 |
| bVar2 | (unique, 0x10000273, 1) | ? | — | 3333 | 3345 | 12 |
| bVar2 | (unique, 0x10000274, 1) | ? | — | 3334 | 3346 | 12 |
| bVar2 | (unique, 0x10000275, 1) | ? | — | 3335 | 3347 | 12 |
| bVar2 | (unique, 0x10000276, 1) | ? | — | 3336 | 3348 | 12 |
| bVar2 | (unique, 0x10000277, 1) | ? | — | 3337 | 3349 | 12 |
| bVar2 | (unique, 0x10000278, 1) | ? | — | 3338 | 3350 | 12 |
| local_4c | (unique, 0x10000251, 4) | ? | — | 2672 | 3320 | 648 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2661 | 2704 | 43 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2661 | 2704 | 43 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2662 | 2704 | 42 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2662 | 2701 | 39 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2669 | 2697 | 28 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2670 | 2697 | 27 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2670 | 2696 | 26 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2671 | 3320 | 649 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2663 | 2701 | 38 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2664 | 2701 | 37 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2664 | 2696 | 32 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2665 | 3320 | 655 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2666 | 2699 | 33 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2667 | 2699 | 32 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2667 | 2696 | 29 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2668 | 3320 | 652 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2696 | 3320 | 624 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2672 | 2703 | 31 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2673 | 2703 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2673 | 2700 | 27 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2674 | 2700 | 26 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2675 | 2700 | 25 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2675 | 2698 | 23 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2676 | 2698 | 22 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2677 | 2698 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2677 | 2695 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2678 | 2695 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2679 | 2695 | 16 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2679 | 2693 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2680 | 2693 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2681 | 2693 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2681 | 2692 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2682 | 2692 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2683 | 2692 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2683 | 2691 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2684 | 2691 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2685 | 2691 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2685 | 2690 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2686 | 2690 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2687 | 2690 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2687 | 2688 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 409 | 2688 | 2279 |
| local_48 | (unique, 0x10000255, 4) | ? | — | 2716 | 3321 | 605 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2705 | 2748 | 43 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2705 | 2748 | 43 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2706 | 2748 | 42 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2706 | 2745 | 39 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2713 | 2741 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2714 | 2741 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2714 | 2740 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2715 | 3321 | 606 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2707 | 2745 | 38 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2708 | 2745 | 37 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2708 | 2740 | 32 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2709 | 3321 | 612 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2710 | 2743 | 33 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2711 | 2743 | 32 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2711 | 2740 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2712 | 3321 | 609 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2740 | 3321 | 581 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2716 | 2747 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2717 | 2747 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2717 | 2744 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2718 | 2744 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2719 | 2744 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2719 | 2742 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2720 | 2742 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2721 | 2742 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2721 | 2739 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2722 | 2739 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2723 | 2739 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2723 | 2737 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2724 | 2737 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2725 | 2737 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2725 | 2736 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2726 | 2736 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2727 | 2736 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2727 | 2735 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2728 | 2735 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2729 | 2735 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2729 | 2734 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2730 | 2734 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2731 | 2734 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2731 | 2732 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 422 | 2732 | 2310 |
| pFleeEntity | (unique, 0x10000249, 8) | ? | — | 3319 | 3362 | 43 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 117 | 3319 | 3202 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 3319 | 3359 | 40 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 3319 | 3357 | 38 |
| pFleeEntity | (register, 0x4098, 8) | ? | — | 466 | 3319 | 2853 |
| this | (register, 0x4000, 8) | ? | — | 350 | 431 | 81 |
| local_28 | (unique, 0x10000269, 4) | ? | — | 2980 | 3326 | 346 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2969 | 3012 | 43 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2969 | 3012 | 43 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2970 | 3012 | 42 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2970 | 3009 | 39 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2977 | 3005 | 28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2978 | 3005 | 27 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 110 | 3360 | 3250 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2979 | 3326 | 347 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2971 | 3009 | 38 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2972 | 3009 | 37 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 536 | 3356 | 2820 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2973 | 3326 | 353 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2974 | 3007 | 33 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2975 | 3007 | 32 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 500 | 3358 | 2858 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2976 | 3326 | 350 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 3004 | 3326 | 322 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2980 | 3011 | 31 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2981 | 3011 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2981 | 3008 | 27 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2982 | 3008 | 26 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2983 | 3008 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2983 | 3006 | 23 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2984 | 3006 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2985 | 3006 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2985 | 3003 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2986 | 3003 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2987 | 3003 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2987 | 3001 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2988 | 3001 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2989 | 3001 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2989 | 3000 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2990 | 3000 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2991 | 3000 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2991 | 2999 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2992 | 2999 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2993 | 2999 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2993 | 2998 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2994 | 2998 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2995 | 2998 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2995 | 2996 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2653 | 2996 | 343 |
| local_40 | (unique, 0x1000025d, 4) | ? | — | 2804 | 3323 | 519 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2793 | 2836 | 43 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2793 | 2836 | 43 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2794 | 2836 | 42 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2794 | 2833 | 39 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2801 | 2829 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2802 | 2829 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2802 | 2828 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2803 | 3323 | 520 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2795 | 2833 | 38 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2796 | 2833 | 37 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2796 | 2828 | 32 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2797 | 3323 | 526 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2798 | 2831 | 33 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2799 | 2831 | 32 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2799 | 2828 | 29 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2800 | 3323 | 523 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2828 | 3323 | 495 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2804 | 2835 | 31 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2805 | 2835 | 30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2805 | 2832 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2806 | 2832 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2807 | 2832 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2807 | 2830 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2808 | 2830 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2809 | 2830 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2809 | 2827 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2810 | 2827 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2811 | 2827 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2811 | 2825 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2812 | 2825 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2813 | 2825 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2813 | 2824 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2814 | 2824 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2815 | 2824 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2815 | 2823 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2816 | 2823 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2817 | 2823 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2817 | 2822 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2818 | 2822 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2819 | 2822 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2819 | 2820 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 430 | 2820 | 2390 |
| local_38 | (unique, 0x10000265, 4) | ? | — | 2892 | 3325 | 433 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2881 | 2924 | 43 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2881 | 2924 | 43 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2882 | 2924 | 42 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2882 | 2921 | 39 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2889 | 2917 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2890 | 2917 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2890 | 2916 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2891 | 3325 | 434 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2883 | 2921 | 38 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2884 | 2921 | 37 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2884 | 2916 | 32 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2885 | 3325 | 440 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2886 | 2919 | 33 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2887 | 2919 | 32 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2887 | 2916 | 29 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2888 | 3325 | 437 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2916 | 3325 | 409 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2892 | 2923 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2893 | 2923 | 30 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2893 | 2920 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2894 | 2920 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2895 | 2920 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2895 | 2918 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2896 | 2918 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2897 | 2918 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2897 | 2915 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2898 | 2915 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2899 | 2915 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2899 | 2913 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2900 | 2913 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2901 | 2913 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2901 | 2912 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2902 | 2912 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2903 | 2912 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2903 | 2911 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2904 | 2911 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2905 | 2911 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2905 | 2910 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2906 | 2910 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2907 | 2910 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2907 | 2908 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 417 | 2908 | 2491 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 3013 | 3056 | 43 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 3013 | 3056 | 43 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 3014 | 3056 | 42 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 3014 | 2961 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x1000026d, 1) | 0x68a450 | INT_NOTEQUAL@0x68a450, CAST@0x68a480 |
| fStack_44 | (unique, 0x10000259, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a370 | INDIRECT@0x68a378 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a42c | INDIRECT@0x68a434 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a478 | INDIRECT@0x68a480 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a518 | INDIRECT@0x68a520 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a540 | INDIRECT@0x68a548 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a568 | INDIRECT@0x68a570 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68a590 | INDIRECT@0x68a598 |
| iStack_3c | (unique, 0x10000261, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a370 | INDIRECT@0x68a378 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a42c | INDIRECT@0x68a434 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a478 | INDIRECT@0x68a480 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a518 | INDIRECT@0x68a520 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a540 | INDIRECT@0x68a548 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a568 | INDIRECT@0x68a570 |
| iStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68a590 | INDIRECT@0x68a598 |
| local_4c | (unique, 0x10000251, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a370 | INDIRECT@0x68a378 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a42c | INDIRECT@0x68a434 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a478 | INDIRECT@0x68a480 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a518 | INDIRECT@0x68a520 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a540 | INDIRECT@0x68a548 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a568 | INDIRECT@0x68a570 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x68a590 | INDIRECT@0x68a598 |
| local_48 | (unique, 0x10000255, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a370 | INDIRECT@0x68a378 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a42c | INDIRECT@0x68a434 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a478 | INDIRECT@0x68a480 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a518 | INDIRECT@0x68a520 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a540 | INDIRECT@0x68a548 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a568 | INDIRECT@0x68a570 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68a590 | INDIRECT@0x68a598 |
| pFleeEntity | (unique, 0x10000249, 8) | 0x68a450 | CAST@0x68a5e4 |
| local_28 | (unique, 0x10000269, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a370 | INDIRECT@0x68a378 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a42c | INDIRECT@0x68a434 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a478 | INDIRECT@0x68a480 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a518 | INDIRECT@0x68a520 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a540 | INDIRECT@0x68a548 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a568 | INDIRECT@0x68a570 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a590 | INDIRECT@0x68a598 |
| local_40 | (unique, 0x1000025d, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a370 | INDIRECT@0x68a378 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a42c | INDIRECT@0x68a434 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a478 | INDIRECT@0x68a480 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a518 | INDIRECT@0x68a520 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a540 | INDIRECT@0x68a548 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a568 | INDIRECT@0x68a570 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a590 | INDIRECT@0x68a598 |
| local_38 | (unique, 0x10000265, 4) | 0x68a450 | INDIRECT@0x68a470, MULTIEQUAL@0x68a478 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a370 | INDIRECT@0x68a378 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a3b4 | INDIRECT@0x68a3bc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a3f0 | INDIRECT@0x68a3f8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a42c | INDIRECT@0x68a434 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a458 | MULTIEQUAL@0x68a450 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a478 | INDIRECT@0x68a480 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a4a0 | INDIRECT@0x68a4a8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a4c8 | INDIRECT@0x68a4d0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a4f0 | INDIRECT@0x68a4f8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a518 | INDIRECT@0x68a520 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a540 | INDIRECT@0x68a548 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a568 | INDIRECT@0x68a570 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a590 | INDIRECT@0x68a598 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a370 | INDIRECT@0x68a378 |

### SSA Def-Use Graph

Nodes: 325 | Edges: 781

## Decompiler AST

Nodes: 982 | Edges: 981

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a338 | — |
| block_1 | BlockNode | B1 | 0x68a35c | — |
| block_2 | BlockNode | B2 | 0x68a370 | — |
| block_3 | BlockNode | B3 | 0x68a3d4 | — |
| block_4 | BlockNode | B4 | 0x68a3dc | — |
| block_5 | BlockNode | B5 | 0x68a3f0 | — |
| block_6 | BlockNode | B6 | 0x68a408 | — |
| block_7 | BlockNode | B7 | 0x68a388 | — |
| block_8 | BlockNode | B8 | 0x68a410 | — |
| block_9 | BlockNode | B9 | 0x68a418 | — |
| block_10 | BlockNode | B10 | 0x68a42c | — |
| block_11 | BlockNode | B11 | 0x68a444 | — |
| block_12 | BlockNode | B12 | 0x68a390 | — |
| block_13 | BlockNode | B13 | 0x68a398 | — |
| block_14 | BlockNode | B14 | 0x68a3a0 | — |
| block_15 | BlockNode | B15 | 0x68a3b4 | — |
| block_16 | BlockNode | B16 | 0x68a3cc | — |
| block_17 | BlockNode | B17 | 0x68a458 | — |
| block_18 | BlockNode | B18 | 0x68a450 | — |
| block_19 | BlockNode | B19 | 0x68a464 | — |
| block_20 | BlockNode | B20 | 0x68a478 | — |
| block_21 | BlockNode | B21 | 0x68a48c | — |
| block_22 | BlockNode | B22 | 0x68a4a0 | — |
| block_23 | BlockNode | B23 | 0x68a4b4 | — |
| block_24 | BlockNode | B24 | 0x68a4c8 | — |
| block_25 | BlockNode | B25 | 0x68a4dc | — |
| block_26 | BlockNode | B26 | 0x68a4f0 | — |
| block_27 | BlockNode | B27 | 0x68a504 | — |
| block_28 | BlockNode | B28 | 0x68a518 | — |
| block_29 | BlockNode | B29 | 0x68a52c | — |
| block_30 | BlockNode | B30 | 0x68a540 | — |
| block_31 | BlockNode | B31 | 0x68a554 | — |
| block_32 | BlockNode | B32 | 0x68a568 | — |
| block_33 | BlockNode | B33 | 0x68a57c | — |
| block_34 | BlockNode | B34 | 0x68a590 | — |
| stmt_0 | StmtNode | assignment | 0x68a338 | 0 |
| expr_1 | ExprNode | (unique, 0x10000270, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68a358 | 1 |
| expr_3 | ExprNode | None (ram, 0x68a370, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a35c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68a364 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68a368 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a368 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68a368 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68a368 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68a368 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68a368 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68a368 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68a368 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68a368 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68a368 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68a370 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68a370 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68a370 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68a370 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x68a370 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x68a370 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x68a370 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x68a370 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x68a370 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x68a378 | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68a378 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a378 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68a378 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68a378 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a378 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68a378 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68a378 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68a378 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68a378 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000279, 1), (const, 0x2c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68a378 | 33 |
| expr_67 | ExprNode | (unique, 0x10000271, 1) (ram, 0xd88608, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x68a378 | 34 |
| expr_69 | ExprNode | (unique, 0x10000279, 1) (unique, 0x10000270, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x68a380 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x68a384 | 36 |
| expr_73 | ExprNode | None (ram, 0x68a3d4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68a388 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x68a38c | 38 |
| expr_77 | ExprNode | None (ram, 0x68a410, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x68a390 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x68a394 | 40 |
| expr_81 | ExprNode | None (ram, 0x68a458, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x68a39c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x68a39c | 42 |
| expr_85 | ExprNode | None (ram, 0x68a3b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68a3a0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x68a3a8 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x68a3ac | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68a3ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68a3ac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68a3ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68a3ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68a3ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68a3ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68a3ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68a3ac | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68a3b4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x68a3b4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x68a3b4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x68a3b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x68a3b4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x68a3b4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x68a3b4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x68a3b4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x68a3bc | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68a3bc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68a3bc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68a3bc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68a3bc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68a3bc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68a3bc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68a3bc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68a3bc | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000027c, 1), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68a3bc | 71 |
| expr_143 | ExprNode | (unique, 0x1000027c, 1) (unique, 0x10000271, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x68a3c4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x68a3c8 | 73 |
| expr_147 | ExprNode | None (ram, 0x68a458, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x68a3cc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100002a2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68a3cc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68a3cc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68a3cc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68a3cc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x75, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68a3cc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x75, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68a3cc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68a3cc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68a3cc | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68a3cc | 83 |
| expr_167 | ExprNode | (unique, 0x100002a2, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x68a3d0 | 84 |
| expr_169 | ExprNode | None (ram, 0x68a448, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x68a3d0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000286, 1) (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x68a3d8 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x68a3d8 | 87 |
| expr_175 | ExprNode | None (ram, 0x68a3f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x68a3dc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68a3e4 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x68a3e8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68a3e8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x208, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68a3e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68a3e8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x208, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68a3e8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x208, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68a3e8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x208, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68a3e8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x208, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68a3e8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x208, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68a3e8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x208, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68a3f0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x68a3f0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x68a3f0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x68a3f0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x68a3f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x68a3f0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x68a3f0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x68a3f0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x68a3f8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68a3f8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x20f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68a3f8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x68a3f8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x20f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68a3f8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68a3f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x68a3f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x68a3f8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x20f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68a3f8 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000027a, 1), (const, 0x20f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68a3f8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000027a, 1) (unique, 0x10000271, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x68a400 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x68a404 | 118 |
| expr_237 | ExprNode | None (ram, 0x68a458, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | call | 0x68a408 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028e, 8) (ram, 0x31fc40, 8), (unique, 0x1000028a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68a408 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x68a408 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68a408 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68a408 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68a408 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68a408 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68a408 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x68a408 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68a408 | 128 |
| expr_257 | ExprNode | (unique, 0x1000028a, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68a408 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x68a40c | 130 |
| expr_261 | ExprNode | None (ram, 0x68a448, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x68a40c | 131 |
| expr_263 | ExprNode | (unique, 0x10000288, 1) (ram, 0xd88608, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x68a414 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x68a414 | 133 |
| expr_267 | ExprNode | None (ram, 0x68a42c, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x68a418 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x68a420 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | call | 0x68a424 | 136 |
| expr_273 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68a424 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1e4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68a424 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68a424 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68a424 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68a424 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68a424 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68a424 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68a424 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1e4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x68a42c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x68a42c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x68a42c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x68a42c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x68a42c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x68a42c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x68a42c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x68a42c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x68a434 | 153 |
| expr_307 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68a434 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x68a434 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x68a434 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1eb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x68a434 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1eb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x68a434 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1eb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68a434 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68a434 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1eb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68a434 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000027b, 1), (const, 0x1eb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68a434 | 162 |
| expr_325 | ExprNode | (unique, 0x1000027b, 1) (unique, 0x10000271, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x68a43c | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x68a440 | 164 |
| expr_329 | ExprNode | None (ram, 0x68a458, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | call | 0x68a444 | 165 |
| expr_331 | ExprNode | (unique, 0x1000029a, 8) (ram, 0x328630, 8), (unique, 0x10000296, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x68a444 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68a444 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68a444 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68a444 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1fb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68a444 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1fb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68a444 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68a444 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68a444 | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1fb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68a444 | 174 |
| expr_349 | ExprNode | (unique, 0x10000287, 1) (ram, 0xd88608, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x68a444 | 175 |
| expr_351 | ExprNode | (unique, 0x10000296, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68a444 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x68a450 | 177 |
| expr_355 | ExprNode | (unique, 0x10000248, 1) (unique, 0x1000026d, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x68a450 | 178 |
| expr_357 | ExprNode | None (ram, 0x68a464, 1), (unique, 0x10000248, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x68a450 | 179 |
| expr_359 | ExprNode | (unique, 0x10000249, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_360 | StmtNode | assignment | 0x68a450 | 180 |
| expr_361 | ExprNode | (unique, 0x10000251, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x68a450 | 181 |
| expr_363 | ExprNode | (unique, 0x10000255, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x68a450 | 182 |
| expr_365 | ExprNode | (unique, 0x10000259, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x68a450 | 183 |
| expr_367 | ExprNode | (unique, 0x1000025d, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x68a450 | 184 |
| expr_369 | ExprNode | (unique, 0x10000261, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x68a450 | 185 |
| expr_371 | ExprNode | (unique, 0x10000265, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x68a450 | 186 |
| expr_373 | ExprNode | (unique, 0x10000269, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x68a450 | 187 |
| expr_375 | ExprNode | (unique, 0x1000026d, 1) (unique, 0x10000285, 1), (unique, 0x10000286, 1), (un... | — | — |
| stmt_376 | StmtNode | assignment | 0x68a458 | 188 |
| expr_377 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x68a458 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x68a458 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x68a458 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x68a458 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x68a458 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x68a458 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x68a458 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x68a458 | 196 |
| expr_393 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_394 | StmtNode | assignment | 0x68a460 | 197 |
| expr_395 | ExprNode | (unique, 0x10000285, 1) (ram, 0xd88608, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x68a464 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x68a46c | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | call | 0x68a470 | 200 |
| expr_401 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x68a470 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000251, 4), (const, 0x1ce, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x68a470 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000255, 4), (const, 0x1ce, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x68a470 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000259, 4), (const, 0x1ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68a470 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000025d, 4), (const, 0x1ce, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x68a470 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000261, 4), (const, 0x1ce, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68a470 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000265, 4), (const, 0x1ce, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x68a470 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000269, 4), (const, 0x1ce, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68a470 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1ce, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x68a478 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x100... | — | — |
| stmt_420 | StmtNode | assignment | 0x68a478 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_422 | StmtNode | assignment | 0x68a478 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (unique, 0x100... | — | — |
| stmt_424 | StmtNode | assignment | 0x68a478 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (unique, 0x100... | — | — |
| stmt_426 | StmtNode | assignment | 0x68a478 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x100... | — | — |
| stmt_428 | StmtNode | assignment | 0x68a478 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x100... | — | — |
| stmt_430 | StmtNode | assignment | 0x68a478 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x100... | — | — |
| stmt_432 | StmtNode | assignment | 0x68a478 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_434 | StmtNode | call | 0x68a480 | 217 |
| expr_435 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68a480 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68a480 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68a480 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68a480 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x68a480 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x68a480 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68a480 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68a480 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000027d, 1), (const, 0x87, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68a480 | 226 |
| expr_453 | ExprNode | (unique, 0x10000272, 1) (ram, 0xd88608, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x68a480 | 227 |
| expr_455 | ExprNode | (unique, 0x1000027d, 1) (unique, 0x100002a6, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x68a480 | 228 |
| expr_457 | ExprNode | (unique, 0x100002a6, 1) (unique, 0x1000026d, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x68a488 | 229 |
| expr_459 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x68a488 | 230 |
| expr_461 | ExprNode | None (ram, 0x68a4a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x68a48c | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a338 | (unique, 0x10000270, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000270, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68a358 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a370, 1) |  | (ram, 0x68a370, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68a35c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x68a364 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68a368 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68a368 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | inferred |
| 6 | 0x68a368 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x68a368 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x68a368 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 9 | 0x68a368 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | inferred |
| 10 | 0x68a368 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 11 | 0x68a368 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 12 | 0x68a368 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 13 | 0x68a368 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 14 | 0x68a370 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 15 | 0x68a370 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 16 | 0x68a370 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 17 | 0x68a370 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 18 | 0x68a370 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 19 | 0x68a370 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 20 | 0x68a370 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 21 | 0x68a370 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 22 | 0x68a370 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 23 | 0x68a378 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 24 | 0x68a378 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4) | inferred |
| 25 | 0x68a378 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x68a378 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | inferred |
| 27 | 0x68a378 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 28 | 0x68a378 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | inferred |
| 29 | 0x68a378 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | inferred |
| 30 | 0x68a378 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 31 | 0x68a378 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 32 | 0x68a378 | (ram, 0xd88608, 1) = indirect((unique, 0x10000279, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000279, 1), (const, 0x2c, 4) | inferred |
| 33 | 0x68a378 | (unique, 0x10000271, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000271, 1) | (ram, 0xd88608, 1) | inferred |
| 34 | 0x68a378 | (unique, 0x10000279, 1) = copy((unique, 0x10000270, 1)) | (unique, 0x10000279, 1) | (unique, 0x10000270, 1) | inferred |
| 35 | 0x68a380 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 36 | 0x68a384 | if ((register, 0x108, 1)) goto (ram, 0x68a3d4, 1) |  | (ram, 0x68a3d4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x68a388 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 38 | 0x68a38c | if ((register, 0x108, 1)) goto (ram, 0x68a410, 1) |  | (ram, 0x68a410, 1), (register, 0x108, 1) | inferred |
| 39 | 0x68a390 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 40 | 0x68a394 | if ((register, 0x108, 1)) goto (ram, 0x68a458, 1) |  | (ram, 0x68a458, 1), (register, 0x108, 1) | inferred |
| 41 | 0x68a39c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x68a39c | if ((unique, 0x31500, 1)) goto (ram, 0x68a3b4, 1) |  | (ram, 0x68a3b4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x68a3a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x68a3a8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x68a3ac | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 46 | 0x68a3ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5e, 4) | inferred |
| 47 | 0x68a3ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x68a3ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x68a3ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x68a3ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | inferred |
| 51 | 0x68a3ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x68a3ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x68a3ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x68a3b4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 55 | 0x68a3b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 56 | 0x68a3b4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 57 | 0x68a3b4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 58 | 0x68a3b4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 59 | 0x68a3b4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 60 | 0x68a3b4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 61 | 0x68a3b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 62 | 0x68a3bc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 63 | 0x68a3bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x65, 4) | inferred |
| 64 | 0x68a3bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 65 | 0x68a3bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 66 | 0x68a3bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 67 | 0x68a3bc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | inferred |
| 68 | 0x68a3bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 69 | 0x68a3bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | inferred |
| 70 | 0x68a3bc | (ram, 0xd88608, 1) = indirect((unique, 0x1000027c, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027c, 1), (const, 0x65, 4) | inferred |
| 71 | 0x68a3bc | (unique, 0x1000027c, 1) = copy((unique, 0x10000271, 1)) | (unique, 0x1000027c, 1) | (unique, 0x10000271, 1) | inferred |
| 72 | 0x68a3c4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 73 | 0x68a3c8 | if ((register, 0x108, 1)) goto (ram, 0x68a458, 1) |  | (ram, 0x68a458, 1), (register, 0x108, 1) | inferred |
| 74 | 0x68a3cc | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100002a2, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100002a2, 4) | inferred |
| 75 | 0x68a3cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x75, 4) | inferred |
| 76 | 0x68a3cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | inferred |
| 77 | 0x68a3cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | inferred |
| 78 | 0x68a3cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x75, 4) | inferred |
| 79 | 0x68a3cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x75, 4) | inferred |
| 80 | 0x68a3cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | inferred |
| 81 | 0x68a3cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | inferred |
| 82 | 0x68a3cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 83 | 0x68a3cc | (unique, 0x100002a2, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100002a2, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 84 | 0x68a3d0 | branch((ram, 0x68a448, 1)) |  | (ram, 0x68a448, 1) | inferred |
| 85 | 0x68a3d0 | (unique, 0x10000286, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000286, 1) | (ram, 0xd88608, 1) | inferred |
| 86 | 0x68a3d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 87 | 0x68a3d8 | if ((unique, 0x31500, 1)) goto (ram, 0x68a3f0, 1) |  | (ram, 0x68a3f0, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x68a3dc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 89 | 0x68a3e4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x68a3e8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 91 | 0x68a3e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x208, 4) | inferred |
| 92 | 0x68a3e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | inferred |
| 93 | 0x68a3e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x208, 4) | inferred |
| 94 | 0x68a3e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x208, 4) | inferred |
| 95 | 0x68a3e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x208, 4) | inferred |
| 96 | 0x68a3e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x208, 4) | inferred |
| 97 | 0x68a3e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x208, 4) | inferred |
| 98 | 0x68a3e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x208, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x208, 4) | inferred |
| 99 | 0x68a3f0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 100 | 0x68a3f0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 101 | 0x68a3f0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 102 | 0x68a3f0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 103 | 0x68a3f0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 104 | 0x68a3f0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 105 | 0x68a3f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 106 | 0x68a3f0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 107 | 0x68a3f8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 108 | 0x68a3f8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20f, 4) | inferred |
| 109 | 0x68a3f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4) | inferred |
| 110 | 0x68a3f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x20f, 4) | inferred |
| 111 | 0x68a3f8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4) | inferred |
| 112 | 0x68a3f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4) | inferred |
| 113 | 0x68a3f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4) | inferred |
| 114 | 0x68a3f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x20f, 4) | inferred |
| 115 | 0x68a3f8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000027a, 1), (const, 0x20f, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027a, 1), (const, 0x20f, 4) | inferred |
| 116 | 0x68a3f8 | (unique, 0x1000027a, 1) = copy((unique, 0x10000271, 1)) | (unique, 0x1000027a, 1) | (unique, 0x10000271, 1) | inferred |
| 117 | 0x68a400 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 118 | 0x68a404 | if ((register, 0x108, 1)) goto (ram, 0x68a458, 1) |  | (ram, 0x68a458, 1), (register, 0x108, 1) | inferred |
| 119 | 0x68a408 | (unique, 0x1000028e, 8) = (ram, 0x31fc40, 8)((unique, 0x1000028a, 4)) | (unique, 0x1000028e, 8) | (ram, 0x31fc40, 8), (unique, 0x1000028a, 4) | inferred |
| 120 | 0x68a408 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4) | inferred |
| 121 | 0x68a408 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4) | inferred |
| 122 | 0x68a408 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4) | inferred |
| 123 | 0x68a408 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4) | inferred |
| 124 | 0x68a408 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4) | inferred |
| 125 | 0x68a408 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4) | inferred |
| 126 | 0x68a408 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4) | inferred |
| 127 | 0x68a408 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21f, 4) | inferred |
| 128 | 0x68a408 | (unique, 0x1000028a, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000028a, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 129 | 0x68a408 | (register, 0x4000, 8) = cast((unique, 0x1000028e, 8)) | (register, 0x4000, 8) | (unique, 0x1000028e, 8) | inferred |
| 130 | 0x68a40c | branch((ram, 0x68a448, 1)) |  | (ram, 0x68a448, 1) | inferred |
| 131 | 0x68a40c | (unique, 0x10000288, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000288, 1) | (ram, 0xd88608, 1) | inferred |
| 132 | 0x68a414 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 133 | 0x68a414 | if ((unique, 0x31500, 1)) goto (ram, 0x68a42c, 1) |  | (ram, 0x68a42c, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x68a418 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 135 | 0x68a420 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x68a424 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 137 | 0x68a424 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e4, 4) | inferred |
| 138 | 0x68a424 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4) | inferred |
| 139 | 0x68a424 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4) | inferred |
| 140 | 0x68a424 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4) | inferred |
| 141 | 0x68a424 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4) | inferred |
| 142 | 0x68a424 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4) | inferred |
| 143 | 0x68a424 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4) | inferred |
| 144 | 0x68a424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e4, 4) | inferred |
| 145 | 0x68a42c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 146 | 0x68a42c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 147 | 0x68a42c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 148 | 0x68a42c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 149 | 0x68a42c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 150 | 0x68a42c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 151 | 0x68a42c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 152 | 0x68a42c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 153 | 0x68a434 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 154 | 0x68a434 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4) | inferred |
| 155 | 0x68a434 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4) | inferred |
| 156 | 0x68a434 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1eb, 4) | inferred |
| 157 | 0x68a434 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1eb, 4) | inferred |
| 158 | 0x68a434 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1eb, 4) | inferred |
| 159 | 0x68a434 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4) | inferred |
| 160 | 0x68a434 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1eb, 4) | inferred |
| 161 | 0x68a434 | (ram, 0xd88608, 1) = indirect((unique, 0x1000027b, 1), (const, 0x1eb, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027b, 1), (const, 0x1eb, 4) | inferred |
| 162 | 0x68a434 | (unique, 0x1000027b, 1) = copy((unique, 0x10000271, 1)) | (unique, 0x1000027b, 1) | (unique, 0x10000271, 1) | inferred |
| 163 | 0x68a43c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 164 | 0x68a440 | if ((register, 0x108, 1)) goto (ram, 0x68a458, 1) |  | (ram, 0x68a458, 1), (register, 0x108, 1) | inferred |
| 165 | 0x68a444 | (unique, 0x1000029a, 8) = (ram, 0x328630, 8)((unique, 0x10000296, 4)) | (unique, 0x1000029a, 8) | (ram, 0x328630, 8), (unique, 0x10000296, 4) | inferred |
| 166 | 0x68a444 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4) | inferred |
| 167 | 0x68a444 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4) | inferred |
| 168 | 0x68a444 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4) | inferred |
| 169 | 0x68a444 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1fb, 4) | inferred |
| 170 | 0x68a444 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1fb, 4) | inferred |
| 171 | 0x68a444 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4) | inferred |
| 172 | 0x68a444 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4) | inferred |
| 173 | 0x68a444 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fb, 4) | inferred |
| 174 | 0x68a444 | (unique, 0x10000287, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000287, 1) | (ram, 0xd88608, 1) | inferred |
| 175 | 0x68a444 | (unique, 0x10000296, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000296, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 176 | 0x68a444 | (register, 0x4000, 8) = cast((unique, 0x1000029a, 8)) | (register, 0x4000, 8) | (unique, 0x1000029a, 8) | inferred |
| 177 | 0x68a450 | (unique, 0x10000248, 1) = int_notequal((unique, 0x1000026d, 1), (const, 0x0, 1)) | (unique, 0x10000248, 1) | (unique, 0x1000026d, 1), (const, 0x0, 1) | inferred |
| 178 | 0x68a450 | if ((unique, 0x10000248, 1)) goto (ram, 0x68a464, 1) |  | (ram, 0x68a464, 1), (unique, 0x10000248, 1) | inferred |
| 179 | 0x68a450 | (unique, 0x10000249, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000249, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 180 | 0x68a450 | (unique, 0x10000251, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000251, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 181 | 0x68a450 | (unique, 0x10000255, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000255, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 182 | 0x68a450 | (unique, 0x10000259, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000259, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 183 | 0x68a450 | (unique, 0x1000025d, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000025d, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 184 | 0x68a450 | (unique, 0x10000261, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000261, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 185 | 0x68a450 | (unique, 0x10000265, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000265, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 186 | 0x68a450 | (unique, 0x10000269, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000269, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 187 | 0x68a450 | (unique, 0x1000026d, 1) = phi((unique, 0x10000285, 1), (unique, 0x10000286, 1), (unique, 0x10000287, 1), (unique, 0x10000288, 1)) | (unique, 0x1000026d, 1) | (unique, 0x10000285, 1), (unique, 0x10000286, 1), (unique, 0x100002... | inferred |
| 188 | 0x68a458 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x68a458 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 190 | 0x68a458 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 191 | 0x68a458 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 192 | 0x68a458 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 193 | 0x68a458 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 194 | 0x68a458 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 195 | 0x68a458 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 196 | 0x68a458 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 197 | 0x68a460 | (unique, 0x10000285, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000285, 1) | (ram, 0xd88608, 1) | inferred |
| 198 | 0x68a464 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 199 | 0x68a46c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x68a470 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 201 | 0x68a470 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000251, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000251, 4), (const, 0x1ce, 4) | inferred |
| 202 | 0x68a470 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000255, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000255, 4), (const, 0x1ce, 4) | inferred |
| 203 | 0x68a470 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000259, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000259, 4), (const, 0x1ce, 4) | inferred |
| 204 | 0x68a470 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000025d, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000025d, 4), (const, 0x1ce, 4) | inferred |
| 205 | 0x68a470 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000261, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000261, 4), (const, 0x1ce, 4) | inferred |
| 206 | 0x68a470 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000265, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000265, 4), (const, 0x1ce, 4) | inferred |
| 207 | 0x68a470 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000269, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000269, 4), (const, 0x1ce, 4) | inferred |
| 208 | 0x68a470 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ce, 4) | inferred |
| 209 | 0x68a478 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (unique, 0x10000251, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x10000251, 4) | inferred |
| 210 | 0x68a478 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x10000255, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x10000255, 4) | inferred |
| 211 | 0x68a478 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x10000259, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x10000259, 4) | inferred |
| 212 | 0x68a478 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x1000025d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x1000025d, 4) | inferred |
| 213 | 0x68a478 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x10000261, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x10000261, 4) | inferred |
| 214 | 0x68a478 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x10000265, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x10000265, 4) | inferred |
| 215 | 0x68a478 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x10000269, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x10000269, 4) | inferred |
| 216 | 0x68a478 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 217 | 0x68a480 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 218 | 0x68a480 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | inferred |
| 219 | 0x68a480 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | inferred |
| 220 | 0x68a480 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | inferred |
| 221 | 0x68a480 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | inferred |
| 222 | 0x68a480 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | inferred |
| 223 | 0x68a480 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 224 | 0x68a480 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | inferred |
| 225 | 0x68a480 | (ram, 0xd88608, 1) = indirect((unique, 0x1000027d, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027d, 1), (const, 0x87, 4) | inferred |
| 226 | 0x68a480 | (unique, 0x10000272, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000272, 1) | (ram, 0xd88608, 1) | inferred |
| 227 | 0x68a480 | (unique, 0x1000027d, 1) = copy((unique, 0x100002a6, 1)) | (unique, 0x1000027d, 1) | (unique, 0x100002a6, 1) | inferred |
| 228 | 0x68a480 | (unique, 0x100002a6, 1) = cast((unique, 0x1000026d, 1)) | (unique, 0x100002a6, 1) | (unique, 0x1000026d, 1) | inferred |
| 229 | 0x68a488 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 230 | 0x68a488 | if ((unique, 0x31500, 1)) goto (ram, 0x68a4a0, 1) |  | (ram, 0x68a4a0, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x68a48c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 232 | 0x68a494 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x68a498 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 234 | 0x68a498 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x94, 4) | inferred |
| 235 | 0x68a498 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x94, 4) | inferred |
| 236 | 0x68a498 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x94, 4) | inferred |
| 237 | 0x68a498 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x94, 4) | inferred |
| 238 | 0x68a498 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x94, 4) | inferred |
| 239 | 0x68a498 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x94, 4) | inferred |
| 240 | 0x68a498 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | inferred |
| 241 | 0x68a498 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 242 | 0x68a4a0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 243 | 0x68a4a0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 244 | 0x68a4a0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 245 | 0x68a4a0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 246 | 0x68a4a0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 247 | 0x68a4a0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 248 | 0x68a4a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 249 | 0x68a4a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 250 | 0x68a4a8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 251 | 0x68a4a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | inferred |
| 252 | 0x68a4a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 253 | 0x68a4a8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | inferred |
| 254 | 0x68a4a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | inferred |
| 255 | 0x68a4a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4) | inferred |
| 256 | 0x68a4a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 257 | 0x68a4a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | inferred |
| 258 | 0x68a4a8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000027e, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027e, 1), (const, 0x9b, 4) | inferred |
| 259 | 0x68a4a8 | (unique, 0x10000273, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000273, 1) | (ram, 0xd88608, 1) | inferred |
| 260 | 0x68a4a8 | (unique, 0x1000027e, 1) = copy((unique, 0x10000272, 1)) | (unique, 0x1000027e, 1) | (unique, 0x10000272, 1) | inferred |
| 261 | 0x68a4b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 262 | 0x68a4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x68a4c8, 1) |  | (ram, 0x68a4c8, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x68a4b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 264 | 0x68a4bc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 265 | 0x68a4c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 266 | 0x68a4c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xae, 4) | inferred |
| 267 | 0x68a4c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | inferred |
| 268 | 0x68a4c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | inferred |
| 269 | 0x68a4c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xae, 4) | inferred |
| 270 | 0x68a4c0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xae, 4) | inferred |
| 271 | 0x68a4c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | inferred |
| 272 | 0x68a4c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | inferred |
| 273 | 0x68a4c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 274 | 0x68a4c8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 275 | 0x68a4c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 276 | 0x68a4c8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 277 | 0x68a4c8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 278 | 0x68a4c8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 279 | 0x68a4c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 280 | 0x68a4c8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 281 | 0x68a4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 282 | 0x68a4d0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 283 | 0x68a4d0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4) | inferred |
| 284 | 0x68a4d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4) | inferred |
| 285 | 0x68a4d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4) | inferred |
| 286 | 0x68a4d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xbb, 4) | inferred |
| 287 | 0x68a4d0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xbb, 4) | inferred |
| 288 | 0x68a4d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4) | inferred |
| 289 | 0x68a4d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4) | inferred |
| 290 | 0x68a4d0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000027f, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000027f, 1), (const, 0xbb, 4) | inferred |
| 291 | 0x68a4d0 | (unique, 0x10000274, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000274, 1) | (ram, 0xd88608, 1) | inferred |
| 292 | 0x68a4d0 | (unique, 0x1000027f, 1) = copy((unique, 0x10000273, 1)) | (unique, 0x1000027f, 1) | (unique, 0x10000273, 1) | inferred |
| 293 | 0x68a4d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 294 | 0x68a4d8 | if ((unique, 0x31500, 1)) goto (ram, 0x68a4f0, 1) |  | (ram, 0x68a4f0, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x68a4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 296 | 0x68a4e4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 297 | 0x68a4e8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 298 | 0x68a4e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xce, 4) | inferred |
| 299 | 0x68a4e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xce, 4) | inferred |
| 300 | 0x68a4e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xce, 4) | inferred |
| 301 | 0x68a4e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xce, 4) | inferred |
| 302 | 0x68a4e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xce, 4) | inferred |
| 303 | 0x68a4e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xce, 4) | inferred |
| 304 | 0x68a4e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xce, 4) | inferred |
| 305 | 0x68a4e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 306 | 0x68a4f0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 307 | 0x68a4f0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 308 | 0x68a4f0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 309 | 0x68a4f0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 310 | 0x68a4f0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 311 | 0x68a4f0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 312 | 0x68a4f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 313 | 0x68a4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 314 | 0x68a4f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 315 | 0x68a4f8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4) | inferred |
| 316 | 0x68a4f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 317 | 0x68a4f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4) | inferred |
| 318 | 0x68a4f8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xdb, 4) | inferred |
| 319 | 0x68a4f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4) | inferred |
| 320 | 0x68a4f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4) | inferred |
| 321 | 0x68a4f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | inferred |
| 322 | 0x68a4f8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000280, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000280, 1), (const, 0xdb, 4) | inferred |
| 323 | 0x68a4f8 | (unique, 0x10000275, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000275, 1) | (ram, 0xd88608, 1) | inferred |
| 324 | 0x68a4f8 | (unique, 0x10000280, 1) = copy((unique, 0x10000274, 1)) | (unique, 0x10000280, 1) | (unique, 0x10000274, 1) | inferred |
| 325 | 0x68a500 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 326 | 0x68a500 | if ((unique, 0x31500, 1)) goto (ram, 0x68a518, 1) |  | (ram, 0x68a518, 1), (unique, 0x31500, 1) | inferred |
| 327 | 0x68a504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 328 | 0x68a50c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 329 | 0x68a510 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 330 | 0x68a510 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xee, 4) | inferred |
| 331 | 0x68a510 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xee, 4) | inferred |
| 332 | 0x68a510 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xee, 4) | inferred |
| 333 | 0x68a510 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xee, 4) | inferred |
| 334 | 0x68a510 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xee, 4) | inferred |
| 335 | 0x68a510 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xee, 4) | inferred |
| 336 | 0x68a510 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xee, 4) | inferred |
| 337 | 0x68a510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 338 | 0x68a518 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 339 | 0x68a518 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 340 | 0x68a518 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 341 | 0x68a518 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 342 | 0x68a518 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 343 | 0x68a518 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 344 | 0x68a518 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 345 | 0x68a518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 346 | 0x68a520 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 347 | 0x68a520 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4) | inferred |
| 348 | 0x68a520 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | inferred |
| 349 | 0x68a520 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4) | inferred |
| 350 | 0x68a520 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfb, 4) | inferred |
| 351 | 0x68a520 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4) | inferred |
| 352 | 0x68a520 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4) | inferred |
| 353 | 0x68a520 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4) | inferred |
| 354 | 0x68a520 | (ram, 0xd88608, 1) = indirect((unique, 0x10000281, 1), (const, 0xfb, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000281, 1), (const, 0xfb, 4) | inferred |
| 355 | 0x68a520 | (unique, 0x10000276, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000276, 1) | (ram, 0xd88608, 1) | inferred |
| 356 | 0x68a520 | (unique, 0x10000281, 1) = copy((unique, 0x10000275, 1)) | (unique, 0x10000281, 1) | (unique, 0x10000275, 1) | inferred |
| 357 | 0x68a528 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 358 | 0x68a528 | if ((unique, 0x31500, 1)) goto (ram, 0x68a540, 1) |  | (ram, 0x68a540, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x68a52c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 360 | 0x68a534 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 361 | 0x68a538 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 362 | 0x68a538 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4) | inferred |
| 363 | 0x68a538 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 364 | 0x68a538 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10e, 4) | inferred |
| 365 | 0x68a538 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4) | inferred |
| 366 | 0x68a538 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4) | inferred |
| 367 | 0x68a538 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | inferred |
| 368 | 0x68a538 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4) | inferred |
| 369 | 0x68a538 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 370 | 0x68a540 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 371 | 0x68a540 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 372 | 0x68a540 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 373 | 0x68a540 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 374 | 0x68a540 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 375 | 0x68a540 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 376 | 0x68a540 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 377 | 0x68a540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 378 | 0x68a548 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 379 | 0x68a548 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | inferred |
| 380 | 0x68a548 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 381 | 0x68a548 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11b, 4) | inferred |
| 382 | 0x68a548 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4) | inferred |
| 383 | 0x68a548 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4) | inferred |
| 384 | 0x68a548 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | inferred |
| 385 | 0x68a548 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4) | inferred |
| 386 | 0x68a548 | (ram, 0xd88608, 1) = indirect((unique, 0x10000282, 1), (const, 0x11b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000282, 1), (const, 0x11b, 4) | inferred |
| 387 | 0x68a548 | (unique, 0x10000277, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000277, 1) | (ram, 0xd88608, 1) | inferred |
| 388 | 0x68a548 | (unique, 0x10000282, 1) = copy((unique, 0x10000276, 1)) | (unique, 0x10000282, 1) | (unique, 0x10000276, 1) | inferred |
| 389 | 0x68a550 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 390 | 0x68a550 | if ((unique, 0x31500, 1)) goto (ram, 0x68a568, 1) |  | (ram, 0x68a568, 1), (unique, 0x31500, 1) | inferred |
| 391 | 0x68a554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 392 | 0x68a55c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 393 | 0x68a560 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 394 | 0x68a560 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12e, 4) | inferred |
| 395 | 0x68a560 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | inferred |
| 396 | 0x68a560 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4) | inferred |
| 397 | 0x68a560 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | inferred |
| 398 | 0x68a560 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | inferred |
| 399 | 0x68a560 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | inferred |
| 400 | 0x68a560 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4) | inferred |
| 401 | 0x68a560 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12e, 4) | inferred |
| 402 | 0x68a568 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 403 | 0x68a568 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 404 | 0x68a568 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 405 | 0x68a568 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 406 | 0x68a568 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 407 | 0x68a568 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 408 | 0x68a568 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 409 | 0x68a568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 410 | 0x68a570 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 411 | 0x68a570 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x13b, 4) | inferred |
| 412 | 0x68a570 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4) | inferred |
| 413 | 0x68a570 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4) | inferred |
| 414 | 0x68a570 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x13b, 4) | inferred |
| 415 | 0x68a570 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x13b, 4) | inferred |
| 416 | 0x68a570 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x13b, 4) | inferred |
| 417 | 0x68a570 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4) | inferred |
| 418 | 0x68a570 | (ram, 0xd88608, 1) = indirect((unique, 0x10000283, 1), (const, 0x13b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000283, 1), (const, 0x13b, 4) | inferred |
| 419 | 0x68a570 | (unique, 0x10000278, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000278, 1) | (ram, 0xd88608, 1) | inferred |
| 420 | 0x68a570 | (unique, 0x10000283, 1) = copy((unique, 0x10000277, 1)) | (unique, 0x10000283, 1) | (unique, 0x10000277, 1) | inferred |
| 421 | 0x68a578 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 422 | 0x68a578 | if ((unique, 0x31500, 1)) goto (ram, 0x68a590, 1) |  | (ram, 0x68a590, 1), (unique, 0x31500, 1) | inferred |
| 423 | 0x68a57c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 424 | 0x68a584 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 425 | 0x68a588 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 426 | 0x68a588 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4) | inferred |
| 427 | 0x68a588 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4) | inferred |
| 428 | 0x68a588 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4) | inferred |
| 429 | 0x68a588 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4) | inferred |
| 430 | 0x68a588 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4) | inferred |
| 431 | 0x68a588 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4) | inferred |
| 432 | 0x68a588 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4) | inferred |
| 433 | 0x68a588 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14e, 4) | inferred |
| 434 | 0x68a590 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 435 | 0x68a590 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 436 | 0x68a590 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 437 | 0x68a590 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 438 | 0x68a590 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 439 | 0x68a590 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 440 | 0x68a590 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 441 | 0x68a590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 442 | 0x68a598 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 443 | 0x68a598 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4) | inferred |
| 444 | 0x68a598 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4) | inferred |
| 445 | 0x68a598 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4) | inferred |
| 446 | 0x68a598 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4) | inferred |
| 447 | 0x68a598 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4) | inferred |
| 448 | 0x68a598 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4) | inferred |
| 449 | 0x68a598 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4) | inferred |
| 450 | 0x68a598 | (ram, 0xd88608, 1) = indirect((unique, 0x10000284, 1), (const, 0x15b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000284, 1), (const, 0x15b, 4) | inferred |
| 451 | 0x68a598 | (unique, 0x10000284, 1) = copy((unique, 0x10000278, 1)) | (unique, 0x10000284, 1) | (unique, 0x10000278, 1) | inferred |
| 452 | 0x68a5a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 453 | 0x68a5a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4) | inferred |
| 454 | 0x68a5a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | inferred |
| 455 | 0x68a5a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4) | inferred |
| 456 | 0x68a5a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4) | inferred |
| 457 | 0x68a5a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4) | inferred |
| 458 | 0x68a5a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4) | inferred |
| 459 | 0x68a5a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x15e, 4) | inferred |
| 460 | 0x68a5a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15e, 4) | inferred |
| 461 | 0x68a5b8 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 462 | 0x68a5c4 | (register, 0x4028, 4) = trunc((stack, 0xffffffffffffffbc, 4)) | (register, 0x4028, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 463 | 0x68a5cc | (register, 0x4030, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4030, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 464 | 0x68a5d4 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 465 | 0x68a5d8 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffb8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 466 | 0x68a5e4 | (ram, 0x31a5d0, 8)((register, 0x4000, 8), (unique, 0x100002a7, 8), (register, 0x101, 1), (register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4), (register, 0x4028, 4), (register, 0x5020, 4), (register, 0x4030, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31a5d0, 8), (register, 0x4000, 8), (unique, 0x100002a7, 8),... | inferred |
| 467 | 0x68a5e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ae, 4) | inferred |
| 468 | 0x68a5e4 | (unique, 0x100002a7, 8) = cast((unique, 0x10000249, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000249, 8) | inferred |
| 469 | 0x68a5e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x68a5fc | return (unique, 0x100002af, 8) |  | (const, 0x0, 8), (unique, 0x100002af, 8) | inferred |
| 471 | 0x68a5fc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 472 | 0x68a5fc | (unique, 0x100002af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x68a338\n0x68a358"]
    BB1["Block 1\n0x68a35c\n0x68a36c"]
    BB2["Block 2\n0x68a370\n0x68a384"]
    BB3["Block 3\n0x68a3d4\n0x68a3d8"]
    BB4["Block 4\n0x68a3dc\n0x68a3ec"]
    BB5["Block 5\n0x68a3f0\n0x68a404"]
    BB6["Block 6\n0x68a408\n0x68a40c"]
    BB7["Block 7\n0x68a388\n0x68a38c"]
    BB8["Block 8\n0x68a410\n0x68a414"]
    BB9["Block 9\n0x68a418\n0x68a428"]
    BB10["Block 10\n0x68a42c\n0x68a440"]
    BB11["Block 11\n0x68a444\n0x68a444"]
    BB12["Block 12\n0x68a390\n0x68a394"]
    BB13["Block 13\n0x68a398\n0x68a39c"]
    BB14["Block 14\n0x68a3a0\n0x68a3b0"]
    BB15["Block 15\n0x68a3b4\n0x68a3c8"]
    BB16["Block 16\n0x68a3cc\n0x68a3d0"]
    BB17["Block 17\n0x68a458\n0x68a460"]
    BB18["Block 18\n0x68a450\n0x68a450"]
    BB19["Block 19\n0x68a464\n0x68a474"]
    BB20["Block 20\n0x68a478\n0x68a488"]
    BB21["Block 21\n0x68a48c\n0x68a49c"]
    BB22["Block 22\n0x68a4a0\n0x68a4b0"]
    BB23["Block 23\n0x68a4b4\n0x68a4c4"]
    BB24["Block 24\n0x68a4c8\n0x68a4d8"]
    BB25["Block 25\n0x68a4dc\n0x68a4ec"]
    BB26["Block 26\n0x68a4f0\n0x68a500"]
    BB27["Block 27\n0x68a504\n0x68a514"]
    BB28["Block 28\n0x68a518\n0x68a528"]
    BB29["Block 29\n0x68a52c\n0x68a53c"]
    BB30["Block 30\n0x68a540\n0x68a550"]
    BB31["Block 31\n0x68a554\n0x68a564"]
    BB32["Block 32\n0x68a568\n0x68a578"]
    BB33["Block 33\n0x68a57c\n0x68a58c"]
    BB34["Block 34\n0x68a590\n0x68a5fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a338 | 0x68a358 | 0 | 2 |
| 1 | 0x68a35c | 0x68a36c | 1 | 1 |
| 2 | 0x68a370 | 0x68a384 | 2 | 2 |
| 3 | 0x68a3d4 | 0x68a3d8 | 1 | 2 |
| 4 | 0x68a3dc | 0x68a3ec | 1 | 1 |
| 5 | 0x68a3f0 | 0x68a404 | 2 | 2 |
| 6 | 0x68a408 | 0x68a40c | 1 | 1 |
| 7 | 0x68a388 | 0x68a38c | 1 | 2 |
| 8 | 0x68a410 | 0x68a414 | 1 | 2 |
| 9 | 0x68a418 | 0x68a428 | 1 | 1 |
| 10 | 0x68a42c | 0x68a440 | 2 | 2 |
| 11 | 0x68a444 | 0x68a444 | 1 | 1 |
| 12 | 0x68a390 | 0x68a394 | 1 | 2 |
| 13 | 0x68a398 | 0x68a39c | 1 | 2 |
| 14 | 0x68a3a0 | 0x68a3b0 | 1 | 1 |
| 15 | 0x68a3b4 | 0x68a3c8 | 2 | 2 |
| 16 | 0x68a3cc | 0x68a3d0 | 1 | 1 |
| 17 | 0x68a458 | 0x68a460 | 4 | 1 |
| 18 | 0x68a450 | 0x68a450 | 4 | 2 |
| 19 | 0x68a464 | 0x68a474 | 1 | 1 |
| 20 | 0x68a478 | 0x68a488 | 2 | 2 |
| 21 | 0x68a48c | 0x68a49c | 1 | 1 |
| 22 | 0x68a4a0 | 0x68a4b0 | 2 | 2 |
| 23 | 0x68a4b4 | 0x68a4c4 | 1 | 1 |
| 24 | 0x68a4c8 | 0x68a4d8 | 2 | 2 |
| 25 | 0x68a4dc | 0x68a4ec | 1 | 1 |
| 26 | 0x68a4f0 | 0x68a500 | 2 | 2 |
| 27 | 0x68a504 | 0x68a514 | 1 | 1 |
| 28 | 0x68a518 | 0x68a528 | 2 | 2 |
| 29 | 0x68a52c | 0x68a53c | 1 | 1 |
| 30 | 0x68a540 | 0x68a550 | 2 | 2 |
| 31 | 0x68a554 | 0x68a564 | 1 | 1 |
| 32 | 0x68a568 | 0x68a578 | 2 | 2 |
| 33 | 0x68a57c | 0x68a58c | 1 | 1 |
| 34 | 0x68a590 | 0x68a5fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x68a338\n0x68a35b"]
    BB1["Block 1\n0x68a35c\n0x68a36f"]
    BB2["Block 2\n0x68a370\n0x68a387"]
    BB3["Block 3\n0x68a388\n0x68a38f"]
    BB4["Block 4\n0x68a390\n0x68a397"]
    BB5["Block 5\n0x68a398\n0x68a39f"]
    BB6["Block 6\n0x68a3a0\n0x68a3b3"]
    BB7["Block 7\n0x68a3b4\n0x68a3cb"]
    BB8["Block 8\n0x68a3cc\n0x68a3d3"]
    BB9["Block 9\n0x68a3d4\n0x68a3db"]
    BB10["Block 10\n0x68a3dc\n0x68a3ef"]
    BB11["Block 11\n0x68a3f0\n0x68a407"]
    BB12["Block 12\n0x68a408\n0x68a40f"]
    BB13["Block 13\n0x68a410\n0x68a417"]
    BB14["Block 14\n0x68a418\n0x68a42b"]
    BB15["Block 15\n0x68a42c\n0x68a443"]
    BB16["Block 16\n0x68a444\n0x68a447"]
    BB17["Block 17\n0x68a448\n0x68a453"]
    BB18["Block 18\n0x68a454\n0x68a457"]
    BB19["Block 19\n0x68a458\n0x68a463"]
    BB20["Block 20\n0x68a464\n0x68a477"]
    BB21["Block 21\n0x68a478\n0x68a48b"]
    BB22["Block 22\n0x68a48c\n0x68a49f"]
    BB23["Block 23\n0x68a4a0\n0x68a4b3"]
    BB24["Block 24\n0x68a4b4\n0x68a4c7"]
    BB25["Block 25\n0x68a4c8\n0x68a4db"]
    BB26["Block 26\n0x68a4dc\n0x68a4ef"]
    BB27["Block 27\n0x68a4f0\n0x68a503"]
    BB28["Block 28\n0x68a504\n0x68a517"]
    BB29["Block 29\n0x68a518\n0x68a52b"]
    BB30["Block 30\n0x68a52c\n0x68a53f"]
    BB31["Block 31\n0x68a540\n0x68a553"]
    BB32["Block 32\n0x68a554\n0x68a567"]
    BB33["Block 33\n0x68a568\n0x68a57b"]
    BB34["Block 34\n0x68a57c\n0x68a58f"]
    BB35["Block 35\n0x68a590\n0x68a5ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68a338 | 0x68a35b | 9 |
| 1 | 0x68a35c | 0x68a36f | 5 |
| 2 | 0x68a370 | 0x68a387 | 6 |
| 3 | 0x68a388 | 0x68a38f | 2 |
| 4 | 0x68a390 | 0x68a397 | 2 |
| 5 | 0x68a398 | 0x68a39f | 2 |
| 6 | 0x68a3a0 | 0x68a3b3 | 5 |
| 7 | 0x68a3b4 | 0x68a3cb | 6 |
| 8 | 0x68a3cc | 0x68a3d3 | 2 |
| 9 | 0x68a3d4 | 0x68a3db | 2 |
| 10 | 0x68a3dc | 0x68a3ef | 5 |
| 11 | 0x68a3f0 | 0x68a407 | 6 |
| 12 | 0x68a408 | 0x68a40f | 2 |
| 13 | 0x68a410 | 0x68a417 | 2 |
| 14 | 0x68a418 | 0x68a42b | 5 |
| 15 | 0x68a42c | 0x68a443 | 6 |
| 16 | 0x68a444 | 0x68a447 | 1 |
| 17 | 0x68a448 | 0x68a453 | 3 |
| 18 | 0x68a454 | 0x68a457 | 1 |
| 19 | 0x68a458 | 0x68a463 | 3 |
| 20 | 0x68a464 | 0x68a477 | 5 |
| 21 | 0x68a478 | 0x68a48b | 5 |
| 22 | 0x68a48c | 0x68a49f | 5 |
| 23 | 0x68a4a0 | 0x68a4b3 | 5 |
| 24 | 0x68a4b4 | 0x68a4c7 | 5 |
| 25 | 0x68a4c8 | 0x68a4db | 5 |
| 26 | 0x68a4dc | 0x68a4ef | 5 |
| 27 | 0x68a4f0 | 0x68a503 | 5 |
| 28 | 0x68a504 | 0x68a517 | 5 |
| 29 | 0x68a518 | 0x68a52b | 5 |
| 30 | 0x68a52c | 0x68a53f | 5 |
| 31 | 0x68a540 | 0x68a553 | 5 |
| 32 | 0x68a554 | 0x68a567 | 5 |
| 33 | 0x68a568 | 0x68a57b | 5 |
| 34 | 0x68a57c | 0x68a58f | 5 |
| 35 | 0x68a590 | 0x68a5ff | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 2 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x328630, 8) |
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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a5d0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002af |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetObject_callee["GetObject"]
    CreateTask -->|"call"| GetObject_callee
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
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    CreateTask -->|"call"| CTaskComplexFleeAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x330860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a368` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a378` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a3ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a3bc` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68a3cc` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a3e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a3f8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68a408` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a424` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a434` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x68a444` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a470` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a480` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a498` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a4a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a4c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a4d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a4e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a4f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a510` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a520` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a538` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a548` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a560` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a570` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a588` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a598` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68a5a0` | No | Yes | operator_new |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` | `0x68a5e4` | No | Yes | CTaskComplexFleeAnyMeans |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494e0` | — | — | DATA | No | Yes |
| `0x33086c` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x87c580` | — | — | INDIRECTION | No | Yes |
| `0x8e09b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
