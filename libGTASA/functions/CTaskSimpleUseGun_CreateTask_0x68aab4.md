# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleUseGun::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68aab4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x68aab4` .. `0x68acb7` |

## Function Metadata

**Comment:**

TaskAttack.h:362
DWARF DIE: d07423
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68aab4
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleUseGun @ 0x31e650 | CTaskSimpleUseGun
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int8[4] | int8[4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: bool8[4] | bool8[4
 * TYPE: int16[2] | int16[2
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:362
   DWARF DIE: d07423
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleUseGun::CreateTask(void)

{
  CVector vecTarget;
  char cVar1;
  bool bVar2;
  CPed *pTargetEntity;
  CTaskSimpleUseGun *this;
  int16 local_48 [2];
  int8 local_44 [4];
  RwReal local_40;
  undefined8 uStack_3c;
  int local_28;
  bool8 local_24 [4];
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: CVector m_vecCoords@[???]
                       Unresolved local var: int16 m_nBurstLength@[???]
                       Unresolved local var: bool8 m_bAimImmediate@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int8 m_nNextCommand@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (local_28 == 2) {
                    /* Begin: lexical_block_3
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
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_40 != -NAN) {
      pTargetEntity = (CPed *)CPools::GetVehicle((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068abcc;
    }
  }
  else if (local_28 == 4) {
                    /* Begin: lexical_block_4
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
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_40 != -NAN) {
      pTargetEntity = (CPed *)CPools::GetObject((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068abcc;
    }
  }
  else if (local_28 == 3) {
                    /* Begin: lexical_block_2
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
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_40 != -NAN) {
      pTargetEntity = CPools::GetPed((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068abcc;
    }
  }
  pTargetEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068abcc:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_44,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_48,2);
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
  this = CTask::operator_new(0x58);
  vecTarget.super_RwV3d.y = (RwReal)(undefined4)uStack_3c;
  vecTarget.super_RwV3d.z = (RwReal)uStack_3c._4_4_;
  vecTarget.super_RwV3d.x = local_40;
  CTaskSimpleUseGun(this,(CEntity *)pTargetEntity,vecTarget,local_44[0],local_48[0],local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68aab4` | **COPY** | `(unique, 0x100001d0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68aad4` | **CBRANCH** | `` | `(ram, 0x68aaec, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68aad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68aae0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68aae4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68aae4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68aae4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68aaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x68aaec` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x68aaf4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68aaf4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68aaf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d5, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68aaf4` | **COPY** | `(unique, 0x100001d1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x68aaf4` | **COPY** | `(unique, 0x100001d5, 1)` | `(unique, 0x100001d0, 1)` | Direct copy/assignment of a value |
| 29 | `0x68aafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x68ab00` | **CBRANCH** | `` | `(ram, 0x68ab50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68ab04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 32 | `0x68ab08` | **CBRANCH** | `` | `(ram, 0x68ab8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x68ab0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 34 | `0x68ab10` | **CBRANCH** | `` | `(ram, 0x68abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x68ab18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x68ab18` | **CBRANCH** | `` | `(ram, 0x68ab30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x68ab1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68ab24` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x68ab28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 40 | `0x68ab28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68ab28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68ab28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68ab28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68ab28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68ab28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68ab30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x68ab30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x68ab30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x68ab30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x68ab30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x68ab30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x68ab38` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x68ab38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68ab38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68ab38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68ab38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68ab38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68ab38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68ab38` | **COPY** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001d1, 1)` | Direct copy/assignment of a value |
| 60 | `0x68ab40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 61 | `0x68ab44` | **CBRANCH** | `` | `(ram, 0x68abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x68ab48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100001fa, 4)` | Direct function call |
| 63 | `0x68ab48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68ab48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68ab48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68ab48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68ab48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68ab48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68ab48` | **CAST** | `(unique, 0x100001fa, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 70 | `0x68ab4c` | **BRANCH** | `` | `(ram, 0x68abc4, 1)` | Unconditional jump to target address |
| 71 | `0x68ab4c` | **COPY** | `(unique, 0x100001de, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 72 | `0x68ab54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x68ab54` | **CBRANCH** | `` | `(ram, 0x68ab6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x68ab58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68ab60` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x68ab64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 77 | `0x68ab64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68ab64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68ab64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68ab64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68ab64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68ab64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68ab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x68ab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x68ab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x68ab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x68ab6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x68ab6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x68ab74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 90 | `0x68ab74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68ab74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68ab74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68ab74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68ab74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68ab74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d6, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68ab74` | **COPY** | `(unique, 0x100001d6, 1)` | `(unique, 0x100001d1, 1)` | Direct copy/assignment of a value |
| 97 | `0x68ab7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 98 | `0x68ab80` | **CBRANCH** | `` | `(ram, 0x68abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x68ab84` | **CALL** | `(unique, 0x100001e6, 8)` | `(ram, 0x31fc40, 8), (unique, 0x100001e2, 4)` | Direct function call |
| 100 | `0x68ab84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68ab84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68ab84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68ab84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68ab84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x68ab84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x68ab84` | **CAST** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 107 | `0x68ab84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 108 | `0x68ab88` | **BRANCH** | `` | `(ram, 0x68abc4, 1)` | Unconditional jump to target address |
| 109 | `0x68ab88` | **COPY** | `(unique, 0x100001e0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 110 | `0x68ab90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x68ab90` | **CBRANCH** | `` | `(ram, 0x68aba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x68ab94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x68ab9c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x68aba0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 115 | `0x68aba0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x68aba0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68aba0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x68aba0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68aba0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68aba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x68aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x68aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x68aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x68aba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x68aba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x68abb0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 128 | `0x68abb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x68abb0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x68abb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x68abb0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x68abb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x68abb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d7, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x68abb0` | **COPY** | `(unique, 0x100001d7, 1)` | `(unique, 0x100001d1, 1)` | Direct copy/assignment of a value |
| 135 | `0x68abb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 136 | `0x68abbc` | **CBRANCH** | `` | `(ram, 0x68abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x68abc0` | **CALL** | `(unique, 0x100001f2, 8)` | `(ram, 0x328630, 8), (unique, 0x100001ee, 4)` | Direct function call |
| 138 | `0x68abc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68abc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68abc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68abc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68abc0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68abc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68abc0` | **COPY** | `(unique, 0x100001df, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 145 | `0x68abc0` | **CAST** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 146 | `0x68abc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 147 | `0x68abcc` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x68abcc` | **CBRANCH** | `` | `(ram, 0x68abe0, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 149 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001b5, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001bd, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001bf, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001c4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001cc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x68abcc` | **MULTIEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001dd, 1), (unique, 0x100001de, 1), (unique, 0x100001df...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x68abd4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x68abd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x68abd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x68abd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x68abd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x68abd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x68abd4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x68abdc` | **COPY** | `(unique, 0x100001dd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 164 | `0x68abe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x68abe8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x68abec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 167 | `0x68abec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(unique, 0x100001bd, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68abec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x100001bf, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68abec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001c0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x68abec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(unique, 0x100001c4, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x68abec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001cc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68abec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68abf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (unique, 0x100001bd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x68abf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (unique, 0x100001bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x68abf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x68abf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (unique, 0x100001c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x68abf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x100001cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x68abf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x68abfc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 180 | `0x68abfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x68abfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68abfc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68abfc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x68abfc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x68abfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d9, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x68abfc` | **COPY** | `(unique, 0x100001d2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 187 | `0x68abfc` | **COPY** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001fe, 1)` | Direct copy/assignment of a value |
| 188 | `0x68abfc` | **CAST** | `(unique, 0x100001fe, 1)` | `(unique, 0x100001cd, 1)` | Type cast without changing bit representation |
| 189 | `0x68ac04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x68ac04` | **CBRANCH** | `` | `(ram, 0x68ac1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x68ac08` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x68ac10` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x68ac14` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 194 | `0x68ac14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x68ac14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x68ac14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x68ac14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x68ac14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x68ac14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x68ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x68ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x68ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x68ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x68ac1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x68ac1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x68ac24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 207 | `0x68ac24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68ac24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68ac24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x68ac24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x68ac24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x68ac24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001da, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x68ac24` | **COPY** | `(unique, 0x100001d3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 214 | `0x68ac24` | **COPY** | `(unique, 0x100001da, 1)` | `(unique, 0x100001d2, 1)` | Direct copy/assignment of a value |
| 215 | `0x68ac2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x68ac2c` | **CBRANCH** | `` | `(ram, 0x68ac44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x68ac30` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x68ac38` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 219 | `0x68ac3c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 220 | `0x68ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x68ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x68ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68ac3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68ac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x68ac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x68ac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x68ac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x68ac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x68ac44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x68ac4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 233 | `0x68ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x68ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68ac4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001db, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68ac4c` | **COPY** | `(unique, 0x100001d4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 240 | `0x68ac4c` | **COPY** | `(unique, 0x100001db, 1)` | `(unique, 0x100001d3, 1)` | Direct copy/assignment of a value |
| 241 | `0x68ac54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x68ac54` | **CBRANCH** | `` | `(ram, 0x68ac6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x68ac58` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x68ac60` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x68ac64` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 246 | `0x68ac64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x68ac64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x68ac64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x68ac64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x68ac64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x68ac64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68ac6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x68ac6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x68ac6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x68ac6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x68ac6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x68ac6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x68ac74` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 259 | `0x68ac74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x68ac74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x68ac74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x68ac74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x68ac74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68ac74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001dc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68ac74` | **COPY** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001d4, 1)` | Direct copy/assignment of a value |
| 266 | `0x68ac7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 267 | `0x68ac7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68ac7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68ac7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68ac7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68ac7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x68ac7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x68ac84` | **PIECE** | `(unique, 0x1000011d, 12)` | `(unique, 0x10000121, 8), (unique, 0x1000011d, 4)` | Concatenate two values into a larger one |
| 274 | `0x68ac84` | **COPY** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 275 | `0x68ac84` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x68ac84` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x68ac84` | **PIECE** | `(unique, 0x10000121, 8)` | `(unique, 0x10000125, 4), (unique, 0x10000121, 4)` | Concatenate two values into a larger one |
| 278 | `0x68ac84` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x100001ff, 4)` | Direct copy/assignment of a value |
| 279 | `0x68ac84` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x10000203, 4)` | Direct copy/assignment of a value |
| 280 | `0x68ac84` | **CAST** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 281 | `0x68ac84` | **CAST** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 282 | `0x68ac9c` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (unique, 0x10000207, 8), (...` | Direct function call |
| 283 | `0x68ac9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x68ac9c` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 285 | `0x68aca0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 286 | `0x68acb4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000020f, 8)` | Return from current function |
| 287 | `0x68acb4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 288 | `0x68acb4` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x100001cd, 1) | ? | — | 141 | 2124 | 1983 |
| cVar1 | (unique, 0x100001dd, 1) | ? | — | 2091 | 2114 | 23 |
| cVar1 | (unique, 0x100001de, 1) | ? | — | 2091 | 2115 | 24 |
| cVar1 | (unique, 0x100001df, 1) | ? | — | 2091 | 2116 | 25 |
| cVar1 | (unique, 0x100001e0, 1) | ? | — | 2091 | 2117 | 26 |
| bVar2 | (unique, 0x100001d0, 1) | ? | — | 2101 | 2106 | 5 |
| bVar2 | (unique, 0x100001d1, 1) | ? | — | 2102 | 2109 | 7 |
| bVar2 | (unique, 0x100001d2, 1) | ? | — | 2103 | 2111 | 8 |
| bVar2 | (unique, 0x100001d3, 1) | ? | — | 2104 | 2112 | 8 |
| bVar2 | (unique, 0x100001d4, 1) | ? | — | 2105 | 2113 | 8 |
| local_44 | (unique, 0x100001bf, 1) | ? | — | 1714 | 2087 | 373 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1703 | 1734 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1703 | 1734 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1704 | 1734 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1704 | 1731 | 27 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1711 | 1727 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1712 | 1727 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1712 | 1726 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1713 | 2087 | 374 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1705 | 1731 | 26 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1706 | 1731 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1706 | 1726 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1707 | 2087 | 380 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1708 | 1729 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1709 | 1729 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1709 | 1726 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1710 | 2087 | 377 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1726 | 2087 | 361 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1714 | 1733 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1715 | 1733 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1715 | 1730 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1716 | 1730 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1717 | 1730 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1717 | 1728 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1718 | 1728 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1719 | 1728 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1719 | 1725 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1720 | 1725 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1721 | 1725 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1721 | 1722 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 261 | 1722 | 1461 |
| local_40 | (unique, 0x100001c0, 4) | ? | — | 1747 | 2088 | 341 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1736 | 1767 | 31 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1736 | 1767 | 31 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1737 | 1767 | 30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1737 | 1764 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1744 | 1760 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1745 | 1760 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 128 | 2123 | 1995 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1746 | 2088 | 342 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1738 | 1764 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1739 | 1764 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 397 | 2119 | 1722 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1740 | 2088 | 348 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1741 | 1762 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1742 | 1762 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 349 | 2121 | 1772 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1743 | 2088 | 345 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1759 | 2088 | 329 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1747 | 1766 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1748 | 1766 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1748 | 1763 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1749 | 1763 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1750 | 1763 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1750 | 1761 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1751 | 1761 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1752 | 1761 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1752 | 1758 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1753 | 1758 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1754 | 1758 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1754 | 1755 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1755 | 2095 | 340 |
| vecTarget | (unique, 0x1000011d, 12) | ? | — | 261 | 1735 | 1474 |
| uStack_3c | (unique, 0x100001c4, 8) | ? | — | 1779 | 2089 | 310 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1768 | 1799 | 31 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1768 | 1799 | 31 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1769 | 1799 | 30 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1769 | 1796 | 27 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1776 | 1792 | 16 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1777 | 1792 | 15 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1777 | 1791 | 14 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1778 | 2089 | 311 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1770 | 1796 | 26 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1771 | 1796 | 25 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1771 | 1791 | 20 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1772 | 2089 | 317 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1773 | 1794 | 21 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1774 | 1794 | 20 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1774 | 1791 | 17 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1775 | 2089 | 314 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1791 | 2089 | 298 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1779 | 1798 | 19 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1780 | 1798 | 18 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1780 | 1795 | 15 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1781 | 1795 | 14 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1782 | 1795 | 13 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1782 | 1793 | 11 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1783 | 1793 | 10 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1784 | 1793 | 9 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1784 | 1790 | 6 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1785 | 1790 | 5 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1786 | 1790 | 4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1786 | 1787 | 1 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1787 | 2097 | 310 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1832 | 1863 | 31 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1832 | 1863 | 31 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1833 | 1863 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 1833 | 1774 |
| local_24 | (unique, 0x100001cc, 1) | ? | — | 1875 | 2090 | 215 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1864 | 1895 | 31 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1864 | 1895 | 31 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1865 | 1895 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1865 | 1892 | 27 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1872 | 1888 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1873 | 1888 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1873 | 1887 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1874 | 2090 | 216 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1866 | 1892 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1867 | 1892 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1867 | 1887 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1868 | 2090 | 222 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1869 | 1890 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1870 | 1890 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1870 | 1887 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1871 | 2090 | 219 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1887 | 2090 | 203 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1875 | 1894 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1876 | 1894 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1876 | 1891 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1877 | 1891 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1878 | 1891 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1878 | 1889 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1879 | 1889 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1880 | 1889 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1880 | 1886 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1881 | 1886 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1882 | 1886 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1882 | 1883 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 261 | 1883 | 1622 |
| local_48 | (unique, 0x100001bd, 2) | ? | — | 1682 | 2086 | 404 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1671 | 1702 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1671 | 1702 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1672 | 1702 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1672 | 1699 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1679 | 1695 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1680 | 1695 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1680 | 1694 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1681 | 2086 | 405 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1673 | 1699 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1674 | 1699 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1674 | 1694 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1675 | 2086 | 411 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1676 | 1697 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1677 | 1697 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1677 | 1694 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1678 | 2086 | 408 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1694 | 2086 | 392 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1682 | 1701 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1683 | 1701 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1683 | 1698 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1684 | 1698 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1685 | 1698 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1685 | 1696 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1686 | 1696 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1687 | 1696 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1687 | 1693 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1688 | 1693 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1689 | 1693 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 1689 | 1690 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 261 | 1690 | 1429 |
| pTargetEntity | (unique, 0x100001b5, 8) | ? | — | 2085 | 2127 | 42 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 135 | 2085 | 1950 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 2085 | 2122 | 37 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 2085 | 2120 | 35 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 303 | 2085 | 1782 |
| this | (register, 0x4000, 8) | ? | — | 230 | 262 | 32 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100001cd, 1) | 0x68abcc | INT_NOTEQUAL@0x68abcc, CAST@0x68abfc |
| local_44 | (unique, 0x100001bf, 1) | 0x68abcc | INDIRECT@0x68abec, MULTIEQUAL@0x68abf4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68aaec | INDIRECT@0x68aaf4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68ab30 | INDIRECT@0x68ab38 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68ab6c | INDIRECT@0x68ab74 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68aba8 | INDIRECT@0x68abb0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68abd4 | MULTIEQUAL@0x68abcc |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68abf4 | INDIRECT@0x68abfc |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68ac1c | INDIRECT@0x68ac24 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68ac44 | INDIRECT@0x68ac4c |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68ac6c | INDIRECT@0x68ac74 |
| local_40 | (unique, 0x100001c0, 4) | 0x68abcc | INDIRECT@0x68abec, MULTIEQUAL@0x68abf4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68aaec | INDIRECT@0x68aaf4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ab30 | INDIRECT@0x68ab38 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ab6c | INDIRECT@0x68ab74 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68aba8 | INDIRECT@0x68abb0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68abd4 | MULTIEQUAL@0x68abcc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68abf4 | INDIRECT@0x68abfc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ac1c | INDIRECT@0x68ac24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ac44 | INDIRECT@0x68ac4c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ac6c | INDIRECT@0x68ac74 |
| uStack_3c | (unique, 0x100001c4, 8) | 0x68abcc | INDIRECT@0x68abec, MULTIEQUAL@0x68abf4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68aaec | INDIRECT@0x68aaf4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68ab30 | INDIRECT@0x68ab38 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68ab6c | INDIRECT@0x68ab74 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68aba8 | INDIRECT@0x68abb0 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68abd4 | MULTIEQUAL@0x68abcc |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68abf4 | INDIRECT@0x68abfc |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68ac1c | INDIRECT@0x68ac24 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68ac44 | INDIRECT@0x68ac4c |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68ac6c | INDIRECT@0x68ac74 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68aaec | INDIRECT@0x68aaf4 |
| local_24 | (unique, 0x100001cc, 1) | 0x68abcc | INDIRECT@0x68abec, MULTIEQUAL@0x68abf4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68aaec | INDIRECT@0x68aaf4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ab30 | INDIRECT@0x68ab38 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ab6c | INDIRECT@0x68ab74 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68aba8 | INDIRECT@0x68abb0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68abd4 | MULTIEQUAL@0x68abcc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68abf4 | INDIRECT@0x68abfc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ac1c | INDIRECT@0x68ac24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ac44 | INDIRECT@0x68ac4c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ac6c | INDIRECT@0x68ac74 |
| local_48 | (unique, 0x100001bd, 2) | 0x68abcc | INDIRECT@0x68abec, MULTIEQUAL@0x68abf4 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68aaec | INDIRECT@0x68aaf4 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68ab30 | INDIRECT@0x68ab38 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68ab6c | INDIRECT@0x68ab74 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68aba8 | INDIRECT@0x68abb0 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68abd4 | MULTIEQUAL@0x68abcc |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68abf4 | INDIRECT@0x68abfc |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68ac1c | INDIRECT@0x68ac24 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68ac44 | INDIRECT@0x68ac4c |
| local_48 | (stack, 0xffffffffffffffb8, 2) | 0x68ac6c | INDIRECT@0x68ac74 |
| pTargetEntity | (unique, 0x100001b5, 8) | 0x68abcc | CAST@0x68ac9c |

### SSA Def-Use Graph

Nodes: 176 | Edges: 430

## Decompiler AST

Nodes: 606 | Edges: 605

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68aab4 | — |
| block_1 | BlockNode | B1 | 0x68aad8 | — |
| block_2 | BlockNode | B2 | 0x68aaec | — |
| block_3 | BlockNode | B3 | 0x68ab50 | — |
| block_4 | BlockNode | B4 | 0x68ab58 | — |
| block_5 | BlockNode | B5 | 0x68ab6c | — |
| block_6 | BlockNode | B6 | 0x68ab84 | — |
| block_7 | BlockNode | B7 | 0x68ab04 | — |
| block_8 | BlockNode | B8 | 0x68ab8c | — |
| block_9 | BlockNode | B9 | 0x68ab94 | — |
| block_10 | BlockNode | B10 | 0x68aba8 | — |
| block_11 | BlockNode | B11 | 0x68abc0 | — |
| block_12 | BlockNode | B12 | 0x68ab0c | — |
| block_13 | BlockNode | B13 | 0x68ab14 | — |
| block_14 | BlockNode | B14 | 0x68ab1c | — |
| block_15 | BlockNode | B15 | 0x68ab30 | — |
| block_16 | BlockNode | B16 | 0x68ab48 | — |
| block_17 | BlockNode | B17 | 0x68abd4 | — |
| block_18 | BlockNode | B18 | 0x68abcc | — |
| block_19 | BlockNode | B19 | 0x68abe0 | — |
| block_20 | BlockNode | B20 | 0x68abf4 | — |
| block_21 | BlockNode | B21 | 0x68ac08 | — |
| block_22 | BlockNode | B22 | 0x68ac1c | — |
| block_23 | BlockNode | B23 | 0x68ac30 | — |
| block_24 | BlockNode | B24 | 0x68ac44 | — |
| block_25 | BlockNode | B25 | 0x68ac58 | — |
| block_26 | BlockNode | B26 | 0x68ac6c | — |
| stmt_0 | StmtNode | assignment | 0x68aab4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68aad4 | 1 |
| expr_3 | ExprNode | None (ram, 0x68aaec, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68aad8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68aae0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68aae4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68aae4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68aae4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68aae4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68aae4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68aae4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68aae4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68aae4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68aaec | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68aaec | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68aaec | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68aaec | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68aaec | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68aaec | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x68aaec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x68aaf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68aaf4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68aaf4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68aaf4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68aaf4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68aaf4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68aaf4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68aaf4 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001d5, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68aaf4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68aaf4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d5, 1) (unique, 0x100001d0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x68aafc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x68ab00 | 30 |
| expr_61 | ExprNode | None (ram, 0x68ab50, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68ab04 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x68ab08 | 32 |
| expr_65 | ExprNode | None (ram, 0x68ab8c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x68ab0c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x68ab10 | 34 |
| expr_69 | ExprNode | None (ram, 0x68abd4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x68ab18 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x68ab18 | 36 |
| expr_73 | ExprNode | None (ram, 0x68ab30, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68ab1c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68ab24 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | call | 0x68ab28 | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68ab28 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68ab28 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68ab28 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68ab28 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68ab28 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68ab28 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68ab30 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x68ab30 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x68ab30 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x68ab30 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x68ab30 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x68ab30 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x68ab38 | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68ab38 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68ab38 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68ab38 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68ab38 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68ab38 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68ab38 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001d8, 1), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68ab38 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d8, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x68ab40 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x68ab44 | 61 |
| expr_123 | ExprNode | None (ram, 0x68abd4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x68ab48 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100001fa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68ab48 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68ab48 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68ab48 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68ab48 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x87, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68ab48 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68ab48 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68ab48 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fa, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x68ab4c | 70 |
| expr_141 | ExprNode | None (ram, 0x68abc4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x68ab4c | 71 |
| expr_143 | ExprNode | (unique, 0x100001de, 1) (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x68ab54 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x68ab54 | 73 |
| expr_147 | ExprNode | None (ram, 0x68ab6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x68ab58 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68ab60 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | call | 0x68ab64 | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68ab64 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x177, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68ab64 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x177, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68ab64 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x177, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68ab64 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x177, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68ab64 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x177, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68ab64 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x177, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68ab6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x68ab6c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x68ab6c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x68ab6c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x68ab6c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x68ab6c | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x68ab74 | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68ab74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x184, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68ab74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x184, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68ab74 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x184, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68ab74 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x184, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68ab74 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x184, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68ab74 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001d6, 1), (const, 0x184, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68ab74 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d6, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x68ab7c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x68ab80 | 98 |
| expr_197 | ExprNode | None (ram, 0x68abd4, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | call | 0x68ab84 | 99 |
| expr_199 | ExprNode | (unique, 0x100001e6, 8) (ram, 0x31fc40, 8), (unique, 0x100001e2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68ab84 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x194, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68ab84 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x194, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68ab84 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x194, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68ab84 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x194, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x68ab84 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x194, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68ab84 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x194, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68ab84 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e2, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68ab84 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x68ab88 | 108 |
| expr_217 | ExprNode | None (ram, 0x68abc4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x68ab88 | 109 |
| expr_219 | ExprNode | (unique, 0x100001e0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x68ab90 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x68ab90 | 111 |
| expr_223 | ExprNode | None (ram, 0x68aba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x68ab94 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68ab9c | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | call | 0x68aba0 | 114 |
| expr_229 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68aba0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x147, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68aba0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x147, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68aba0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x147, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x68aba0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x147, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68aba0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x147, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68aba0 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x147, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x68aba8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x68aba8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x68aba8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x68aba8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x68aba8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x68aba8 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x68abb0 | 127 |
| expr_255 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68abb0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68abb0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x154, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x68abb0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x154, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x68abb0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x154, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68abb0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x154, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x68abb0 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001d7, 1), (const, 0x154, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68abb0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001d7, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x68abb8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x68abbc | 136 |
| expr_273 | ExprNode | None (ram, 0x68abd4, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | call | 0x68abc0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f2, 8) (ram, 0x328630, 8), (unique, 0x100001ee, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68abc0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x164, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68abc0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x164, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68abc0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x164, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68abc0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x164, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68abc0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x164, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68abc0 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x164, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68abc0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001df, 1) (ram, 0xd88608, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x68abc0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ee, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68abc0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x68abcc | 147 |
| expr_295 | ExprNode | (unique, 0x100001b4, 1) (unique, 0x100001cd, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x68abcc | 148 |
| expr_297 | ExprNode | None (ram, 0x68abe0, 1), (unique, 0x100001b4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x68abcc | 149 |
| expr_299 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_300 | StmtNode | assignment | 0x68abcc | 150 |
| expr_301 | ExprNode | (unique, 0x100001bd, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xfffffffffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x68abcc | 151 |
| expr_303 | ExprNode | (unique, 0x100001bf, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x68abcc | 152 |
| expr_305 | ExprNode | (unique, 0x100001c0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x68abcc | 153 |
| expr_307 | ExprNode | (unique, 0x100001c4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x68abcc | 154 |
| expr_309 | ExprNode | (unique, 0x100001cc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x68abcc | 155 |
| expr_311 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x100001dd, 1), (unique, 0x100001de, 1), (un... | — | — |
| stmt_312 | StmtNode | assignment | 0x68abd4 | 156 |
| expr_313 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x68abd4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x68abd4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x68abd4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x68abd4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x68abd4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x68abd4 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_326 | StmtNode | assignment | 0x68abdc | 163 |
| expr_327 | ExprNode | (unique, 0x100001dd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x68abe0 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x68abe8 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | call | 0x68abec | 166 |
| expr_333 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68abec | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 2) (unique, 0x100001bd, 2), (const, 0x12b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68abec | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x100001bf, 1), (const, 0x12b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68abec | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100001c0, 4), (const, 0x12b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68abec | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc4, 8) (unique, 0x100001c4, 8), (const, 0x12b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68abec | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100001cc, 1), (const, 0x12b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68abec | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68abf4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (unique, 0x100... | — | — |
| stmt_348 | StmtNode | assignment | 0x68abf4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (unique, 0x100... | — | — |
| stmt_350 | StmtNode | assignment | 0x68abf4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (unique, 0x100... | — | — |
| stmt_352 | StmtNode | assignment | 0x68abf4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (unique, 0x100... | — | — |
| stmt_354 | StmtNode | assignment | 0x68abf4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (unique, 0x100... | — | — |
| stmt_356 | StmtNode | assignment | 0x68abf4 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_358 | StmtNode | call | 0x68abfc | 179 |
| expr_359 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x68abfc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x9b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68abfc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x9b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68abfc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68abfc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x9b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x68abfc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x68abfc | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001d9, 1), (const, 0x9b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x68abfc | 186 |
| expr_373 | ExprNode | (unique, 0x100001d2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x68abfc | 187 |
| expr_375 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x100001fe, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x68abfc | 188 |
| expr_377 | ExprNode | (unique, 0x100001fe, 1) (unique, 0x100001cd, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x68ac04 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x68ac04 | 190 |
| expr_381 | ExprNode | None (ram, 0x68ac1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x68ac08 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x68ac10 | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | call | 0x68ac14 | 193 |
| expr_387 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x68ac14 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0xa8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x68ac14 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xa8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x68ac14 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x68ac14 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xa8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x68ac14 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x68ac14 | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x68ac1c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x68ac1c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x68ac1c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x68ac1c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x68ac1c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x68ac1c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_412 | StmtNode | call | 0x68ac24 | 206 |
| expr_413 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x68ac24 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68ac24 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x68ac24 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x68ac24 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x68ac24 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x68ac24 | 212 |
| expr_425 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001da, 1), (const, 0xb5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x68ac24 | 213 |
| expr_427 | ExprNode | (unique, 0x100001d3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x68ac24 | 214 |
| expr_429 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001d2, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x68ac2c | 215 |
| expr_431 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x68ac2c | 216 |
| expr_433 | ExprNode | None (ram, 0x68ac44, 1), (unique, 0x31500, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x68ac30 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x68ac38 | 218 |
| expr_437 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | call | 0x68ac3c | 219 |
| expr_439 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68ac3c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0xc2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68ac3c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xc2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x68ac3c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x68ac3c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68ac3c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68ac3c | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68ac44 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x68ac44 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x68ac44 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x68ac44 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x68ac44 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x68ac44 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x68ac4c | 232 |
| expr_465 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x68ac4c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0xcf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x68ac4c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xcf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x68ac4c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68aab4 | (unique, 0x100001d0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d0, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68aad4 | if ((ram, 0xd88608, 1)) goto (ram, 0x68aaec, 1) |  | (ram, 0x68aaec, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68aad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68aae0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68aae4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68aae4 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x2b, 4) | inferred |
| 6 | 0x68aae4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x68aae4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x68aae4 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x68aae4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x68aae4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x68aae4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x68aaec | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 13 | 0x68aaec | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 14 | 0x68aaec | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 15 | 0x68aaec | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 16 | 0x68aaec | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x68aaec | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 18 | 0x68aaec | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 19 | 0x68aaf4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x68aaf4 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x32, 4) | inferred |
| 21 | 0x68aaf4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x32, 4) | inferred |
| 22 | 0x68aaf4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 23 | 0x68aaf4 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x32, 4) | inferred |
| 24 | 0x68aaf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x68aaf4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 26 | 0x68aaf4 | (ram, 0xd88608, 1) = indirect((unique, 0x100001d5, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d5, 1), (const, 0x32, 4) | inferred |
| 27 | 0x68aaf4 | (unique, 0x100001d1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d1, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x68aaf4 | (unique, 0x100001d5, 1) = copy((unique, 0x100001d0, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100001d0, 1) | inferred |
| 29 | 0x68aafc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 30 | 0x68ab00 | if ((register, 0x108, 1)) goto (ram, 0x68ab50, 1) |  | (ram, 0x68ab50, 1), (register, 0x108, 1) | inferred |
| 31 | 0x68ab04 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | inferred |
| 32 | 0x68ab08 | if ((register, 0x108, 1)) goto (ram, 0x68ab8c, 1) |  | (ram, 0x68ab8c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x68ab0c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 34 | 0x68ab10 | if ((register, 0x108, 1)) goto (ram, 0x68abd4, 1) |  | (ram, 0x68abd4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x68ab18 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x68ab18 | if ((unique, 0x31500, 1)) goto (ram, 0x68ab30, 1) |  | (ram, 0x68ab30, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x68ab1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 38 | 0x68ab24 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x68ab28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 40 | 0x68ab28 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x6a, 4) | inferred |
| 41 | 0x68ab28 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x6a, 4) | inferred |
| 42 | 0x68ab28 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x68ab28 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x6a, 4) | inferred |
| 44 | 0x68ab28 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | inferred |
| 45 | 0x68ab28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 46 | 0x68ab30 | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 47 | 0x68ab30 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 48 | 0x68ab30 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 49 | 0x68ab30 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 50 | 0x68ab30 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 51 | 0x68ab30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 52 | 0x68ab38 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 53 | 0x68ab38 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x77, 4) | inferred |
| 54 | 0x68ab38 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x77, 4) | inferred |
| 55 | 0x68ab38 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | inferred |
| 56 | 0x68ab38 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x77, 4) | inferred |
| 57 | 0x68ab38 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x77, 4) | inferred |
| 58 | 0x68ab38 | (ram, 0xd88608, 1) = indirect((unique, 0x100001d8, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d8, 1), (const, 0x77, 4) | inferred |
| 59 | 0x68ab38 | (unique, 0x100001d8, 1) = copy((unique, 0x100001d1, 1)) | (unique, 0x100001d8, 1) | (unique, 0x100001d1, 1) | inferred |
| 60 | 0x68ab40 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 61 | 0x68ab44 | if ((register, 0x108, 1)) goto (ram, 0x68abd4, 1) |  | (ram, 0x68abd4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x68ab48 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100001fa, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100001fa, 4) | inferred |
| 63 | 0x68ab48 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x87, 4) | inferred |
| 64 | 0x68ab48 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x87, 4) | inferred |
| 65 | 0x68ab48 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | inferred |
| 66 | 0x68ab48 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x87, 4) | inferred |
| 67 | 0x68ab48 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | inferred |
| 68 | 0x68ab48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 69 | 0x68ab48 | (unique, 0x100001fa, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001fa, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 70 | 0x68ab4c | branch((ram, 0x68abc4, 1)) |  | (ram, 0x68abc4, 1) | inferred |
| 71 | 0x68ab4c | (unique, 0x100001de, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001de, 1) | (ram, 0xd88608, 1) | inferred |
| 72 | 0x68ab54 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 73 | 0x68ab54 | if ((unique, 0x31500, 1)) goto (ram, 0x68ab6c, 1) |  | (ram, 0x68ab6c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x68ab58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 75 | 0x68ab60 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x68ab64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 77 | 0x68ab64 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x177, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x177, 4) | inferred |
| 78 | 0x68ab64 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x177, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x177, 4) | inferred |
| 79 | 0x68ab64 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x177, 4) | inferred |
| 80 | 0x68ab64 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x177, 4) | inferred |
| 81 | 0x68ab64 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x177, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x177, 4) | inferred |
| 82 | 0x68ab64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x177, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x177, 4) | inferred |
| 83 | 0x68ab6c | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 84 | 0x68ab6c | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 85 | 0x68ab6c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 86 | 0x68ab6c | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 87 | 0x68ab6c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 88 | 0x68ab6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 89 | 0x68ab74 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 90 | 0x68ab74 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x184, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x184, 4) | inferred |
| 91 | 0x68ab74 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x184, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x184, 4) | inferred |
| 92 | 0x68ab74 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x184, 4) | inferred |
| 93 | 0x68ab74 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x184, 4) | inferred |
| 94 | 0x68ab74 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x184, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x184, 4) | inferred |
| 95 | 0x68ab74 | (ram, 0xd88608, 1) = indirect((unique, 0x100001d6, 1), (const, 0x184, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d6, 1), (const, 0x184, 4) | inferred |
| 96 | 0x68ab74 | (unique, 0x100001d6, 1) = copy((unique, 0x100001d1, 1)) | (unique, 0x100001d6, 1) | (unique, 0x100001d1, 1) | inferred |
| 97 | 0x68ab7c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 98 | 0x68ab80 | if ((register, 0x108, 1)) goto (ram, 0x68abd4, 1) |  | (ram, 0x68abd4, 1), (register, 0x108, 1) | inferred |
| 99 | 0x68ab84 | (unique, 0x100001e6, 8) = (ram, 0x31fc40, 8)((unique, 0x100001e2, 4)) | (unique, 0x100001e6, 8) | (ram, 0x31fc40, 8), (unique, 0x100001e2, 4) | inferred |
| 100 | 0x68ab84 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x194, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x194, 4) | inferred |
| 101 | 0x68ab84 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x194, 4) | inferred |
| 102 | 0x68ab84 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x194, 4) | inferred |
| 103 | 0x68ab84 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x194, 4) | inferred |
| 104 | 0x68ab84 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x194, 4) | inferred |
| 105 | 0x68ab84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x194, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x194, 4) | inferred |
| 106 | 0x68ab84 | (unique, 0x100001e2, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001e2, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 107 | 0x68ab84 | (register, 0x4000, 8) = cast((unique, 0x100001e6, 8)) | (register, 0x4000, 8) | (unique, 0x100001e6, 8) | inferred |
| 108 | 0x68ab88 | branch((ram, 0x68abc4, 1)) |  | (ram, 0x68abc4, 1) | inferred |
| 109 | 0x68ab88 | (unique, 0x100001e0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001e0, 1) | (ram, 0xd88608, 1) | inferred |
| 110 | 0x68ab90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 111 | 0x68ab90 | if ((unique, 0x31500, 1)) goto (ram, 0x68aba8, 1) |  | (ram, 0x68aba8, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x68ab94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 113 | 0x68ab9c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x68aba0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 115 | 0x68aba0 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x147, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x147, 4) | inferred |
| 116 | 0x68aba0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x147, 4) | inferred |
| 117 | 0x68aba0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x147, 4) | inferred |
| 118 | 0x68aba0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x147, 4) | inferred |
| 119 | 0x68aba0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x147, 4) | inferred |
| 120 | 0x68aba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x147, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x147, 4) | inferred |
| 121 | 0x68aba8 | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 122 | 0x68aba8 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 123 | 0x68aba8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x68aba8 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 125 | 0x68aba8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 126 | 0x68aba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 127 | 0x68abb0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 128 | 0x68abb0 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x154, 4) | inferred |
| 129 | 0x68abb0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x154, 4) | inferred |
| 130 | 0x68abb0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x154, 4) | inferred |
| 131 | 0x68abb0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x154, 4) | inferred |
| 132 | 0x68abb0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x154, 4) | inferred |
| 133 | 0x68abb0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001d7, 1), (const, 0x154, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d7, 1), (const, 0x154, 4) | inferred |
| 134 | 0x68abb0 | (unique, 0x100001d7, 1) = copy((unique, 0x100001d1, 1)) | (unique, 0x100001d7, 1) | (unique, 0x100001d1, 1) | inferred |
| 135 | 0x68abb8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 136 | 0x68abbc | if ((register, 0x108, 1)) goto (ram, 0x68abd4, 1) |  | (ram, 0x68abd4, 1), (register, 0x108, 1) | inferred |
| 137 | 0x68abc0 | (unique, 0x100001f2, 8) = (ram, 0x328630, 8)((unique, 0x100001ee, 4)) | (unique, 0x100001f2, 8) | (ram, 0x328630, 8), (unique, 0x100001ee, 4) | inferred |
| 138 | 0x68abc0 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x164, 4) | inferred |
| 139 | 0x68abc0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x164, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x164, 4) | inferred |
| 140 | 0x68abc0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x164, 4) | inferred |
| 141 | 0x68abc0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x164, 4) | inferred |
| 142 | 0x68abc0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x164, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x164, 4) | inferred |
| 143 | 0x68abc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x164, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x164, 4) | inferred |
| 144 | 0x68abc0 | (unique, 0x100001df, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001df, 1) | (ram, 0xd88608, 1) | inferred |
| 145 | 0x68abc0 | (unique, 0x100001ee, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001ee, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 146 | 0x68abc0 | (register, 0x4000, 8) = cast((unique, 0x100001f2, 8)) | (register, 0x4000, 8) | (unique, 0x100001f2, 8) | inferred |
| 147 | 0x68abcc | (unique, 0x100001b4, 1) = int_notequal((unique, 0x100001cd, 1), (const, 0x0, 1)) | (unique, 0x100001b4, 1) | (unique, 0x100001cd, 1), (const, 0x0, 1) | inferred |
| 148 | 0x68abcc | if ((unique, 0x100001b4, 1)) goto (ram, 0x68abe0, 1) |  | (ram, 0x68abe0, 1), (unique, 0x100001b4, 1) | inferred |
| 149 | 0x68abcc | (unique, 0x100001b5, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 150 | 0x68abcc | (unique, 0x100001bd, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (unique, 0x100001bd, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (st... | inferred |
| 151 | 0x68abcc | (unique, 0x100001bf, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (unique, 0x100001bf, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (st... | inferred |
| 152 | 0x68abcc | (unique, 0x100001c0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001c0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 153 | 0x68abcc | (unique, 0x100001c4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (unique, 0x100001c4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (st... | inferred |
| 154 | 0x68abcc | (unique, 0x100001cc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x100001cc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 155 | 0x68abcc | (unique, 0x100001cd, 1) = phi((unique, 0x100001dd, 1), (unique, 0x100001de, 1), (unique, 0x100001df, 1), (unique, 0x100001e0, 1)) | (unique, 0x100001cd, 1) | (unique, 0x100001dd, 1), (unique, 0x100001de, 1), (unique, 0x100001... | inferred |
| 156 | 0x68abd4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x68abd4 | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2), (st... | inferred |
| 158 | 0x68abd4 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (st... | inferred |
| 159 | 0x68abd4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 160 | 0x68abd4 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (st... | inferred |
| 161 | 0x68abd4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 162 | 0x68abd4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 163 | 0x68abdc | (unique, 0x100001dd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001dd, 1) | (ram, 0xd88608, 1) | inferred |
| 164 | 0x68abe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 165 | 0x68abe8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x68abec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 167 | 0x68abec | (stack, 0xffffffffffffffb8, 2) = indirect((unique, 0x100001bd, 2), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb8, 2) | (unique, 0x100001bd, 2), (const, 0x12b, 4) | inferred |
| 168 | 0x68abec | (stack, 0xffffffffffffffbc, 1) = indirect((unique, 0x100001bf, 1), (const, 0x12b, 4)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x100001bf, 1), (const, 0x12b, 4) | inferred |
| 169 | 0x68abec | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100001c0, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100001c0, 4), (const, 0x12b, 4) | inferred |
| 170 | 0x68abec | (stack, 0xffffffffffffffc4, 8) = indirect((unique, 0x100001c4, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc4, 8) | (unique, 0x100001c4, 8), (const, 0x12b, 4) | inferred |
| 171 | 0x68abec | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x100001cc, 1), (const, 0x12b, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100001cc, 1), (const, 0x12b, 4) | inferred |
| 172 | 0x68abec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12b, 4) | inferred |
| 173 | 0x68abf4 | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (unique, 0x100001bd, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (unique, 0x100001bd, 2) | inferred |
| 174 | 0x68abf4 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (unique, 0x100001bf, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (unique, 0x100001bf, 1) | inferred |
| 175 | 0x68abf4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x100001c0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x100001c0, 4) | inferred |
| 176 | 0x68abf4 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (unique, 0x100001c4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (unique, 0x100001c4, 8) | inferred |
| 177 | 0x68abf4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (unique, 0x100001cc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (unique, 0x100001cc, 1) | inferred |
| 178 | 0x68abf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 179 | 0x68abfc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 180 | 0x68abfc | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x9b, 4) | inferred |
| 181 | 0x68abfc | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x9b, 4) | inferred |
| 182 | 0x68abfc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | inferred |
| 183 | 0x68abfc | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x9b, 4) | inferred |
| 184 | 0x68abfc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4) | inferred |
| 185 | 0x68abfc | (ram, 0xd88608, 1) = indirect((unique, 0x100001d9, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d9, 1), (const, 0x9b, 4) | inferred |
| 186 | 0x68abfc | (unique, 0x100001d2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d2, 1) | (ram, 0xd88608, 1) | inferred |
| 187 | 0x68abfc | (unique, 0x100001d9, 1) = copy((unique, 0x100001fe, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001fe, 1) | inferred |
| 188 | 0x68abfc | (unique, 0x100001fe, 1) = cast((unique, 0x100001cd, 1)) | (unique, 0x100001fe, 1) | (unique, 0x100001cd, 1) | inferred |
| 189 | 0x68ac04 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 190 | 0x68ac04 | if ((unique, 0x31500, 1)) goto (ram, 0x68ac1c, 1) |  | (ram, 0x68ac1c, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x68ac08 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 192 | 0x68ac10 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x68ac14 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 194 | 0x68ac14 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xa8, 4) | inferred |
| 195 | 0x68ac14 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xa8, 4) | inferred |
| 196 | 0x68ac14 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4) | inferred |
| 197 | 0x68ac14 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xa8, 4) | inferred |
| 198 | 0x68ac14 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa8, 4) | inferred |
| 199 | 0x68ac14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 200 | 0x68ac1c | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 201 | 0x68ac1c | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 202 | 0x68ac1c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 203 | 0x68ac1c | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 204 | 0x68ac1c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 205 | 0x68ac1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 206 | 0x68ac24 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 207 | 0x68ac24 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xb5, 4) | inferred |
| 208 | 0x68ac24 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4) | inferred |
| 209 | 0x68ac24 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | inferred |
| 210 | 0x68ac24 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4) | inferred |
| 211 | 0x68ac24 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4) | inferred |
| 212 | 0x68ac24 | (ram, 0xd88608, 1) = indirect((unique, 0x100001da, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001da, 1), (const, 0xb5, 4) | inferred |
| 213 | 0x68ac24 | (unique, 0x100001d3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d3, 1) | (ram, 0xd88608, 1) | inferred |
| 214 | 0x68ac24 | (unique, 0x100001da, 1) = copy((unique, 0x100001d2, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001d2, 1) | inferred |
| 215 | 0x68ac2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 216 | 0x68ac2c | if ((unique, 0x31500, 1)) goto (ram, 0x68ac44, 1) |  | (ram, 0x68ac44, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x68ac30 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 218 | 0x68ac38 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 219 | 0x68ac3c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 220 | 0x68ac3c | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xc2, 4) | inferred |
| 221 | 0x68ac3c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xc2, 4) | inferred |
| 222 | 0x68ac3c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | inferred |
| 223 | 0x68ac3c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4) | inferred |
| 224 | 0x68ac3c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc2, 4) | inferred |
| 225 | 0x68ac3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 226 | 0x68ac44 | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 227 | 0x68ac44 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 228 | 0x68ac44 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 229 | 0x68ac44 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 230 | 0x68ac44 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 231 | 0x68ac44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 232 | 0x68ac4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 233 | 0x68ac4c | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xcf, 4) | inferred |
| 234 | 0x68ac4c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xcf, 4) | inferred |
| 235 | 0x68ac4c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | inferred |
| 236 | 0x68ac4c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xcf, 4) | inferred |
| 237 | 0x68ac4c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xcf, 4) | inferred |
| 238 | 0x68ac4c | (ram, 0xd88608, 1) = indirect((unique, 0x100001db, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001db, 1), (const, 0xcf, 4) | inferred |
| 239 | 0x68ac4c | (unique, 0x100001d4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d4, 1) | (ram, 0xd88608, 1) | inferred |
| 240 | 0x68ac4c | (unique, 0x100001db, 1) = copy((unique, 0x100001d3, 1)) | (unique, 0x100001db, 1) | (unique, 0x100001d3, 1) | inferred |
| 241 | 0x68ac54 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 242 | 0x68ac54 | if ((unique, 0x31500, 1)) goto (ram, 0x68ac6c, 1) |  | (ram, 0x68ac6c, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x68ac58 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 244 | 0x68ac60 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x68ac64 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 246 | 0x68ac64 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xdc, 4) | inferred |
| 247 | 0x68ac64 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4) | inferred |
| 248 | 0x68ac64 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xdc, 4) | inferred |
| 249 | 0x68ac64 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xdc, 4) | inferred |
| 250 | 0x68ac64 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xdc, 4) | inferred |
| 251 | 0x68ac64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 252 | 0x68ac6c | (stack, 0xffffffffffffffb8, 2) = phi((stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffb8, 2) | inferred |
| 253 | 0x68ac6c | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 254 | 0x68ac6c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 255 | 0x68ac6c | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 256 | 0x68ac6c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 257 | 0x68ac6c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 258 | 0x68ac74 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 259 | 0x68ac74 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xe3, 4) | inferred |
| 260 | 0x68ac74 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4) | inferred |
| 261 | 0x68ac74 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4) | inferred |
| 262 | 0x68ac74 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xe3, 4) | inferred |
| 263 | 0x68ac74 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe3, 4) | inferred |
| 264 | 0x68ac74 | (ram, 0xd88608, 1) = indirect((unique, 0x100001dc, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001dc, 1), (const, 0xe3, 4) | inferred |
| 265 | 0x68ac74 | (unique, 0x100001dc, 1) = copy((unique, 0x100001d4, 1)) | (unique, 0x100001dc, 1) | (unique, 0x100001d4, 1) | inferred |
| 266 | 0x68ac7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 267 | 0x68ac7c | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0xe6, 4) | inferred |
| 268 | 0x68ac7c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xe6, 4) | inferred |
| 269 | 0x68ac7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe6, 4) | inferred |
| 270 | 0x68ac7c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xe6, 4) | inferred |
| 271 | 0x68ac7c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe6, 4) | inferred |
| 272 | 0x68ac7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 273 | 0x68ac84 | (unique, 0x1000011d, 12) = piece((unique, 0x10000121, 8), (unique, 0x1000011d, 4)) | (unique, 0x1000011d, 12) | (unique, 0x10000121, 8), (unique, 0x1000011d, 4) | inferred |
| 274 | 0x68ac84 | (unique, 0x1000011d, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000011d, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 275 | 0x68ac84 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | inferred |
| 276 | 0x68ac84 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | inferred |
| 277 | 0x68ac84 | (unique, 0x10000121, 8) = piece((unique, 0x10000125, 4), (unique, 0x10000121, 4)) | (unique, 0x10000121, 8) | (unique, 0x10000125, 4), (unique, 0x10000121, 4) | inferred |
| 278 | 0x68ac84 | (unique, 0x10000121, 4) = copy((unique, 0x100001ff, 4)) | (unique, 0x10000121, 4) | (unique, 0x100001ff, 4) | inferred |
| 279 | 0x68ac84 | (unique, 0x10000125, 4) = copy((unique, 0x10000203, 4)) | (unique, 0x10000125, 4) | (unique, 0x10000203, 4) | inferred |
| 280 | 0x68ac84 | (unique, 0x100001ff, 4) = cast((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100001ff, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 281 | 0x68ac84 | (unique, 0x10000203, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000203, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 282 | 0x68ac9c | (ram, 0x31e650, 8)((register, 0x4000, 8), (unique, 0x10000207, 8), (unique, 0x1000011d, 12), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb8, 2), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (unique, 0x10000207, 8),... | inferred |
| 283 | 0x68ac9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 284 | 0x68ac9c | (unique, 0x10000207, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001b5, 8) | inferred |
| 285 | 0x68aca0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 286 | 0x68acb4 | return (unique, 0x1000020f, 8) |  | (const, 0x0, 8), (unique, 0x1000020f, 8) | inferred |
| 287 | 0x68acb4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 288 | 0x68acb4 | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined2 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x68aab4\n0x68aad4"]
    BB1["Block 1\n0x68aad8\n0x68aae8"]
    BB2["Block 2\n0x68aaec\n0x68ab00"]
    BB3["Block 3\n0x68ab50\n0x68ab54"]
    BB4["Block 4\n0x68ab58\n0x68ab68"]
    BB5["Block 5\n0x68ab6c\n0x68ab80"]
    BB6["Block 6\n0x68ab84\n0x68ab88"]
    BB7["Block 7\n0x68ab04\n0x68ab08"]
    BB8["Block 8\n0x68ab8c\n0x68ab90"]
    BB9["Block 9\n0x68ab94\n0x68aba4"]
    BB10["Block 10\n0x68aba8\n0x68abbc"]
    BB11["Block 11\n0x68abc0\n0x68abc0"]
    BB12["Block 12\n0x68ab0c\n0x68ab10"]
    BB13["Block 13\n0x68ab14\n0x68ab18"]
    BB14["Block 14\n0x68ab1c\n0x68ab2c"]
    BB15["Block 15\n0x68ab30\n0x68ab44"]
    BB16["Block 16\n0x68ab48\n0x68ab4c"]
    BB17["Block 17\n0x68abd4\n0x68abdc"]
    BB18["Block 18\n0x68abcc\n0x68abcc"]
    BB19["Block 19\n0x68abe0\n0x68abf0"]
    BB20["Block 20\n0x68abf4\n0x68ac04"]
    BB21["Block 21\n0x68ac08\n0x68ac18"]
    BB22["Block 22\n0x68ac1c\n0x68ac2c"]
    BB23["Block 23\n0x68ac30\n0x68ac40"]
    BB24["Block 24\n0x68ac44\n0x68ac54"]
    BB25["Block 25\n0x68ac58\n0x68ac68"]
    BB26["Block 26\n0x68ac6c\n0x68acb4"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68aab4 | 0x68aad4 | 0 | 2 |
| 1 | 0x68aad8 | 0x68aae8 | 1 | 1 |
| 2 | 0x68aaec | 0x68ab00 | 2 | 2 |
| 3 | 0x68ab50 | 0x68ab54 | 1 | 2 |
| 4 | 0x68ab58 | 0x68ab68 | 1 | 1 |
| 5 | 0x68ab6c | 0x68ab80 | 2 | 2 |
| 6 | 0x68ab84 | 0x68ab88 | 1 | 1 |
| 7 | 0x68ab04 | 0x68ab08 | 1 | 2 |
| 8 | 0x68ab8c | 0x68ab90 | 1 | 2 |
| 9 | 0x68ab94 | 0x68aba4 | 1 | 1 |
| 10 | 0x68aba8 | 0x68abbc | 2 | 2 |
| 11 | 0x68abc0 | 0x68abc0 | 1 | 1 |
| 12 | 0x68ab0c | 0x68ab10 | 1 | 2 |
| 13 | 0x68ab14 | 0x68ab18 | 1 | 2 |
| 14 | 0x68ab1c | 0x68ab2c | 1 | 1 |
| 15 | 0x68ab30 | 0x68ab44 | 2 | 2 |
| 16 | 0x68ab48 | 0x68ab4c | 1 | 1 |
| 17 | 0x68abd4 | 0x68abdc | 4 | 1 |
| 18 | 0x68abcc | 0x68abcc | 4 | 2 |
| 19 | 0x68abe0 | 0x68abf0 | 1 | 1 |
| 20 | 0x68abf4 | 0x68ac04 | 2 | 2 |
| 21 | 0x68ac08 | 0x68ac18 | 1 | 1 |
| 22 | 0x68ac1c | 0x68ac2c | 2 | 2 |
| 23 | 0x68ac30 | 0x68ac40 | 1 | 1 |
| 24 | 0x68ac44 | 0x68ac54 | 2 | 2 |
| 25 | 0x68ac58 | 0x68ac68 | 1 | 1 |
| 26 | 0x68ac6c | 0x68acb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x68aab4\n0x68aad7"]
    BB1["Block 1\n0x68aad8\n0x68aaeb"]
    BB2["Block 2\n0x68aaec\n0x68ab03"]
    BB3["Block 3\n0x68ab04\n0x68ab0b"]
    BB4["Block 4\n0x68ab0c\n0x68ab13"]
    BB5["Block 5\n0x68ab14\n0x68ab1b"]
    BB6["Block 6\n0x68ab1c\n0x68ab2f"]
    BB7["Block 7\n0x68ab30\n0x68ab47"]
    BB8["Block 8\n0x68ab48\n0x68ab4f"]
    BB9["Block 9\n0x68ab50\n0x68ab57"]
    BB10["Block 10\n0x68ab58\n0x68ab6b"]
    BB11["Block 11\n0x68ab6c\n0x68ab83"]
    BB12["Block 12\n0x68ab84\n0x68ab8b"]
    BB13["Block 13\n0x68ab8c\n0x68ab93"]
    BB14["Block 14\n0x68ab94\n0x68aba7"]
    BB15["Block 15\n0x68aba8\n0x68abbf"]
    BB16["Block 16\n0x68abc0\n0x68abc3"]
    BB17["Block 17\n0x68abc4\n0x68abcf"]
    BB18["Block 18\n0x68abd0\n0x68abd3"]
    BB19["Block 19\n0x68abd4\n0x68abdf"]
    BB20["Block 20\n0x68abe0\n0x68abf3"]
    BB21["Block 21\n0x68abf4\n0x68ac07"]
    BB22["Block 22\n0x68ac08\n0x68ac1b"]
    BB23["Block 23\n0x68ac1c\n0x68ac2f"]
    BB24["Block 24\n0x68ac30\n0x68ac43"]
    BB25["Block 25\n0x68ac44\n0x68ac57"]
    BB26["Block 26\n0x68ac58\n0x68ac6b"]
    BB27["Block 27\n0x68ac6c\n0x68acb7"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68aab4 | 0x68aad7 | 9 |
| 1 | 0x68aad8 | 0x68aaeb | 5 |
| 2 | 0x68aaec | 0x68ab03 | 6 |
| 3 | 0x68ab04 | 0x68ab0b | 2 |
| 4 | 0x68ab0c | 0x68ab13 | 2 |
| 5 | 0x68ab14 | 0x68ab1b | 2 |
| 6 | 0x68ab1c | 0x68ab2f | 5 |
| 7 | 0x68ab30 | 0x68ab47 | 6 |
| 8 | 0x68ab48 | 0x68ab4f | 2 |
| 9 | 0x68ab50 | 0x68ab57 | 2 |
| 10 | 0x68ab58 | 0x68ab6b | 5 |
| 11 | 0x68ab6c | 0x68ab83 | 6 |
| 12 | 0x68ab84 | 0x68ab8b | 2 |
| 13 | 0x68ab8c | 0x68ab93 | 2 |
| 14 | 0x68ab94 | 0x68aba7 | 5 |
| 15 | 0x68aba8 | 0x68abbf | 6 |
| 16 | 0x68abc0 | 0x68abc3 | 1 |
| 17 | 0x68abc4 | 0x68abcf | 3 |
| 18 | 0x68abd0 | 0x68abd3 | 1 |
| 19 | 0x68abd4 | 0x68abdf | 3 |
| 20 | 0x68abe0 | 0x68abf3 | 5 |
| 21 | 0x68abf4 | 0x68ac07 | 5 |
| 22 | 0x68ac08 | 0x68ac1b | 5 |
| 23 | 0x68ac1c | 0x68ac2f | 5 |
| 24 | 0x68ac30 | 0x68ac43 | 5 |
| 25 | 0x68ac44 | 0x68ac57 | 5 |
| 26 | 0x68ac58 | 0x68ac6b | 5 |
| 27 | 0x68ac6c | 0x68acb7 | 19 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000020f |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    CreateTask -->|"call"| CTaskSimpleUseGun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleUseGun` | `0x31b640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aae4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aaf4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ab28` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ab38` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68ab48` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ab64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ab74` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68ab84` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aba0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68abb0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x68abc0` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68abec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68abfc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac14` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac24` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac3c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ac74` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68ac7c` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x68ac9c` | No | Yes | CTaskSimpleUseGun |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ebd0` | — | — | DATA | No | Yes |
| `0x31b64c` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87c5a8` | — | — | INDIRECTION | No | Yes |
| `0x8e0a58` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
