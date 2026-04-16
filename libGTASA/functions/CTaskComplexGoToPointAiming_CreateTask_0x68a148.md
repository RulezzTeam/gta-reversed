# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToPointAiming::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a148` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x68a148` .. `0x68a337` |

## Function Metadata

**Comment:**

TaskGoTo.h:304
DWARF DIE: d060f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a148
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAiming @ 0x331860 | CTaskComplexGoToPointAiming
 * TYPE: int | int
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
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:304
   DWARF DIE: d060f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToPointAiming::CreateTask(void)

{
  CVector vecAimPos;
  char cVar1;
  bool bVar2;
  CPed *pAimEntity;
  CTaskComplexGoToPointAiming *this;
  CVector CStack_50;
  RwReal local_40;
  undefined8 uStack_3c;
  int local_28;
  int local_24;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pAimEntity@[???]
                       Unresolved local var: CVector m_vecAimPos@[???]
                       Unresolved local var: CVector m_vecMovePos@[???]
                       Unresolved local var: CTask * task@[???] */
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (local_28 == 2) {
                    /* Begin: lexical_block_5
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
      pAimEntity = (CPed *)CPools::GetVehicle((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068a288;
    }
  }
  else if (local_28 == 4) {
                    /* Begin: lexical_block_6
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
      pAimEntity = (CPed *)CPools::GetObject((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068a288;
    }
  }
  else if (local_28 == 3) {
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_40 != -NAN) {
      pAimEntity = CPools::GetPed((int32)local_40);
      cVar1 = UseDataFence;
      goto joined_r0x0068a288;
    }
  }
  pAimEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068a288:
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,0xc);
  this = CTask::operator_new(0x50);
  vecAimPos.super_RwV3d.y = (RwReal)(undefined4)uStack_3c;
  vecAimPos.super_RwV3d.z = (RwReal)uStack_3c._4_4_;
  vecAimPos.super_RwV3d.x = local_40;
  CTaskComplexGoToPointAiming(this,local_24,&CStack_50,(CEntity *)pAimEntity,vecAimPos,0.5,4.0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a148` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68a148` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68a148` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68a148` | **COPY** | `(unique, 0x1000019d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 4 | `0x68a168` | **CBRANCH** | `` | `(ram, 0x68a180, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 5 | `0x68a16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68a174` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x68a178` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 8 | `0x68a178` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68a178` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68a178` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68a178` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68a178` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68a180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68a180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68a180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68a180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68a180` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x68a188` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x68a188` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68a188` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68a188` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68a188` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68a188` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a1, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68a188` | **COPY** | `(unique, 0x1000019e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 25 | `0x68a188` | **COPY** | `(unique, 0x100001a1, 1)` | `(unique, 0x1000019d, 1)` | Direct copy/assignment of a value |
| 26 | `0x68a190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x68a190` | **CBRANCH** | `` | `(ram, 0x68a1a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x68a194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68a19c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x68a1a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 31 | `0x68a1a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68a1a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68a1a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68a1a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68a1a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68a1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x68a1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x68a1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x68a1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x68a1a8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68a1b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 42 | `0x68a1b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68a1b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68a1b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68a1b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68a1b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a2, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68a1b0` | **COPY** | `(unique, 0x1000019f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 48 | `0x68a1b0` | **COPY** | `(unique, 0x100001a2, 1)` | `(unique, 0x1000019e, 1)` | Direct copy/assignment of a value |
| 49 | `0x68a1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 50 | `0x68a1bc` | **CBRANCH** | `` | `(ram, 0x68a20c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x68a1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 52 | `0x68a1c4` | **CBRANCH** | `` | `(ram, 0x68a248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x68a1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 54 | `0x68a1cc` | **CBRANCH** | `` | `(ram, 0x68a290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x68a1d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x68a1d4` | **CBRANCH** | `` | `(ram, 0x68a1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x68a1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x68a1e0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x68a1e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 60 | `0x68a1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68a1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68a1e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68a1e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x68a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x68a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x68a1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x68a1f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 69 | `0x68a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x68a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68a1f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68a1f4` | **COPY** | `(unique, 0x100001a5, 1)` | `(unique, 0x1000019f, 1)` | Direct copy/assignment of a value |
| 74 | `0x68a1fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 75 | `0x68a200` | **CBRANCH** | `` | `(ram, 0x68a290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x68a204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100001c5, 4)` | Direct function call |
| 77 | `0x68a204` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68a204` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68a204` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68a204` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68a204` | **CAST** | `(unique, 0x100001c5, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 82 | `0x68a208` | **BRANCH** | `` | `(ram, 0x68a280, 1)` | Unconditional jump to target address |
| 83 | `0x68a208` | **COPY** | `(unique, 0x100001a9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 84 | `0x68a210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x68a210` | **CBRANCH** | `` | `(ram, 0x68a228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x68a214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x68a21c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x68a220` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 89 | `0x68a220` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68a220` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68a220` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68a220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68a228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x68a228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x68a228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x68a228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x68a230` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x68a230` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68a230` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68a230` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68a230` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a3, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68a230` | **COPY** | `(unique, 0x100001a3, 1)` | `(unique, 0x1000019f, 1)` | Direct copy/assignment of a value |
| 103 | `0x68a238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 104 | `0x68a23c` | **CBRANCH** | `` | `(ram, 0x68a290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x68a240` | **CALL** | `(unique, 0x100001b1, 8)` | `(ram, 0x31fc40, 8), (unique, 0x100001ad, 4)` | Direct function call |
| 106 | `0x68a240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x68a240` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x68a240` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68a240` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68a240` | **CAST** | `(unique, 0x100001ad, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 111 | `0x68a240` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 112 | `0x68a244` | **BRANCH** | `` | `(ram, 0x68a280, 1)` | Unconditional jump to target address |
| 113 | `0x68a244` | **COPY** | `(unique, 0x100001ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 114 | `0x68a24c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x68a24c` | **CBRANCH** | `` | `(ram, 0x68a264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x68a250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x68a258` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x68a25c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 119 | `0x68a25c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68a25c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x68a25c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68a25c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x68a264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68a264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x68a264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x68a264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x68a26c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 128 | `0x68a26c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x68a26c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x68a26c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x68a26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a4, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x68a26c` | **COPY** | `(unique, 0x100001a4, 1)` | `(unique, 0x1000019f, 1)` | Direct copy/assignment of a value |
| 133 | `0x68a274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 134 | `0x68a278` | **CBRANCH** | `` | `(ram, 0x68a290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x68a27c` | **CALL** | `(unique, 0x100001bd, 8)` | `(ram, 0x328630, 8), (unique, 0x100001b9, 4)` | Direct function call |
| 136 | `0x68a27c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68a27c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68a27c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68a27c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68a27c` | **COPY** | `(unique, 0x100001aa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 141 | `0x68a27c` | **CAST** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 142 | `0x68a27c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 143 | `0x68a288` | **INT_NOTEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x1000019a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x68a288` | **CBRANCH** | `` | `(ram, 0x68a29c, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 145 | `0x68a288` | **MULTIEQUAL** | `(unique, 0x10000182, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x68a288` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x68a288` | **MULTIEQUAL** | `(unique, 0x1000018e, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x68a288` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x68a288` | **MULTIEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a9, 1), (unique, 0x100001aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x68a290` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x68a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x68a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x68a290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x68a290` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x68a298` | **COPY** | `(unique, 0x100001a8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 156 | `0x68a29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x68a2a4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x68a2a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 159 | `0x68a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000018a, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(unique, 0x1000018e, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68a2a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000196, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68a2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x68a2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x68a2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (unique, 0x1000018e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x68a2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x68a2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x68a2b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 168 | `0x68a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x68a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x68a2b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a6, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68a2b8` | **COPY** | `(unique, 0x100001a0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 173 | `0x68a2b8` | **COPY** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001c9, 1)` | Direct copy/assignment of a value |
| 174 | `0x68a2b8` | **CAST** | `(unique, 0x100001c9, 1)` | `(unique, 0x1000019a, 1)` | Type cast without changing bit representation |
| 175 | `0x68a2c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x68a2c0` | **CBRANCH** | `` | `(ram, 0x68a2d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x68a2cc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x68a2d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 179 | `0x68a2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x68a2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x68a2d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68a2d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x68a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x68a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x68a2e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 187 | `0x68a2e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x68a2e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x68a2e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x68a2e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001a7, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x68a2e0` | **COPY** | `(unique, 0x100001a7, 1)` | `(unique, 0x100001a0, 1)` | Direct copy/assignment of a value |
| 192 | `0x68a2e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 193 | `0x68a2e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x68a2e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x68a2e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x68a2e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x68a2fc` | **PIECE** | `(unique, 0x100000f3, 12)` | `(unique, 0x100000f7, 8), (unique, 0x100000f3, 4)` | Concatenate two values into a larger one |
| 198 | `0x68a2fc` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 199 | `0x68a2fc` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x68a2fc` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x68a2fc` | **PIECE** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000fb, 4), (unique, 0x100000f7, 4)` | Concatenate two values into a larger one |
| 202 | `0x68a2fc` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x100001ca, 4)` | Direct copy/assignment of a value |
| 203 | `0x68a2fc` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x100001ce, 4)` | Direct copy/assignment of a value |
| 204 | `0x68a2fc` | **CAST** | `(unique, 0x100001ca, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 205 | `0x68a2fc` | **CAST** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 206 | `0x68a31c` | **CALL** | `` | `(ram, 0x331860, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 207 | `0x68a31c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68a31c` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 209 | `0x68a320` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 210 | `0x68a334` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001da, 8)` | Return from current function |
| 211 | `0x68a334` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 212 | `0x68a334` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1922 | 1950 | 28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1922 | 1950 | 28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1923 | 1950 | 27 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1923 | 1949 | 26 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1924 | 1949 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1925 | 1949 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 85 | 1925 | 1840 |
| local_24 | (unique, 0x10000196, 4) | ? | — | 1964 | 2158 | 194 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1951 | 1979 | 28 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1951 | 1979 | 28 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1952 | 1979 | 27 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1952 | 1978 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1953 | 1978 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1954 | 1978 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1954 | 1975 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1961 | 1972 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1962 | 1972 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1962 | 1971 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1963 | 2158 | 195 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1955 | 1975 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1956 | 1975 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1956 | 1971 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1957 | 2158 | 201 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1958 | 1973 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1959 | 1973 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1959 | 1971 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1960 | 2158 | 198 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1971 | 2158 | 187 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1964 | 1977 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1965 | 1977 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1965 | 1974 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1966 | 1974 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1967 | 1974 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1967 | 1968 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 250 | 1968 | 1718 |
| vecAimPos | (unique, 0x100000f3, 12) | ? | — | 250 | 1834 | 1584 |
| uStack_3c | (unique, 0x1000018e, 8) | ? | — | 1877 | 2157 | 280 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1864 | 1892 | 28 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1864 | 1892 | 28 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1865 | 1892 | 27 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1865 | 1891 | 26 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1866 | 1891 | 25 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1867 | 1891 | 24 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1867 | 1888 | 21 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1874 | 1885 | 11 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1875 | 1885 | 10 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1875 | 1884 | 9 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1876 | 2157 | 281 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1868 | 1888 | 20 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1869 | 1888 | 19 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1869 | 1884 | 15 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1870 | 2157 | 287 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1871 | 1886 | 15 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1872 | 1886 | 14 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1872 | 1884 | 12 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1873 | 2157 | 284 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1884 | 2157 | 273 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1877 | 1890 | 13 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1878 | 1890 | 12 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1878 | 1887 | 9 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1879 | 1887 | 8 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1880 | 1887 | 7 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1880 | 1881 | 1 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | ? | — | 1881 | 2165 | 284 |
| pAimEntity | (unique, 0x10000182, 8) | ? | — | 2155 | 2193 | 38 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 161 | 2155 | 1994 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 2155 | 2188 | 33 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 2155 | 2186 | 31 |
| pAimEntity | (register, 0x4098, 8) | ? | — | 292 | 2155 | 1863 |
| local_40 | (unique, 0x1000018a, 4) | ? | — | 1848 | 2156 | 308 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1835 | 1863 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1835 | 1863 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1836 | 1863 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1836 | 1862 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1837 | 1862 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1838 | 1862 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1838 | 1859 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1845 | 1856 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1846 | 1856 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 154 | 2189 | 2035 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1847 | 2156 | 309 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1839 | 1859 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1840 | 1859 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 386 | 2185 | 1799 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1841 | 2156 | 315 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1842 | 1857 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1843 | 1857 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 338 | 2187 | 1849 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1844 | 2156 | 312 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1855 | 2156 | 301 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1848 | 1861 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1849 | 1861 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1849 | 1858 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1850 | 1858 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1851 | 1858 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1851 | 1852 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1852 | 2163 | 311 |
| this | (register, 0x4000, 8) | ? | — | 206 | 251 | 45 |
| cVar1 | (unique, 0x1000019a, 1) | ? | — | 167 | 2190 | 2023 |
| cVar1 | (unique, 0x100001a8, 1) | ? | — | 2159 | 2180 | 21 |
| cVar1 | (unique, 0x100001a9, 1) | ? | — | 2159 | 2181 | 22 |
| cVar1 | (unique, 0x100001aa, 1) | ? | — | 2159 | 2182 | 23 |
| cVar1 | (unique, 0x100001ab, 1) | ? | — | 2159 | 2183 | 24 |
| bVar2 | (unique, 0x1000019d, 1) | ? | — | 2169 | 2173 | 4 |
| bVar2 | (unique, 0x1000019e, 1) | ? | — | 2170 | 2174 | 4 |
| bVar2 | (unique, 0x1000019f, 1) | ? | — | 2171 | 2177 | 6 |
| bVar2 | (unique, 0x100001a0, 1) | ? | — | 2172 | 2179 | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a180 | INDIRECT@0x68a188 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a1a8 | INDIRECT@0x68a1b0 |
| local_24 | (unique, 0x10000196, 4) | 0x68a288 | INDIRECT@0x68a2a8, MULTIEQUAL@0x68a2b0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a180 | INDIRECT@0x68a188 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a1a8 | INDIRECT@0x68a1b0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a1ec | INDIRECT@0x68a1f4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a228 | INDIRECT@0x68a230 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a264 | INDIRECT@0x68a26c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a290 | MULTIEQUAL@0x68a288 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a2b0 | INDIRECT@0x68a2b8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a2d8 | INDIRECT@0x68a2e0 |
| uStack_3c | (unique, 0x1000018e, 8) | 0x68a288 | INDIRECT@0x68a2a8, MULTIEQUAL@0x68a2b0 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a180 | INDIRECT@0x68a188 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a1a8 | INDIRECT@0x68a1b0 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a1ec | INDIRECT@0x68a1f4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a228 | INDIRECT@0x68a230 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a264 | INDIRECT@0x68a26c |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a290 | MULTIEQUAL@0x68a288 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a2b0 | INDIRECT@0x68a2b8 |
| uStack_3c | (stack, 0xffffffffffffffc4, 8) | 0x68a2d8 | INDIRECT@0x68a2e0 |
| pAimEntity | (unique, 0x10000182, 8) | 0x68a288 | CAST@0x68a31c |
| local_40 | (unique, 0x1000018a, 4) | 0x68a288 | INDIRECT@0x68a2a8, MULTIEQUAL@0x68a2b0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a180 | INDIRECT@0x68a188 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a1a8 | INDIRECT@0x68a1b0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a1ec | INDIRECT@0x68a1f4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a228 | INDIRECT@0x68a230 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a264 | INDIRECT@0x68a26c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a290 | MULTIEQUAL@0x68a288 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a2b0 | INDIRECT@0x68a2b8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a2d8 | INDIRECT@0x68a2e0 |
| cVar1 | (unique, 0x1000019a, 1) | 0x68a288 | INT_NOTEQUAL@0x68a288, CAST@0x68a2b8 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 264

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a148 | — |
| block_1 | BlockNode | B1 | 0x68a16c | — |
| block_2 | BlockNode | B2 | 0x68a180 | — |
| block_3 | BlockNode | B3 | 0x68a194 | — |
| block_4 | BlockNode | B4 | 0x68a1a8 | — |
| block_5 | BlockNode | B5 | 0x68a20c | — |
| block_6 | BlockNode | B6 | 0x68a214 | — |
| block_7 | BlockNode | B7 | 0x68a228 | — |
| block_8 | BlockNode | B8 | 0x68a240 | — |
| block_9 | BlockNode | B9 | 0x68a1c0 | — |
| block_10 | BlockNode | B10 | 0x68a248 | — |
| block_11 | BlockNode | B11 | 0x68a250 | — |
| block_12 | BlockNode | B12 | 0x68a264 | — |
| block_13 | BlockNode | B13 | 0x68a27c | — |
| block_14 | BlockNode | B14 | 0x68a1c8 | — |
| block_15 | BlockNode | B15 | 0x68a1d0 | — |
| block_16 | BlockNode | B16 | 0x68a1d8 | — |
| block_17 | BlockNode | B17 | 0x68a1ec | — |
| block_18 | BlockNode | B18 | 0x68a204 | — |
| block_19 | BlockNode | B19 | 0x68a290 | — |
| block_20 | BlockNode | B20 | 0x68a288 | — |
| block_21 | BlockNode | B21 | 0x68a29c | — |
| block_22 | BlockNode | B22 | 0x68a2b0 | — |
| block_23 | BlockNode | B23 | 0x68a2c4 | — |
| block_24 | BlockNode | B24 | 0x68a2d8 | — |
| stmt_0 | StmtNode | assignment | 0x68a148 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68a148 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a148 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68a148 | 3 |
| expr_7 | ExprNode | (unique, 0x1000019d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x68a168 | 4 |
| expr_9 | ExprNode | None (ram, 0x68a180, 1), (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a16c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68a174 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x68a178 | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68a178 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68a178 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68a178 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68a178 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68a178 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68a180 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68a180 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68a180 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68a180 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68a180 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x68a188 | 18 |
| expr_37 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68a188 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68a188 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68a188 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68a188 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68a188 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a1, 1), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68a188 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a188 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a1, 1) (unique, 0x1000019d, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x68a190 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x68a190 | 27 |
| expr_55 | ExprNode | None (ram, 0x68a1a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a194 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68a19c | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x68a1a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68a1a0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68a1a0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68a1a0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68a1a0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68a1a0 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68a1a8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x68a1a8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x68a1a8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x68a1a8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x68a1a8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x68a1b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68a1b0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68a1b0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68a1b0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68a1b0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68a1b0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a2, 1), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68a1b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x68a1b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a2, 1) (unique, 0x1000019e, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68a1b8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x68a1bc | 50 |
| expr_101 | ExprNode | None (ram, 0x68a20c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68a1c0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x68a1c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x68a248, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x68a1c8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x68a1cc | 54 |
| expr_109 | ExprNode | None (ram, 0x68a290, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x68a1d4 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x68a1d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x68a1ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x68a1d8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68a1e0 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x68a1e4 | 59 |
| expr_119 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68a1e4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68a1e4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68a1e4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68a1e4 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68a1ec | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x68a1ec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x68a1ec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x68a1ec | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x68a1f4 | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68a1f4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x91, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68a1f4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x91, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68a1f4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x91, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68a1f4 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a5, 1), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68a1f4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x1000019f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x68a1fc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x68a200 | 75 |
| expr_151 | ExprNode | None (ram, 0x68a290, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | call | 0x68a204 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100001c5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68a204 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68a204 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xa1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68a204 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68a204 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68a204 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c5, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x68a208 | 82 |
| expr_165 | ExprNode | None (ram, 0x68a280, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x68a208 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x68a210 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x68a210 | 85 |
| expr_171 | ExprNode | None (ram, 0x68a228, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x68a214 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68a21c | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | call | 0x68a220 | 88 |
| expr_177 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68a220 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68a220 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x16c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68a220 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68a220 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x16c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68a228 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x68a228 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x68a228 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x68a228 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x68a230 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68a230 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x179, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68a230 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x179, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68a230 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x179, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68a230 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a3, 1), (const, 0x179, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68a230 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x1000019f, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x68a238 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x68a23c | 104 |
| expr_209 | ExprNode | None (ram, 0x68a290, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | call | 0x68a240 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b1, 8) (ram, 0x31fc40, 8), (unique, 0x100001ad, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68a240 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x189, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68a240 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x189, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68a240 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x189, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68a240 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x189, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x68a240 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ad, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68a240 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x68a244 | 112 |
| expr_225 | ExprNode | None (ram, 0x68a280, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x68a244 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x68a24c | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x68a24c | 115 |
| expr_231 | ExprNode | None (ram, 0x68a264, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x68a250 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68a258 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | call | 0x68a25c | 118 |
| expr_237 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68a25c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x13c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68a25c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x13c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x68a25c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68a25c | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68a264 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x68a264 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x68a264 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x68a264 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x68a26c | 127 |
| expr_255 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68a26c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x149, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68a26c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x149, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x68a26c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x149, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x68a26c | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a4, 1), (const, 0x149, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68a26c | 132 |
| expr_265 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x1000019f, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x68a274 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x68a278 | 134 |
| expr_269 | ExprNode | None (ram, 0x68a290, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x68a27c | 135 |
| expr_271 | ExprNode | (unique, 0x100001bd, 8) (ram, 0x328630, 8), (unique, 0x100001b9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68a27c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x159, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68a27c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x159, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68a27c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x159, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68a27c | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x159, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68a27c | 140 |
| expr_281 | ExprNode | (unique, 0x100001aa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x68a27c | 141 |
| expr_283 | ExprNode | (unique, 0x100001b9, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68a27c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x68a288 | 143 |
| expr_287 | ExprNode | (unique, 0x10000181, 1) (unique, 0x1000019a, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x68a288 | 144 |
| expr_289 | ExprNode | None (ram, 0x68a29c, 1), (unique, 0x10000181, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x68a288 | 145 |
| expr_291 | ExprNode | (unique, 0x10000182, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_292 | StmtNode | assignment | 0x68a288 | 146 |
| expr_293 | ExprNode | (unique, 0x1000018a, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x68a288 | 147 |
| expr_295 | ExprNode | (unique, 0x1000018e, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x68a288 | 148 |
| expr_297 | ExprNode | (unique, 0x10000196, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x68a288 | 149 |
| expr_299 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x100001a8, 1), (unique, 0x100001a9, 1), (un... | — | — |
| stmt_300 | StmtNode | assignment | 0x68a290 | 150 |
| expr_301 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x68a290 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x68a290 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x68a290 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x68a290 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_310 | StmtNode | assignment | 0x68a298 | 155 |
| expr_311 | ExprNode | (unique, 0x100001a8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x68a29c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x68a2a4 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | call | 0x68a2a8 | 158 |
| expr_317 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68a2a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000018a, 4), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68a2a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 8) (unique, 0x1000018e, 8), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68a2a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000196, 4), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68a2a8 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x68a2b0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (unique, 0x100... | — | — |
| stmt_328 | StmtNode | assignment | 0x68a2b0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (unique, 0x100... | — | — |
| stmt_330 | StmtNode | assignment | 0x68a2b0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x100... | — | — |
| stmt_332 | StmtNode | assignment | 0x68a2b0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_334 | StmtNode | call | 0x68a2b8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68a2b8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68a2b8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68a2b8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68a2b8 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a6, 1), (const, 0xb5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68a2b8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001a0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x68a2b8 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x100001c9, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x68a2b8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x1000019a, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x68a2c0 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x68a2c0 | 176 |
| expr_353 | ExprNode | None (ram, 0x68a2d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x68a2cc | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | call | 0x68a2d0 | 178 |
| expr_357 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x68a2d0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x68a2d0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68a2d0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68a2d0 | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68a2d8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x68a2d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x68a2d8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | call | 0x68a2e0 | 186 |
| expr_373 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x68a2e0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x68a2e0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xcb, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x68a2e0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x68a2e0 | 190 |
| expr_381 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001a7, 1), (const, 0xcb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x68a2e0 | 191 |
| expr_383 | ExprNode | (unique, 0x100001a7, 1) (unique, 0x100001a0, 1) | — | — |
| stmt_384 | StmtNode | call | 0x68a2e8 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x68a2e8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xce, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x68a2e8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0xce, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x68a2e8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xce, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x68a2e8 | 196 |
| expr_393 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x68a2fc | 197 |
| expr_395 | ExprNode | (unique, 0x100000f3, 12) (unique, 0x100000f7, 8), (unique, 0x100000f3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x68a2fc | 198 |
| expr_397 | ExprNode | (unique, 0x100000f3, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x68a2fc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x68a2fc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x68a2fc | 201 |
| expr_403 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000fb, 4), (unique, 0x100000f7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x68a2fc | 202 |
| expr_405 | ExprNode | (unique, 0x100000f7, 4) (unique, 0x100001ca, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x68a2fc | 203 |
| expr_407 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x100001ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68a2fc | 204 |
| expr_409 | ExprNode | (unique, 0x100001ca, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x68a2fc | 205 |
| expr_411 | ExprNode | (unique, 0x100001ce, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_412 | StmtNode | call | 0x68a31c | 206 |
| expr_413 | ExprNode | None (ram, 0x331860, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_414 | StmtNode | assignment | 0x68a31c | 207 |
| expr_415 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68a31c | 208 |
| expr_417 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000182, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x68a320 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | return | 0x68a334 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (unique, 0x100001da, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x68a334 | 211 |
| expr_423 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x68a334 | 212 |
| expr_425 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a148 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x68a148 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x68a148 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x68a148 | (unique, 0x1000019d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000019d, 1) | (ram, 0xd88608, 1) | inferred |
| 4 | 0x68a168 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a180, 1) |  | (ram, 0x68a180, 1), (ram, 0xd88608, 1) | inferred |
| 5 | 0x68a16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x68a174 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x68a178 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 8 | 0x68a178 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x68a178 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x68a178 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x68a178 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x68a178 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x68a180 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 14 | 0x68a180 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 15 | 0x68a180 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x68a180 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 17 | 0x68a180 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 18 | 0x68a188 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x68a188 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 20 | 0x68a188 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x32, 4) | inferred |
| 21 | 0x68a188 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 22 | 0x68a188 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 23 | 0x68a188 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a1, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a1, 1), (const, 0x32, 4) | inferred |
| 24 | 0x68a188 | (unique, 0x1000019e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000019e, 1) | (ram, 0xd88608, 1) | inferred |
| 25 | 0x68a188 | (unique, 0x100001a1, 1) = copy((unique, 0x1000019d, 1)) | (unique, 0x100001a1, 1) | (unique, 0x1000019d, 1) | inferred |
| 26 | 0x68a190 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 27 | 0x68a190 | if ((unique, 0x31500, 1)) goto (ram, 0x68a1a8, 1) |  | (ram, 0x68a1a8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x68a194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x68a19c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x68a1a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 31 | 0x68a1a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x45, 4) | inferred |
| 32 | 0x68a1a0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x45, 4) | inferred |
| 33 | 0x68a1a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | inferred |
| 34 | 0x68a1a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | inferred |
| 35 | 0x68a1a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 36 | 0x68a1a8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 37 | 0x68a1a8 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 38 | 0x68a1a8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x68a1a8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 40 | 0x68a1a8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 41 | 0x68a1b0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 42 | 0x68a1b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4) | inferred |
| 43 | 0x68a1b0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x4c, 4) | inferred |
| 44 | 0x68a1b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4) | inferred |
| 45 | 0x68a1b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4) | inferred |
| 46 | 0x68a1b0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a2, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a2, 1), (const, 0x4c, 4) | inferred |
| 47 | 0x68a1b0 | (unique, 0x1000019f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000019f, 1) | (ram, 0xd88608, 1) | inferred |
| 48 | 0x68a1b0 | (unique, 0x100001a2, 1) = copy((unique, 0x1000019e, 1)) | (unique, 0x100001a2, 1) | (unique, 0x1000019e, 1) | inferred |
| 49 | 0x68a1b8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 50 | 0x68a1bc | if ((register, 0x108, 1)) goto (ram, 0x68a20c, 1) |  | (ram, 0x68a20c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x68a1c0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | inferred |
| 52 | 0x68a1c4 | if ((register, 0x108, 1)) goto (ram, 0x68a248, 1) |  | (ram, 0x68a248, 1), (register, 0x108, 1) | inferred |
| 53 | 0x68a1c8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 54 | 0x68a1cc | if ((register, 0x108, 1)) goto (ram, 0x68a290, 1) |  | (ram, 0x68a290, 1), (register, 0x108, 1) | inferred |
| 55 | 0x68a1d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 56 | 0x68a1d4 | if ((unique, 0x31500, 1)) goto (ram, 0x68a1ec, 1) |  | (ram, 0x68a1ec, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x68a1d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 58 | 0x68a1e0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x68a1e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 60 | 0x68a1e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | inferred |
| 61 | 0x68a1e4 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x84, 4) | inferred |
| 62 | 0x68a1e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x84, 4) | inferred |
| 63 | 0x68a1e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 64 | 0x68a1ec | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 65 | 0x68a1ec | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 66 | 0x68a1ec | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 67 | 0x68a1ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 68 | 0x68a1f4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 69 | 0x68a1f4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x91, 4) | inferred |
| 70 | 0x68a1f4 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x91, 4) | inferred |
| 71 | 0x68a1f4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x91, 4) | inferred |
| 72 | 0x68a1f4 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a5, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a5, 1), (const, 0x91, 4) | inferred |
| 73 | 0x68a1f4 | (unique, 0x100001a5, 1) = copy((unique, 0x1000019f, 1)) | (unique, 0x100001a5, 1) | (unique, 0x1000019f, 1) | inferred |
| 74 | 0x68a1fc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 75 | 0x68a200 | if ((register, 0x108, 1)) goto (ram, 0x68a290, 1) |  | (ram, 0x68a290, 1), (register, 0x108, 1) | inferred |
| 76 | 0x68a204 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100001c5, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100001c5, 4) | inferred |
| 77 | 0x68a204 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4) | inferred |
| 78 | 0x68a204 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xa1, 4) | inferred |
| 79 | 0x68a204 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | inferred |
| 80 | 0x68a204 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 81 | 0x68a204 | (unique, 0x100001c5, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001c5, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 82 | 0x68a208 | branch((ram, 0x68a280, 1)) |  | (ram, 0x68a280, 1) | inferred |
| 83 | 0x68a208 | (unique, 0x100001a9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001a9, 1) | (ram, 0xd88608, 1) | inferred |
| 84 | 0x68a210 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 85 | 0x68a210 | if ((unique, 0x31500, 1)) goto (ram, 0x68a228, 1) |  | (ram, 0x68a228, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x68a214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 87 | 0x68a21c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x68a220 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 89 | 0x68a220 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16c, 4) | inferred |
| 90 | 0x68a220 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x16c, 4) | inferred |
| 91 | 0x68a220 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4) | inferred |
| 92 | 0x68a220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16c, 4) | inferred |
| 93 | 0x68a228 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 94 | 0x68a228 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 95 | 0x68a228 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 96 | 0x68a228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 97 | 0x68a230 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 98 | 0x68a230 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x179, 4) | inferred |
| 99 | 0x68a230 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x179, 4) | inferred |
| 100 | 0x68a230 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x179, 4) | inferred |
| 101 | 0x68a230 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a3, 1), (const, 0x179, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a3, 1), (const, 0x179, 4) | inferred |
| 102 | 0x68a230 | (unique, 0x100001a3, 1) = copy((unique, 0x1000019f, 1)) | (unique, 0x100001a3, 1) | (unique, 0x1000019f, 1) | inferred |
| 103 | 0x68a238 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 104 | 0x68a23c | if ((register, 0x108, 1)) goto (ram, 0x68a290, 1) |  | (ram, 0x68a290, 1), (register, 0x108, 1) | inferred |
| 105 | 0x68a240 | (unique, 0x100001b1, 8) = (ram, 0x31fc40, 8)((unique, 0x100001ad, 4)) | (unique, 0x100001b1, 8) | (ram, 0x31fc40, 8), (unique, 0x100001ad, 4) | inferred |
| 106 | 0x68a240 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x189, 4) | inferred |
| 107 | 0x68a240 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x189, 4) | inferred |
| 108 | 0x68a240 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x189, 4) | inferred |
| 109 | 0x68a240 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x189, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x189, 4) | inferred |
| 110 | 0x68a240 | (unique, 0x100001ad, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001ad, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 111 | 0x68a240 | (register, 0x4000, 8) = cast((unique, 0x100001b1, 8)) | (register, 0x4000, 8) | (unique, 0x100001b1, 8) | inferred |
| 112 | 0x68a244 | branch((ram, 0x68a280, 1)) |  | (ram, 0x68a280, 1) | inferred |
| 113 | 0x68a244 | (unique, 0x100001ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ab, 1) | (ram, 0xd88608, 1) | inferred |
| 114 | 0x68a24c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 115 | 0x68a24c | if ((unique, 0x31500, 1)) goto (ram, 0x68a264, 1) |  | (ram, 0x68a264, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x68a250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 117 | 0x68a258 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x68a25c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 119 | 0x68a25c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x13c, 4) | inferred |
| 120 | 0x68a25c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x13c, 4) | inferred |
| 121 | 0x68a25c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4) | inferred |
| 122 | 0x68a25c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13c, 4) | inferred |
| 123 | 0x68a264 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x68a264 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 125 | 0x68a264 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 126 | 0x68a264 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 127 | 0x68a26c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 128 | 0x68a26c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x149, 4) | inferred |
| 129 | 0x68a26c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x149, 4) | inferred |
| 130 | 0x68a26c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x149, 4) | inferred |
| 131 | 0x68a26c | (ram, 0xd88608, 1) = indirect((unique, 0x100001a4, 1), (const, 0x149, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a4, 1), (const, 0x149, 4) | inferred |
| 132 | 0x68a26c | (unique, 0x100001a4, 1) = copy((unique, 0x1000019f, 1)) | (unique, 0x100001a4, 1) | (unique, 0x1000019f, 1) | inferred |
| 133 | 0x68a274 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 134 | 0x68a278 | if ((register, 0x108, 1)) goto (ram, 0x68a290, 1) |  | (ram, 0x68a290, 1), (register, 0x108, 1) | inferred |
| 135 | 0x68a27c | (unique, 0x100001bd, 8) = (ram, 0x328630, 8)((unique, 0x100001b9, 4)) | (unique, 0x100001bd, 8) | (ram, 0x328630, 8), (unique, 0x100001b9, 4) | inferred |
| 136 | 0x68a27c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x159, 4) | inferred |
| 137 | 0x68a27c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x159, 4) | inferred |
| 138 | 0x68a27c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x159, 4) | inferred |
| 139 | 0x68a27c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x159, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x159, 4) | inferred |
| 140 | 0x68a27c | (unique, 0x100001aa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001aa, 1) | (ram, 0xd88608, 1) | inferred |
| 141 | 0x68a27c | (unique, 0x100001b9, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100001b9, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 142 | 0x68a27c | (register, 0x4000, 8) = cast((unique, 0x100001bd, 8)) | (register, 0x4000, 8) | (unique, 0x100001bd, 8) | inferred |
| 143 | 0x68a288 | (unique, 0x10000181, 1) = int_notequal((unique, 0x1000019a, 1), (const, 0x0, 1)) | (unique, 0x10000181, 1) | (unique, 0x1000019a, 1), (const, 0x0, 1) | inferred |
| 144 | 0x68a288 | if ((unique, 0x10000181, 1)) goto (ram, 0x68a29c, 1) |  | (ram, 0x68a29c, 1), (unique, 0x10000181, 1) | inferred |
| 145 | 0x68a288 | (unique, 0x10000182, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 146 | 0x68a288 | (unique, 0x1000018a, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000018a, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 147 | 0x68a288 | (unique, 0x1000018e, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (unique, 0x1000018e, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (st... | inferred |
| 148 | 0x68a288 | (unique, 0x10000196, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000196, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 149 | 0x68a288 | (unique, 0x1000019a, 1) = phi((unique, 0x100001a8, 1), (unique, 0x100001a9, 1), (unique, 0x100001aa, 1), (unique, 0x100001ab, 1)) | (unique, 0x1000019a, 1) | (unique, 0x100001a8, 1), (unique, 0x100001a9, 1), (unique, 0x100001... | inferred |
| 150 | 0x68a290 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x68a290 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 152 | 0x68a290 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8), (st... | inferred |
| 153 | 0x68a290 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 154 | 0x68a290 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 155 | 0x68a298 | (unique, 0x100001a8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001a8, 1) | (ram, 0xd88608, 1) | inferred |
| 156 | 0x68a29c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 157 | 0x68a2a4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x68a2a8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 159 | 0x68a2a8 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000018a, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000018a, 4), (const, 0x120, 4) | inferred |
| 160 | 0x68a2a8 | (stack, 0xffffffffffffffc4, 8) = indirect((unique, 0x1000018e, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffffc4, 8) | (unique, 0x1000018e, 8), (const, 0x120, 4) | inferred |
| 161 | 0x68a2a8 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000196, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000196, 4), (const, 0x120, 4) | inferred |
| 162 | 0x68a2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 163 | 0x68a2b0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x1000018a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x1000018a, 4) | inferred |
| 164 | 0x68a2b0 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (unique, 0x1000018e, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (unique, 0x1000018e, 8) | inferred |
| 165 | 0x68a2b0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x10000196, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x10000196, 4) | inferred |
| 166 | 0x68a2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 167 | 0x68a2b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 168 | 0x68a2b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4) | inferred |
| 169 | 0x68a2b8 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xb5, 4) | inferred |
| 170 | 0x68a2b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4) | inferred |
| 171 | 0x68a2b8 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a6, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a6, 1), (const, 0xb5, 4) | inferred |
| 172 | 0x68a2b8 | (unique, 0x100001a0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001a0, 1) | (ram, 0xd88608, 1) | inferred |
| 173 | 0x68a2b8 | (unique, 0x100001a6, 1) = copy((unique, 0x100001c9, 1)) | (unique, 0x100001a6, 1) | (unique, 0x100001c9, 1) | inferred |
| 174 | 0x68a2b8 | (unique, 0x100001c9, 1) = cast((unique, 0x1000019a, 1)) | (unique, 0x100001c9, 1) | (unique, 0x1000019a, 1) | inferred |
| 175 | 0x68a2c0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 176 | 0x68a2c0 | if ((unique, 0x31500, 1)) goto (ram, 0x68a2d8, 1) |  | (ram, 0x68a2d8, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x68a2cc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x68a2d0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 179 | 0x68a2d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | inferred |
| 180 | 0x68a2d0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xc2, 4) | inferred |
| 181 | 0x68a2d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4) | inferred |
| 182 | 0x68a2d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 183 | 0x68a2d8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 184 | 0x68a2d8 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 185 | 0x68a2d8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 186 | 0x68a2e0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 187 | 0x68a2e0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | inferred |
| 188 | 0x68a2e0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xcb, 4) | inferred |
| 189 | 0x68a2e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | inferred |
| 190 | 0x68a2e0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001a7, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001a7, 1), (const, 0xcb, 4) | inferred |
| 191 | 0x68a2e0 | (unique, 0x100001a7, 1) = copy((unique, 0x100001a0, 1)) | (unique, 0x100001a7, 1) | (unique, 0x100001a0, 1) | inferred |
| 192 | 0x68a2e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 193 | 0x68a2e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xce, 4) | inferred |
| 194 | 0x68a2e8 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0xce, 4) | inferred |
| 195 | 0x68a2e8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xce, 4) | inferred |
| 196 | 0x68a2e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 197 | 0x68a2fc | (unique, 0x100000f3, 12) = piece((unique, 0x100000f7, 8), (unique, 0x100000f3, 4)) | (unique, 0x100000f3, 12) | (unique, 0x100000f7, 8), (unique, 0x100000f3, 4) | inferred |
| 198 | 0x68a2fc | (unique, 0x100000f3, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100000f3, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 199 | 0x68a2fc | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | inferred |
| 200 | 0x68a2fc | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | inferred |
| 201 | 0x68a2fc | (unique, 0x100000f7, 8) = piece((unique, 0x100000fb, 4), (unique, 0x100000f7, 4)) | (unique, 0x100000f7, 8) | (unique, 0x100000fb, 4), (unique, 0x100000f7, 4) | inferred |
| 202 | 0x68a2fc | (unique, 0x100000f7, 4) = copy((unique, 0x100001ca, 4)) | (unique, 0x100000f7, 4) | (unique, 0x100001ca, 4) | inferred |
| 203 | 0x68a2fc | (unique, 0x100000fb, 4) = copy((unique, 0x100001ce, 4)) | (unique, 0x100000fb, 4) | (unique, 0x100001ce, 4) | inferred |
| 204 | 0x68a2fc | (unique, 0x100001ca, 4) = cast((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100001ca, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 205 | 0x68a2fc | (unique, 0x100001ce, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100001ce, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 206 | 0x68a31c | (ram, 0x331860, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (register, 0x8, 8), (unique, 0x100001d2, 8), (unique, 0x100000f3, 12), (const, 0x3f000000, 4), (const, 0x40800000, 4)) |  | (ram, 0x331860, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 207 | 0x68a31c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 208 | 0x68a31c | (unique, 0x100001d2, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000182, 8) | inferred |
| 209 | 0x68a320 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x68a334 | return (unique, 0x100001da, 8) |  | (const, 0x0, 8), (unique, 0x100001da, 8) | inferred |
| 211 | 0x68a334 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 212 | 0x68a334 | (unique, 0x100001da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x68a148\n0x68a168"]
    BB1["Block 1\n0x68a16c\n0x68a17c"]
    BB2["Block 2\n0x68a180\n0x68a190"]
    BB3["Block 3\n0x68a194\n0x68a1a4"]
    BB4["Block 4\n0x68a1a8\n0x68a1bc"]
    BB5["Block 5\n0x68a20c\n0x68a210"]
    BB6["Block 6\n0x68a214\n0x68a224"]
    BB7["Block 7\n0x68a228\n0x68a23c"]
    BB8["Block 8\n0x68a240\n0x68a244"]
    BB9["Block 9\n0x68a1c0\n0x68a1c4"]
    BB10["Block 10\n0x68a248\n0x68a24c"]
    BB11["Block 11\n0x68a250\n0x68a260"]
    BB12["Block 12\n0x68a264\n0x68a278"]
    BB13["Block 13\n0x68a27c\n0x68a27c"]
    BB14["Block 14\n0x68a1c8\n0x68a1cc"]
    BB15["Block 15\n0x68a1d0\n0x68a1d4"]
    BB16["Block 16\n0x68a1d8\n0x68a1e8"]
    BB17["Block 17\n0x68a1ec\n0x68a200"]
    BB18["Block 18\n0x68a204\n0x68a208"]
    BB19["Block 19\n0x68a290\n0x68a298"]
    BB20["Block 20\n0x68a288\n0x68a288"]
    BB21["Block 21\n0x68a29c\n0x68a2ac"]
    BB22["Block 22\n0x68a2b0\n0x68a2c0"]
    BB23["Block 23\n0x68a2c4\n0x68a2d4"]
    BB24["Block 24\n0x68a2d8\n0x68a334"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a148 | 0x68a168 | 0 | 2 |
| 1 | 0x68a16c | 0x68a17c | 1 | 1 |
| 2 | 0x68a180 | 0x68a190 | 2 | 2 |
| 3 | 0x68a194 | 0x68a1a4 | 1 | 1 |
| 4 | 0x68a1a8 | 0x68a1bc | 2 | 2 |
| 5 | 0x68a20c | 0x68a210 | 1 | 2 |
| 6 | 0x68a214 | 0x68a224 | 1 | 1 |
| 7 | 0x68a228 | 0x68a23c | 2 | 2 |
| 8 | 0x68a240 | 0x68a244 | 1 | 1 |
| 9 | 0x68a1c0 | 0x68a1c4 | 1 | 2 |
| 10 | 0x68a248 | 0x68a24c | 1 | 2 |
| 11 | 0x68a250 | 0x68a260 | 1 | 1 |
| 12 | 0x68a264 | 0x68a278 | 2 | 2 |
| 13 | 0x68a27c | 0x68a27c | 1 | 1 |
| 14 | 0x68a1c8 | 0x68a1cc | 1 | 2 |
| 15 | 0x68a1d0 | 0x68a1d4 | 1 | 2 |
| 16 | 0x68a1d8 | 0x68a1e8 | 1 | 1 |
| 17 | 0x68a1ec | 0x68a200 | 2 | 2 |
| 18 | 0x68a204 | 0x68a208 | 1 | 1 |
| 19 | 0x68a290 | 0x68a298 | 4 | 1 |
| 20 | 0x68a288 | 0x68a288 | 4 | 2 |
| 21 | 0x68a29c | 0x68a2ac | 1 | 1 |
| 22 | 0x68a2b0 | 0x68a2c0 | 2 | 2 |
| 23 | 0x68a2c4 | 0x68a2d4 | 1 | 1 |
| 24 | 0x68a2d8 | 0x68a334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x68a148\n0x68a16b"]
    BB1["Block 1\n0x68a16c\n0x68a17f"]
    BB2["Block 2\n0x68a180\n0x68a193"]
    BB3["Block 3\n0x68a194\n0x68a1a7"]
    BB4["Block 4\n0x68a1a8\n0x68a1bf"]
    BB5["Block 5\n0x68a1c0\n0x68a1c7"]
    BB6["Block 6\n0x68a1c8\n0x68a1cf"]
    BB7["Block 7\n0x68a1d0\n0x68a1d7"]
    BB8["Block 8\n0x68a1d8\n0x68a1eb"]
    BB9["Block 9\n0x68a1ec\n0x68a203"]
    BB10["Block 10\n0x68a204\n0x68a20b"]
    BB11["Block 11\n0x68a20c\n0x68a213"]
    BB12["Block 12\n0x68a214\n0x68a227"]
    BB13["Block 13\n0x68a228\n0x68a23f"]
    BB14["Block 14\n0x68a240\n0x68a247"]
    BB15["Block 15\n0x68a248\n0x68a24f"]
    BB16["Block 16\n0x68a250\n0x68a263"]
    BB17["Block 17\n0x68a264\n0x68a27b"]
    BB18["Block 18\n0x68a27c\n0x68a27f"]
    BB19["Block 19\n0x68a280\n0x68a28b"]
    BB20["Block 20\n0x68a28c\n0x68a28f"]
    BB21["Block 21\n0x68a290\n0x68a29b"]
    BB22["Block 22\n0x68a29c\n0x68a2af"]
    BB23["Block 23\n0x68a2b0\n0x68a2c3"]
    BB24["Block 24\n0x68a2c4\n0x68a2d7"]
    BB25["Block 25\n0x68a2d8\n0x68a337"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68a148 | 0x68a16b | 9 |
| 1 | 0x68a16c | 0x68a17f | 5 |
| 2 | 0x68a180 | 0x68a193 | 5 |
| 3 | 0x68a194 | 0x68a1a7 | 5 |
| 4 | 0x68a1a8 | 0x68a1bf | 6 |
| 5 | 0x68a1c0 | 0x68a1c7 | 2 |
| 6 | 0x68a1c8 | 0x68a1cf | 2 |
| 7 | 0x68a1d0 | 0x68a1d7 | 2 |
| 8 | 0x68a1d8 | 0x68a1eb | 5 |
| 9 | 0x68a1ec | 0x68a203 | 6 |
| 10 | 0x68a204 | 0x68a20b | 2 |
| 11 | 0x68a20c | 0x68a213 | 2 |
| 12 | 0x68a214 | 0x68a227 | 5 |
| 13 | 0x68a228 | 0x68a23f | 6 |
| 14 | 0x68a240 | 0x68a247 | 2 |
| 15 | 0x68a248 | 0x68a24f | 2 |
| 16 | 0x68a250 | 0x68a263 | 5 |
| 17 | 0x68a264 | 0x68a27b | 6 |
| 18 | 0x68a27c | 0x68a27f | 1 |
| 19 | 0x68a280 | 0x68a28b | 3 |
| 20 | 0x68a28c | 0x68a28f | 1 |
| 21 | 0x68a290 | 0x68a29b | 3 |
| 22 | 0x68a29c | 0x68a2af | 5 |
| 23 | 0x68a2b0 | 0x68a2c3 | 5 |
| 24 | 0x68a2c4 | 0x68a2d7 | 5 |
| 25 | 0x68a2d8 | 0x68a337 | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 4 | 19 |
| 4 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331860, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001da |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAiming_callee["CTaskComplexGoToPointAiming"]
    CreateTask -->|"call"| CTaskComplexGoToPointAiming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x32c7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a178` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a188` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a1a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a1b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a1e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a1f4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68a204` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a220` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a230` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68a240` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a25c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a26c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x68a27c` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a2a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a2b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a2d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a2e0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68a2e8` | No | Yes | operator_new |
| `CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x331860` | `0x68a31c` | No | Yes | CTaskComplexGoToPointAiming |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947488` | — | — | DATA | No | Yes |
| `0x32c7bc` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | COMPUTED_CALL | Yes | Yes |
| `0x87c578` | — | — | INDIRECTION | No | Yes |
| `0x8e0998` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
