# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleGangDriveBy::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68ae28` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x68ae28` .. `0x68b00f` |

## Function Metadata

**Comment:**

TaskAttack.h:1283
DWARF DIE: d07b36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68ae28
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * TYPE: int | int
 * TYPE: float | float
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
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: CPed * | CPed
 * TYPE: int8[4] | int8[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1283
   DWARF DIE: d07b36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleGangDriveBy::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pTargetEntity;
  CTaskSimpleGangDriveBy *this;
  int8 local_4c [4];
  int8 local_48 [4];
  float local_44;
  CVector local_40;
  int local_28;
  bool local_24 [4];
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: CVector m_vecCoords@[???]
                       Unresolved local var: float m_fAbortRange@[???]
                       Unresolved local var: bool m_bSeatRHS@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int8 m_nFrequencyPercentage@[???]
                       Unresolved local var: int8 m_nDrivebyStyle@[???] */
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
    if (local_40.super_RwV3d.x != -NAN) {
      pTargetEntity = (CPed *)CPools::GetVehicle((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x0068aefc;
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
    if (local_40.super_RwV3d.x != -NAN) {
      pTargetEntity = CPools::GetPed((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x0068aefc;
    }
  }
  pTargetEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068aefc:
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_48,1);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_4c,1);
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
  this = CTask::operator_new(0x60);
  CTaskSimpleGangDriveBy
            (this,(CEntity *)pTargetEntity,&local_40,local_44,local_48[0],local_4c[0],local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68ae28` | **COPY** | `(unique, 0x10000191, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68ae48` | **CBRANCH** | `` | `(ram, 0x68ae60, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68ae4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68ae54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68ae58` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68ae58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68ae58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68ae60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x68ae60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x68ae68` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68ae68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000197, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68ae68` | **COPY** | `(unique, 0x10000192, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x68ae68` | **COPY** | `(unique, 0x10000197, 1)` | `(unique, 0x10000191, 1)` | Direct copy/assignment of a value |
| 29 | `0x68ae70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x68ae74` | **CBRANCH** | `` | `(ram, 0x68aebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68ae78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 32 | `0x68ae7c` | **CBRANCH** | `` | `(ram, 0x68af04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x68ae84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x68ae84` | **CBRANCH** | `` | `(ram, 0x68ae9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x68ae88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x68ae90` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x68ae94` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 38 | `0x68ae94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68ae94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x68ae94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68ae94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68ae94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68ae94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x68ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x68ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x68ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x68ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x68ae9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x68aea4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x68aea4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68aea4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68aea4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68aea4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68aea4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68aea4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000199, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68aea4` | **COPY** | `(unique, 0x10000199, 1)` | `(unique, 0x10000192, 1)` | Direct copy/assignment of a value |
| 58 | `0x68aeac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 59 | `0x68aeb0` | **CBRANCH** | `` | `(ram, 0x68af04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x68aeb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100001af, 4)` | Direct function call |
| 61 | `0x68aeb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68aeb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68aeb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68aeb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68aeb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68aeb4` | **CAST** | `(unique, 0x100001af, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 67 | `0x68aeb8` | **BRANCH** | `` | `(ram, 0x68aef4, 1)` | Unconditional jump to target address |
| 68 | `0x68aeb8` | **COPY** | `(unique, 0x100001a0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x68aec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x68aec0` | **CBRANCH** | `` | `(ram, 0x68aed8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x68aec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68aecc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x68aed0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x68aed0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68aed0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68aed0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68aed0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68aed0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68aed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68aed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x68aed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x68aed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x68aed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x68aed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x68aed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x68aee0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 87 | `0x68aee0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68aee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x68aee0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68aee0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68aee0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68aee0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000198, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68aee0` | **COPY** | `(unique, 0x10000198, 1)` | `(unique, 0x10000192, 1)` | Direct copy/assignment of a value |
| 94 | `0x68aee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 95 | `0x68aeec` | **CBRANCH** | `` | `(ram, 0x68af04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x68aef0` | **CALL** | `(unique, 0x100001a7, 8)` | `(ram, 0x31fc40, 8), (unique, 0x100001a3, 4)` | Direct function call |
| 97 | `0x68aef0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68aef0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68aef0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68aef0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68aef0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68aef0` | **COPY** | `(unique, 0x100001a1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 103 | `0x68aef0` | **CAST** | `(unique, 0x100001a3, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 104 | `0x68aef0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 105 | `0x68aefc` | **INT_NOTEQUAL** | `(unique, 0x1000017e, 1)` | `(unique, 0x1000018e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x68aefc` | **CBRANCH** | `` | `(ram, 0x68af10, 1), (unique, 0x1000017e, 1)` | Conditional branch based on boolean condition |
| 107 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x10000188, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x1000018d, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x68aefc` | **MULTIEQUAL** | `(unique, 0x1000018e, 1)` | `(unique, 0x1000019f, 1), (unique, 0x100001a0, 1), (unique, 0x100001a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x68af04` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x68af04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x68af04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x68af04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x68af04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x68af04` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x68af0c` | **COPY** | `(unique, 0x1000019f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 120 | `0x68af10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x68af18` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x68af1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 123 | `0x68af1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x10000187, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68af1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x10000188, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68af1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000189, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x68af1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x1000018d, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x68af1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68af24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (unique, 0x10000187, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x68af24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x68af24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x68af24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x1000018d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x68af24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x68af2c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 134 | `0x68af2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68af2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68af2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68af2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68af2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000019a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68af2c` | **COPY** | `(unique, 0x10000193, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 140 | `0x68af2c` | **COPY** | `(unique, 0x1000019a, 1)` | `(unique, 0x100001b3, 1)` | Direct copy/assignment of a value |
| 141 | `0x68af2c` | **CAST** | `(unique, 0x100001b3, 1)` | `(unique, 0x1000018e, 1)` | Type cast without changing bit representation |
| 142 | `0x68af34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x68af34` | **CBRANCH** | `` | `(ram, 0x68af4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x68af38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x68af40` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x68af44` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 147 | `0x68af44` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68af44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68af44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x68af44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68af44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x68af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x68af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x68af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x68af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x68af4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x68af54` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 158 | `0x68af54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68af54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68af54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68af54` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68af54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000019b, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x68af54` | **COPY** | `(unique, 0x10000194, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 164 | `0x68af54` | **COPY** | `(unique, 0x1000019b, 1)` | `(unique, 0x10000193, 1)` | Direct copy/assignment of a value |
| 165 | `0x68af5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x68af5c` | **CBRANCH** | `` | `(ram, 0x68af74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x68af60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x68af68` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x68af6c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 170 | `0x68af6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x68af6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68af6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68af6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68af6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68af74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x68af74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x68af74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x68af74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x68af74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x68af7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 181 | `0x68af7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68af7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68af7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x68af7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x68af7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000019c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x68af7c` | **COPY** | `(unique, 0x10000195, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 187 | `0x68af7c` | **COPY** | `(unique, 0x1000019c, 1)` | `(unique, 0x10000194, 1)` | Direct copy/assignment of a value |
| 188 | `0x68af84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x68af84` | **CBRANCH** | `` | `(ram, 0x68af9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x68af88` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x68af90` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x68af94` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 193 | `0x68af94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x68af94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x68af94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x68af94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x68af94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x68af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x68af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x68af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x68af9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x68af9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x68afa4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 204 | `0x68afa4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x68afa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x68afa4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x68afa4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68afa4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000019d, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68afa4` | **COPY** | `(unique, 0x10000196, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 210 | `0x68afa4` | **COPY** | `(unique, 0x1000019d, 1)` | `(unique, 0x10000195, 1)` | Direct copy/assignment of a value |
| 211 | `0x68afac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x68afac` | **CBRANCH** | `` | `(ram, 0x68afc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x68afb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x68afb8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x68afbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 216 | `0x68afbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x68afbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68afbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68afbc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68afbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x68afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x68afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x68afc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x68afc4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x68afcc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 227 | `0x68afcc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x68afcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x68afcc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x68afcc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x68afcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000019e, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x68afcc` | **COPY** | `(unique, 0x1000019e, 1)` | `(unique, 0x10000196, 1)` | Direct copy/assignment of a value |
| 233 | `0x68afd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 234 | `0x68afd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68afd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68afd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68afd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68afd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68afe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x68aff4` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (unique, 0x100001b4, 8), (...` | Direct function call |
| 241 | `0x68aff4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68aff4` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 243 | `0x68aff8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 244 | `0x68b00c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001bc, 8)` | Return from current function |
| 245 | `0x68b00c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 246 | `0x68b00c` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1468 | 1498 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1468 | 1498 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1469 | 1498 | 29 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 1469 | 1410 |
| local_44 | (unique, 0x10000189, 4) | ? | — | 1383 | 1717 | 334 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1375 | 1405 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1375 | 1405 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1376 | 1405 | 29 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1376 | 1402 | 26 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1380 | 1400 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1381 | 1400 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1381 | 1399 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1382 | 1717 | 335 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1377 | 1402 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1378 | 1402 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1378 | 1399 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1379 | 1717 | 338 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1399 | 1717 | 318 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1383 | 1404 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1384 | 1404 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1384 | 1401 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1385 | 1401 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1386 | 1401 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1386 | 1398 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1387 | 1398 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1388 | 1398 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1388 | 1396 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1389 | 1396 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1390 | 1396 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1390 | 1395 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1391 | 1395 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1392 | 1395 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1392 | 1393 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 279 | 1393 | 1114 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1406 | 1436 | 30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1406 | 1436 | 30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1407 | 1436 | 29 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1407 | 1433 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1411 | 1431 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1412 | 1431 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 117 | 1742 | 1625 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1408 | 1433 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1409 | 1433 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 367 | 1740 | 1373 |
| local_24 | (unique, 0x1000018d, 1) | ? | — | 1507 | 1718 | 211 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1499 | 1529 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1499 | 1529 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1500 | 1529 | 29 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1500 | 1526 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1504 | 1524 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1505 | 1524 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1505 | 1523 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1506 | 1718 | 212 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1501 | 1526 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1502 | 1526 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1502 | 1523 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1503 | 1718 | 215 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1523 | 1718 | 195 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1507 | 1528 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1508 | 1528 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1508 | 1525 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1509 | 1525 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1510 | 1525 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1510 | 1522 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1511 | 1522 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1512 | 1522 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1512 | 1520 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1513 | 1520 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1514 | 1520 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1514 | 1519 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1515 | 1519 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1516 | 1519 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1516 | 1517 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 279 | 1517 | 1238 |
| bVar2 | (unique, 0x10000191, 1) | ? | — | 1722 | 1728 | 6 |
| bVar2 | (unique, 0x10000192, 1) | ? | — | 1723 | 1730 | 7 |
| bVar2 | (unique, 0x10000193, 1) | ? | — | 1724 | 1732 | 8 |
| bVar2 | (unique, 0x10000194, 1) | ? | — | 1725 | 1733 | 8 |
| bVar2 | (unique, 0x10000195, 1) | ? | — | 1726 | 1734 | 8 |
| bVar2 | (unique, 0x10000196, 1) | ? | — | 1727 | 1735 | 8 |
| cVar1 | (unique, 0x1000018e, 1) | ? | — | 130 | 1743 | 1613 |
| cVar1 | (unique, 0x1000019f, 1) | ? | — | 1719 | 1736 | 17 |
| cVar1 | (unique, 0x100001a0, 1) | ? | — | 1719 | 1737 | 18 |
| cVar1 | (unique, 0x100001a1, 1) | ? | — | 1719 | 1738 | 19 |
| this | (register, 0x4000, 8) | ? | — | 253 | 280 | 27 |
| pTargetEntity | (unique, 0x1000017f, 8) | ? | — | 1714 | 1744 | 30 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 124 | 1714 | 1590 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 1714 | 1741 | 27 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 321 | 1714 | 1393 |
| local_4c | (unique, 0x10000187, 1) | ? | — | 1321 | 1715 | 394 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1313 | 1343 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1313 | 1343 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1314 | 1343 | 29 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1314 | 1340 | 26 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1318 | 1338 | 20 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1319 | 1338 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1319 | 1337 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1320 | 1715 | 395 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1315 | 1340 | 25 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1316 | 1340 | 24 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1316 | 1337 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1317 | 1715 | 398 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1337 | 1715 | 378 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1321 | 1342 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1322 | 1342 | 20 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1322 | 1339 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1323 | 1339 | 16 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1324 | 1339 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1324 | 1336 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1325 | 1336 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1326 | 1336 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1326 | 1334 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1327 | 1334 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1328 | 1334 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1328 | 1333 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1329 | 1333 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1330 | 1333 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1330 | 1331 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 279 | 1331 | 1052 |
| local_48 | (unique, 0x10000188, 1) | ? | — | 1352 | 1716 | 364 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1344 | 1374 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1344 | 1374 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1345 | 1374 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1345 | 1371 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1349 | 1369 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1350 | 1369 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1350 | 1368 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1351 | 1716 | 365 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1346 | 1371 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1347 | 1371 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1347 | 1368 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1348 | 1716 | 368 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1368 | 1716 | 348 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1352 | 1373 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1353 | 1373 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1353 | 1370 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1354 | 1370 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1355 | 1370 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1355 | 1367 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1356 | 1367 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1357 | 1367 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1357 | 1365 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1358 | 1365 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1359 | 1365 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1359 | 1364 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1360 | 1364 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1361 | 1364 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1361 | 1362 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 279 | 1362 | 1083 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_44 | (unique, 0x10000189, 4) | 0x68aefc | INDIRECT@0x68af1c, MULTIEQUAL@0x68af24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68ae9c | INDIRECT@0x68aea4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68aed8 | INDIRECT@0x68aee0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68af04 | MULTIEQUAL@0x68aefc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68af24 | INDIRECT@0x68af2c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68af4c | INDIRECT@0x68af54 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68af74 | INDIRECT@0x68af7c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68af9c | INDIRECT@0x68afa4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68afc4 | INDIRECT@0x68afcc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ae9c | INDIRECT@0x68aea4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68aed8 | INDIRECT@0x68aee0 |
| local_24 | (unique, 0x1000018d, 1) | 0x68aefc | INDIRECT@0x68af1c, MULTIEQUAL@0x68af24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68ae9c | INDIRECT@0x68aea4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68aed8 | INDIRECT@0x68aee0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68af04 | MULTIEQUAL@0x68aefc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68af24 | INDIRECT@0x68af2c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68af4c | INDIRECT@0x68af54 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68af74 | INDIRECT@0x68af7c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68af9c | INDIRECT@0x68afa4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68afc4 | INDIRECT@0x68afcc |
| cVar1 | (unique, 0x1000018e, 1) | 0x68aefc | INT_NOTEQUAL@0x68aefc, CAST@0x68af2c |
| pTargetEntity | (unique, 0x1000017f, 8) | 0x68aefc | CAST@0x68aff4 |
| local_4c | (unique, 0x10000187, 1) | 0x68aefc | INDIRECT@0x68af1c, MULTIEQUAL@0x68af24 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68ae9c | INDIRECT@0x68aea4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68aed8 | INDIRECT@0x68aee0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68af04 | MULTIEQUAL@0x68aefc |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68af24 | INDIRECT@0x68af2c |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68af4c | INDIRECT@0x68af54 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68af74 | INDIRECT@0x68af7c |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68af9c | INDIRECT@0x68afa4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68afc4 | INDIRECT@0x68afcc |
| local_48 | (unique, 0x10000188, 1) | 0x68aefc | INDIRECT@0x68af1c, MULTIEQUAL@0x68af24 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68ae60 | INDIRECT@0x68ae68 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68ae9c | INDIRECT@0x68aea4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68aed8 | INDIRECT@0x68aee0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68af04 | MULTIEQUAL@0x68aefc |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68af24 | INDIRECT@0x68af2c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68af4c | INDIRECT@0x68af54 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68af74 | INDIRECT@0x68af7c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68af9c | INDIRECT@0x68afa4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68afc4 | INDIRECT@0x68afcc |

### SSA Def-Use Graph

Nodes: 149 | Edges: 351

## Decompiler AST

Nodes: 519 | Edges: 518

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68ae28 | — |
| block_1 | BlockNode | B1 | 0x68ae4c | — |
| block_2 | BlockNode | B2 | 0x68ae60 | — |
| block_3 | BlockNode | B3 | 0x68aebc | — |
| block_4 | BlockNode | B4 | 0x68aec4 | — |
| block_5 | BlockNode | B5 | 0x68aed8 | — |
| block_6 | BlockNode | B6 | 0x68aef0 | — |
| block_7 | BlockNode | B7 | 0x68ae78 | — |
| block_8 | BlockNode | B8 | 0x68ae80 | — |
| block_9 | BlockNode | B9 | 0x68ae88 | — |
| block_10 | BlockNode | B10 | 0x68ae9c | — |
| block_11 | BlockNode | B11 | 0x68aeb4 | — |
| block_12 | BlockNode | B12 | 0x68af04 | — |
| block_13 | BlockNode | B13 | 0x68aefc | — |
| block_14 | BlockNode | B14 | 0x68af10 | — |
| block_15 | BlockNode | B15 | 0x68af24 | — |
| block_16 | BlockNode | B16 | 0x68af38 | — |
| block_17 | BlockNode | B17 | 0x68af4c | — |
| block_18 | BlockNode | B18 | 0x68af60 | — |
| block_19 | BlockNode | B19 | 0x68af74 | — |
| block_20 | BlockNode | B20 | 0x68af88 | — |
| block_21 | BlockNode | B21 | 0x68af9c | — |
| block_22 | BlockNode | B22 | 0x68afb0 | — |
| block_23 | BlockNode | B23 | 0x68afc4 | — |
| stmt_0 | StmtNode | assignment | 0x68ae28 | 0 |
| expr_1 | ExprNode | (unique, 0x10000191, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68ae48 | 1 |
| expr_3 | ExprNode | None (ram, 0x68ae60, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68ae4c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68ae54 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68ae58 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68ae58 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68ae58 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68ae58 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68ae58 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68ae58 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68ae58 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68ae58 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68ae60 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68ae60 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68ae60 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68ae60 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68ae60 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68ae60 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x68ae60 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x68ae68 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68ae68 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68ae68 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68ae68 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68ae68 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68ae68 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68ae68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68ae68 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000197, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68ae68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68ae68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000197, 1) (unique, 0x10000191, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x68ae70 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x68ae74 | 30 |
| expr_61 | ExprNode | None (ram, 0x68aebc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68ae78 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x68ae7c | 32 |
| expr_65 | ExprNode | None (ram, 0x68af04, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x68ae84 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x68ae84 | 34 |
| expr_69 | ExprNode | None (ram, 0x68ae9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x68ae88 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x68ae90 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | call | 0x68ae94 | 37 |
| expr_75 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68ae94 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68ae94 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68ae94 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68ae94 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68ae94 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68ae94 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68ae9c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x68ae9c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x68ae9c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x68ae9c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x68ae9c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x68ae9c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x68aea4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68aea4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68aea4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68aea4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68aea4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68aea4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68aea4 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000199, 1), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68aea4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000199, 1) (unique, 0x10000192, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x68aeac | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x68aeb0 | 59 |
| expr_119 | ExprNode | None (ram, 0x68af04, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x68aeb4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100001af, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68aeb4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68aeb4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68aeb4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68aeb4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68aeb4 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68aeb4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001af, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x68aeb8 | 67 |
| expr_135 | ExprNode | None (ram, 0x68aef4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x68aeb8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x68aec0 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x68aec0 | 70 |
| expr_141 | ExprNode | None (ram, 0x68aed8, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x68aec4 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68aecc | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x68aed0 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68aed0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x159, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68aed0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x159, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68aed0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x159, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68aed0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x159, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68aed0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x159, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68aed0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x159, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68aed8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x68aed8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x68aed8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x68aed8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x68aed8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x68aed8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x68aee0 | 86 |
| expr_173 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68aee0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x166, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68aee0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x166, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68aee0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x166, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68aee0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x166, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68aee0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x166, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68aee0 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000198, 1), (const, 0x166, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68aee0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000198, 1) (unique, 0x10000192, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x68aee8 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x68aeec | 95 |
| expr_191 | ExprNode | None (ram, 0x68af04, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x68aef0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a7, 8) (ram, 0x31fc40, 8), (unique, 0x100001a3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68aef0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x176, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68aef0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x176, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68aef0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x176, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68aef0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x176, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68aef0 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x176, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68aef0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x68aef0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a3, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x68aef0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x68aefc | 105 |
| expr_211 | ExprNode | (unique, 0x1000017e, 1) (unique, 0x1000018e, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x68aefc | 106 |
| expr_213 | ExprNode | None (ram, 0x68af10, 1), (unique, 0x1000017e, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x68aefc | 107 |
| expr_215 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_216 | StmtNode | assignment | 0x68aefc | 108 |
| expr_217 | ExprNode | (unique, 0x10000187, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x68aefc | 109 |
| expr_219 | ExprNode | (unique, 0x10000188, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x68aefc | 110 |
| expr_221 | ExprNode | (unique, 0x10000189, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x68aefc | 111 |
| expr_223 | ExprNode | (unique, 0x1000018d, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x68aefc | 112 |
| expr_225 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x1000019f, 1), (unique, 0x100001a0, 1), (un... | — | — |
| stmt_226 | StmtNode | assignment | 0x68af04 | 113 |
| expr_227 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x68af04 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x68af04 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x68af04 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x68af04 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x68af04 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x68af0c | 119 |
| expr_239 | ExprNode | (unique, 0x1000019f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x68af10 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x68af18 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | call | 0x68af1c | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68af1c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x10000187, 1), (const, 0x13d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68af1c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x10000188, 1), (const, 0x13d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68af1c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000189, 4), (const, 0x13d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68af1c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x1000018d, 1), (const, 0x13d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x68af1c | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68af24 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (unique, 0x100... | — | — |
| stmt_258 | StmtNode | assignment | 0x68af24 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (unique, 0x100... | — | — |
| stmt_260 | StmtNode | assignment | 0x68af24 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (unique, 0x100... | — | — |
| stmt_262 | StmtNode | assignment | 0x68af24 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (unique, 0x100... | — | — |
| stmt_264 | StmtNode | assignment | 0x68af24 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x68af2c | 133 |
| expr_267 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68af2c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x90, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68af2c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x90, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68af2c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68af2c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68af2c | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000019a, 1), (const, 0x90, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68af2c | 139 |
| expr_279 | ExprNode | (unique, 0x10000193, 1) (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x68af2c | 140 |
| expr_281 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x100001b3, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x68af2c | 141 |
| expr_283 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x1000018e, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x68af34 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x68af34 | 143 |
| expr_287 | ExprNode | None (ram, 0x68af4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x68af38 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x68af40 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | call | 0x68af44 | 146 |
| expr_293 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68af44 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xa3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68af44 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xa3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x68af44 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x68af44 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68af44 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68af4c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x68af4c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x68af4c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x68af4c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x68af4c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_314 | StmtNode | call | 0x68af54 | 157 |
| expr_315 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x68af54 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xb0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68af54 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68af54 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68af54 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68af54 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000019b, 1), (const, 0xb0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x68af54 | 163 |
| expr_327 | ExprNode | (unique, 0x10000194, 1) (ram, 0xd88608, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x68af54 | 164 |
| expr_329 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x10000193, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x68af5c | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x68af5c | 166 |
| expr_333 | ExprNode | None (ram, 0x68af74, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x68af60 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x68af68 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | call | 0x68af6c | 169 |
| expr_339 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68af6c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xbd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68af6c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xbd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68af6c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68af6c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68af6c | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68af74 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x68af74 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x68af74 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x68af74 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x68af74 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x68af7c | 180 |
| expr_361 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68af7c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xca, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68af7c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xca, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68af7c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xca, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x68af7c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xca, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x68af7c | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000019c, 1), (const, 0xca, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x68af7c | 186 |
| expr_373 | ExprNode | (unique, 0x10000195, 1) (ram, 0xd88608, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x68af7c | 187 |
| expr_375 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x10000194, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x68af84 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x68af84 | 189 |
| expr_379 | ExprNode | None (ram, 0x68af9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x68af88 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x68af90 | 191 |
| expr_383 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | call | 0x68af94 | 192 |
| expr_385 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x68af94 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xd7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x68af94 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x68af94 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x68af94 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x68af94 | 197 |
| expr_395 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x68af9c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x68af9c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x68af9c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x68af9c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x68af9c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_406 | StmtNode | call | 0x68afa4 | 203 |
| expr_407 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68afa4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xe4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x68afa4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xe4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68afa4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x68afa4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xe4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68afa4 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000019d, 1), (const, 0xe4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x68afa4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000196, 1) (ram, 0xd88608, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x68afa4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x10000195, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x68afac | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x68afac | 212 |
| expr_425 | ExprNode | None (ram, 0x68afc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x68afb0 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x68afb8 | 214 |
| expr_429 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | call | 0x68afbc | 215 |
| expr_431 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x68afbc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xf1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x68afbc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68afbc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68afbc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xf1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68afbc | 220 |
| expr_441 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68afc4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x68afc4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x68afc4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x68afc4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x68afc4 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_452 | StmtNode | call | 0x68afcc | 226 |
| expr_453 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x68afcc | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xf8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x68afcc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xf8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x68afcc | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x68afcc | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xf8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x68afcc | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000019e, 1), (const, 0xf8, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x68afcc | 232 |
| expr_465 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x10000196, 1) | — | — |
| stmt_466 | StmtNode | call | 0x68afd4 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x68afd4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xfd, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x68afd4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xfd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x68afd4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x68afd4 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68ae28 | (unique, 0x10000191, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000191, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68ae48 | if ((ram, 0xd88608, 1)) goto (ram, 0x68ae60, 1) |  | (ram, 0x68ae60, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68ae4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68ae54 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68ae58 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68ae58 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x68ae58 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x68ae58 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x68ae58 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x68ae58 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x68ae58 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x68ae58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x68ae60 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 13 | 0x68ae60 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 14 | 0x68ae60 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 15 | 0x68ae60 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 16 | 0x68ae60 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x68ae60 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 18 | 0x68ae60 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 19 | 0x68ae68 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x68ae68 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | inferred |
| 21 | 0x68ae68 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x32, 4) | inferred |
| 22 | 0x68ae68 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 23 | 0x68ae68 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 24 | 0x68ae68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x68ae68 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 26 | 0x68ae68 | (ram, 0xd88608, 1) = indirect((unique, 0x10000197, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000197, 1), (const, 0x32, 4) | inferred |
| 27 | 0x68ae68 | (unique, 0x10000192, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000192, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x68ae68 | (unique, 0x10000197, 1) = copy((unique, 0x10000191, 1)) | (unique, 0x10000197, 1) | (unique, 0x10000191, 1) | inferred |
| 29 | 0x68ae70 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 30 | 0x68ae74 | if ((register, 0x108, 1)) goto (ram, 0x68aebc, 1) |  | (ram, 0x68aebc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x68ae78 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 32 | 0x68ae7c | if ((register, 0x108, 1)) goto (ram, 0x68af04, 1) |  | (ram, 0x68af04, 1), (register, 0x108, 1) | inferred |
| 33 | 0x68ae84 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 34 | 0x68ae84 | if ((unique, 0x31500, 1)) goto (ram, 0x68ae9c, 1) |  | (ram, 0x68ae9c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x68ae88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 36 | 0x68ae90 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x68ae94 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 38 | 0x68ae94 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x5f, 4) | inferred |
| 39 | 0x68ae94 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x5f, 4) | inferred |
| 40 | 0x68ae94 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x68ae94 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x68ae94 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4) | inferred |
| 43 | 0x68ae94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x68ae9c | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 45 | 0x68ae9c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 46 | 0x68ae9c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 47 | 0x68ae9c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 48 | 0x68ae9c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 49 | 0x68ae9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 50 | 0x68aea4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x68aea4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x6c, 4) | inferred |
| 52 | 0x68aea4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6c, 4) | inferred |
| 53 | 0x68aea4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6c, 4) | inferred |
| 54 | 0x68aea4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | inferred |
| 55 | 0x68aea4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x6c, 4) | inferred |
| 56 | 0x68aea4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000199, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000199, 1), (const, 0x6c, 4) | inferred |
| 57 | 0x68aea4 | (unique, 0x10000199, 1) = copy((unique, 0x10000192, 1)) | (unique, 0x10000199, 1) | (unique, 0x10000192, 1) | inferred |
| 58 | 0x68aeac | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x68aeb0 | if ((register, 0x108, 1)) goto (ram, 0x68af04, 1) |  | (ram, 0x68af04, 1), (register, 0x108, 1) | inferred |
| 60 | 0x68aeb4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100001af, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100001af, 4) | inferred |
| 61 | 0x68aeb4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x7c, 4) | inferred |
| 62 | 0x68aeb4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | inferred |
| 63 | 0x68aeb4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | inferred |
| 64 | 0x68aeb4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4) | inferred |
| 65 | 0x68aeb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 66 | 0x68aeb4 | (unique, 0x100001af, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001af, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 67 | 0x68aeb8 | branch((ram, 0x68aef4, 1)) |  | (ram, 0x68aef4, 1) | inferred |
| 68 | 0x68aeb8 | (unique, 0x100001a0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001a0, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x68aec0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x68aec0 | if ((unique, 0x31500, 1)) goto (ram, 0x68aed8, 1) |  | (ram, 0x68aed8, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x68aec4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 72 | 0x68aecc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x68aed0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x68aed0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x159, 4) | inferred |
| 75 | 0x68aed0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x159, 4) | inferred |
| 76 | 0x68aed0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x159, 4) | inferred |
| 77 | 0x68aed0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x159, 4) | inferred |
| 78 | 0x68aed0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x159, 4) | inferred |
| 79 | 0x68aed0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x159, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x159, 4) | inferred |
| 80 | 0x68aed8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 81 | 0x68aed8 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 82 | 0x68aed8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 83 | 0x68aed8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 84 | 0x68aed8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 85 | 0x68aed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 86 | 0x68aee0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 87 | 0x68aee0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x166, 4) | inferred |
| 88 | 0x68aee0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x166, 4) | inferred |
| 89 | 0x68aee0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x166, 4) | inferred |
| 90 | 0x68aee0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x166, 4) | inferred |
| 91 | 0x68aee0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x166, 4) | inferred |
| 92 | 0x68aee0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000198, 1), (const, 0x166, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000198, 1), (const, 0x166, 4) | inferred |
| 93 | 0x68aee0 | (unique, 0x10000198, 1) = copy((unique, 0x10000192, 1)) | (unique, 0x10000198, 1) | (unique, 0x10000192, 1) | inferred |
| 94 | 0x68aee8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 95 | 0x68aeec | if ((register, 0x108, 1)) goto (ram, 0x68af04, 1) |  | (ram, 0x68af04, 1), (register, 0x108, 1) | inferred |
| 96 | 0x68aef0 | (unique, 0x100001a7, 8) = (ram, 0x31fc40, 8)((unique, 0x100001a3, 4)) | (unique, 0x100001a7, 8) | (ram, 0x31fc40, 8), (unique, 0x100001a3, 4) | inferred |
| 97 | 0x68aef0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x176, 4) | inferred |
| 98 | 0x68aef0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x176, 4) | inferred |
| 99 | 0x68aef0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x176, 4) | inferred |
| 100 | 0x68aef0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x176, 4) | inferred |
| 101 | 0x68aef0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x176, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x176, 4) | inferred |
| 102 | 0x68aef0 | (unique, 0x100001a1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001a1, 1) | (ram, 0xd88608, 1) | inferred |
| 103 | 0x68aef0 | (unique, 0x100001a3, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001a3, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 104 | 0x68aef0 | (register, 0x4000, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (unique, 0x100001a7, 8) | inferred |
| 105 | 0x68aefc | (unique, 0x1000017e, 1) = int_notequal((unique, 0x1000018e, 1), (const, 0x0, 1)) | (unique, 0x1000017e, 1) | (unique, 0x1000018e, 1), (const, 0x0, 1) | inferred |
| 106 | 0x68aefc | if ((unique, 0x1000017e, 1)) goto (ram, 0x68af10, 1) |  | (ram, 0x68af10, 1), (unique, 0x1000017e, 1) | inferred |
| 107 | 0x68aefc | (unique, 0x1000017f, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000017f, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x68aefc | (unique, 0x10000187, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (unique, 0x10000187, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 109 | 0x68aefc | (unique, 0x10000188, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000188, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 110 | 0x68aefc | (unique, 0x10000189, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000189, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 111 | 0x68aefc | (unique, 0x1000018d, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x1000018d, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 112 | 0x68aefc | (unique, 0x1000018e, 1) = phi((unique, 0x1000019f, 1), (unique, 0x100001a0, 1), (unique, 0x100001a1, 1)) | (unique, 0x1000018e, 1) | (unique, 0x1000019f, 1), (unique, 0x100001a0, 1), (unique, 0x100001... | inferred |
| 113 | 0x68af04 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x68af04 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 115 | 0x68af04 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 116 | 0x68af04 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 117 | 0x68af04 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 118 | 0x68af04 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x68af0c | (unique, 0x1000019f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000019f, 1) | (ram, 0xd88608, 1) | inferred |
| 120 | 0x68af10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 121 | 0x68af18 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x68af1c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 123 | 0x68af1c | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x10000187, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x10000187, 1), (const, 0x13d, 4) | inferred |
| 124 | 0x68af1c | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x10000188, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x10000188, 1), (const, 0x13d, 4) | inferred |
| 125 | 0x68af1c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000189, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000189, 4), (const, 0x13d, 4) | inferred |
| 126 | 0x68af1c | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x1000018d, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x1000018d, 1), (const, 0x13d, 4) | inferred |
| 127 | 0x68af1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13d, 4) | inferred |
| 128 | 0x68af24 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (unique, 0x10000187, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (unique, 0x10000187, 1) | inferred |
| 129 | 0x68af24 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (unique, 0x10000188, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (unique, 0x10000188, 1) | inferred |
| 130 | 0x68af24 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x10000189, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x10000189, 4) | inferred |
| 131 | 0x68af24 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (unique, 0x1000018d, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (unique, 0x1000018d, 1) | inferred |
| 132 | 0x68af24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 133 | 0x68af2c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 134 | 0x68af2c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x90, 4) | inferred |
| 135 | 0x68af2c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x90, 4) | inferred |
| 136 | 0x68af2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | inferred |
| 137 | 0x68af2c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | inferred |
| 138 | 0x68af2c | (ram, 0xd88608, 1) = indirect((unique, 0x1000019a, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000019a, 1), (const, 0x90, 4) | inferred |
| 139 | 0x68af2c | (unique, 0x10000193, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000193, 1) | (ram, 0xd88608, 1) | inferred |
| 140 | 0x68af2c | (unique, 0x1000019a, 1) = copy((unique, 0x100001b3, 1)) | (unique, 0x1000019a, 1) | (unique, 0x100001b3, 1) | inferred |
| 141 | 0x68af2c | (unique, 0x100001b3, 1) = cast((unique, 0x1000018e, 1)) | (unique, 0x100001b3, 1) | (unique, 0x1000018e, 1) | inferred |
| 142 | 0x68af34 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 143 | 0x68af34 | if ((unique, 0x31500, 1)) goto (ram, 0x68af4c, 1) |  | (ram, 0x68af4c, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x68af38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 145 | 0x68af40 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x68af44 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 147 | 0x68af44 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xa3, 4) | inferred |
| 148 | 0x68af44 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xa3, 4) | inferred |
| 149 | 0x68af44 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4) | inferred |
| 150 | 0x68af44 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | inferred |
| 151 | 0x68af44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 152 | 0x68af4c | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 153 | 0x68af4c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 154 | 0x68af4c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 155 | 0x68af4c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 156 | 0x68af4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 157 | 0x68af54 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 158 | 0x68af54 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xb0, 4) | inferred |
| 159 | 0x68af54 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xb0, 4) | inferred |
| 160 | 0x68af54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | inferred |
| 161 | 0x68af54 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4) | inferred |
| 162 | 0x68af54 | (ram, 0xd88608, 1) = indirect((unique, 0x1000019b, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000019b, 1), (const, 0xb0, 4) | inferred |
| 163 | 0x68af54 | (unique, 0x10000194, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000194, 1) | (ram, 0xd88608, 1) | inferred |
| 164 | 0x68af54 | (unique, 0x1000019b, 1) = copy((unique, 0x10000193, 1)) | (unique, 0x1000019b, 1) | (unique, 0x10000193, 1) | inferred |
| 165 | 0x68af5c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 166 | 0x68af5c | if ((unique, 0x31500, 1)) goto (ram, 0x68af74, 1) |  | (ram, 0x68af74, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x68af60 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 168 | 0x68af68 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x68af6c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 170 | 0x68af6c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xbd, 4) | inferred |
| 171 | 0x68af6c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xbd, 4) | inferred |
| 172 | 0x68af6c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4) | inferred |
| 173 | 0x68af6c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4) | inferred |
| 174 | 0x68af6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 175 | 0x68af74 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 176 | 0x68af74 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 177 | 0x68af74 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 178 | 0x68af74 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 179 | 0x68af74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 180 | 0x68af7c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 181 | 0x68af7c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xca, 4) | inferred |
| 182 | 0x68af7c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xca, 4) | inferred |
| 183 | 0x68af7c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xca, 4) | inferred |
| 184 | 0x68af7c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xca, 4) | inferred |
| 185 | 0x68af7c | (ram, 0xd88608, 1) = indirect((unique, 0x1000019c, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000019c, 1), (const, 0xca, 4) | inferred |
| 186 | 0x68af7c | (unique, 0x10000195, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000195, 1) | (ram, 0xd88608, 1) | inferred |
| 187 | 0x68af7c | (unique, 0x1000019c, 1) = copy((unique, 0x10000194, 1)) | (unique, 0x1000019c, 1) | (unique, 0x10000194, 1) | inferred |
| 188 | 0x68af84 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 189 | 0x68af84 | if ((unique, 0x31500, 1)) goto (ram, 0x68af9c, 1) |  | (ram, 0x68af9c, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x68af88 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 191 | 0x68af90 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x68af94 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 193 | 0x68af94 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xd7, 4) | inferred |
| 194 | 0x68af94 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4) | inferred |
| 195 | 0x68af94 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | inferred |
| 196 | 0x68af94 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd7, 4) | inferred |
| 197 | 0x68af94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 198 | 0x68af9c | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 199 | 0x68af9c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 200 | 0x68af9c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 201 | 0x68af9c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 202 | 0x68af9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 203 | 0x68afa4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 204 | 0x68afa4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xe4, 4) | inferred |
| 205 | 0x68afa4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xe4, 4) | inferred |
| 206 | 0x68afa4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | inferred |
| 207 | 0x68afa4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe4, 4) | inferred |
| 208 | 0x68afa4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000019d, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000019d, 1), (const, 0xe4, 4) | inferred |
| 209 | 0x68afa4 | (unique, 0x10000196, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000196, 1) | (ram, 0xd88608, 1) | inferred |
| 210 | 0x68afa4 | (unique, 0x1000019d, 1) = copy((unique, 0x10000195, 1)) | (unique, 0x1000019d, 1) | (unique, 0x10000195, 1) | inferred |
| 211 | 0x68afac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 212 | 0x68afac | if ((unique, 0x31500, 1)) goto (ram, 0x68afc4, 1) |  | (ram, 0x68afc4, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x68afb0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 214 | 0x68afb8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x68afbc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 216 | 0x68afbc | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xf1, 4) | inferred |
| 217 | 0x68afbc | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xf1, 4) | inferred |
| 218 | 0x68afbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | inferred |
| 219 | 0x68afbc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xf1, 4) | inferred |
| 220 | 0x68afbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf1, 4) | inferred |
| 221 | 0x68afc4 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 222 | 0x68afc4 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 223 | 0x68afc4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 224 | 0x68afc4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 225 | 0x68afc4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 226 | 0x68afcc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 227 | 0x68afcc | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xf8, 4) | inferred |
| 228 | 0x68afcc | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xf8, 4) | inferred |
| 229 | 0x68afcc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4) | inferred |
| 230 | 0x68afcc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xf8, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xf8, 4) | inferred |
| 231 | 0x68afcc | (ram, 0xd88608, 1) = indirect((unique, 0x1000019e, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000019e, 1), (const, 0xf8, 4) | inferred |
| 232 | 0x68afcc | (unique, 0x1000019e, 1) = copy((unique, 0x10000196, 1)) | (unique, 0x1000019e, 1) | (unique, 0x10000196, 1) | inferred |
| 233 | 0x68afd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 234 | 0x68afd4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xfd, 4) | inferred |
| 235 | 0x68afd4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xfd, 4) | inferred |
| 236 | 0x68afd4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | inferred |
| 237 | 0x68afd4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xfd, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xfd, 4) | inferred |
| 238 | 0x68afd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfd, 4) | inferred |
| 239 | 0x68afe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 240 | 0x68aff4 | (ram, 0x3259b0, 8)((register, 0x4000, 8), (unique, 0x100001b4, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x3259b0, 8), (register, 0x4000, 8), (unique, 0x100001b4, 8),... | inferred |
| 241 | 0x68aff4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 242 | 0x68aff4 | (unique, 0x100001b4, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000017f, 8) | inferred |
| 243 | 0x68aff8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x68b00c | return (unique, 0x100001bc, 8) |  | (const, 0x0, 8), (unique, 0x100001bc, 8) | inferred |
| 245 | 0x68b00c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 246 | 0x68b00c | (unique, 0x100001bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x68ae28\n0x68ae48"]
    BB1["Block 1\n0x68ae4c\n0x68ae5c"]
    BB2["Block 2\n0x68ae60\n0x68ae74"]
    BB3["Block 3\n0x68aebc\n0x68aec0"]
    BB4["Block 4\n0x68aec4\n0x68aed4"]
    BB5["Block 5\n0x68aed8\n0x68aeec"]
    BB6["Block 6\n0x68aef0\n0x68aef0"]
    BB7["Block 7\n0x68ae78\n0x68ae7c"]
    BB8["Block 8\n0x68ae80\n0x68ae84"]
    BB9["Block 9\n0x68ae88\n0x68ae98"]
    BB10["Block 10\n0x68ae9c\n0x68aeb0"]
    BB11["Block 11\n0x68aeb4\n0x68aeb8"]
    BB12["Block 12\n0x68af04\n0x68af0c"]
    BB13["Block 13\n0x68aefc\n0x68aefc"]
    BB14["Block 14\n0x68af10\n0x68af20"]
    BB15["Block 15\n0x68af24\n0x68af34"]
    BB16["Block 16\n0x68af38\n0x68af48"]
    BB17["Block 17\n0x68af4c\n0x68af5c"]
    BB18["Block 18\n0x68af60\n0x68af70"]
    BB19["Block 19\n0x68af74\n0x68af84"]
    BB20["Block 20\n0x68af88\n0x68af98"]
    BB21["Block 21\n0x68af9c\n0x68afac"]
    BB22["Block 22\n0x68afb0\n0x68afc0"]
    BB23["Block 23\n0x68afc4\n0x68b00c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68ae28 | 0x68ae48 | 0 | 2 |
| 1 | 0x68ae4c | 0x68ae5c | 1 | 1 |
| 2 | 0x68ae60 | 0x68ae74 | 2 | 2 |
| 3 | 0x68aebc | 0x68aec0 | 1 | 2 |
| 4 | 0x68aec4 | 0x68aed4 | 1 | 1 |
| 5 | 0x68aed8 | 0x68aeec | 2 | 2 |
| 6 | 0x68aef0 | 0x68aef0 | 1 | 1 |
| 7 | 0x68ae78 | 0x68ae7c | 1 | 2 |
| 8 | 0x68ae80 | 0x68ae84 | 1 | 2 |
| 9 | 0x68ae88 | 0x68ae98 | 1 | 1 |
| 10 | 0x68ae9c | 0x68aeb0 | 2 | 2 |
| 11 | 0x68aeb4 | 0x68aeb8 | 1 | 1 |
| 12 | 0x68af04 | 0x68af0c | 3 | 1 |
| 13 | 0x68aefc | 0x68aefc | 3 | 2 |
| 14 | 0x68af10 | 0x68af20 | 1 | 1 |
| 15 | 0x68af24 | 0x68af34 | 2 | 2 |
| 16 | 0x68af38 | 0x68af48 | 1 | 1 |
| 17 | 0x68af4c | 0x68af5c | 2 | 2 |
| 18 | 0x68af60 | 0x68af70 | 1 | 1 |
| 19 | 0x68af74 | 0x68af84 | 2 | 2 |
| 20 | 0x68af88 | 0x68af98 | 1 | 1 |
| 21 | 0x68af9c | 0x68afac | 2 | 2 |
| 22 | 0x68afb0 | 0x68afc0 | 1 | 1 |
| 23 | 0x68afc4 | 0x68b00c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x68ae28\n0x68ae4b"]
    BB1["Block 1\n0x68ae4c\n0x68ae5f"]
    BB2["Block 2\n0x68ae60\n0x68ae77"]
    BB3["Block 3\n0x68ae78\n0x68ae7f"]
    BB4["Block 4\n0x68ae80\n0x68ae87"]
    BB5["Block 5\n0x68ae88\n0x68ae9b"]
    BB6["Block 6\n0x68ae9c\n0x68aeb3"]
    BB7["Block 7\n0x68aeb4\n0x68aebb"]
    BB8["Block 8\n0x68aebc\n0x68aec3"]
    BB9["Block 9\n0x68aec4\n0x68aed7"]
    BB10["Block 10\n0x68aed8\n0x68aeef"]
    BB11["Block 11\n0x68aef0\n0x68aef3"]
    BB12["Block 12\n0x68aef4\n0x68aeff"]
    BB13["Block 13\n0x68af00\n0x68af03"]
    BB14["Block 14\n0x68af04\n0x68af0f"]
    BB15["Block 15\n0x68af10\n0x68af23"]
    BB16["Block 16\n0x68af24\n0x68af37"]
    BB17["Block 17\n0x68af38\n0x68af4b"]
    BB18["Block 18\n0x68af4c\n0x68af5f"]
    BB19["Block 19\n0x68af60\n0x68af73"]
    BB20["Block 20\n0x68af74\n0x68af87"]
    BB21["Block 21\n0x68af88\n0x68af9b"]
    BB22["Block 22\n0x68af9c\n0x68afaf"]
    BB23["Block 23\n0x68afb0\n0x68afc3"]
    BB24["Block 24\n0x68afc4\n0x68b00f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68ae28 | 0x68ae4b | 9 |
| 1 | 0x68ae4c | 0x68ae5f | 5 |
| 2 | 0x68ae60 | 0x68ae77 | 6 |
| 3 | 0x68ae78 | 0x68ae7f | 2 |
| 4 | 0x68ae80 | 0x68ae87 | 2 |
| 5 | 0x68ae88 | 0x68ae9b | 5 |
| 6 | 0x68ae9c | 0x68aeb3 | 6 |
| 7 | 0x68aeb4 | 0x68aebb | 2 |
| 8 | 0x68aebc | 0x68aec3 | 2 |
| 9 | 0x68aec4 | 0x68aed7 | 5 |
| 10 | 0x68aed8 | 0x68aeef | 6 |
| 11 | 0x68aef0 | 0x68aef3 | 1 |
| 12 | 0x68aef4 | 0x68aeff | 3 |
| 13 | 0x68af00 | 0x68af03 | 1 |
| 14 | 0x68af04 | 0x68af0f | 3 |
| 15 | 0x68af10 | 0x68af23 | 5 |
| 16 | 0x68af24 | 0x68af37 | 5 |
| 17 | 0x68af38 | 0x68af4b | 5 |
| 18 | 0x68af4c | 0x68af5f | 5 |
| 19 | 0x68af60 | 0x68af73 | 5 |
| 20 | 0x68af74 | 0x68af87 | 5 |
| 21 | 0x68af88 | 0x68af9b | 5 |
| 22 | 0x68af9c | 0x68afaf | 5 |
| 23 | 0x68afb0 | 0x68afc3 | 5 |
| 24 | 0x68afc4 | 0x68b00f | 19 |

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
| 2 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3259b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001bc |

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
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    CreateTask -->|"call"| CTaskSimpleGangDriveBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGangDriveBy` | `0x32b830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ae58` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ae68` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ae94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aea4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68aeb4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aed0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aee0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68aef0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af1c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af2c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af44` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af54` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af6c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af7c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68af94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68afa4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68afbc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68afcc` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68afd4` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x68aff4` | No | Yes | CTaskSimpleGangDriveBy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946cc8` | — | — | DATA | No | Yes |
| `0x32b83c` | CTaskSimpleGangDriveBy::CreateTask | CTaskSimpleGangDriveBy | COMPUTED_CALL | Yes | Yes |
| `0x87c5b8` | — | — | INDIRECTION | No | Yes |
| `0x8e0a98` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
