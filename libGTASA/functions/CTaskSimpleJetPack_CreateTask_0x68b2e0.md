# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleJetPack::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b2e0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x68b2e0` .. `0x68b4a3` |

## Function Metadata

**Comment:**

TaskJumpFall.h:820
DWARF DIE: d084fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68b2e0
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleJetPack @ 0x31c710 | CTaskSimpleJetPack
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.h:820
   DWARF DIE: d084fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleJetPack::CreateTask(void)

{
  bool bVar1;
  CPed *pTargetEnt;
  CTaskSimpleJetPack *this;
  int local_40;
  int local_3c;
  int32 local_38;
  float local_34;
  CVector CStack_30;
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: CVector pVecTargetPos@[???]
                       Unresolved local var: float fCruiseHeight@[???]
                       Unresolved local var: int nHoverTime@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CEntity * pTargetEnt@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,0xc);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
  bVar1 = UseDataFence;
  if (local_3c == 2) {
                    /* Begin: lexical_block_9
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_40 != -1) {
      pTargetEnt = (CPed *)CPools::GetVehicle(local_40);
      goto LAB_0068b470;
    }
  }
  else if (local_3c == 4) {
                    /* Begin: lexical_block_10
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_40 != -1) {
      pTargetEnt = (CPed *)CPools::GetObject(local_40);
      goto LAB_0068b470;
    }
  }
  else if (local_3c == 3) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_40 != -1) {
      pTargetEnt = CPools::GetPed(local_40);
      goto LAB_0068b470;
    }
  }
  pTargetEnt = (CPed *)0x0;
LAB_0068b470:
  this = CTask::operator_new(0x90);
  CTaskSimpleJetPack(this,&CStack_30,local_34,local_38,(CEntity *)pTargetEnt);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68b2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68b2e0` | **COPY** | `(unique, 0x10000142, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 7 | `0x68b2fc` | **CBRANCH** | `` | `(ram, 0x68b314, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 8 | `0x68b300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68b308` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x68b30c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 11 | `0x68b30c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68b30c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68b30c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68b30c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68b30c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x68b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x68b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x68b314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x68b31c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 22 | `0x68b31c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68b31c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68b31c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68b31c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68b31c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000147, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68b31c` | **COPY** | `(unique, 0x10000143, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x68b31c` | **COPY** | `(unique, 0x10000147, 1)` | `(unique, 0x10000142, 1)` | Direct copy/assignment of a value |
| 29 | `0x68b324` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x68b324` | **CBRANCH** | `` | `(ram, 0x68b33c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68b328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x68b330` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x68b334` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x68b334` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68b334` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68b334` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68b334` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68b334` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68b33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x68b33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x68b33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x68b33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x68b33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x68b344` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x68b344` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68b344` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68b344` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68b344` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68b344` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000148, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68b344` | **COPY** | `(unique, 0x10000144, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 51 | `0x68b344` | **COPY** | `(unique, 0x10000148, 1)` | `(unique, 0x10000143, 1)` | Direct copy/assignment of a value |
| 52 | `0x68b34c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x68b34c` | **CBRANCH** | `` | `(ram, 0x68b364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x68b350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x68b358` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x68b35c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 57 | `0x68b35c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68b35c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68b35c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68b35c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68b35c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68b364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x68b364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x68b364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x68b364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x68b364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x68b36c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 68 | `0x68b36c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68b36c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x68b36c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68b36c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68b36c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000149, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68b36c` | **COPY** | `(unique, 0x10000145, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 74 | `0x68b36c` | **COPY** | `(unique, 0x10000149, 1)` | `(unique, 0x10000144, 1)` | Direct copy/assignment of a value |
| 75 | `0x68b374` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x68b374` | **CBRANCH** | `` | `(ram, 0x68b38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x68b378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x68b380` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x68b384` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 80 | `0x68b384` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68b384` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68b384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68b384` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68b384` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68b38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x68b38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x68b38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x68b38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x68b38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x68b394` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x68b394` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68b394` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68b394` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68b394` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68b394` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68b394` | **COPY** | `(unique, 0x10000146, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 97 | `0x68b394` | **COPY** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000145, 1)` | Direct copy/assignment of a value |
| 98 | `0x68b39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 99 | `0x68b3a0` | **CBRANCH** | `` | `(ram, 0x68b3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x68b3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 101 | `0x68b3a8` | **CBRANCH** | `` | `(ram, 0x68b42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x68b3ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 103 | `0x68b3b0` | **CBRANCH** | `` | `(ram, 0x68b46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x68b3b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x68b3b8` | **CBRANCH** | `` | `(ram, 0x68b3d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x68b3c4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x68b3c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 108 | `0x68b3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68b3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68b3c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x68b3c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x68b3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x68b3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x68b3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x68b3d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 116 | `0x68b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x68b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68b3d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014d, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68b3d8` | **COPY** | `(unique, 0x1000014d, 1)` | `(unique, 0x10000146, 1)` | Direct copy/assignment of a value |
| 121 | `0x68b3e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 122 | `0x68b3e4` | **CBRANCH** | `` | `(ram, 0x68b46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x68b3e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 124 | `0x68b3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68b3e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x68b3e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x68b3ec` | **BRANCH** | `` | `(ram, 0x68b464, 1)` | Unconditional jump to target address |
| 128 | `0x68b3f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x68b3f4` | **CBRANCH** | `` | `(ram, 0x68b40c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x68b400` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x68b404` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 132 | `0x68b404` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x68b404` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x68b404` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68b404` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68b40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x68b40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x68b40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x68b414` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x68b414` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68b414` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68b414` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68b414` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014b, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68b414` | **COPY** | `(unique, 0x1000014b, 1)` | `(unique, 0x10000146, 1)` | Direct copy/assignment of a value |
| 145 | `0x68b41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 146 | `0x68b420` | **CBRANCH** | `` | `(ram, 0x68b46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x68b424` | **CALL** | `(unique, 0x1000014f, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 148 | `0x68b424` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68b424` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x68b424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68b424` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 152 | `0x68b428` | **BRANCH** | `` | `(ram, 0x68b464, 1)` | Unconditional jump to target address |
| 153 | `0x68b430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x68b430` | **CBRANCH** | `` | `(ram, 0x68b448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x68b43c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x68b440` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 157 | `0x68b440` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x68b440` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68b440` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68b440` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68b448` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x68b448` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x68b448` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x68b450` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 165 | `0x68b450` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x68b450` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x68b450` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68b450` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68b450` | **COPY** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000146, 1)` | Direct copy/assignment of a value |
| 170 | `0x68b458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 171 | `0x68b45c` | **CBRANCH** | `` | `(ram, 0x68b46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x68b460` | **CALL** | `(unique, 0x10000157, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 173 | `0x68b460` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68b460` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68b460` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x68b460` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 177 | `0x68b46c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 178 | `0x68b46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x68b46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x68b46c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x68b470` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x68b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x68b470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x68b470` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x68b474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 186 | `0x68b474` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x68b474` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x68b474` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x68b480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x68b48c` | **CALL** | `` | `(ram, 0x31c710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 191 | `0x68b48c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x68b48c` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 193 | `0x68b490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 194 | `0x68b4a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000167, 8)` | Return from current function |
| 195 | `0x68b4a0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 196 | `0x68b4a0` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000142, 1) | ? | — | 1436 | 1441 | 5 |
| bVar1 | (unique, 0x10000143, 1) | ? | — | 1437 | 1442 | 5 |
| bVar1 | (unique, 0x10000144, 1) | ? | — | 1438 | 1443 | 5 |
| bVar1 | (unique, 0x10000145, 1) | ? | — | 1439 | 1444 | 5 |
| bVar1 | (unique, 0x10000146, 1) | ? | — | 1440 | 1447 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1142 | 1170 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1142 | 1170 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1143 | 1170 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1143 | 1169 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1144 | 1169 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1145 | 1169 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1145 | 1168 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1146 | 1168 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1147 | 1168 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1147 | 1167 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1148 | 1167 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1149 | 1167 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1149 | 1165 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1156 | 1163 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1157 | 1163 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 218 | 1157 | 939 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1150 | 1165 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1151 | 1165 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 339 | 1151 | 812 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1153 | 1164 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1154 | 1164 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 303 | 1154 | 851 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1171 | 1199 | 28 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1171 | 1199 | 28 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1172 | 1199 | 27 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1172 | 1198 | 26 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1173 | 1198 | 25 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1174 | 1198 | 24 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1174 | 1197 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1175 | 1197 | 22 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1176 | 1197 | 21 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1176 | 1196 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1177 | 1196 | 19 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1178 | 1196 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 161 | 1178 | 1017 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1200 | 1228 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1200 | 1228 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1201 | 1228 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1201 | 1227 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1202 | 1227 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1203 | 1227 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1203 | 1226 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1204 | 1226 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1205 | 1226 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1205 | 1225 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1206 | 1225 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1207 | 1225 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1207 | 1223 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1214 | 1221 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1215 | 1221 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1215 | 1220 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1216 | 1224 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1208 | 1223 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1209 | 1223 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1209 | 1220 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1210 | 1224 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1211 | 1222 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1212 | 1222 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1212 | 1220 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1213 | 1224 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1220 | 1224 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1217 | 1224 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 251 | 1217 | 966 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1229 | 1257 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1229 | 1257 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1230 | 1257 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1230 | 1256 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1231 | 1256 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1232 | 1256 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1232 | 1255 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1233 | 1255 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1234 | 1255 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1234 | 1254 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1235 | 1254 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1236 | 1254 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1236 | 1252 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1243 | 1250 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1244 | 1250 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1244 | 1249 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1245 | 1253 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1237 | 1252 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1238 | 1252 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1238 | 1249 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1239 | 1253 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1240 | 1251 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1241 | 1251 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1241 | 1249 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1242 | 1253 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1249 | 1253 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1246 | 1253 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 251 | 1246 | 995 |
| this | (register, 0x4000, 8) | ? | — | 231 | 252 | 21 |
| pTargetEnt | (register, 0x4000, 8) | ? | — | 225 | 959 | 734 |
| pTargetEnt | (register, 0x4000, 8) | ? | — | 959 | 1450 | 491 |
| pTargetEnt | (register, 0x4000, 8) | ? | — | 959 | 1449 | 490 |
| pTargetEnt | (register, 0x4098, 8) | ? | — | 959 | 1451 | 492 |
| pTargetEnt | (register, 0x4098, 8) | ? | — | 274 | 959 | 685 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b314 | INDIRECT@0x68b31c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b33c | INDIRECT@0x68b344 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b364 | INDIRECT@0x68b36c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b38c | INDIRECT@0x68b394 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b3d0 | INDIRECT@0x68b3d8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b40c | INDIRECT@0x68b414 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68b448 | INDIRECT@0x68b450 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x68b314 | INDIRECT@0x68b31c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x68b33c | INDIRECT@0x68b344 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x68b364 | INDIRECT@0x68b36c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x68b38c | INDIRECT@0x68b394 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b314 | INDIRECT@0x68b31c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b33c | INDIRECT@0x68b344 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b364 | INDIRECT@0x68b36c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b38c | INDIRECT@0x68b394 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b3d0 | INDIRECT@0x68b3d8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b40c | INDIRECT@0x68b414 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b448 | INDIRECT@0x68b450 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b46c | MULTIEQUAL@0x68b470 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68b470 | INDIRECT@0x68b474 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b314 | INDIRECT@0x68b31c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b33c | INDIRECT@0x68b344 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b364 | INDIRECT@0x68b36c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b38c | INDIRECT@0x68b394 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b3d0 | INDIRECT@0x68b3d8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b40c | INDIRECT@0x68b414 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b448 | INDIRECT@0x68b450 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b46c | MULTIEQUAL@0x68b470 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68b470 | INDIRECT@0x68b474 |
| pTargetEnt | (register, 0x4098, 8) | 0x68b470 | CAST@0x68b48c |

### SSA Def-Use Graph

Nodes: 102 | Edges: 247

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68b2e0 | — |
| block_1 | BlockNode | B1 | 0x68b300 | — |
| block_2 | BlockNode | B2 | 0x68b314 | — |
| block_3 | BlockNode | B3 | 0x68b328 | — |
| block_4 | BlockNode | B4 | 0x68b33c | — |
| block_5 | BlockNode | B5 | 0x68b350 | — |
| block_6 | BlockNode | B6 | 0x68b364 | — |
| block_7 | BlockNode | B7 | 0x68b378 | — |
| block_8 | BlockNode | B8 | 0x68b38c | — |
| block_9 | BlockNode | B9 | 0x68b3f0 | — |
| block_10 | BlockNode | B10 | 0x68b3f8 | — |
| block_11 | BlockNode | B11 | 0x68b40c | — |
| block_12 | BlockNode | B12 | 0x68b424 | — |
| block_13 | BlockNode | B13 | 0x68b3a4 | — |
| block_14 | BlockNode | B14 | 0x68b42c | — |
| block_15 | BlockNode | B15 | 0x68b434 | — |
| block_16 | BlockNode | B16 | 0x68b448 | — |
| block_17 | BlockNode | B17 | 0x68b460 | — |
| block_18 | BlockNode | B18 | 0x68b3ac | — |
| block_19 | BlockNode | B19 | 0x68b3b4 | — |
| block_20 | BlockNode | B20 | 0x68b3bc | — |
| block_21 | BlockNode | B21 | 0x68b3d0 | — |
| block_22 | BlockNode | B22 | 0x68b3e8 | — |
| block_23 | BlockNode | B23 | 0x68b46c | — |
| block_24 | BlockNode | B24 | 0x68b470 | — |
| stmt_0 | StmtNode | assignment | 0x68b2e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68b2e0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68b2e0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68b2e0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68b2e0 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68b2e0 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68b2e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 1) (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x68b2fc | 7 |
| expr_15 | ExprNode | None (ram, 0x68b314, 1), (ram, 0xd88608, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x68b300 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68b308 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x68b30c | 10 |
| expr_21 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68b30c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68b30c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68b30c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68b30c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68b30c | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68b314 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68b314 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x68b314 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x68b314 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x68b314 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x68b31c | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68b31c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68b31c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68b31c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68b31c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68b31c | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000147, 1), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68b31c | 27 |
| expr_55 | ExprNode | (unique, 0x10000143, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68b31c | 28 |
| expr_57 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000142, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x68b324 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x68b324 | 30 |
| expr_61 | ExprNode | None (ram, 0x68b33c, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68b328 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68b330 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x68b334 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68b334 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68b334 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68b334 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68b334 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68b334 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68b33c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x68b33c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x68b33c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x68b33c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x68b33c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x68b344 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68b344 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68b344 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68b344 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68b344 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x58, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68b344 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000148, 1), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68b344 | 50 |
| expr_101 | ExprNode | (unique, 0x10000144, 1) (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68b344 | 51 |
| expr_103 | ExprNode | (unique, 0x10000148, 1) (unique, 0x10000143, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x68b34c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x68b34c | 53 |
| expr_107 | ExprNode | None (ram, 0x68b364, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x68b350 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68b358 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | call | 0x68b35c | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68b35c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68b35c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68b35c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68b35c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68b35c | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68b364 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x68b364 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x68b364 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x68b364 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x68b364 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x68b36c | 67 |
| expr_135 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68b36c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68b36c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68b36c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68b36c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68b36c | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000149, 1), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68b36c | 73 |
| expr_147 | ExprNode | (unique, 0x10000145, 1) (ram, 0xd88608, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x68b36c | 74 |
| expr_149 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000144, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x68b374 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x68b374 | 76 |
| expr_153 | ExprNode | None (ram, 0x68b38c, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x68b378 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68b380 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | call | 0x68b384 | 79 |
| expr_159 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68b384 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68b384 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68b384 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68b384 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68b384 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68b38c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x68b38c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x68b38c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x68b38c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x68b38c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_180 | StmtNode | call | 0x68b394 | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68b394 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x98, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68b394 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68b394 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68b394 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68b394 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014a, 1), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68b394 | 96 |
| expr_193 | ExprNode | (unique, 0x10000146, 1) (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x68b394 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x10000145, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68b39c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x68b3a0 | 99 |
| expr_199 | ExprNode | None (ram, 0x68b3f0, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x68b3a4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x68b3a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x68b42c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x68b3ac | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x68b3b0 | 103 |
| expr_207 | ExprNode | None (ram, 0x68b46c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x68b3b8 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x68b3b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x68b3d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x68b3c4 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | call | 0x68b3c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68b3c8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68b3c8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x68b3c8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68b3c8 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68b3d0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x68b3d0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x68b3d0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | call | 0x68b3d8 | 115 |
| expr_231 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68b3d8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68b3d8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x68b3d8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68b3d8 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014d, 1), (const, 0xd1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68b3d8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x10000146, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x68b3e0 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x68b3e4 | 122 |
| expr_245 | ExprNode | None (ram, 0x68b46c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x68b3e8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68b3e8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68b3e8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68b3e8 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x68b3ec | 127 |
| expr_255 | ExprNode | None (ram, 0x68b464, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x68b3f4 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x68b3f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x68b40c, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x68b400 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | call | 0x68b404 | 131 |
| expr_263 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68b404 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x143, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x68b404 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x143, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68b404 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x143, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68b404 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x143, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68b40c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x68b40c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x68b40c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | call | 0x68b414 | 139 |
| expr_279 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68b414 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68b414 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68b414 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68b414 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014b, 1), (const, 0x14a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68b414 | 144 |
| expr_289 | ExprNode | (unique, 0x1000014b, 1) (unique, 0x10000146, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x68b41c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x68b420 | 146 |
| expr_293 | ExprNode | None (ram, 0x68b46c, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | call | 0x68b424 | 147 |
| expr_295 | ExprNode | (unique, 0x1000014f, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68b424 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x68b424 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x68b424 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68b424 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x68b428 | 152 |
| expr_305 | ExprNode | None (ram, 0x68b464, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x68b430 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x68b430 | 154 |
| expr_309 | ExprNode | None (ram, 0x68b448, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x68b43c | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | call | 0x68b440 | 156 |
| expr_313 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x68b440 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x68b440 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68b440 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68b440 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68b448 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x68b448 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x68b448 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | call | 0x68b450 | 164 |
| expr_329 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x68b450 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x126, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x68b450 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68b450 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x126, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68b450 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014c, 1), (const, 0x126, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68b450 | 169 |
| expr_339 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x10000146, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x68b458 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x68b45c | 171 |
| expr_343 | ExprNode | None (ram, 0x68b46c, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | call | 0x68b460 | 172 |
| expr_345 | ExprNode | (unique, 0x10000157, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68b460 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x136, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68b460 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x136, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68b460 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x136, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68b460 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x10000157, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x68b46c | 177 |
| expr_355 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x68b46c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x68b46c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x68b46c | 180 |
| expr_361 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_362 | StmtNode | assignment | 0x68b470 | 181 |
| expr_363 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_364 | StmtNode | assignment | 0x68b470 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x68b470 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x68b470 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_370 | StmtNode | call | 0x68b474 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x68b474 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x68b474 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x68b474 | 188 |
| expr_377 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x68b480 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_380 | StmtNode | call | 0x68b48c | 190 |
| expr_381 | ExprNode | None (ram, 0x31c710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (stack,... | — | — |
| stmt_382 | StmtNode | assignment | 0x68b48c | 191 |
| expr_383 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x68b48c | 192 |
| expr_385 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x68b490 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | return | 0x68b4a0 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (unique, 0x10000167, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x68b4a0 | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x68b4a0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x68b2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x68b2e0 | (unique, 0x10000142, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000142, 1) | (ram, 0xd88608, 1) | inferred |
| 7 | 0x68b2fc | if ((ram, 0xd88608, 1)) goto (ram, 0x68b314, 1) |  | (ram, 0x68b314, 1), (ram, 0xd88608, 1) | inferred |
| 8 | 0x68b300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 9 | 0x68b308 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x68b30c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 11 | 0x68b30c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | inferred |
| 12 | 0x68b30c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 13 | 0x68b30c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 14 | 0x68b30c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 15 | 0x68b30c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 16 | 0x68b314 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 17 | 0x68b314 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 18 | 0x68b314 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x68b314 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 20 | 0x68b314 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 21 | 0x68b31c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 22 | 0x68b31c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x38, 4) | inferred |
| 23 | 0x68b31c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x38, 4) | inferred |
| 24 | 0x68b31c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 25 | 0x68b31c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 26 | 0x68b31c | (ram, 0xd88608, 1) = indirect((unique, 0x10000147, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000147, 1), (const, 0x38, 4) | inferred |
| 27 | 0x68b31c | (unique, 0x10000143, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000143, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x68b31c | (unique, 0x10000147, 1) = copy((unique, 0x10000142, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000142, 1) | inferred |
| 29 | 0x68b324 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 30 | 0x68b324 | if ((unique, 0x31500, 1)) goto (ram, 0x68b33c, 1) |  | (ram, 0x68b33c, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x68b328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 32 | 0x68b330 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x68b334 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x68b334 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x68b334 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x68b334 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x68b334 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x68b334 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 39 | 0x68b33c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 40 | 0x68b33c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 41 | 0x68b33c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 42 | 0x68b33c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 43 | 0x68b33c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 44 | 0x68b344 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 45 | 0x68b344 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x58, 4) | inferred |
| 46 | 0x68b344 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x58, 4) | inferred |
| 47 | 0x68b344 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | inferred |
| 48 | 0x68b344 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x58, 4) | inferred |
| 49 | 0x68b344 | (ram, 0xd88608, 1) = indirect((unique, 0x10000148, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000148, 1), (const, 0x58, 4) | inferred |
| 50 | 0x68b344 | (unique, 0x10000144, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000144, 1) | (ram, 0xd88608, 1) | inferred |
| 51 | 0x68b344 | (unique, 0x10000148, 1) = copy((unique, 0x10000143, 1)) | (unique, 0x10000148, 1) | (unique, 0x10000143, 1) | inferred |
| 52 | 0x68b34c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x68b34c | if ((unique, 0x31500, 1)) goto (ram, 0x68b364, 1) |  | (ram, 0x68b364, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x68b350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 55 | 0x68b358 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x68b35c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 57 | 0x68b35c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | inferred |
| 58 | 0x68b35c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4) | inferred |
| 59 | 0x68b35c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | inferred |
| 60 | 0x68b35c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4) | inferred |
| 61 | 0x68b35c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6b, 4) | inferred |
| 62 | 0x68b364 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 63 | 0x68b364 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 64 | 0x68b364 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 65 | 0x68b364 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 66 | 0x68b364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 67 | 0x68b36c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 68 | 0x68b36c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x78, 4) | inferred |
| 69 | 0x68b36c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x78, 4) | inferred |
| 70 | 0x68b36c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 71 | 0x68b36c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | inferred |
| 72 | 0x68b36c | (ram, 0xd88608, 1) = indirect((unique, 0x10000149, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000149, 1), (const, 0x78, 4) | inferred |
| 73 | 0x68b36c | (unique, 0x10000145, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000145, 1) | (ram, 0xd88608, 1) | inferred |
| 74 | 0x68b36c | (unique, 0x10000149, 1) = copy((unique, 0x10000144, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000144, 1) | inferred |
| 75 | 0x68b374 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 76 | 0x68b374 | if ((unique, 0x31500, 1)) goto (ram, 0x68b38c, 1) |  | (ram, 0x68b38c, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x68b378 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 78 | 0x68b380 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x68b384 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 80 | 0x68b384 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x68b384 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x68b384 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x68b384 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x68b384 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 85 | 0x68b38c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 86 | 0x68b38c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 87 | 0x68b38c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 88 | 0x68b38c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 89 | 0x68b38c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 90 | 0x68b394 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 91 | 0x68b394 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x98, 4) | inferred |
| 92 | 0x68b394 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x98, 4) | inferred |
| 93 | 0x68b394 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | inferred |
| 94 | 0x68b394 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x98, 4) | inferred |
| 95 | 0x68b394 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014a, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014a, 1), (const, 0x98, 4) | inferred |
| 96 | 0x68b394 | (unique, 0x10000146, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000146, 1) | (ram, 0xd88608, 1) | inferred |
| 97 | 0x68b394 | (unique, 0x1000014a, 1) = copy((unique, 0x10000145, 1)) | (unique, 0x1000014a, 1) | (unique, 0x10000145, 1) | inferred |
| 98 | 0x68b39c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | inferred |
| 99 | 0x68b3a0 | if ((register, 0x108, 1)) goto (ram, 0x68b3f0, 1) |  | (ram, 0x68b3f0, 1), (register, 0x108, 1) | inferred |
| 100 | 0x68b3a4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x4, 4) | inferred |
| 101 | 0x68b3a8 | if ((register, 0x108, 1)) goto (ram, 0x68b42c, 1) |  | (ram, 0x68b42c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x68b3ac | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x3, 4) | inferred |
| 103 | 0x68b3b0 | if ((register, 0x108, 1)) goto (ram, 0x68b46c, 1) |  | (ram, 0x68b46c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x68b3b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x68b3b8 | if ((unique, 0x31500, 1)) goto (ram, 0x68b3d0, 1) |  | (ram, 0x68b3d0, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x68b3c4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x68b3c8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 108 | 0x68b3c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | inferred |
| 109 | 0x68b3c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | inferred |
| 110 | 0x68b3c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | inferred |
| 111 | 0x68b3c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 112 | 0x68b3d0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 113 | 0x68b3d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 114 | 0x68b3d0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 115 | 0x68b3d8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 116 | 0x68b3d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | inferred |
| 117 | 0x68b3d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x68b3d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | inferred |
| 119 | 0x68b3d8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014d, 1), (const, 0xd1, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014d, 1), (const, 0xd1, 4) | inferred |
| 120 | 0x68b3d8 | (unique, 0x1000014d, 1) = copy((unique, 0x10000146, 1)) | (unique, 0x1000014d, 1) | (unique, 0x10000146, 1) | inferred |
| 121 | 0x68b3e0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 122 | 0x68b3e4 | if ((register, 0x108, 1)) goto (ram, 0x68b46c, 1) |  | (ram, 0x68b46c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x68b3e8 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc0, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x68b3e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | inferred |
| 125 | 0x68b3e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4) | inferred |
| 126 | 0x68b3e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 127 | 0x68b3ec | branch((ram, 0x68b464, 1)) |  | (ram, 0x68b464, 1) | inferred |
| 128 | 0x68b3f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 129 | 0x68b3f4 | if ((unique, 0x31500, 1)) goto (ram, 0x68b40c, 1) |  | (ram, 0x68b40c, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x68b400 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x68b404 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 132 | 0x68b404 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x143, 4) | inferred |
| 133 | 0x68b404 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x143, 4) | inferred |
| 134 | 0x68b404 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x143, 4) | inferred |
| 135 | 0x68b404 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x143, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x143, 4) | inferred |
| 136 | 0x68b40c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 137 | 0x68b40c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 138 | 0x68b40c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 139 | 0x68b414 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 140 | 0x68b414 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4) | inferred |
| 141 | 0x68b414 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | inferred |
| 142 | 0x68b414 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4) | inferred |
| 143 | 0x68b414 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014b, 1), (const, 0x14a, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014b, 1), (const, 0x14a, 4) | inferred |
| 144 | 0x68b414 | (unique, 0x1000014b, 1) = copy((unique, 0x10000146, 1)) | (unique, 0x1000014b, 1) | (unique, 0x10000146, 1) | inferred |
| 145 | 0x68b41c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 146 | 0x68b420 | if ((register, 0x108, 1)) goto (ram, 0x68b46c, 1) |  | (ram, 0x68b46c, 1), (register, 0x108, 1) | inferred |
| 147 | 0x68b424 | (unique, 0x1000014f, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000014f, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc0, 4) | inferred |
| 148 | 0x68b424 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4) | inferred |
| 149 | 0x68b424 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4) | inferred |
| 150 | 0x68b424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15a, 4) | inferred |
| 151 | 0x68b424 | (register, 0x4000, 8) = cast((unique, 0x1000014f, 8)) | (register, 0x4000, 8) | (unique, 0x1000014f, 8) | inferred |
| 152 | 0x68b428 | branch((ram, 0x68b464, 1)) |  | (ram, 0x68b464, 1) | inferred |
| 153 | 0x68b430 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 154 | 0x68b430 | if ((unique, 0x31500, 1)) goto (ram, 0x68b448, 1) |  | (ram, 0x68b448, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x68b43c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x68b440 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 157 | 0x68b440 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4) | inferred |
| 158 | 0x68b440 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4) | inferred |
| 159 | 0x68b440 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4) | inferred |
| 160 | 0x68b440 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11f, 4) | inferred |
| 161 | 0x68b448 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 162 | 0x68b448 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 163 | 0x68b448 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 164 | 0x68b450 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 165 | 0x68b450 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x126, 4) | inferred |
| 166 | 0x68b450 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x126, 4) | inferred |
| 167 | 0x68b450 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x126, 4) | inferred |
| 168 | 0x68b450 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014c, 1), (const, 0x126, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014c, 1), (const, 0x126, 4) | inferred |
| 169 | 0x68b450 | (unique, 0x1000014c, 1) = copy((unique, 0x10000146, 1)) | (unique, 0x1000014c, 1) | (unique, 0x10000146, 1) | inferred |
| 170 | 0x68b458 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 171 | 0x68b45c | if ((register, 0x108, 1)) goto (ram, 0x68b46c, 1) |  | (ram, 0x68b46c, 1), (register, 0x108, 1) | inferred |
| 172 | 0x68b460 | (unique, 0x10000157, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000157, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffc0, 4) | inferred |
| 173 | 0x68b460 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x136, 4) | inferred |
| 174 | 0x68b460 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x136, 4) | inferred |
| 175 | 0x68b460 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x136, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x136, 4) | inferred |
| 176 | 0x68b460 | (register, 0x4000, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4000, 8) | (unique, 0x10000157, 8) | inferred |
| 177 | 0x68b46c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 178 | 0x68b46c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 179 | 0x68b46c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 180 | 0x68b46c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 181 | 0x68b470 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 182 | 0x68b470 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 183 | 0x68b470 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 184 | 0x68b470 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 185 | 0x68b474 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 186 | 0x68b474 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe7, 4) | inferred |
| 187 | 0x68b474 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe7, 4) | inferred |
| 188 | 0x68b474 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 189 | 0x68b480 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 190 | 0x68b48c | (ram, 0x31c710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x1000015f, 8)) |  | (ram, 0x31c710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 191 | 0x68b48c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfb, 4) | inferred |
| 192 | 0x68b48c | (unique, 0x1000015f, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000015f, 8) | (register, 0x4098, 8) | inferred |
| 193 | 0x68b490 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x68b4a0 | return (unique, 0x10000167, 8) |  | (const, 0x0, 8), (unique, 0x10000167, 8) | inferred |
| 195 | 0x68b4a0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 196 | 0x68b4a0 | (unique, 0x10000167, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x68b2e0\n0x68b2fc"]
    BB1["Block 1\n0x68b300\n0x68b310"]
    BB2["Block 2\n0x68b314\n0x68b324"]
    BB3["Block 3\n0x68b328\n0x68b338"]
    BB4["Block 4\n0x68b33c\n0x68b34c"]
    BB5["Block 5\n0x68b350\n0x68b360"]
    BB6["Block 6\n0x68b364\n0x68b374"]
    BB7["Block 7\n0x68b378\n0x68b388"]
    BB8["Block 8\n0x68b38c\n0x68b3a0"]
    BB9["Block 9\n0x68b3f0\n0x68b3f4"]
    BB10["Block 10\n0x68b3f8\n0x68b408"]
    BB11["Block 11\n0x68b40c\n0x68b420"]
    BB12["Block 12\n0x68b424\n0x68b428"]
    BB13["Block 13\n0x68b3a4\n0x68b3a8"]
    BB14["Block 14\n0x68b42c\n0x68b430"]
    BB15["Block 15\n0x68b434\n0x68b444"]
    BB16["Block 16\n0x68b448\n0x68b45c"]
    BB17["Block 17\n0x68b460\n0x68b460"]
    BB18["Block 18\n0x68b3ac\n0x68b3b0"]
    BB19["Block 19\n0x68b3b4\n0x68b3b8"]
    BB20["Block 20\n0x68b3bc\n0x68b3cc"]
    BB21["Block 21\n0x68b3d0\n0x68b3e4"]
    BB22["Block 22\n0x68b3e8\n0x68b3ec"]
    BB23["Block 23\n0x68b46c\n0x68b46c"]
    BB24["Block 24\n0x68b470\n0x68b4a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b2e0 | 0x68b2fc | 0 | 2 |
| 1 | 0x68b300 | 0x68b310 | 1 | 1 |
| 2 | 0x68b314 | 0x68b324 | 2 | 2 |
| 3 | 0x68b328 | 0x68b338 | 1 | 1 |
| 4 | 0x68b33c | 0x68b34c | 2 | 2 |
| 5 | 0x68b350 | 0x68b360 | 1 | 1 |
| 6 | 0x68b364 | 0x68b374 | 2 | 2 |
| 7 | 0x68b378 | 0x68b388 | 1 | 1 |
| 8 | 0x68b38c | 0x68b3a0 | 2 | 2 |
| 9 | 0x68b3f0 | 0x68b3f4 | 1 | 2 |
| 10 | 0x68b3f8 | 0x68b408 | 1 | 1 |
| 11 | 0x68b40c | 0x68b420 | 2 | 2 |
| 12 | 0x68b424 | 0x68b428 | 1 | 1 |
| 13 | 0x68b3a4 | 0x68b3a8 | 1 | 2 |
| 14 | 0x68b42c | 0x68b430 | 1 | 2 |
| 15 | 0x68b434 | 0x68b444 | 1 | 1 |
| 16 | 0x68b448 | 0x68b45c | 2 | 2 |
| 17 | 0x68b460 | 0x68b460 | 1 | 1 |
| 18 | 0x68b3ac | 0x68b3b0 | 1 | 2 |
| 19 | 0x68b3b4 | 0x68b3b8 | 1 | 2 |
| 20 | 0x68b3bc | 0x68b3cc | 1 | 1 |
| 21 | 0x68b3d0 | 0x68b3e4 | 2 | 2 |
| 22 | 0x68b3e8 | 0x68b3ec | 1 | 1 |
| 23 | 0x68b46c | 0x68b46c | 4 | 1 |
| 24 | 0x68b470 | 0x68b4a0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x68b2e0\n0x68b2ff"]
    BB1["Block 1\n0x68b300\n0x68b313"]
    BB2["Block 2\n0x68b314\n0x68b327"]
    BB3["Block 3\n0x68b328\n0x68b33b"]
    BB4["Block 4\n0x68b33c\n0x68b34f"]
    BB5["Block 5\n0x68b350\n0x68b363"]
    BB6["Block 6\n0x68b364\n0x68b377"]
    BB7["Block 7\n0x68b378\n0x68b38b"]
    BB8["Block 8\n0x68b38c\n0x68b3a3"]
    BB9["Block 9\n0x68b3a4\n0x68b3ab"]
    BB10["Block 10\n0x68b3ac\n0x68b3b3"]
    BB11["Block 11\n0x68b3b4\n0x68b3bb"]
    BB12["Block 12\n0x68b3bc\n0x68b3cf"]
    BB13["Block 13\n0x68b3d0\n0x68b3e7"]
    BB14["Block 14\n0x68b3e8\n0x68b3ef"]
    BB15["Block 15\n0x68b3f0\n0x68b3f7"]
    BB16["Block 16\n0x68b3f8\n0x68b40b"]
    BB17["Block 17\n0x68b40c\n0x68b423"]
    BB18["Block 18\n0x68b424\n0x68b42b"]
    BB19["Block 19\n0x68b42c\n0x68b433"]
    BB20["Block 20\n0x68b434\n0x68b447"]
    BB21["Block 21\n0x68b448\n0x68b45f"]
    BB22["Block 22\n0x68b460\n0x68b463"]
    BB23["Block 23\n0x68b464\n0x68b46b"]
    BB24["Block 24\n0x68b46c\n0x68b46f"]
    BB25["Block 25\n0x68b470\n0x68b4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68b2e0 | 0x68b2ff | 8 |
| 1 | 0x68b300 | 0x68b313 | 5 |
| 2 | 0x68b314 | 0x68b327 | 5 |
| 3 | 0x68b328 | 0x68b33b | 5 |
| 4 | 0x68b33c | 0x68b34f | 5 |
| 5 | 0x68b350 | 0x68b363 | 5 |
| 6 | 0x68b364 | 0x68b377 | 5 |
| 7 | 0x68b378 | 0x68b38b | 5 |
| 8 | 0x68b38c | 0x68b3a3 | 6 |
| 9 | 0x68b3a4 | 0x68b3ab | 2 |
| 10 | 0x68b3ac | 0x68b3b3 | 2 |
| 11 | 0x68b3b4 | 0x68b3bb | 2 |
| 12 | 0x68b3bc | 0x68b3cf | 5 |
| 13 | 0x68b3d0 | 0x68b3e7 | 6 |
| 14 | 0x68b3e8 | 0x68b3ef | 2 |
| 15 | 0x68b3f0 | 0x68b3f7 | 2 |
| 16 | 0x68b3f8 | 0x68b40b | 5 |
| 17 | 0x68b40c | 0x68b423 | 6 |
| 18 | 0x68b424 | 0x68b42b | 2 |
| 19 | 0x68b42c | 0x68b433 | 2 |
| 20 | 0x68b434 | 0x68b447 | 5 |
| 21 | 0x68b448 | 0x68b45f | 6 |
| 22 | 0x68b460 | 0x68b463 | 1 |
| 23 | 0x68b464 | 0x68b46b | 2 |
| 24 | 0x68b46c | 0x68b46f | 1 |
| 25 | 0x68b470 | 0x68b4a3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 8 | 23 |
| 8 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x328630, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c710, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000167 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleJetPack_callee["CTaskSimpleJetPack"]
    CreateTask -->|"call"| CTaskSimpleJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleJetPack` | `0x324350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b30c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b31c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b334` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b344` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b35c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b36c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b384` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b394` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b3c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b3d8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68b3e8` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b404` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b414` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68b424` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b440` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b450` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x68b460` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x68b474` | No | Yes | operator_new |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x31c710` | `0x68b48c` | No | Yes | CTaskSimpleJetPack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943258` | — | — | DATA | No | Yes |
| `0x32435c` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | COMPUTED_CALL | Yes | Yes |
| `0x87c5d0` | — | — | INDIRECTION | No | Yes |
| `0x8e0b08` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
