# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleClimb::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6852a8` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x6852a8` .. `0x6854d3` |

## Function Metadata

**Comment:**

TaskJumpFall.h:739
DWARF DIE: cfbe8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6852a8
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleClimb @ 0x329a30 | CTaskSimpleClimb
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CPed * | CPed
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
 * TYPE: float | float
 * TYPE: uint8[4] | uint8[4
 * TYPE: int8[4] | int8[4
 * TYPE: bool[4] | bool[4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.h:739
   DWARF DIE: cfbe8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleClimb::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pClimbEnt;
  CTaskSimpleClimb *this;
  int8 local_4c [4];
  uint8 local_48 [4];
  float local_44;
  CVector local_40;
  int local_28;
  bool local_24 [4];
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pClimbEnt@[???]
                       Unresolved local var: CVector m_vecHandholdPos@[???]
                       Unresolved local var: float m_fHandholdHeading@[???]
                       Unresolved local var: bool m_bForceClimb@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: uint8 m_nSurfaceType@[???]
                       Unresolved local var: int8 m_nHeightForAnim@[???] */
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
      pClimbEnt = (CPed *)CPools::GetVehicle((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006853c0;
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
    if (local_40.super_RwV3d.x != -NAN) {
      pClimbEnt = (CPed *)CPools::GetObject((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006853c0;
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
      pClimbEnt = CPools::GetPed((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006853c0;
    }
  }
  pClimbEnt = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x006853c0:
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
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
  this = CTask::operator_new(0x48);
  CTaskSimpleClimb(this,(CEntity *)pClimbEnt,&local_40,local_44,local_48[0],local_4c[0],local_24[0])
  ;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6852a8` | **COPY** | `(unique, 0x100001c2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6852c8` | **CBRANCH** | `` | `(ram, 0x6852e0, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6852cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6852d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6852d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6852d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6852d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6852e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6852e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6852e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6852e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6852e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001c8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6852e8` | **COPY** | `(unique, 0x100001c3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x6852e8` | **COPY** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c2, 1)` | Direct copy/assignment of a value |
| 29 | `0x6852f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x6852f4` | **CBRANCH** | `` | `(ram, 0x685344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6852f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 32 | `0x6852fc` | **CBRANCH** | `` | `(ram, 0x685380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x685300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 34 | `0x685304` | **CBRANCH** | `` | `(ram, 0x6853c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x68530c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x68530c` | **CBRANCH** | `` | `(ram, 0x685324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x685310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x685318` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x68531c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 40 | `0x68531c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68531c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68531c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68531c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68531c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68531c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x685324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x685324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x685324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x685324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x685324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x685324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x68532c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x68532c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68532c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68532c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68532c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68532c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68532c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001cb, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68532c` | **COPY** | `(unique, 0x100001cb, 1)` | `(unique, 0x100001c3, 1)` | Direct copy/assignment of a value |
| 60 | `0x685334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 61 | `0x685338` | **CBRANCH** | `` | `(ram, 0x6853c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x68533c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100001ee, 4)` | Direct function call |
| 63 | `0x68533c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68533c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68533c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68533c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68533c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68533c` | **CAST** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 69 | `0x685340` | **BRANCH** | `` | `(ram, 0x6853b8, 1)` | Unconditional jump to target address |
| 70 | `0x685340` | **COPY** | `(unique, 0x100001d2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 71 | `0x685348` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x685348` | **CBRANCH** | `` | `(ram, 0x685360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x68534c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x685354` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x685358` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 76 | `0x685358` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x685358` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x685358` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x685358` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x685358` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x685358` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x685360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x685360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x685360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x685360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x685360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x685360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x685368` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 89 | `0x685368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x685368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x685368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x685368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x685368` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x685368` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001c9, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x685368` | **COPY** | `(unique, 0x100001c9, 1)` | `(unique, 0x100001c3, 1)` | Direct copy/assignment of a value |
| 96 | `0x685370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 97 | `0x685374` | **CBRANCH** | `` | `(ram, 0x6853c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x685378` | **CALL** | `(unique, 0x100001da, 8)` | `(ram, 0x31fc40, 8), (unique, 0x100001d6, 4)` | Direct function call |
| 99 | `0x685378` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x685378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x685378` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x685378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x685378` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x685378` | **CAST** | `(unique, 0x100001d6, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 105 | `0x685378` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 106 | `0x68537c` | **BRANCH** | `` | `(ram, 0x6853b8, 1)` | Unconditional jump to target address |
| 107 | `0x68537c` | **COPY** | `(unique, 0x100001d4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 108 | `0x685384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x685384` | **CBRANCH** | `` | `(ram, 0x68539c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x685388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x685390` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x685394` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 113 | `0x685394` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x685394` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x685394` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x685394` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x685394` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x685394` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x68539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x68539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x68539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x68539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68539c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6853a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 126 | `0x6853a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6853a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6853a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6853a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6853a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6853a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001ca, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6853a4` | **COPY** | `(unique, 0x100001ca, 1)` | `(unique, 0x100001c3, 1)` | Direct copy/assignment of a value |
| 133 | `0x6853ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 134 | `0x6853b0` | **CBRANCH** | `` | `(ram, 0x6853c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6853b4` | **CALL** | `(unique, 0x100001e6, 8)` | `(ram, 0x328630, 8), (unique, 0x100001e2, 4)` | Direct function call |
| 136 | `0x6853b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6853b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6853b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6853b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6853b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6853b4` | **COPY** | `(unique, 0x100001d3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 142 | `0x6853b4` | **CAST** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 143 | `0x6853b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 144 | `0x6853c0` | **INT_NOTEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x6853c0` | **CBRANCH** | `` | `(ram, 0x6853d4, 1), (unique, 0x100001af, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001b0, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001b8, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001be, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6853c0` | **MULTIEQUAL** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001d1, 1), (unique, 0x100001d2, 1), (unique, 0x100001d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6853c8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x6853c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6853c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6853c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6853c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6853c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6853d0` | **COPY** | `(unique, 0x100001d1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 159 | `0x6853d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6853dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x6853e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 162 | `0x6853e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001b8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6853e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100001b9, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6853e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001ba, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6853e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001be, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6853e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6853e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (unique, 0x100001b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6853e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (unique, 0x100001b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6853e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6853e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x100001be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6853e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6853f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 173 | `0x6853f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6853f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6853f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6853f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6853f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001cc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6853f0` | **COPY** | `(unique, 0x100001c4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 179 | `0x6853f0` | **COPY** | `(unique, 0x100001cc, 1)` | `(unique, 0x100001f2, 1)` | Direct copy/assignment of a value |
| 180 | `0x6853f0` | **CAST** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001bf, 1)` | Type cast without changing bit representation |
| 181 | `0x6853f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x6853f8` | **CBRANCH** | `` | `(ram, 0x685410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6853fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x685404` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x685408` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 186 | `0x685408` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x685408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x685408` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x685408` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x685408` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x685410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x685410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x685410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x685410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x685410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x685418` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 197 | `0x685418` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x685418` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x685418` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x685418` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x685418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001cd, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x685418` | **COPY** | `(unique, 0x100001c5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 203 | `0x685418` | **COPY** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001c4, 1)` | Direct copy/assignment of a value |
| 204 | `0x685420` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x685420` | **CBRANCH** | `` | `(ram, 0x685438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x685424` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x68542c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x685430` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 209 | `0x685430` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x685430` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x685430` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x685430` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x685430` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x685438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x685438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x685438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x685438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x685438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x685440` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 220 | `0x685440` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x685440` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x685440` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x685440` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x685440` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001ce, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x685440` | **COPY** | `(unique, 0x100001c6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 226 | `0x685440` | **COPY** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001c5, 1)` | Direct copy/assignment of a value |
| 227 | `0x685448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x685448` | **CBRANCH** | `` | `(ram, 0x685460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x68544c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x685454` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x685458` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 232 | `0x685458` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x685458` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x685458` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x685458` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x685458` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x685460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x685460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x685460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x685460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x685460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x685468` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 243 | `0x685468` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x685468` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x685468` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x685468` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x685468` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001cf, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x685468` | **COPY** | `(unique, 0x100001c7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 249 | `0x685468` | **COPY** | `(unique, 0x100001cf, 1)` | `(unique, 0x100001c6, 1)` | Direct copy/assignment of a value |
| 250 | `0x685470` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 251 | `0x685470` | **CBRANCH** | `` | `(ram, 0x685488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x685474` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x68547c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x685480` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 255 | `0x685480` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x685480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x685480` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x685480` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x685480` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x685488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x685488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x685488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x685488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x685488` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x685490` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 266 | `0x685490` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x685490` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x685490` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x685490` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x685490` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001d0, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x685490` | **COPY** | `(unique, 0x100001d0, 1)` | `(unique, 0x100001c7, 1)` | Direct copy/assignment of a value |
| 272 | `0x685498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 273 | `0x685498` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x685498` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x685498` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x685498` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x685498` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6854ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6854b8` | **CALL** | `` | `(ram, 0x329a30, 8), (register, 0x4000, 8), (unique, 0x100001f3, 8), (...` | Direct function call |
| 280 | `0x6854b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6854b8` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 282 | `0x6854bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 283 | `0x6854d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001fb, 8)` | Return from current function |
| 284 | `0x6854d0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 285 | `0x6854d0` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| bVar2 | (unique, 0x100001c2, 1) | ? | — | 1950 | 1956 | 6 |
| bVar2 | (unique, 0x100001c3, 1) | ? | — | 1951 | 1959 | 8 |
| bVar2 | (unique, 0x100001c4, 1) | ? | — | 1952 | 1961 | 9 |
| bVar2 | (unique, 0x100001c5, 1) | ? | — | 1953 | 1962 | 9 |
| bVar2 | (unique, 0x100001c6, 1) | ? | — | 1954 | 1963 | 9 |
| bVar2 | (unique, 0x100001c7, 1) | ? | — | 1955 | 1964 | 9 |
| cVar1 | (unique, 0x100001bf, 1) | ? | — | 141 | 1975 | 1834 |
| cVar1 | (unique, 0x100001d1, 1) | ? | — | 1947 | 1965 | 18 |
| cVar1 | (unique, 0x100001d2, 1) | ? | — | 1947 | 1966 | 19 |
| cVar1 | (unique, 0x100001d3, 1) | ? | — | 1947 | 1967 | 20 |
| cVar1 | (unique, 0x100001d4, 1) | ? | — | 1947 | 1968 | 21 |
| this | (register, 0x4000, 8) | ? | — | 262 | 289 | 27 |
| pClimbEnt | (unique, 0x100001b0, 8) | ? | — | 1942 | 1976 | 34 |
| pClimbEnt | (register, 0x4000, 8) | ? | — | 135 | 1942 | 1807 |
| pClimbEnt | (register, 0x4000, 8) | ? | — | 1942 | 1973 | 31 |
| pClimbEnt | (register, 0x4000, 8) | ? | — | 1942 | 1971 | 29 |
| pClimbEnt | (register, 0x4098, 8) | ? | — | 330 | 1942 | 1612 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1594 | 1628 | 34 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1594 | 1628 | 34 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1595 | 1628 | 33 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1595 | 1625 | 30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1602 | 1621 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1603 | 1621 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 128 | 1974 | 1846 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1596 | 1625 | 29 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1597 | 1625 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 424 | 1970 | 1546 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1599 | 1623 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1600 | 1623 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 376 | 1972 | 1596 |
| local_44 | (unique, 0x100001ba, 4) | ? | — | 1570 | 1945 | 375 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1559 | 1593 | 34 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1559 | 1593 | 34 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1560 | 1593 | 33 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1560 | 1590 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1567 | 1586 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1568 | 1586 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1568 | 1585 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1569 | 1945 | 376 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1561 | 1590 | 29 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1562 | 1590 | 28 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1562 | 1585 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1563 | 1945 | 382 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1564 | 1588 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1565 | 1588 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1565 | 1585 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1566 | 1945 | 379 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1585 | 1945 | 360 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1570 | 1592 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1571 | 1592 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1571 | 1589 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1572 | 1589 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1573 | 1589 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1573 | 1587 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1574 | 1587 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1575 | 1587 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1575 | 1584 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1576 | 1584 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1577 | 1584 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1577 | 1582 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1578 | 1582 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1579 | 1582 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1579 | 1580 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 288 | 1580 | 1292 |
| local_48 | (unique, 0x100001b9, 1) | ? | — | 1535 | 1944 | 409 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1524 | 1558 | 34 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1524 | 1558 | 34 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1525 | 1558 | 33 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1525 | 1555 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1532 | 1551 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1533 | 1551 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1533 | 1550 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1534 | 1944 | 410 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1526 | 1555 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1527 | 1555 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1527 | 1550 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1528 | 1944 | 416 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1529 | 1553 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1530 | 1553 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1530 | 1550 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1531 | 1944 | 413 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1550 | 1944 | 394 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1535 | 1557 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1536 | 1557 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1536 | 1554 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1537 | 1554 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1538 | 1554 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1538 | 1552 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1539 | 1552 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1540 | 1552 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1540 | 1549 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1541 | 1549 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1542 | 1549 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1542 | 1547 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1543 | 1547 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1544 | 1547 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1544 | 1545 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 288 | 1545 | 1257 |
| local_4c | (unique, 0x100001b8, 1) | ? | — | 1500 | 1943 | 443 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1489 | 1523 | 34 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1489 | 1523 | 34 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1490 | 1523 | 33 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1490 | 1520 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1497 | 1516 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1498 | 1516 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1498 | 1515 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1499 | 1943 | 444 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1491 | 1520 | 29 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1492 | 1520 | 28 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1492 | 1515 | 23 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1493 | 1943 | 450 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1494 | 1518 | 24 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1495 | 1518 | 23 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1495 | 1515 | 20 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1496 | 1943 | 447 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1515 | 1943 | 428 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1500 | 1522 | 22 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1501 | 1522 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1501 | 1519 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1502 | 1519 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1503 | 1519 | 16 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1503 | 1517 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1504 | 1517 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1505 | 1517 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1505 | 1514 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1506 | 1514 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1507 | 1514 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1507 | 1512 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1508 | 1512 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1509 | 1512 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1509 | 1510 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 288 | 1510 | 1222 |
| local_24 | (unique, 0x100001be, 1) | ? | — | 1710 | 1946 | 236 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1699 | 1733 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1699 | 1733 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1700 | 1733 | 33 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1700 | 1730 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1707 | 1726 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1708 | 1726 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1708 | 1725 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1709 | 1946 | 237 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1701 | 1730 | 29 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1702 | 1730 | 28 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1702 | 1725 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1703 | 1946 | 243 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1704 | 1728 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1705 | 1728 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1705 | 1725 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1706 | 1946 | 240 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1725 | 1946 | 221 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1710 | 1732 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1711 | 1732 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1711 | 1729 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1712 | 1729 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1713 | 1729 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1713 | 1727 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1714 | 1727 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1715 | 1727 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1715 | 1724 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1716 | 1724 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1717 | 1724 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1717 | 1722 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1718 | 1722 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1719 | 1722 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1719 | 1720 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 288 | 1720 | 1432 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1664 | 1698 | 34 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1664 | 1698 | 34 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1665 | 1698 | 33 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 1665 | 1606 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100001bf, 1) | 0x6853c0 | INT_NOTEQUAL@0x6853c0, CAST@0x6853f0 |
| pClimbEnt | (unique, 0x100001b0, 8) | 0x6853c0 | CAST@0x6854b8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6852e0 | INDIRECT@0x6852e8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x685324 | INDIRECT@0x68532c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x685360 | INDIRECT@0x685368 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68539c | INDIRECT@0x6853a4 |
| local_44 | (unique, 0x100001ba, 4) | 0x6853c0 | INDIRECT@0x6853e0, MULTIEQUAL@0x6853e8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6852e0 | INDIRECT@0x6852e8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685324 | INDIRECT@0x68532c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685360 | INDIRECT@0x685368 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68539c | INDIRECT@0x6853a4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6853c8 | MULTIEQUAL@0x6853c0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6853e8 | INDIRECT@0x6853f0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685410 | INDIRECT@0x685418 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685438 | INDIRECT@0x685440 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685460 | INDIRECT@0x685468 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x685488 | INDIRECT@0x685490 |
| local_48 | (unique, 0x100001b9, 1) | 0x6853c0 | INDIRECT@0x6853e0, MULTIEQUAL@0x6853e8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x6852e0 | INDIRECT@0x6852e8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685324 | INDIRECT@0x68532c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685360 | INDIRECT@0x685368 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68539c | INDIRECT@0x6853a4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x6853c8 | MULTIEQUAL@0x6853c0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x6853e8 | INDIRECT@0x6853f0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685410 | INDIRECT@0x685418 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685438 | INDIRECT@0x685440 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685460 | INDIRECT@0x685468 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x685488 | INDIRECT@0x685490 |
| local_4c | (unique, 0x100001b8, 1) | 0x6853c0 | INDIRECT@0x6853e0, MULTIEQUAL@0x6853e8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6852e0 | INDIRECT@0x6852e8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685324 | INDIRECT@0x68532c |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685360 | INDIRECT@0x685368 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x68539c | INDIRECT@0x6853a4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6853c8 | MULTIEQUAL@0x6853c0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6853e8 | INDIRECT@0x6853f0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685410 | INDIRECT@0x685418 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685438 | INDIRECT@0x685440 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685460 | INDIRECT@0x685468 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685488 | INDIRECT@0x685490 |
| local_24 | (unique, 0x100001be, 1) | 0x6853c0 | INDIRECT@0x6853e0, MULTIEQUAL@0x6853e8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6852e0 | INDIRECT@0x6852e8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685324 | INDIRECT@0x68532c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685360 | INDIRECT@0x685368 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68539c | INDIRECT@0x6853a4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6853c8 | MULTIEQUAL@0x6853c0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6853e8 | INDIRECT@0x6853f0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685410 | INDIRECT@0x685418 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685438 | INDIRECT@0x685440 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685460 | INDIRECT@0x685468 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685488 | INDIRECT@0x685490 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6852e0 | INDIRECT@0x6852e8 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 410

## Decompiler AST

Nodes: 602 | Edges: 601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6852a8 | — |
| block_1 | BlockNode | B1 | 0x6852cc | — |
| block_2 | BlockNode | B2 | 0x6852e0 | — |
| block_3 | BlockNode | B3 | 0x685344 | — |
| block_4 | BlockNode | B4 | 0x68534c | — |
| block_5 | BlockNode | B5 | 0x685360 | — |
| block_6 | BlockNode | B6 | 0x685378 | — |
| block_7 | BlockNode | B7 | 0x6852f8 | — |
| block_8 | BlockNode | B8 | 0x685380 | — |
| block_9 | BlockNode | B9 | 0x685388 | — |
| block_10 | BlockNode | B10 | 0x68539c | — |
| block_11 | BlockNode | B11 | 0x6853b4 | — |
| block_12 | BlockNode | B12 | 0x685300 | — |
| block_13 | BlockNode | B13 | 0x685308 | — |
| block_14 | BlockNode | B14 | 0x685310 | — |
| block_15 | BlockNode | B15 | 0x685324 | — |
| block_16 | BlockNode | B16 | 0x68533c | — |
| block_17 | BlockNode | B17 | 0x6853c8 | — |
| block_18 | BlockNode | B18 | 0x6853c0 | — |
| block_19 | BlockNode | B19 | 0x6853d4 | — |
| block_20 | BlockNode | B20 | 0x6853e8 | — |
| block_21 | BlockNode | B21 | 0x6853fc | — |
| block_22 | BlockNode | B22 | 0x685410 | — |
| block_23 | BlockNode | B23 | 0x685424 | — |
| block_24 | BlockNode | B24 | 0x685438 | — |
| block_25 | BlockNode | B25 | 0x68544c | — |
| block_26 | BlockNode | B26 | 0x685460 | — |
| block_27 | BlockNode | B27 | 0x685474 | — |
| block_28 | BlockNode | B28 | 0x685488 | — |
| stmt_0 | StmtNode | assignment | 0x6852a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100001c2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6852c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6852e0, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6852cc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6852d4 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6852d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6852d8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6852d8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6852d8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6852d8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6852d8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6852d8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6852d8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6852e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6852e0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6852e0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6852e0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6852e0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6852e0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6852e0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6852e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6852e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6852e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6852e8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6852e8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6852e8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6852e8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6852e8 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001c8, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6852e8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001c3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6852e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x100001c2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6852f0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6852f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x685344, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6852f8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6852fc | 32 |
| expr_65 | ExprNode | None (ram, 0x685380, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x685300 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x685304 | 34 |
| expr_69 | ExprNode | None (ram, 0x6853c8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x68530c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x68530c | 36 |
| expr_73 | ExprNode | None (ram, 0x685324, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x685310 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x685318 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | call | 0x68531c | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68531c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68531c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68531c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68531c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68531c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68531c | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x685324 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x685324 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x685324 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x685324 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x685324 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x685324 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x68532c | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68532c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68532c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68532c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68532c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68532c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68532c | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001cb, 1), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68532c | 59 |
| expr_119 | ExprNode | (unique, 0x100001cb, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x685334 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x685338 | 61 |
| expr_123 | ExprNode | None (ram, 0x6853c8, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x68533c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100001ee, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68533c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68533c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68533c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68533c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68533c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68533c | 68 |
| expr_137 | ExprNode | (unique, 0x100001ee, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x685340 | 69 |
| expr_139 | ExprNode | None (ram, 0x6853b8, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x685340 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x685348 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x685348 | 72 |
| expr_145 | ExprNode | None (ram, 0x685360, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x68534c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x685354 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | call | 0x685358 | 75 |
| expr_151 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x685358 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x192, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x685358 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x192, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x685358 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x192, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x685358 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x192, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x685358 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x192, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x685358 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x192, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x685360 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x685360 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x685360 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x685360 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x685360 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x685360 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x685368 | 88 |
| expr_177 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x685368 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x19f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x685368 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x19f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x685368 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x685368 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x685368 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x19f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x685368 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001c9, 1), (const, 0x19f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x685368 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x685370 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x685374 | 97 |
| expr_195 | ExprNode | None (ram, 0x6853c8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x685378 | 98 |
| expr_197 | ExprNode | (unique, 0x100001da, 8) (ram, 0x31fc40, 8), (unique, 0x100001d6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x685378 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x1af, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x685378 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1af, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x685378 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x685378 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x1af, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x685378 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1af, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x685378 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d6, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x685378 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x100001da, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x68537c | 106 |
| expr_213 | ExprNode | None (ram, 0x6853b8, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x68537c | 107 |
| expr_215 | ExprNode | (unique, 0x100001d4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x685384 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x685384 | 109 |
| expr_219 | ExprNode | None (ram, 0x68539c, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x685388 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x685390 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | call | 0x685394 | 112 |
| expr_225 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x685394 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x162, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x685394 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x162, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x685394 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x162, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x685394 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x162, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x685394 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x162, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x685394 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x162, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68539c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x68539c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x68539c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x68539c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x68539c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x68539c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6853a4 | 125 |
| expr_251 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6853a4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x16f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6853a4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x16f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6853a4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6853a4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6853a4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x16f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6853a4 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001ca, 1), (const, 0x16f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6853a4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6853ac | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6853b0 | 134 |
| expr_269 | ExprNode | None (ram, 0x6853c8, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x6853b4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e6, 8) (ram, 0x328630, 8), (unique, 0x100001e2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6853b4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x17f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6853b4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x17f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6853b4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x17f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6853b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x17f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6853b4 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x17f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6853b4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001d3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6853b4 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e2, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6853b4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6853c0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001af, 1) (unique, 0x100001bf, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x6853c0 | 145 |
| expr_291 | ExprNode | None (ram, 0x6853d4, 1), (unique, 0x100001af, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6853c0 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_294 | StmtNode | assignment | 0x6853c0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001b8, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6853c0 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b9, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x6853c0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ba, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6853c0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001be, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6853c0 | 151 |
| expr_303 | ExprNode | (unique, 0x100001bf, 1) (unique, 0x100001d1, 1), (unique, 0x100001d2, 1), (un... | — | — |
| stmt_304 | StmtNode | assignment | 0x6853c8 | 152 |
| expr_305 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6853c8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6853c8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6853c8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6853c8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6853c8 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_316 | StmtNode | assignment | 0x6853d0 | 158 |
| expr_317 | ExprNode | (unique, 0x100001d1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6853d4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6853dc | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | call | 0x6853e0 | 161 |
| expr_323 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6853e0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x100001b8, 1), (const, 0x146, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6853e0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x100001b9, 1), (const, 0x146, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6853e0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100001ba, 4), (const, 0x146, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6853e0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100001be, 1), (const, 0x146, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6853e0 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x146, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6853e8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (unique, 0x100... | — | — |
| stmt_336 | StmtNode | assignment | 0x6853e8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (unique, 0x100... | — | — |
| stmt_338 | StmtNode | assignment | 0x6853e8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (unique, 0x100... | — | — |
| stmt_340 | StmtNode | assignment | 0x6853e8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (unique, 0x100... | — | — |
| stmt_342 | StmtNode | assignment | 0x6853e8 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x6853f0 | 172 |
| expr_345 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6853f0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6853f0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x9b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6853f0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6853f0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6853f0 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001cc, 1), (const, 0x9b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6853f0 | 178 |
| expr_357 | ExprNode | (unique, 0x100001c4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6853f0 | 179 |
| expr_359 | ExprNode | (unique, 0x100001cc, 1) (unique, 0x100001f2, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6853f0 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f2, 1) (unique, 0x100001bf, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6853f8 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x6853f8 | 182 |
| expr_365 | ExprNode | None (ram, 0x685410, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6853fc | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x685404 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | call | 0x685408 | 185 |
| expr_371 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x685408 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xae, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x685408 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xae, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x685408 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x685408 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xae, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x685408 | 190 |
| expr_381 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x685410 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x685410 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x685410 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x685410 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x685410 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_392 | StmtNode | call | 0x685418 | 196 |
| expr_393 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x685418 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xbb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x685418 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xbb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x685418 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x685418 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xbb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x685418 | 201 |
| expr_403 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001cd, 1), (const, 0xbb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x685418 | 202 |
| expr_405 | ExprNode | (unique, 0x100001c5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x685418 | 203 |
| expr_407 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x100001c4, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x685420 | 204 |
| expr_409 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x685420 | 205 |
| expr_411 | ExprNode | None (ram, 0x685438, 1), (unique, 0x31500, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x685424 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x68542c | 207 |
| expr_415 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | call | 0x685430 | 208 |
| expr_417 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x685430 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xc8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x685430 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xc8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x685430 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x685430 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x685430 | 213 |
| expr_427 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x685438 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x685438 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x685438 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x685438 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x685438 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x685440 | 219 |
| expr_439 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x685440 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xd5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x685440 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xd5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x685440 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x685440 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x685440 | 224 |
| expr_449 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001ce, 1), (const, 0xd5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x685440 | 225 |
| expr_451 | ExprNode | (unique, 0x100001c6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x685440 | 226 |
| expr_453 | ExprNode | (unique, 0x100001ce, 1) (unique, 0x100001c5, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x685448 | 227 |
| expr_455 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x685448 | 228 |
| expr_457 | ExprNode | None (ram, 0x685460, 1), (unique, 0x31500, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x68544c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x685454 | 230 |
| expr_461 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | call | 0x685458 | 231 |
| expr_463 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x685458 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x685458 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xe2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x685458 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6852a8 | (unique, 0x100001c2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c2, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6852c8 | if ((ram, 0xd88608, 1)) goto (ram, 0x6852e0, 1) |  | (ram, 0x6852e0, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6852cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x6852d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6852d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6852d8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x6852d8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x6852d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x6852d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x6852d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x6852d8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x6852d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6852e0 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 13 | 0x6852e0 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 14 | 0x6852e0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 15 | 0x6852e0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 16 | 0x6852e0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x6852e0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 18 | 0x6852e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 19 | 0x6852e8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x6852e8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | inferred |
| 21 | 0x6852e8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x32, 4) | inferred |
| 22 | 0x6852e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 23 | 0x6852e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 24 | 0x6852e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x6852e8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 26 | 0x6852e8 | (ram, 0xd88608, 1) = indirect((unique, 0x100001c8, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001c8, 1), (const, 0x32, 4) | inferred |
| 27 | 0x6852e8 | (unique, 0x100001c3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c3, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x6852e8 | (unique, 0x100001c8, 1) = copy((unique, 0x100001c2, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001c2, 1) | inferred |
| 29 | 0x6852f0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 30 | 0x6852f4 | if ((register, 0x108, 1)) goto (ram, 0x685344, 1) |  | (ram, 0x685344, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6852f8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | inferred |
| 32 | 0x6852fc | if ((register, 0x108, 1)) goto (ram, 0x685380, 1) |  | (ram, 0x685380, 1), (register, 0x108, 1) | inferred |
| 33 | 0x685300 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 34 | 0x685304 | if ((register, 0x108, 1)) goto (ram, 0x6853c8, 1) |  | (ram, 0x6853c8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x68530c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x68530c | if ((unique, 0x31500, 1)) goto (ram, 0x685324, 1) |  | (ram, 0x685324, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x685310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 38 | 0x685318 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x68531c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 40 | 0x68531c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x6a, 4) | inferred |
| 41 | 0x68531c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4) | inferred |
| 42 | 0x68531c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x68531c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x68531c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x6a, 4) | inferred |
| 45 | 0x68531c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 46 | 0x685324 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 47 | 0x685324 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 48 | 0x685324 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 49 | 0x685324 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 50 | 0x685324 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 51 | 0x685324 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 52 | 0x68532c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 53 | 0x68532c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x77, 4) | inferred |
| 54 | 0x68532c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x77, 4) | inferred |
| 55 | 0x68532c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x77, 4) | inferred |
| 56 | 0x68532c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | inferred |
| 57 | 0x68532c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x77, 4) | inferred |
| 58 | 0x68532c | (ram, 0xd88608, 1) = indirect((unique, 0x100001cb, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001cb, 1), (const, 0x77, 4) | inferred |
| 59 | 0x68532c | (unique, 0x100001cb, 1) = copy((unique, 0x100001c3, 1)) | (unique, 0x100001cb, 1) | (unique, 0x100001c3, 1) | inferred |
| 60 | 0x685334 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 61 | 0x685338 | if ((register, 0x108, 1)) goto (ram, 0x6853c8, 1) |  | (ram, 0x6853c8, 1), (register, 0x108, 1) | inferred |
| 62 | 0x68533c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100001ee, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100001ee, 4) | inferred |
| 63 | 0x68533c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x87, 4) | inferred |
| 64 | 0x68533c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x87, 4) | inferred |
| 65 | 0x68533c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | inferred |
| 66 | 0x68533c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x87, 4) | inferred |
| 67 | 0x68533c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 68 | 0x68533c | (unique, 0x100001ee, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001ee, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 69 | 0x685340 | branch((ram, 0x6853b8, 1)) |  | (ram, 0x6853b8, 1) | inferred |
| 70 | 0x685340 | (unique, 0x100001d2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d2, 1) | (ram, 0xd88608, 1) | inferred |
| 71 | 0x685348 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 72 | 0x685348 | if ((unique, 0x31500, 1)) goto (ram, 0x685360, 1) |  | (ram, 0x685360, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x68534c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 74 | 0x685354 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x685358 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 76 | 0x685358 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x192, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x192, 4) | inferred |
| 77 | 0x685358 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x192, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x192, 4) | inferred |
| 78 | 0x685358 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x192, 4) | inferred |
| 79 | 0x685358 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x192, 4) | inferred |
| 80 | 0x685358 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x192, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x192, 4) | inferred |
| 81 | 0x685358 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x192, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x192, 4) | inferred |
| 82 | 0x685360 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 83 | 0x685360 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 84 | 0x685360 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 85 | 0x685360 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 86 | 0x685360 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 87 | 0x685360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 88 | 0x685368 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 89 | 0x685368 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x19f, 4) | inferred |
| 90 | 0x685368 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x19f, 4) | inferred |
| 91 | 0x685368 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4) | inferred |
| 92 | 0x685368 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4) | inferred |
| 93 | 0x685368 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x19f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x19f, 4) | inferred |
| 94 | 0x685368 | (ram, 0xd88608, 1) = indirect((unique, 0x100001c9, 1), (const, 0x19f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001c9, 1), (const, 0x19f, 4) | inferred |
| 95 | 0x685368 | (unique, 0x100001c9, 1) = copy((unique, 0x100001c3, 1)) | (unique, 0x100001c9, 1) | (unique, 0x100001c3, 1) | inferred |
| 96 | 0x685370 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 97 | 0x685374 | if ((register, 0x108, 1)) goto (ram, 0x6853c8, 1) |  | (ram, 0x6853c8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x685378 | (unique, 0x100001da, 8) = (ram, 0x31fc40, 8)((unique, 0x100001d6, 4)) | (unique, 0x100001da, 8) | (ram, 0x31fc40, 8), (unique, 0x100001d6, 4) | inferred |
| 99 | 0x685378 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x1af, 4) | inferred |
| 100 | 0x685378 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1af, 4) | inferred |
| 101 | 0x685378 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4) | inferred |
| 102 | 0x685378 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x1af, 4) | inferred |
| 103 | 0x685378 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1af, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1af, 4) | inferred |
| 104 | 0x685378 | (unique, 0x100001d6, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001d6, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 105 | 0x685378 | (register, 0x4000, 8) = cast((unique, 0x100001da, 8)) | (register, 0x4000, 8) | (unique, 0x100001da, 8) | inferred |
| 106 | 0x68537c | branch((ram, 0x6853b8, 1)) |  | (ram, 0x6853b8, 1) | inferred |
| 107 | 0x68537c | (unique, 0x100001d4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d4, 1) | (ram, 0xd88608, 1) | inferred |
| 108 | 0x685384 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 109 | 0x685384 | if ((unique, 0x31500, 1)) goto (ram, 0x68539c, 1) |  | (ram, 0x68539c, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x685388 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 111 | 0x685390 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x685394 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 113 | 0x685394 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x162, 4) | inferred |
| 114 | 0x685394 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x162, 4) | inferred |
| 115 | 0x685394 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x162, 4) | inferred |
| 116 | 0x685394 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x162, 4) | inferred |
| 117 | 0x685394 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x162, 4) | inferred |
| 118 | 0x685394 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x162, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x162, 4) | inferred |
| 119 | 0x68539c | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 120 | 0x68539c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 121 | 0x68539c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 122 | 0x68539c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 123 | 0x68539c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 124 | 0x68539c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 125 | 0x6853a4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 126 | 0x6853a4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x16f, 4) | inferred |
| 127 | 0x6853a4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x16f, 4) | inferred |
| 128 | 0x6853a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16f, 4) | inferred |
| 129 | 0x6853a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16f, 4) | inferred |
| 130 | 0x6853a4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x16f, 4) | inferred |
| 131 | 0x6853a4 | (ram, 0xd88608, 1) = indirect((unique, 0x100001ca, 1), (const, 0x16f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001ca, 1), (const, 0x16f, 4) | inferred |
| 132 | 0x6853a4 | (unique, 0x100001ca, 1) = copy((unique, 0x100001c3, 1)) | (unique, 0x100001ca, 1) | (unique, 0x100001c3, 1) | inferred |
| 133 | 0x6853ac | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 134 | 0x6853b0 | if ((register, 0x108, 1)) goto (ram, 0x6853c8, 1) |  | (ram, 0x6853c8, 1), (register, 0x108, 1) | inferred |
| 135 | 0x6853b4 | (unique, 0x100001e6, 8) = (ram, 0x328630, 8)((unique, 0x100001e2, 4)) | (unique, 0x100001e6, 8) | (ram, 0x328630, 8), (unique, 0x100001e2, 4) | inferred |
| 136 | 0x6853b4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x17f, 4) | inferred |
| 137 | 0x6853b4 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x17f, 4) | inferred |
| 138 | 0x6853b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x17f, 4) | inferred |
| 139 | 0x6853b4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x17f, 4) | inferred |
| 140 | 0x6853b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17f, 4) | inferred |
| 141 | 0x6853b4 | (unique, 0x100001d3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d3, 1) | (ram, 0xd88608, 1) | inferred |
| 142 | 0x6853b4 | (unique, 0x100001e2, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001e2, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 143 | 0x6853b4 | (register, 0x4000, 8) = cast((unique, 0x100001e6, 8)) | (register, 0x4000, 8) | (unique, 0x100001e6, 8) | inferred |
| 144 | 0x6853c0 | (unique, 0x100001af, 1) = int_notequal((unique, 0x100001bf, 1), (const, 0x0, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001bf, 1), (const, 0x0, 1) | inferred |
| 145 | 0x6853c0 | if ((unique, 0x100001af, 1)) goto (ram, 0x6853d4, 1) |  | (ram, 0x6853d4, 1), (unique, 0x100001af, 1) | inferred |
| 146 | 0x6853c0 | (unique, 0x100001b0, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 147 | 0x6853c0 | (unique, 0x100001b8, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (unique, 0x100001b8, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 148 | 0x6853c0 | (unique, 0x100001b9, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x100001b9, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 149 | 0x6853c0 | (unique, 0x100001ba, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x100001ba, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 150 | 0x6853c0 | (unique, 0x100001be, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x100001be, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 151 | 0x6853c0 | (unique, 0x100001bf, 1) = phi((unique, 0x100001d1, 1), (unique, 0x100001d2, 1), (unique, 0x100001d3, 1), (unique, 0x100001d4, 1)) | (unique, 0x100001bf, 1) | (unique, 0x100001d1, 1), (unique, 0x100001d2, 1), (unique, 0x100001... | inferred |
| 152 | 0x6853c8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x6853c8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 154 | 0x6853c8 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 155 | 0x6853c8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 156 | 0x6853c8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 157 | 0x6853c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 158 | 0x6853d0 | (unique, 0x100001d1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d1, 1) | (ram, 0xd88608, 1) | inferred |
| 159 | 0x6853d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 160 | 0x6853dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x6853e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 162 | 0x6853e0 | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x100001b8, 1), (const, 0x146, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x100001b8, 1), (const, 0x146, 4) | inferred |
| 163 | 0x6853e0 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x100001b9, 1), (const, 0x146, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100001b9, 1), (const, 0x146, 4) | inferred |
| 164 | 0x6853e0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100001ba, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001ba, 4), (const, 0x146, 4) | inferred |
| 165 | 0x6853e0 | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x100001be, 1), (const, 0x146, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100001be, 1), (const, 0x146, 4) | inferred |
| 166 | 0x6853e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x146, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x146, 4) | inferred |
| 167 | 0x6853e8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (unique, 0x100001b8, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (unique, 0x100001b8, 1) | inferred |
| 168 | 0x6853e8 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (unique, 0x100001b9, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (unique, 0x100001b9, 1) | inferred |
| 169 | 0x6853e8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x100001ba, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x100001ba, 4) | inferred |
| 170 | 0x6853e8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (unique, 0x100001be, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (unique, 0x100001be, 1) | inferred |
| 171 | 0x6853e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 172 | 0x6853f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 173 | 0x6853f0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x9b, 4) | inferred |
| 174 | 0x6853f0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x9b, 4) | inferred |
| 175 | 0x6853f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | inferred |
| 176 | 0x6853f0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x9b, 4) | inferred |
| 177 | 0x6853f0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001cc, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001cc, 1), (const, 0x9b, 4) | inferred |
| 178 | 0x6853f0 | (unique, 0x100001c4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c4, 1) | (ram, 0xd88608, 1) | inferred |
| 179 | 0x6853f0 | (unique, 0x100001cc, 1) = copy((unique, 0x100001f2, 1)) | (unique, 0x100001cc, 1) | (unique, 0x100001f2, 1) | inferred |
| 180 | 0x6853f0 | (unique, 0x100001f2, 1) = cast((unique, 0x100001bf, 1)) | (unique, 0x100001f2, 1) | (unique, 0x100001bf, 1) | inferred |
| 181 | 0x6853f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 182 | 0x6853f8 | if ((unique, 0x31500, 1)) goto (ram, 0x685410, 1) |  | (ram, 0x685410, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x6853fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 184 | 0x685404 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x685408 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 186 | 0x685408 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xae, 4) | inferred |
| 187 | 0x685408 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xae, 4) | inferred |
| 188 | 0x685408 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | inferred |
| 189 | 0x685408 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xae, 4) | inferred |
| 190 | 0x685408 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 191 | 0x685410 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 192 | 0x685410 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 193 | 0x685410 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 194 | 0x685410 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 195 | 0x685410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 196 | 0x685418 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 197 | 0x685418 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xbb, 4) | inferred |
| 198 | 0x685418 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xbb, 4) | inferred |
| 199 | 0x685418 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4) | inferred |
| 200 | 0x685418 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xbb, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xbb, 4) | inferred |
| 201 | 0x685418 | (ram, 0xd88608, 1) = indirect((unique, 0x100001cd, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001cd, 1), (const, 0xbb, 4) | inferred |
| 202 | 0x685418 | (unique, 0x100001c5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c5, 1) | (ram, 0xd88608, 1) | inferred |
| 203 | 0x685418 | (unique, 0x100001cd, 1) = copy((unique, 0x100001c4, 1)) | (unique, 0x100001cd, 1) | (unique, 0x100001c4, 1) | inferred |
| 204 | 0x685420 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 205 | 0x685420 | if ((unique, 0x31500, 1)) goto (ram, 0x685438, 1) |  | (ram, 0x685438, 1), (unique, 0x31500, 1) | inferred |
| 206 | 0x685424 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 207 | 0x68542c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x685430 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 209 | 0x685430 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xc8, 4) | inferred |
| 210 | 0x685430 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xc8, 4) | inferred |
| 211 | 0x685430 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | inferred |
| 212 | 0x685430 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc8, 4) | inferred |
| 213 | 0x685430 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc8, 4) | inferred |
| 214 | 0x685438 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 215 | 0x685438 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 216 | 0x685438 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 217 | 0x685438 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 218 | 0x685438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 219 | 0x685440 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 220 | 0x685440 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xd5, 4) | inferred |
| 221 | 0x685440 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xd5, 4) | inferred |
| 222 | 0x685440 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | inferred |
| 223 | 0x685440 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd5, 4) | inferred |
| 224 | 0x685440 | (ram, 0xd88608, 1) = indirect((unique, 0x100001ce, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001ce, 1), (const, 0xd5, 4) | inferred |
| 225 | 0x685440 | (unique, 0x100001c6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c6, 1) | (ram, 0xd88608, 1) | inferred |
| 226 | 0x685440 | (unique, 0x100001ce, 1) = copy((unique, 0x100001c5, 1)) | (unique, 0x100001ce, 1) | (unique, 0x100001c5, 1) | inferred |
| 227 | 0x685448 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 228 | 0x685448 | if ((unique, 0x31500, 1)) goto (ram, 0x685460, 1) |  | (ram, 0x685460, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x68544c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 230 | 0x685454 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x685458 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 232 | 0x685458 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xe2, 4) | inferred |
| 233 | 0x685458 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xe2, 4) | inferred |
| 234 | 0x685458 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4) | inferred |
| 235 | 0x685458 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe2, 4) | inferred |
| 236 | 0x685458 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 237 | 0x685460 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 238 | 0x685460 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 239 | 0x685460 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 240 | 0x685460 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 241 | 0x685460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 242 | 0x685468 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 243 | 0x685468 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xef, 4) | inferred |
| 244 | 0x685468 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xef, 4) | inferred |
| 245 | 0x685468 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | inferred |
| 246 | 0x685468 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xef, 4) | inferred |
| 247 | 0x685468 | (ram, 0xd88608, 1) = indirect((unique, 0x100001cf, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001cf, 1), (const, 0xef, 4) | inferred |
| 248 | 0x685468 | (unique, 0x100001c7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001c7, 1) | (ram, 0xd88608, 1) | inferred |
| 249 | 0x685468 | (unique, 0x100001cf, 1) = copy((unique, 0x100001c6, 1)) | (unique, 0x100001cf, 1) | (unique, 0x100001c6, 1) | inferred |
| 250 | 0x685470 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 251 | 0x685470 | if ((unique, 0x31500, 1)) goto (ram, 0x685488, 1) |  | (ram, 0x685488, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x685474 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 253 | 0x68547c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 254 | 0x685480 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 255 | 0x685480 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xfc, 4) | inferred |
| 256 | 0x685480 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xfc, 4) | inferred |
| 257 | 0x685480 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | inferred |
| 258 | 0x685480 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xfc, 4) | inferred |
| 259 | 0x685480 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 260 | 0x685488 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 261 | 0x685488 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 262 | 0x685488 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 263 | 0x685488 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 264 | 0x685488 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 265 | 0x685490 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 266 | 0x685490 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x103, 4) | inferred |
| 267 | 0x685490 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x103, 4) | inferred |
| 268 | 0x685490 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x103, 4) | inferred |
| 269 | 0x685490 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x103, 4) | inferred |
| 270 | 0x685490 | (ram, 0xd88608, 1) = indirect((unique, 0x100001d0, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001d0, 1), (const, 0x103, 4) | inferred |
| 271 | 0x685490 | (unique, 0x100001d0, 1) = copy((unique, 0x100001c7, 1)) | (unique, 0x100001d0, 1) | (unique, 0x100001c7, 1) | inferred |
| 272 | 0x685498 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 273 | 0x685498 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x106, 4) | inferred |
| 274 | 0x685498 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x106, 4) | inferred |
| 275 | 0x685498 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x106, 4) | inferred |
| 276 | 0x685498 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x106, 4) | inferred |
| 277 | 0x685498 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x106, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x106, 4) | inferred |
| 278 | 0x6854ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 279 | 0x6854b8 | (ram, 0x329a30, 8)((register, 0x4000, 8), (unique, 0x100001f3, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x329a30, 8), (register, 0x4000, 8), (unique, 0x100001f3, 8),... | inferred |
| 280 | 0x6854b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 281 | 0x6854b8 | (unique, 0x100001f3, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001b0, 8) | inferred |
| 282 | 0x6854bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 283 | 0x6854d0 | return (unique, 0x100001fb, 8) |  | (const, 0x0, 8), (unique, 0x100001fb, 8) | inferred |
| 284 | 0x6854d0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 285 | 0x6854d0 | (unique, 0x100001fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6852a8\n0x6852c8"]
    BB1["Block 1\n0x6852cc\n0x6852dc"]
    BB2["Block 2\n0x6852e0\n0x6852f4"]
    BB3["Block 3\n0x685344\n0x685348"]
    BB4["Block 4\n0x68534c\n0x68535c"]
    BB5["Block 5\n0x685360\n0x685374"]
    BB6["Block 6\n0x685378\n0x68537c"]
    BB7["Block 7\n0x6852f8\n0x6852fc"]
    BB8["Block 8\n0x685380\n0x685384"]
    BB9["Block 9\n0x685388\n0x685398"]
    BB10["Block 10\n0x68539c\n0x6853b0"]
    BB11["Block 11\n0x6853b4\n0x6853b4"]
    BB12["Block 12\n0x685300\n0x685304"]
    BB13["Block 13\n0x685308\n0x68530c"]
    BB14["Block 14\n0x685310\n0x685320"]
    BB15["Block 15\n0x685324\n0x685338"]
    BB16["Block 16\n0x68533c\n0x685340"]
    BB17["Block 17\n0x6853c8\n0x6853d0"]
    BB18["Block 18\n0x6853c0\n0x6853c0"]
    BB19["Block 19\n0x6853d4\n0x6853e4"]
    BB20["Block 20\n0x6853e8\n0x6853f8"]
    BB21["Block 21\n0x6853fc\n0x68540c"]
    BB22["Block 22\n0x685410\n0x685420"]
    BB23["Block 23\n0x685424\n0x685434"]
    BB24["Block 24\n0x685438\n0x685448"]
    BB25["Block 25\n0x68544c\n0x68545c"]
    BB26["Block 26\n0x685460\n0x685470"]
    BB27["Block 27\n0x685474\n0x685484"]
    BB28["Block 28\n0x685488\n0x6854d0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6852a8 | 0x6852c8 | 0 | 2 |
| 1 | 0x6852cc | 0x6852dc | 1 | 1 |
| 2 | 0x6852e0 | 0x6852f4 | 2 | 2 |
| 3 | 0x685344 | 0x685348 | 1 | 2 |
| 4 | 0x68534c | 0x68535c | 1 | 1 |
| 5 | 0x685360 | 0x685374 | 2 | 2 |
| 6 | 0x685378 | 0x68537c | 1 | 1 |
| 7 | 0x6852f8 | 0x6852fc | 1 | 2 |
| 8 | 0x685380 | 0x685384 | 1 | 2 |
| 9 | 0x685388 | 0x685398 | 1 | 1 |
| 10 | 0x68539c | 0x6853b0 | 2 | 2 |
| 11 | 0x6853b4 | 0x6853b4 | 1 | 1 |
| 12 | 0x685300 | 0x685304 | 1 | 2 |
| 13 | 0x685308 | 0x68530c | 1 | 2 |
| 14 | 0x685310 | 0x685320 | 1 | 1 |
| 15 | 0x685324 | 0x685338 | 2 | 2 |
| 16 | 0x68533c | 0x685340 | 1 | 1 |
| 17 | 0x6853c8 | 0x6853d0 | 4 | 1 |
| 18 | 0x6853c0 | 0x6853c0 | 4 | 2 |
| 19 | 0x6853d4 | 0x6853e4 | 1 | 1 |
| 20 | 0x6853e8 | 0x6853f8 | 2 | 2 |
| 21 | 0x6853fc | 0x68540c | 1 | 1 |
| 22 | 0x685410 | 0x685420 | 2 | 2 |
| 23 | 0x685424 | 0x685434 | 1 | 1 |
| 24 | 0x685438 | 0x685448 | 2 | 2 |
| 25 | 0x68544c | 0x68545c | 1 | 1 |
| 26 | 0x685460 | 0x685470 | 2 | 2 |
| 27 | 0x685474 | 0x685484 | 1 | 1 |
| 28 | 0x685488 | 0x6854d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6852a8\n0x6852cb"]
    BB1["Block 1\n0x6852cc\n0x6852df"]
    BB2["Block 2\n0x6852e0\n0x6852f7"]
    BB3["Block 3\n0x6852f8\n0x6852ff"]
    BB4["Block 4\n0x685300\n0x685307"]
    BB5["Block 5\n0x685308\n0x68530f"]
    BB6["Block 6\n0x685310\n0x685323"]
    BB7["Block 7\n0x685324\n0x68533b"]
    BB8["Block 8\n0x68533c\n0x685343"]
    BB9["Block 9\n0x685344\n0x68534b"]
    BB10["Block 10\n0x68534c\n0x68535f"]
    BB11["Block 11\n0x685360\n0x685377"]
    BB12["Block 12\n0x685378\n0x68537f"]
    BB13["Block 13\n0x685380\n0x685387"]
    BB14["Block 14\n0x685388\n0x68539b"]
    BB15["Block 15\n0x68539c\n0x6853b3"]
    BB16["Block 16\n0x6853b4\n0x6853b7"]
    BB17["Block 17\n0x6853b8\n0x6853c3"]
    BB18["Block 18\n0x6853c4\n0x6853c7"]
    BB19["Block 19\n0x6853c8\n0x6853d3"]
    BB20["Block 20\n0x6853d4\n0x6853e7"]
    BB21["Block 21\n0x6853e8\n0x6853fb"]
    BB22["Block 22\n0x6853fc\n0x68540f"]
    BB23["Block 23\n0x685410\n0x685423"]
    BB24["Block 24\n0x685424\n0x685437"]
    BB25["Block 25\n0x685438\n0x68544b"]
    BB26["Block 26\n0x68544c\n0x68545f"]
    BB27["Block 27\n0x685460\n0x685473"]
    BB28["Block 28\n0x685474\n0x685487"]
    BB29["Block 29\n0x685488\n0x6854d3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6852a8 | 0x6852cb | 9 |
| 1 | 0x6852cc | 0x6852df | 5 |
| 2 | 0x6852e0 | 0x6852f7 | 6 |
| 3 | 0x6852f8 | 0x6852ff | 2 |
| 4 | 0x685300 | 0x685307 | 2 |
| 5 | 0x685308 | 0x68530f | 2 |
| 6 | 0x685310 | 0x685323 | 5 |
| 7 | 0x685324 | 0x68533b | 6 |
| 8 | 0x68533c | 0x685343 | 2 |
| 9 | 0x685344 | 0x68534b | 2 |
| 10 | 0x68534c | 0x68535f | 5 |
| 11 | 0x685360 | 0x685377 | 6 |
| 12 | 0x685378 | 0x68537f | 2 |
| 13 | 0x685380 | 0x685387 | 2 |
| 14 | 0x685388 | 0x68539b | 5 |
| 15 | 0x68539c | 0x6853b3 | 6 |
| 16 | 0x6853b4 | 0x6853b7 | 1 |
| 17 | 0x6853b8 | 0x6853c3 | 3 |
| 18 | 0x6853c4 | 0x6853c7 | 1 |
| 19 | 0x6853c8 | 0x6853d3 | 3 |
| 20 | 0x6853d4 | 0x6853e7 | 5 |
| 21 | 0x6853e8 | 0x6853fb | 5 |
| 22 | 0x6853fc | 0x68540f | 5 |
| 23 | 0x685410 | 0x685423 | 5 |
| 24 | 0x685424 | 0x685437 | 5 |
| 25 | 0x685438 | 0x68544b | 5 |
| 26 | 0x68544c | 0x68545f | 5 |
| 27 | 0x685460 | 0x685473 | 5 |
| 28 | 0x685474 | 0x685487 | 5 |
| 29 | 0x685488 | 0x6854d3 | 19 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329a30, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001fb |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleClimb_callee["CTaskSimpleClimb"]
    CreateTask -->|"call"| CTaskSimpleClimb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleClimb` | `0x331430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6852d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6852e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68531c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68532c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68533c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685358` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685368` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x685378` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685394` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6853a4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x6853b4` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6853e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6853f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685408` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685418` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685430` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685440` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685458` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685468` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685480` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685490` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685498` | No | Yes | operator_new |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x329a30` | `0x6854b8` | No | Yes | CTaskSimpleClimb |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ac8` | — | — | DATA | No | Yes |
| `0x33143c` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x87c370` | — | — | INDIRECTION | No | Yes |
| `0x8e0158` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
