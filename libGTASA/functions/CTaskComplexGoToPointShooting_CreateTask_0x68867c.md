# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToPointShooting::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68867c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x68867c` .. `0x6888a7` |

## Function Metadata

**Comment:**

TaskGoTo.h:365
DWARF DIE: d028f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68867c
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointShooting @ 0x32f830 | CTaskComplexGoToPointShooting
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: char | char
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
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:365
   DWARF DIE: d028f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToPointShooting::CreateTask(void)

{
  CVector vecAimPos;
  char cVar1;
  bool bVar2;
  CPed *pAimEntity;
  CTask *this;
  float local_58;
  float fStack_54;
  RwReal local_50;
  undefined8 uStack_4c;
  CVector CStack_40;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vecMovePos@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pAimEntity@[???]
                       Unresolved local var: CVector m_vecAimPos@[???]
                       Unresolved local var: float m_fMoveTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar2 = UseDataFence;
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (local_28 == 2) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_50 != -NAN) {
      pAimEntity = (CPed *)CPools::GetVehicle((int32)local_50);
      cVar1 = UseDataFence;
      goto joined_r0x006887e4;
    }
  }
  else if (local_28 == 4) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_50 != -NAN) {
      pAimEntity = (CPed *)CPools::GetObject((int32)local_50);
      cVar1 = UseDataFence;
      goto joined_r0x006887e4;
    }
  }
  else if (local_28 == 3) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_50 != -NAN) {
      pAimEntity = CPools::GetPed((int32)local_50);
      cVar1 = UseDataFence;
      goto joined_r0x006887e4;
    }
  }
  pAimEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x006887e4:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_54,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_54,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_58,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_58,4);
  this = CTask::operator_new(0x50);
  vecAimPos.super_RwV3d.y = (RwReal)(undefined4)uStack_4c;
  vecAimPos.super_RwV3d.z = (RwReal)uStack_4c._4_4_;
  vecAimPos.super_RwV3d.x = local_50;
  CTaskComplexGoToPointShooting
            ((CTaskComplexGoToPointShooting *)this,local_24,&CStack_40,(CEntity *)pAimEntity,
             vecAimPos,fStack_54,local_58);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68867c` | **COPY** | `(unique, 0x100001eb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68869c` | **CBRANCH** | `` | `(ram, 0x6886b4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6886a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6886a8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6886ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6886ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6886ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6886b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6886b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6886bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6886bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6886bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f1, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6886bc` | **COPY** | `(unique, 0x100001ec, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x6886bc` | **COPY** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001eb, 1)` | Direct copy/assignment of a value |
| 29 | `0x6886c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x6886c4` | **CBRANCH** | `` | `(ram, 0x6886dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6886c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6886d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x6886d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6886d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6886d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6886dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6886dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6886e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 49 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6886e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6886e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6886e4` | **COPY** | `(unique, 0x100001ed, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 57 | `0x6886e4` | **COPY** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001ec, 1)` | Direct copy/assignment of a value |
| 58 | `0x6886ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x6886ec` | **CBRANCH** | `` | `(ram, 0x688704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6886f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6886f8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x6886fc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 63 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6886fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6886fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x688704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x688704` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68870c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68870c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68870c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f3, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68870c` | **COPY** | `(unique, 0x100001ee, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 86 | `0x68870c` | **COPY** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001ed, 1)` | Direct copy/assignment of a value |
| 87 | `0x688714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 88 | `0x688718` | **CBRANCH** | `` | `(ram, 0x688768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x68871c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 90 | `0x688720` | **CBRANCH** | `` | `(ram, 0x6887a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x688724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 92 | `0x688728` | **CBRANCH** | `` | `(ram, 0x6887ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x688730` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x688730` | **CBRANCH** | `` | `(ram, 0x688748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x688734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68873c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x688740` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 98 | `0x688740` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x688740` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x688740` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x688740` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x688740` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x688740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x688748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x688748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x688748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x688748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x688748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x688748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x688750` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x688750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x688750` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x688750` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x688750` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x688750` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x688750` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f6, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x688750` | **COPY** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001ee, 1)` | Direct copy/assignment of a value |
| 118 | `0x688758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 119 | `0x68875c` | **CBRANCH** | `` | `(ram, 0x6887ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x688760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000217, 4)` | Direct function call |
| 121 | `0x688760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x688760` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x688760` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x688760` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x688760` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x688760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x688760` | **CAST** | `(unique, 0x10000217, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 128 | `0x688764` | **BRANCH** | `` | `(ram, 0x6887dc, 1)` | Unconditional jump to target address |
| 129 | `0x688764` | **COPY** | `(unique, 0x100001fb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 130 | `0x68876c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x68876c` | **CBRANCH** | `` | `(ram, 0x688784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x688770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x688778` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x68877c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 135 | `0x68877c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68877c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68877c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68877c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68877c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68877c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x688784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x688784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x688784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x688784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x688784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x688784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x68878c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 148 | `0x68878c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68878c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x68878c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68878c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x68878c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x68878c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f4, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x68878c` | **COPY** | `(unique, 0x100001f4, 1)` | `(unique, 0x100001ee, 1)` | Direct copy/assignment of a value |
| 155 | `0x688794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 156 | `0x688798` | **CBRANCH** | `` | `(ram, 0x6887ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x68879c` | **CALL** | `(unique, 0x10000203, 8)` | `(ram, 0x31fc40, 8), (unique, 0x100001ff, 4)` | Direct function call |
| 158 | `0x68879c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68879c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68879c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68879c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68879c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x68879c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x68879c` | **CAST** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 165 | `0x68879c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 166 | `0x6887a0` | **BRANCH** | `` | `(ram, 0x6887dc, 1)` | Unconditional jump to target address |
| 167 | `0x6887a0` | **COPY** | `(unique, 0x100001fd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 168 | `0x6887a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x6887a8` | **CBRANCH** | `` | `(ram, 0x6887c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6887ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6887b4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 172 | `0x6887b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 173 | `0x6887b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6887b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6887b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6887b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6887b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6887b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6887c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6887c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6887c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6887c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6887c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6887c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6887c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 186 | `0x6887c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6887c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6887c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6887c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6887c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6887c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6887c8` | **COPY** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001ee, 1)` | Direct copy/assignment of a value |
| 193 | `0x6887d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 194 | `0x6887d4` | **CBRANCH** | `` | `(ram, 0x6887ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6887d8` | **CALL** | `(unique, 0x1000020f, 8)` | `(ram, 0x328630, 8), (unique, 0x1000020b, 4)` | Direct function call |
| 196 | `0x6887d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6887d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6887d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6887d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6887d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6887d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6887d8` | **COPY** | `(unique, 0x100001fc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 203 | `0x6887d8` | **CAST** | `(unique, 0x1000020b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 204 | `0x6887d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 205 | `0x6887e4` | **INT_NOTEQUAL** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x6887e4` | **CBRANCH** | `` | `(ram, 0x6887f8, 1), (unique, 0x100001c7, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001c8, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6887e4` | **MULTIEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001fa, 1), (unique, 0x100001fb, 1), (unique, 0x100001fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6887ec` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x6887ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6887ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6887ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6887ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6887ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6887ec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6887f4` | **COPY** | `(unique, 0x100001fa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 222 | `0x6887f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x688800` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x688804` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 225 | `0x688804` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x688804` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x688804` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001d8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x688804` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(unique, 0x100001dc, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x688804` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001e4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x688804` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x68880c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x68880c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x68880c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x68880c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (unique, 0x100001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x68880c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x68880c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x688814` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 238 | `0x688814` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x688814` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x688814` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x688814` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x688814` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x688814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f7, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x688814` | **COPY** | `(unique, 0x100001ef, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 245 | `0x688814` | **COPY** | `(unique, 0x100001f7, 1)` | `(unique, 0x1000021b, 1)` | Direct copy/assignment of a value |
| 246 | `0x688814` | **CAST** | `(unique, 0x1000021b, 1)` | `(unique, 0x100001e8, 1)` | Type cast without changing bit representation |
| 247 | `0x68881c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x68881c` | **CBRANCH** | `` | `(ram, 0x688834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x688820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x688828` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 251 | `0x68882c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 252 | `0x68882c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68882c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68882c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x68882c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x68882c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x68882c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x688834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x688834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x688834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x688834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x688834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x688834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x68883c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 265 | `0x68883c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x68883c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x68883c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68883c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68883c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68883c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68883c` | **COPY** | `(unique, 0x100001f0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 272 | `0x68883c` | **COPY** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001ef, 1)` | Direct copy/assignment of a value |
| 273 | `0x688844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x688844` | **CBRANCH** | `` | `(ram, 0x68885c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 275 | `0x688848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x688850` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x688854` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 278 | `0x688854` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x688854` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x688854` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x688854` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x688854` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x688854` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x68885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x68885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x68885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x68885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x68885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x68885c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x688864` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 291 | `0x688864` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x688864` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x688864` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x688864` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x688864` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x688864` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f9, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x688864` | **COPY** | `(unique, 0x100001f9, 1)` | `(unique, 0x100001f0, 1)` | Direct copy/assignment of a value |
| 298 | `0x68886c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 299 | `0x68886c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x68886c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x68886c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x68886c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x68886c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x68886c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x688878` | **PIECE** | `(unique, 0x10000117, 12)` | `(unique, 0x1000011b, 8), (unique, 0x10000117, 4)` | Concatenate two values into a larger one |
| 306 | `0x688878` | **COPY** | `(unique, 0x10000117, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 307 | `0x688878` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x688878` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x688878` | **PIECE** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000011f, 4), (unique, 0x1000011b, 4)` | Concatenate two values into a larger one |
| 310 | `0x688878` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| 311 | `0x688878` | **COPY** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000220, 4)` | Direct copy/assignment of a value |
| 312 | `0x688878` | **CAST** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 313 | `0x688878` | **CAST** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 314 | `0x688880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x68888c` | **CALL** | `` | `(ram, 0x32f830, 8), (unique, 0x10000224, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 316 | `0x68888c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x68888c` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x68888c` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 319 | `0x688890` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 320 | `0x6888a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 321 | `0x6888a4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| uStack_4c | (unique, 0x100001dc, 8) | ? | — | 2286 | 2623 | 337 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2271 | 2305 | 34 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2271 | 2305 | 34 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2272 | 2305 | 33 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2272 | 2304 | 32 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2273 | 2304 | 31 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2274 | 2304 | 30 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2274 | 2303 | 29 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2275 | 2303 | 28 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2276 | 2303 | 27 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2276 | 2300 | 24 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2283 | 2296 | 13 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2284 | 2296 | 12 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2284 | 2295 | 11 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2285 | 2623 | 338 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2277 | 2300 | 23 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2278 | 2300 | 22 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2278 | 2295 | 17 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2279 | 2623 | 344 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2280 | 2298 | 18 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2281 | 2298 | 17 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2281 | 2295 | 14 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2282 | 2623 | 341 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2295 | 2623 | 328 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2286 | 2302 | 16 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2287 | 2302 | 15 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2287 | 2299 | 12 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2288 | 2299 | 11 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2289 | 2299 | 10 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2289 | 2297 | 8 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2290 | 2297 | 7 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2291 | 2297 | 6 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2291 | 2292 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 2292 | 2631 | 339 |
| fStack_54 | (unique, 0x100001d4, 4) | ? | — | 2215 | 2621 | 406 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2200 | 2234 | 34 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2200 | 2234 | 34 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2201 | 2234 | 33 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2201 | 2233 | 32 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2202 | 2233 | 31 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2203 | 2233 | 30 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2203 | 2232 | 29 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2204 | 2232 | 28 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2205 | 2232 | 27 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2205 | 2229 | 24 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2212 | 2225 | 13 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2213 | 2225 | 12 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2213 | 2224 | 11 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2214 | 2621 | 407 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2206 | 2229 | 23 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2207 | 2229 | 22 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2207 | 2224 | 17 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2208 | 2621 | 413 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2209 | 2227 | 18 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2210 | 2227 | 17 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2210 | 2224 | 14 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2211 | 2621 | 410 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2224 | 2621 | 397 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2215 | 2231 | 16 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2216 | 2231 | 15 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2216 | 2228 | 12 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2217 | 2228 | 11 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2218 | 2228 | 10 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2218 | 2226 | 8 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2219 | 2226 | 7 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2220 | 2226 | 6 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2220 | 2221 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 326 | 2221 | 1895 |
| cVar1 | (unique, 0x100001e8, 1) | ? | — | 201 | 2660 | 2459 |
| cVar1 | (unique, 0x100001fa, 1) | ? | — | 2625 | 2650 | 25 |
| cVar1 | (unique, 0x100001fb, 1) | ? | — | 2625 | 2651 | 26 |
| cVar1 | (unique, 0x100001fc, 1) | ? | — | 2625 | 2652 | 27 |
| cVar1 | (unique, 0x100001fd, 1) | ? | — | 2625 | 2653 | 28 |
| local_50 | (unique, 0x100001d8, 4) | ? | — | 2251 | 2622 | 371 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2236 | 2270 | 34 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2236 | 2270 | 34 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2237 | 2270 | 33 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2237 | 2269 | 32 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2238 | 2269 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2239 | 2269 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2239 | 2268 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2240 | 2268 | 28 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2241 | 2268 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2241 | 2265 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2248 | 2261 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2249 | 2261 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 188 | 2659 | 2471 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2250 | 2622 | 372 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2242 | 2265 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2243 | 2265 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 462 | 2655 | 2193 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2244 | 2622 | 378 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2245 | 2263 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2246 | 2263 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 414 | 2657 | 2243 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2247 | 2622 | 375 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2260 | 2622 | 362 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2251 | 2267 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2252 | 2267 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2252 | 2264 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2253 | 2264 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2254 | 2264 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2254 | 2262 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2255 | 2262 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2256 | 2262 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2256 | 2257 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2257 | 2629 | 372 |
| vecAimPos | (unique, 0x10000117, 12) | ? | — | 326 | 2235 | 1909 |
| local_58 | (unique, 0x100001d0, 4) | ? | — | 2180 | 2620 | 440 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2165 | 2199 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2165 | 2199 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2166 | 2199 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2166 | 2198 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2167 | 2198 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2168 | 2198 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2168 | 2197 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2169 | 2197 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2170 | 2197 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2170 | 2194 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2177 | 2190 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2178 | 2190 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2178 | 2189 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2179 | 2620 | 441 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2171 | 2194 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2172 | 2194 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2172 | 2189 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2173 | 2620 | 447 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2174 | 2192 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2175 | 2192 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2175 | 2189 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2176 | 2620 | 444 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2189 | 2620 | 431 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2180 | 2196 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2181 | 2196 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2181 | 2193 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2182 | 2193 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2183 | 2193 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2183 | 2191 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2184 | 2191 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2185 | 2191 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2185 | 2186 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 326 | 2186 | 1860 |
| local_24 | (unique, 0x100001e4, 4) | ? | — | 2391 | 2624 | 233 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2376 | 2410 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2376 | 2410 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2377 | 2410 | 33 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2377 | 2409 | 32 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2378 | 2409 | 31 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2379 | 2409 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2379 | 2408 | 29 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2380 | 2408 | 28 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2381 | 2408 | 27 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2381 | 2405 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2388 | 2401 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2389 | 2401 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2389 | 2400 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2390 | 2624 | 234 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2382 | 2405 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2383 | 2405 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2383 | 2400 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2384 | 2624 | 240 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2385 | 2403 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2386 | 2403 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2386 | 2400 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2387 | 2624 | 237 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2400 | 2624 | 224 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2391 | 2407 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2392 | 2407 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2392 | 2404 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2393 | 2404 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2394 | 2404 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2394 | 2402 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2395 | 2402 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2396 | 2402 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 2396 | 2397 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 326 | 2397 | 2071 |
| this | (register, 0x4000, 8) | ? | — | 282 | 2663 | 2381 |
| pAimEntity | (unique, 0x100001c8, 8) | ? | — | 2619 | 2664 | 45 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 195 | 2619 | 2424 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 2619 | 2658 | 39 |
| pAimEntity | (register, 0x4000, 8) | ? | — | 2619 | 2656 | 37 |
| pAimEntity | (register, 0x4098, 8) | ? | — | 368 | 2619 | 2251 |
| bVar2 | (unique, 0x100001eb, 1) | ? | — | 2635 | 2641 | 6 |
| bVar2 | (unique, 0x100001ec, 1) | ? | — | 2636 | 2642 | 6 |
| bVar2 | (unique, 0x100001ed, 1) | ? | — | 2637 | 2643 | 6 |
| bVar2 | (unique, 0x100001ee, 1) | ? | — | 2638 | 2646 | 8 |
| bVar2 | (unique, 0x100001ef, 1) | ? | — | 2639 | 2648 | 9 |
| bVar2 | (unique, 0x100001f0, 1) | ? | — | 2640 | 2649 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2341 | 2375 | 34 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2341 | 2375 | 34 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2342 | 2375 | 33 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2342 | 2374 | 32 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2343 | 2374 | 31 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2344 | 2374 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2344 | 2373 | 29 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2345 | 2373 | 28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2346 | 2373 | 27 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 119 | 2346 | 2227 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |
| pAimEntity | CPed * | (register, 0x4000, 8) |
| pAimEntity | CPed * | (register, 0x4000, 8) |
| pAimEntity | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_4c | (unique, 0x100001dc, 8) | 0x6887e4 | INDIRECT@0x688804, MULTIEQUAL@0x68880c |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x6886b4 | INDIRECT@0x6886bc |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x6886dc | INDIRECT@0x6886e4 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x688704 | INDIRECT@0x68870c |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x688748 | INDIRECT@0x688750 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x688784 | INDIRECT@0x68878c |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x6887c0 | INDIRECT@0x6887c8 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x6887ec | MULTIEQUAL@0x6887e4 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x68880c | INDIRECT@0x688814 |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x688834 | INDIRECT@0x68883c |
| uStack_4c | (stack, 0xffffffffffffffb4, 8) | 0x68885c | INDIRECT@0x688864 |
| fStack_54 | (unique, 0x100001d4, 4) | 0x6887e4 | INDIRECT@0x688804, MULTIEQUAL@0x68880c |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x6886b4 | INDIRECT@0x6886bc |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x6886dc | INDIRECT@0x6886e4 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x688704 | INDIRECT@0x68870c |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x688748 | INDIRECT@0x688750 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x688784 | INDIRECT@0x68878c |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x6887c0 | INDIRECT@0x6887c8 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x6887ec | MULTIEQUAL@0x6887e4 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x68880c | INDIRECT@0x688814 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x688834 | INDIRECT@0x68883c |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x68885c | INDIRECT@0x688864 |
| cVar1 | (unique, 0x100001e8, 1) | 0x6887e4 | INT_NOTEQUAL@0x6887e4, CAST@0x688814 |
| local_50 | (unique, 0x100001d8, 4) | 0x6887e4 | INDIRECT@0x688804, MULTIEQUAL@0x68880c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6886b4 | INDIRECT@0x6886bc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6886dc | INDIRECT@0x6886e4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x688704 | INDIRECT@0x68870c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x688748 | INDIRECT@0x688750 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x688784 | INDIRECT@0x68878c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6887c0 | INDIRECT@0x6887c8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6887ec | MULTIEQUAL@0x6887e4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x68880c | INDIRECT@0x688814 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x688834 | INDIRECT@0x68883c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x68885c | INDIRECT@0x688864 |
| local_58 | (unique, 0x100001d0, 4) | 0x6887e4 | INDIRECT@0x688804, MULTIEQUAL@0x68880c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6886b4 | INDIRECT@0x6886bc |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6886dc | INDIRECT@0x6886e4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x688704 | INDIRECT@0x68870c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x688748 | INDIRECT@0x688750 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x688784 | INDIRECT@0x68878c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6887c0 | INDIRECT@0x6887c8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6887ec | MULTIEQUAL@0x6887e4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x68880c | INDIRECT@0x688814 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x688834 | INDIRECT@0x68883c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x68885c | INDIRECT@0x688864 |
| local_24 | (unique, 0x100001e4, 4) | 0x6887e4 | INDIRECT@0x688804, MULTIEQUAL@0x68880c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6886b4 | INDIRECT@0x6886bc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6886dc | INDIRECT@0x6886e4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688704 | INDIRECT@0x68870c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688748 | INDIRECT@0x688750 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688784 | INDIRECT@0x68878c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6887c0 | INDIRECT@0x6887c8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6887ec | MULTIEQUAL@0x6887e4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68880c | INDIRECT@0x688814 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688834 | INDIRECT@0x68883c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68885c | INDIRECT@0x688864 |
| pAimEntity | (unique, 0x100001c8, 8) | 0x6887e4 | CAST@0x68888c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6886b4 | INDIRECT@0x6886bc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6886dc | INDIRECT@0x6886e4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688704 | INDIRECT@0x68870c |

### SSA Def-Use Graph

Nodes: 198 | Edges: 481

## Decompiler AST

Nodes: 674 | Edges: 673

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68867c | — |
| block_1 | BlockNode | B1 | 0x6886a0 | — |
| block_2 | BlockNode | B2 | 0x6886b4 | — |
| block_3 | BlockNode | B3 | 0x6886c8 | — |
| block_4 | BlockNode | B4 | 0x6886dc | — |
| block_5 | BlockNode | B5 | 0x6886f0 | — |
| block_6 | BlockNode | B6 | 0x688704 | — |
| block_7 | BlockNode | B7 | 0x688768 | — |
| block_8 | BlockNode | B8 | 0x688770 | — |
| block_9 | BlockNode | B9 | 0x688784 | — |
| block_10 | BlockNode | B10 | 0x68879c | — |
| block_11 | BlockNode | B11 | 0x68871c | — |
| block_12 | BlockNode | B12 | 0x6887a4 | — |
| block_13 | BlockNode | B13 | 0x6887ac | — |
| block_14 | BlockNode | B14 | 0x6887c0 | — |
| block_15 | BlockNode | B15 | 0x6887d8 | — |
| block_16 | BlockNode | B16 | 0x688724 | — |
| block_17 | BlockNode | B17 | 0x68872c | — |
| block_18 | BlockNode | B18 | 0x688734 | — |
| block_19 | BlockNode | B19 | 0x688748 | — |
| block_20 | BlockNode | B20 | 0x688760 | — |
| block_21 | BlockNode | B21 | 0x6887ec | — |
| block_22 | BlockNode | B22 | 0x6887e4 | — |
| block_23 | BlockNode | B23 | 0x6887f8 | — |
| block_24 | BlockNode | B24 | 0x68880c | — |
| block_25 | BlockNode | B25 | 0x688820 | — |
| block_26 | BlockNode | B26 | 0x688834 | — |
| block_27 | BlockNode | B27 | 0x688848 | — |
| block_28 | BlockNode | B28 | 0x68885c | — |
| stmt_0 | StmtNode | assignment | 0x68867c | 0 |
| expr_1 | ExprNode | (unique, 0x100001eb, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68869c | 1 |
| expr_3 | ExprNode | None (ram, 0x6886b4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6886a0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6886a8 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6886ac | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6886ac | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6886ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6886ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6886ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6886ac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6886ac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6886ac | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6886b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6886b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6886b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6886b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6886b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6886b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6886b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6886bc | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6886bc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6886bc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6886bc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6886bc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6886bc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6886bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6886bc | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f1, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6886bc | 27 |
| expr_55 | ExprNode | (unique, 0x100001ec, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6886bc | 28 |
| expr_57 | ExprNode | (unique, 0x100001f1, 1) (unique, 0x100001eb, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6886c4 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6886c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6886dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6886c8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6886d0 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6886d4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6886d4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6886d4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6886d4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6886d4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6886d4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6886d4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6886d4 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6886dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6886dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6886dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x6886dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6886dc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6886dc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6886dc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6886e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6886e4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6886e4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6886e4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6886e4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6886e4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6886e4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6886e4 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f2, 1), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6886e4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ed, 1) (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6886e4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f2, 1) (unique, 0x100001ec, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6886ec | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6886ec | 59 |
| expr_119 | ExprNode | None (ram, 0x688704, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6886f0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6886f8 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6886fc | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6886fc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6886fc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6886fc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6886fc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6886fc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6886fc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6886fc | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x688704 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x688704 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x688704 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x688704 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x688704 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x688704 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x688704 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x68870c | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68870c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68870c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68870c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68870c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68870c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68870c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68870c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f3, 1), (const, 0x6e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68870c | 85 |
| expr_171 | ExprNode | (unique, 0x100001ee, 1) (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x68870c | 86 |
| expr_173 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x100001ed, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x688714 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x688718 | 88 |
| expr_177 | ExprNode | None (ram, 0x688768, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x68871c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x688720 | 90 |
| expr_181 | ExprNode | None (ram, 0x6887a4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x688724 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x688728 | 92 |
| expr_185 | ExprNode | None (ram, 0x6887ec, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x688730 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x688730 | 94 |
| expr_189 | ExprNode | None (ram, 0x688748, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x688734 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x68873c | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | call | 0x688740 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x688740 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x688740 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x688740 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x688740 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x688740 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x688740 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x688748 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x688748 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x688748 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x688748 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x688748 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x688748 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x688750 | 110 |
| expr_221 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x688750 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x688750 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x688750 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x688750 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x688750 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x688750 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f6, 1), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x688750 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f6, 1) (unique, 0x100001ee, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x688758 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x68875c | 119 |
| expr_239 | ExprNode | None (ram, 0x6887ec, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x688760 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000217, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x688760 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x688760 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x688760 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x688760 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xc3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x688760 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x688760 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x688760 | 127 |
| expr_255 | ExprNode | (unique, 0x10000217, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x688764 | 128 |
| expr_257 | ExprNode | None (ram, 0x6887dc, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x688764 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fb, 1) (ram, 0xd88608, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x68876c | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x68876c | 131 |
| expr_263 | ExprNode | None (ram, 0x688784, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x688770 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x688778 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | call | 0x68877c | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68877c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68877c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68877c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68877c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x1b8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68877c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68877c | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1b8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x688784 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x688784 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x688784 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x688784 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x688784 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x688784 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_294 | StmtNode | call | 0x68878c | 147 |
| expr_295 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68878c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x68878c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x68878c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68878c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x1c5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68878c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1c5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x68878c | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f4, 1), (const, 0x1c5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68878c | 154 |
| expr_309 | ExprNode | (unique, 0x100001f4, 1) (unique, 0x100001ee, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x688794 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x688798 | 156 |
| expr_313 | ExprNode | None (ram, 0x6887ec, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | call | 0x68879c | 157 |
| expr_315 | ExprNode | (unique, 0x10000203, 8) (ram, 0x31fc40, 8), (unique, 0x100001ff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x68879c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68879c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68879c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68879c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x1d5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68879c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x68879c | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x68879c | 164 |
| expr_329 | ExprNode | (unique, 0x100001ff, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x68879c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (unique, 0x10000203, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6887a0 | 166 |
| expr_333 | ExprNode | None (ram, 0x6887dc, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6887a0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001fd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6887a8 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x6887a8 | 169 |
| expr_339 | ExprNode | None (ram, 0x6887c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6887ac | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6887b4 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | call | 0x6887b8 | 172 |
| expr_345 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6887b8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6887b8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x188, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6887b8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x188, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6887b8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x188, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6887b8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x188, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6887b8 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x188, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6887c0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6887c0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6887c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6887c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6887c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x6887c0 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6887c8 | 185 |
| expr_371 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6887c8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x195, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6887c8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x195, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6887c8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x195, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6887c8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x195, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6887c8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x195, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6887c8 | 191 |
| expr_383 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001f5, 1), (const, 0x195, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6887c8 | 192 |
| expr_385 | ExprNode | (unique, 0x100001f5, 1) (unique, 0x100001ee, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6887d0 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6887d4 | 194 |
| expr_389 | ExprNode | None (ram, 0x6887ec, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x6887d8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000020f, 8) (ram, 0x328630, 8), (unique, 0x1000020b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6887d8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6887d8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6887d8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1a5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6887d8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x1a5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6887d8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1a5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6887d8 | 201 |
| expr_403 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6887d8 | 202 |
| expr_405 | ExprNode | (unique, 0x100001fc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6887d8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000020b, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6887d8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6887e4 | 205 |
| expr_411 | ExprNode | (unique, 0x100001c7, 1) (unique, 0x100001e8, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6887e4 | 206 |
| expr_413 | ExprNode | None (ram, 0x6887f8, 1), (unique, 0x100001c7, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6887e4 | 207 |
| expr_415 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_416 | StmtNode | assignment | 0x6887e4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001d0, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x6887e4 | 209 |
| expr_419 | ExprNode | (unique, 0x100001d4, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x6887e4 | 210 |
| expr_421 | ExprNode | (unique, 0x100001d8, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x6887e4 | 211 |
| expr_423 | ExprNode | (unique, 0x100001dc, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x6887e4 | 212 |
| expr_425 | ExprNode | (unique, 0x100001e4, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6887e4 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e8, 1) (unique, 0x100001fa, 1), (unique, 0x100001fb, 1), (un... | — | — |
| stmt_428 | StmtNode | assignment | 0x6887ec | 214 |
| expr_429 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6887ec | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6887ec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x6887ec | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x6887ec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6887ec | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6887ec | 220 |
| expr_441 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_442 | StmtNode | assignment | 0x6887f4 | 221 |
| expr_443 | ExprNode | (unique, 0x100001fa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6887f8 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x688800 | 223 |
| expr_447 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | call | 0x688804 | 224 |
| expr_449 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x688804 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100001d0, 4), (const, 0x16c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x688804 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100001d4, 4), (const, 0x16c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x688804 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001d8, 4), (const, 0x16c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x688804 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb4, 8) (unique, 0x100001dc, 8), (const, 0x16c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x688804 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001e4, 4), (const, 0x16c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x688804 | 230 |
| expr_461 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x16c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x68880c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (unique, 0x100... | — | — |
| stmt_464 | StmtNode | assignment | 0x68880c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (unique, 0x100... | — | — |
| stmt_466 | StmtNode | assignment | 0x68880c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (unique, 0x100... | — | — |
| stmt_468 | StmtNode | assignment | 0x68880c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (unique, 0x100... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68867c | (unique, 0x100001eb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001eb, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68869c | if ((ram, 0xd88608, 1)) goto (ram, 0x6886b4, 1) |  | (ram, 0x6886b4, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6886a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x6886a8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6886ac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6886ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x6886ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x6886ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x6886ac | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x6886ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x6886ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x6886ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6886b4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 13 | 0x6886b4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 14 | 0x6886b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 15 | 0x6886b4 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 16 | 0x6886b4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x6886b4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 18 | 0x6886b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 19 | 0x6886bc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x6886bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x32, 4) | inferred |
| 21 | 0x6886bc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | inferred |
| 22 | 0x6886bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 23 | 0x6886bc | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x32, 4) | inferred |
| 24 | 0x6886bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x6886bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 26 | 0x6886bc | (ram, 0xd88608, 1) = indirect((unique, 0x100001f1, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f1, 1), (const, 0x32, 4) | inferred |
| 27 | 0x6886bc | (unique, 0x100001ec, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ec, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x6886bc | (unique, 0x100001f1, 1) = copy((unique, 0x100001eb, 1)) | (unique, 0x100001f1, 1) | (unique, 0x100001eb, 1) | inferred |
| 29 | 0x6886c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 30 | 0x6886c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6886dc, 1) |  | (ram, 0x6886dc, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x6886c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 32 | 0x6886d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x6886d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x6886d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 35 | 0x6886d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x45, 4) | inferred |
| 36 | 0x6886d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | inferred |
| 37 | 0x6886d4 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x45, 4) | inferred |
| 38 | 0x6886d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | inferred |
| 39 | 0x6886d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | inferred |
| 40 | 0x6886d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 41 | 0x6886dc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 42 | 0x6886dc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 43 | 0x6886dc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 44 | 0x6886dc | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 45 | 0x6886dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 46 | 0x6886dc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 47 | 0x6886dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 48 | 0x6886e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 49 | 0x6886e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 50 | 0x6886e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | inferred |
| 51 | 0x6886e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | inferred |
| 52 | 0x6886e4 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x54, 4) | inferred |
| 53 | 0x6886e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | inferred |
| 54 | 0x6886e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x54, 4) | inferred |
| 55 | 0x6886e4 | (ram, 0xd88608, 1) = indirect((unique, 0x100001f2, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f2, 1), (const, 0x54, 4) | inferred |
| 56 | 0x6886e4 | (unique, 0x100001ed, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ed, 1) | (ram, 0xd88608, 1) | inferred |
| 57 | 0x6886e4 | (unique, 0x100001f2, 1) = copy((unique, 0x100001ec, 1)) | (unique, 0x100001f2, 1) | (unique, 0x100001ec, 1) | inferred |
| 58 | 0x6886ec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 59 | 0x6886ec | if ((unique, 0x31500, 1)) goto (ram, 0x688704, 1) |  | (ram, 0x688704, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x6886f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 61 | 0x6886f8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x6886fc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 63 | 0x6886fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 64 | 0x6886fc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | inferred |
| 65 | 0x6886fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x67, 4) | inferred |
| 66 | 0x6886fc | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x67, 4) | inferred |
| 67 | 0x6886fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | inferred |
| 68 | 0x6886fc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | inferred |
| 69 | 0x6886fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 70 | 0x688704 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 71 | 0x688704 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 72 | 0x688704 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 73 | 0x688704 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 74 | 0x688704 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 75 | 0x688704 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 76 | 0x688704 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 77 | 0x68870c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 78 | 0x68870c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x68870c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6e, 4) | inferred |
| 80 | 0x68870c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6e, 4) | inferred |
| 81 | 0x68870c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x6e, 4) | inferred |
| 82 | 0x68870c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 83 | 0x68870c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | inferred |
| 84 | 0x68870c | (ram, 0xd88608, 1) = indirect((unique, 0x100001f3, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f3, 1), (const, 0x6e, 4) | inferred |
| 85 | 0x68870c | (unique, 0x100001ee, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ee, 1) | (ram, 0xd88608, 1) | inferred |
| 86 | 0x68870c | (unique, 0x100001f3, 1) = copy((unique, 0x100001ed, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001ed, 1) | inferred |
| 87 | 0x688714 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 88 | 0x688718 | if ((register, 0x108, 1)) goto (ram, 0x688768, 1) |  | (ram, 0x688768, 1), (register, 0x108, 1) | inferred |
| 89 | 0x68871c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | inferred |
| 90 | 0x688720 | if ((register, 0x108, 1)) goto (ram, 0x6887a4, 1) |  | (ram, 0x6887a4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x688724 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 92 | 0x688728 | if ((register, 0x108, 1)) goto (ram, 0x6887ec, 1) |  | (ram, 0x6887ec, 1), (register, 0x108, 1) | inferred |
| 93 | 0x688730 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 94 | 0x688730 | if ((unique, 0x31500, 1)) goto (ram, 0x688748, 1) |  | (ram, 0x688748, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x688734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 96 | 0x68873c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x688740 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 98 | 0x688740 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | inferred |
| 99 | 0x688740 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa6, 4) | inferred |
| 100 | 0x688740 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa6, 4) | inferred |
| 101 | 0x688740 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x688740 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4) | inferred |
| 103 | 0x688740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 104 | 0x688748 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 105 | 0x688748 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 106 | 0x688748 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 107 | 0x688748 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 108 | 0x688748 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 109 | 0x688748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 110 | 0x688750 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 111 | 0x688750 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | inferred |
| 112 | 0x688750 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x688750 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x688750 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x688750 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | inferred |
| 116 | 0x688750 | (ram, 0xd88608, 1) = indirect((unique, 0x100001f6, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f6, 1), (const, 0xb3, 4) | inferred |
| 117 | 0x688750 | (unique, 0x100001f6, 1) = copy((unique, 0x100001ee, 1)) | (unique, 0x100001f6, 1) | (unique, 0x100001ee, 1) | inferred |
| 118 | 0x688758 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | inferred |
| 119 | 0x68875c | if ((register, 0x108, 1)) goto (ram, 0x6887ec, 1) |  | (ram, 0x6887ec, 1), (register, 0x108, 1) | inferred |
| 120 | 0x688760 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000217, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000217, 4) | inferred |
| 121 | 0x688760 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4) | inferred |
| 122 | 0x688760 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc3, 4) | inferred |
| 123 | 0x688760 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | inferred |
| 124 | 0x688760 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xc3, 4) | inferred |
| 125 | 0x688760 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4) | inferred |
| 126 | 0x688760 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 127 | 0x688760 | (unique, 0x10000217, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000217, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 128 | 0x688764 | branch((ram, 0x6887dc, 1)) |  | (ram, 0x6887dc, 1) | inferred |
| 129 | 0x688764 | (unique, 0x100001fb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001fb, 1) | (ram, 0xd88608, 1) | inferred |
| 130 | 0x68876c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 131 | 0x68876c | if ((unique, 0x31500, 1)) goto (ram, 0x688784, 1) |  | (ram, 0x688784, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x688770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 133 | 0x688778 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x68877c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 135 | 0x68877c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | inferred |
| 136 | 0x68877c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4) | inferred |
| 137 | 0x68877c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4) | inferred |
| 138 | 0x68877c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1b8, 4) | inferred |
| 139 | 0x68877c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1b8, 4) | inferred |
| 140 | 0x68877c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b8, 4) | inferred |
| 141 | 0x688784 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 142 | 0x688784 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 143 | 0x688784 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 144 | 0x688784 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 145 | 0x688784 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 146 | 0x688784 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 147 | 0x68878c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 148 | 0x68878c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4) | inferred |
| 149 | 0x68878c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4) | inferred |
| 150 | 0x68878c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4) | inferred |
| 151 | 0x68878c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1c5, 4) | inferred |
| 152 | 0x68878c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1c5, 4) | inferred |
| 153 | 0x68878c | (ram, 0xd88608, 1) = indirect((unique, 0x100001f4, 1), (const, 0x1c5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f4, 1), (const, 0x1c5, 4) | inferred |
| 154 | 0x68878c | (unique, 0x100001f4, 1) = copy((unique, 0x100001ee, 1)) | (unique, 0x100001f4, 1) | (unique, 0x100001ee, 1) | inferred |
| 155 | 0x688794 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | inferred |
| 156 | 0x688798 | if ((register, 0x108, 1)) goto (ram, 0x6887ec, 1) |  | (ram, 0x6887ec, 1), (register, 0x108, 1) | inferred |
| 157 | 0x68879c | (unique, 0x10000203, 8) = (ram, 0x31fc40, 8)((unique, 0x100001ff, 4)) | (unique, 0x10000203, 8) | (ram, 0x31fc40, 8), (unique, 0x100001ff, 4) | inferred |
| 158 | 0x68879c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4) | inferred |
| 159 | 0x68879c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4) | inferred |
| 160 | 0x68879c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | inferred |
| 161 | 0x68879c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1d5, 4) | inferred |
| 162 | 0x68879c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4) | inferred |
| 163 | 0x68879c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d5, 4) | inferred |
| 164 | 0x68879c | (unique, 0x100001ff, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100001ff, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 165 | 0x68879c | (register, 0x4000, 8) = cast((unique, 0x10000203, 8)) | (register, 0x4000, 8) | (unique, 0x10000203, 8) | inferred |
| 166 | 0x6887a0 | branch((ram, 0x6887dc, 1)) |  | (ram, 0x6887dc, 1) | inferred |
| 167 | 0x6887a0 | (unique, 0x100001fd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001fd, 1) | (ram, 0xd88608, 1) | inferred |
| 168 | 0x6887a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 169 | 0x6887a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6887c0, 1) |  | (ram, 0x6887c0, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x6887ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 171 | 0x6887b4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 172 | 0x6887b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 173 | 0x6887b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | inferred |
| 174 | 0x6887b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x188, 4) | inferred |
| 175 | 0x6887b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x188, 4) | inferred |
| 176 | 0x6887b8 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x188, 4) | inferred |
| 177 | 0x6887b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x188, 4) | inferred |
| 178 | 0x6887b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x188, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x188, 4) | inferred |
| 179 | 0x6887c0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 180 | 0x6887c0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 181 | 0x6887c0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 182 | 0x6887c0 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 183 | 0x6887c0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 184 | 0x6887c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 185 | 0x6887c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 186 | 0x6887c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x195, 4) | inferred |
| 187 | 0x6887c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x195, 4) | inferred |
| 188 | 0x6887c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x195, 4) | inferred |
| 189 | 0x6887c8 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x195, 4) | inferred |
| 190 | 0x6887c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x195, 4) | inferred |
| 191 | 0x6887c8 | (ram, 0xd88608, 1) = indirect((unique, 0x100001f5, 1), (const, 0x195, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f5, 1), (const, 0x195, 4) | inferred |
| 192 | 0x6887c8 | (unique, 0x100001f5, 1) = copy((unique, 0x100001ee, 1)) | (unique, 0x100001f5, 1) | (unique, 0x100001ee, 1) | inferred |
| 193 | 0x6887d0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4) | inferred |
| 194 | 0x6887d4 | if ((register, 0x108, 1)) goto (ram, 0x6887ec, 1) |  | (ram, 0x6887ec, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6887d8 | (unique, 0x1000020f, 8) = (ram, 0x328630, 8)((unique, 0x1000020b, 4)) | (unique, 0x1000020f, 8) | (ram, 0x328630, 8), (unique, 0x1000020b, 4) | inferred |
| 196 | 0x6887d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4) | inferred |
| 197 | 0x6887d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4) | inferred |
| 198 | 0x6887d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a5, 4) | inferred |
| 199 | 0x6887d8 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x1a5, 4) | inferred |
| 200 | 0x6887d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1a5, 4) | inferred |
| 201 | 0x6887d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a5, 4) | inferred |
| 202 | 0x6887d8 | (unique, 0x100001fc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001fc, 1) | (ram, 0xd88608, 1) | inferred |
| 203 | 0x6887d8 | (unique, 0x1000020b, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000020b, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 204 | 0x6887d8 | (register, 0x4000, 8) = cast((unique, 0x1000020f, 8)) | (register, 0x4000, 8) | (unique, 0x1000020f, 8) | inferred |
| 205 | 0x6887e4 | (unique, 0x100001c7, 1) = int_notequal((unique, 0x100001e8, 1), (const, 0x0, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001e8, 1), (const, 0x0, 1) | inferred |
| 206 | 0x6887e4 | if ((unique, 0x100001c7, 1)) goto (ram, 0x6887f8, 1) |  | (ram, 0x6887f8, 1), (unique, 0x100001c7, 1) | inferred |
| 207 | 0x6887e4 | (unique, 0x100001c8, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 208 | 0x6887e4 | (unique, 0x100001d0, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x100001d0, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 209 | 0x6887e4 | (unique, 0x100001d4, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x100001d4, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 210 | 0x6887e4 | (unique, 0x100001d8, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x100001d8, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 211 | 0x6887e4 | (unique, 0x100001dc, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (unique, 0x100001dc, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (st... | inferred |
| 212 | 0x6887e4 | (unique, 0x100001e4, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001e4, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 213 | 0x6887e4 | (unique, 0x100001e8, 1) = phi((unique, 0x100001fa, 1), (unique, 0x100001fb, 1), (unique, 0x100001fc, 1), (unique, 0x100001fd, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001fa, 1), (unique, 0x100001fb, 1), (unique, 0x100001... | inferred |
| 214 | 0x6887ec | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x6887ec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 216 | 0x6887ec | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 217 | 0x6887ec | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 218 | 0x6887ec | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8), (st... | inferred |
| 219 | 0x6887ec | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 220 | 0x6887ec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 221 | 0x6887f4 | (unique, 0x100001fa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001fa, 1) | (ram, 0xd88608, 1) | inferred |
| 222 | 0x6887f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 223 | 0x688800 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x688804 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 225 | 0x688804 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100001d0, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100001d0, 4), (const, 0x16c, 4) | inferred |
| 226 | 0x688804 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100001d4, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100001d4, 4), (const, 0x16c, 4) | inferred |
| 227 | 0x688804 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001d8, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001d8, 4), (const, 0x16c, 4) | inferred |
| 228 | 0x688804 | (stack, 0xffffffffffffffb4, 8) = indirect((unique, 0x100001dc, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb4, 8) | (unique, 0x100001dc, 8), (const, 0x16c, 4) | inferred |
| 229 | 0x688804 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x100001e4, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001e4, 4), (const, 0x16c, 4) | inferred |
| 230 | 0x688804 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16c, 4) | inferred |
| 231 | 0x68880c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (unique, 0x100001d0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x100001d0, 4) | inferred |
| 232 | 0x68880c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x100001d4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x100001d4, 4) | inferred |
| 233 | 0x68880c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (unique, 0x100001d8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x100001d8, 4) | inferred |
| 234 | 0x68880c | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (unique, 0x100001dc, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (unique, 0x100001dc, 8) | inferred |
| 235 | 0x68880c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x100001e4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x100001e4, 4) | inferred |
| 236 | 0x68880c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 237 | 0x688814 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 238 | 0x688814 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | inferred |
| 239 | 0x688814 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd7, 4) | inferred |
| 240 | 0x688814 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4) | inferred |
| 241 | 0x688814 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xd7, 4) | inferred |
| 242 | 0x688814 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4) | inferred |
| 243 | 0x688814 | (ram, 0xd88608, 1) = indirect((unique, 0x100001f7, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f7, 1), (const, 0xd7, 4) | inferred |
| 244 | 0x688814 | (unique, 0x100001ef, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ef, 1) | (ram, 0xd88608, 1) | inferred |
| 245 | 0x688814 | (unique, 0x100001f7, 1) = copy((unique, 0x1000021b, 1)) | (unique, 0x100001f7, 1) | (unique, 0x1000021b, 1) | inferred |
| 246 | 0x688814 | (unique, 0x1000021b, 1) = cast((unique, 0x100001e8, 1)) | (unique, 0x1000021b, 1) | (unique, 0x100001e8, 1) | inferred |
| 247 | 0x68881c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 248 | 0x68881c | if ((unique, 0x31500, 1)) goto (ram, 0x688834, 1) |  | (ram, 0x688834, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x688820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 250 | 0x688828 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 251 | 0x68882c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 252 | 0x68882c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | inferred |
| 253 | 0x68882c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xea, 4) | inferred |
| 254 | 0x68882c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xea, 4) | inferred |
| 255 | 0x68882c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xea, 4) | inferred |
| 256 | 0x68882c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xea, 4) | inferred |
| 257 | 0x68882c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 258 | 0x688834 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 259 | 0x688834 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 260 | 0x688834 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 261 | 0x688834 | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 262 | 0x688834 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 263 | 0x688834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 264 | 0x68883c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 265 | 0x68883c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4) | inferred |
| 266 | 0x68883c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | inferred |
| 267 | 0x68883c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4) | inferred |
| 268 | 0x68883c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xf7, 4) | inferred |
| 269 | 0x68883c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4) | inferred |
| 270 | 0x68883c | (ram, 0xd88608, 1) = indirect((unique, 0x100001f8, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f8, 1), (const, 0xf7, 4) | inferred |
| 271 | 0x68883c | (unique, 0x100001f0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001f0, 1) | (ram, 0xd88608, 1) | inferred |
| 272 | 0x68883c | (unique, 0x100001f8, 1) = copy((unique, 0x100001ef, 1)) | (unique, 0x100001f8, 1) | (unique, 0x100001ef, 1) | inferred |
| 273 | 0x688844 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 274 | 0x688844 | if ((unique, 0x31500, 1)) goto (ram, 0x68885c, 1) |  | (ram, 0x68885c, 1), (unique, 0x31500, 1) | inferred |
| 275 | 0x688848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 276 | 0x688850 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x688854 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 278 | 0x688854 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4) | inferred |
| 279 | 0x688854 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10a, 4) | inferred |
| 280 | 0x688854 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10a, 4) | inferred |
| 281 | 0x688854 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x10a, 4) | inferred |
| 282 | 0x688854 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x10a, 4) | inferred |
| 283 | 0x688854 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10a, 4) | inferred |
| 284 | 0x68885c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 285 | 0x68885c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 286 | 0x68885c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 287 | 0x68885c | (stack, 0xffffffffffffffb4, 8) = phi((stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb4, 8) | inferred |
| 288 | 0x68885c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 289 | 0x68885c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 290 | 0x688864 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 291 | 0x688864 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x117, 4) | inferred |
| 292 | 0x688864 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x117, 4) | inferred |
| 293 | 0x688864 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | inferred |
| 294 | 0x688864 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x117, 4) | inferred |
| 295 | 0x688864 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x117, 4) | inferred |
| 296 | 0x688864 | (ram, 0xd88608, 1) = indirect((unique, 0x100001f9, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001f9, 1), (const, 0x117, 4) | inferred |
| 297 | 0x688864 | (unique, 0x100001f9, 1) = copy((unique, 0x100001f0, 1)) | (unique, 0x100001f9, 1) | (unique, 0x100001f0, 1) | inferred |
| 298 | 0x68886c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 299 | 0x68886c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4) | inferred |
| 300 | 0x68886c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x11a, 4) | inferred |
| 301 | 0x68886c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4) | inferred |
| 302 | 0x68886c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x11a, 4) | inferred |
| 303 | 0x68886c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11a, 4) | inferred |
| 304 | 0x68886c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11a, 4) | inferred |
| 305 | 0x688878 | (unique, 0x10000117, 12) = piece((unique, 0x1000011b, 8), (unique, 0x10000117, 4)) | (unique, 0x10000117, 12) | (unique, 0x1000011b, 8), (unique, 0x10000117, 4) | inferred |
| 306 | 0x688878 | (unique, 0x10000117, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000117, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 307 | 0x688878 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb4, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 8), (const, 0x0, 4) | inferred |
| 308 | 0x688878 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb4, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb4, 8), (const, 0x4, 4) | inferred |
| 309 | 0x688878 | (unique, 0x1000011b, 8) = piece((unique, 0x1000011f, 4), (unique, 0x1000011b, 4)) | (unique, 0x1000011b, 8) | (unique, 0x1000011f, 4), (unique, 0x1000011b, 4) | inferred |
| 310 | 0x688878 | (unique, 0x1000011b, 4) = copy((unique, 0x1000021c, 4)) | (unique, 0x1000011b, 4) | (unique, 0x1000021c, 4) | inferred |
| 311 | 0x688878 | (unique, 0x1000011f, 4) = copy((unique, 0x10000220, 4)) | (unique, 0x1000011f, 4) | (unique, 0x10000220, 4) | inferred |
| 312 | 0x688878 | (unique, 0x1000021c, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000021c, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 313 | 0x688878 | (unique, 0x10000220, 4) = cast((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000220, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 314 | 0x688880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 315 | 0x68888c | (ram, 0x32f830, 8)((unique, 0x10000224, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (unique, 0x1000022c, 8), (unique, 0x10000117, 12), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) |  | (ram, 0x32f830, 8), (unique, 0x10000224, 8), (stack, 0xffffffffffff... | inferred |
| 316 | 0x68888c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x146, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x146, 4) | inferred |
| 317 | 0x68888c | (unique, 0x10000224, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x68888c | (unique, 0x1000022c, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001c8, 8) | inferred |
| 319 | 0x688890 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x6888a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x6888a4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x68867c\n0x68869c"]
    BB1["Block 1\n0x6886a0\n0x6886b0"]
    BB2["Block 2\n0x6886b4\n0x6886c4"]
    BB3["Block 3\n0x6886c8\n0x6886d8"]
    BB4["Block 4\n0x6886dc\n0x6886ec"]
    BB5["Block 5\n0x6886f0\n0x688700"]
    BB6["Block 6\n0x688704\n0x688718"]
    BB7["Block 7\n0x688768\n0x68876c"]
    BB8["Block 8\n0x688770\n0x688780"]
    BB9["Block 9\n0x688784\n0x688798"]
    BB10["Block 10\n0x68879c\n0x6887a0"]
    BB11["Block 11\n0x68871c\n0x688720"]
    BB12["Block 12\n0x6887a4\n0x6887a8"]
    BB13["Block 13\n0x6887ac\n0x6887bc"]
    BB14["Block 14\n0x6887c0\n0x6887d4"]
    BB15["Block 15\n0x6887d8\n0x6887d8"]
    BB16["Block 16\n0x688724\n0x688728"]
    BB17["Block 17\n0x68872c\n0x688730"]
    BB18["Block 18\n0x688734\n0x688744"]
    BB19["Block 19\n0x688748\n0x68875c"]
    BB20["Block 20\n0x688760\n0x688764"]
    BB21["Block 21\n0x6887ec\n0x6887f4"]
    BB22["Block 22\n0x6887e4\n0x6887e4"]
    BB23["Block 23\n0x6887f8\n0x688808"]
    BB24["Block 24\n0x68880c\n0x68881c"]
    BB25["Block 25\n0x688820\n0x688830"]
    BB26["Block 26\n0x688834\n0x688844"]
    BB27["Block 27\n0x688848\n0x688858"]
    BB28["Block 28\n0x68885c\n0x6888a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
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
| 0 | 0x68867c | 0x68869c | 0 | 2 |
| 1 | 0x6886a0 | 0x6886b0 | 1 | 1 |
| 2 | 0x6886b4 | 0x6886c4 | 2 | 2 |
| 3 | 0x6886c8 | 0x6886d8 | 1 | 1 |
| 4 | 0x6886dc | 0x6886ec | 2 | 2 |
| 5 | 0x6886f0 | 0x688700 | 1 | 1 |
| 6 | 0x688704 | 0x688718 | 2 | 2 |
| 7 | 0x688768 | 0x68876c | 1 | 2 |
| 8 | 0x688770 | 0x688780 | 1 | 1 |
| 9 | 0x688784 | 0x688798 | 2 | 2 |
| 10 | 0x68879c | 0x6887a0 | 1 | 1 |
| 11 | 0x68871c | 0x688720 | 1 | 2 |
| 12 | 0x6887a4 | 0x6887a8 | 1 | 2 |
| 13 | 0x6887ac | 0x6887bc | 1 | 1 |
| 14 | 0x6887c0 | 0x6887d4 | 2 | 2 |
| 15 | 0x6887d8 | 0x6887d8 | 1 | 1 |
| 16 | 0x688724 | 0x688728 | 1 | 2 |
| 17 | 0x68872c | 0x688730 | 1 | 2 |
| 18 | 0x688734 | 0x688744 | 1 | 1 |
| 19 | 0x688748 | 0x68875c | 2 | 2 |
| 20 | 0x688760 | 0x688764 | 1 | 1 |
| 21 | 0x6887ec | 0x6887f4 | 4 | 1 |
| 22 | 0x6887e4 | 0x6887e4 | 4 | 2 |
| 23 | 0x6887f8 | 0x688808 | 1 | 1 |
| 24 | 0x68880c | 0x68881c | 2 | 2 |
| 25 | 0x688820 | 0x688830 | 1 | 1 |
| 26 | 0x688834 | 0x688844 | 2 | 2 |
| 27 | 0x688848 | 0x688858 | 1 | 1 |
| 28 | 0x68885c | 0x6888a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x68867c\n0x68869f"]
    BB1["Block 1\n0x6886a0\n0x6886b3"]
    BB2["Block 2\n0x6886b4\n0x6886c7"]
    BB3["Block 3\n0x6886c8\n0x6886db"]
    BB4["Block 4\n0x6886dc\n0x6886ef"]
    BB5["Block 5\n0x6886f0\n0x688703"]
    BB6["Block 6\n0x688704\n0x68871b"]
    BB7["Block 7\n0x68871c\n0x688723"]
    BB8["Block 8\n0x688724\n0x68872b"]
    BB9["Block 9\n0x68872c\n0x688733"]
    BB10["Block 10\n0x688734\n0x688747"]
    BB11["Block 11\n0x688748\n0x68875f"]
    BB12["Block 12\n0x688760\n0x688767"]
    BB13["Block 13\n0x688768\n0x68876f"]
    BB14["Block 14\n0x688770\n0x688783"]
    BB15["Block 15\n0x688784\n0x68879b"]
    BB16["Block 16\n0x68879c\n0x6887a3"]
    BB17["Block 17\n0x6887a4\n0x6887ab"]
    BB18["Block 18\n0x6887ac\n0x6887bf"]
    BB19["Block 19\n0x6887c0\n0x6887d7"]
    BB20["Block 20\n0x6887d8\n0x6887db"]
    BB21["Block 21\n0x6887dc\n0x6887e7"]
    BB22["Block 22\n0x6887e8\n0x6887eb"]
    BB23["Block 23\n0x6887ec\n0x6887f7"]
    BB24["Block 24\n0x6887f8\n0x68880b"]
    BB25["Block 25\n0x68880c\n0x68881f"]
    BB26["Block 26\n0x688820\n0x688833"]
    BB27["Block 27\n0x688834\n0x688847"]
    BB28["Block 28\n0x688848\n0x68885b"]
    BB29["Block 29\n0x68885c\n0x6888a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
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
| 0 | 0x68867c | 0x68869f | 9 |
| 1 | 0x6886a0 | 0x6886b3 | 5 |
| 2 | 0x6886b4 | 0x6886c7 | 5 |
| 3 | 0x6886c8 | 0x6886db | 5 |
| 4 | 0x6886dc | 0x6886ef | 5 |
| 5 | 0x6886f0 | 0x688703 | 5 |
| 6 | 0x688704 | 0x68871b | 6 |
| 7 | 0x68871c | 0x688723 | 2 |
| 8 | 0x688724 | 0x68872b | 2 |
| 9 | 0x68872c | 0x688733 | 2 |
| 10 | 0x688734 | 0x688747 | 5 |
| 11 | 0x688748 | 0x68875f | 6 |
| 12 | 0x688760 | 0x688767 | 2 |
| 13 | 0x688768 | 0x68876f | 2 |
| 14 | 0x688770 | 0x688783 | 5 |
| 15 | 0x688784 | 0x68879b | 6 |
| 16 | 0x68879c | 0x6887a3 | 2 |
| 17 | 0x6887a4 | 0x6887ab | 2 |
| 18 | 0x6887ac | 0x6887bf | 5 |
| 19 | 0x6887c0 | 0x6887d7 | 6 |
| 20 | 0x6887d8 | 0x6887db | 1 |
| 21 | 0x6887dc | 0x6887e7 | 3 |
| 22 | 0x6887e8 | 0x6887eb | 1 |
| 23 | 0x6887ec | 0x6887f7 | 3 |
| 24 | 0x6887f8 | 0x68880b | 5 |
| 25 | 0x68880c | 0x68881f | 5 |
| 26 | 0x688820 | 0x688833 | 5 |
| 27 | 0x688834 | 0x688847 | 5 |
| 28 | 0x688848 | 0x68885b | 5 |
| 29 | 0x68885c | 0x6888a7 | 19 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 6 | 21 |
| 6 | 22 |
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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f830, 8) |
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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointShooting_callee["CTaskComplexGoToPointShooting"]
    CreateTask -->|"call"| CTaskComplexGoToPointShooting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x3289e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6886ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6886bc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6886d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6886e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6886fc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68870c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688740` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688750` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x688760` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68877c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68878c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68879c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6887b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6887c8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x6887d8` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688804` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688814` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68882c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68883c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688854` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688864` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68886c` | No | Yes | operator_new |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x32f830` | `0x68888c` | No | Yes | CTaskComplexGoToPointShooting |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455a0` | — | — | DATA | No | Yes |
| `0x3289ec` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | COMPUTED_CALL | Yes | Yes |
| `0x87c4e8` | — | — | INDIRECTION | No | Yes |
| `0x8e0758` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
