# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686950` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x686950` .. `0x686ae7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:710
DWARF DIE: cfecb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686950
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundObject @ 0x31f190 | CTaskComplexWalkRoundObject
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:710
   DWARF DIE: cfecb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexWalkRoundObject::CreateTask(void)

{
  bool bVar1;
  CPed *pObject;
  CTaskComplexWalkRoundObject *this;
  int local_38;
  int local_34;
  CVector CStack_30;
  int local_24;
  
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vTargetPos@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CEntity * m_pObject@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar1 = UseDataFence;
  if (local_34 == 2) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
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
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_38 != -1) {
      pObject = (CPed *)CPools::GetVehicle(local_38);
      goto LAB_00686ab8;
    }
  }
  else if (local_34 == 4) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int slot@[???] */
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
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_38 != -1) {
      pObject = (CPed *)CPools::GetObject(local_38);
      goto LAB_00686ab8;
    }
  }
  else if (local_34 == 3) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_38 != -1) {
      pObject = CPools::GetPed(local_38);
      goto LAB_00686ab8;
    }
  }
  pObject = (CPed *)0x0;
LAB_00686ab8:
  this = CTask::operator_new(0x68);
  CTaskComplexWalkRoundObject(this,local_24,&CStack_30,(CEntity *)pObject);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686950` | **COPY** | `(unique, 0x10000127, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68696c` | **CBRANCH** | `` | `(ram, 0x686984, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x686970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686978` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68697c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68697c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68697c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68697c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68697c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x686984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x686984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x686984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x686984` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68698c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x68698c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68698c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68698c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68698c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012b, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68698c` | **COPY** | `(unique, 0x10000128, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x68698c` | **COPY** | `(unique, 0x1000012b, 1)` | `(unique, 0x10000127, 1)` | Direct copy/assignment of a value |
| 20 | `0x686994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x686994` | **CBRANCH** | `` | `(ram, 0x6869ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x686998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6869a0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6869a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6869a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6869a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6869a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6869a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6869ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6869ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6869ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6869ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6869b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 34 | `0x6869b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6869b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6869b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6869b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6869b4` | **COPY** | `(unique, 0x10000129, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x6869b4` | **COPY** | `(unique, 0x1000012c, 1)` | `(unique, 0x10000128, 1)` | Direct copy/assignment of a value |
| 40 | `0x6869bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6869bc` | **CBRANCH** | `` | `(ram, 0x6869d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6869c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6869c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6869cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x6869cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6869cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6869cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6869cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6869d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6869d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6869d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6869d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6869dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x6869dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6869dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6869dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6869dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6869dc` | **COPY** | `(unique, 0x1000012a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x6869dc` | **COPY** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000129, 1)` | Direct copy/assignment of a value |
| 60 | `0x6869e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 61 | `0x6869e8` | **CBRANCH** | `` | `(ram, 0x686a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6869ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 63 | `0x6869f0` | **CBRANCH** | `` | `(ram, 0x686a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6869f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 65 | `0x6869f8` | **CBRANCH** | `` | `(ram, 0x686ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x686a00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x686a00` | **CBRANCH** | `` | `(ram, 0x686a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x686a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x686a0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x686a10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 71 | `0x686a10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x686a10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x686a10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x686a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x686a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x686a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x686a20` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x686a20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x686a20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x686a20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000130, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x686a20` | **COPY** | `(unique, 0x10000130, 1)` | `(unique, 0x1000012a, 1)` | Direct copy/assignment of a value |
| 82 | `0x686a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 83 | `0x686a2c` | **CBRANCH** | `` | `(ram, 0x686ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x686a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 85 | `0x686a30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x686a30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x686a34` | **BRANCH** | `` | `(ram, 0x686aac, 1)` | Unconditional jump to target address |
| 88 | `0x686a3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x686a3c` | **CBRANCH** | `` | `(ram, 0x686a54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x686a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x686a48` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x686a4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 93 | `0x686a4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x686a4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x686a4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x686a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x686a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x686a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x686a5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 100 | `0x686a5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x686a5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x686a5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x686a5c` | **COPY** | `(unique, 0x1000012e, 1)` | `(unique, 0x1000012a, 1)` | Direct copy/assignment of a value |
| 104 | `0x686a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 105 | `0x686a68` | **CBRANCH** | `` | `(ram, 0x686ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x686a6c` | **CALL** | `(unique, 0x10000132, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 107 | `0x686a6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x686a6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x686a6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 110 | `0x686a70` | **BRANCH** | `` | `(ram, 0x686aac, 1)` | Unconditional jump to target address |
| 111 | `0x686a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x686a78` | **CBRANCH** | `` | `(ram, 0x686a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x686a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x686a84` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x686a88` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 116 | `0x686a88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x686a88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x686a88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x686a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x686a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x686a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x686a98` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 123 | `0x686a98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x686a98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x686a98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x686a98` | **COPY** | `(unique, 0x1000012f, 1)` | `(unique, 0x1000012a, 1)` | Direct copy/assignment of a value |
| 127 | `0x686aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 128 | `0x686aa4` | **CBRANCH** | `` | `(ram, 0x686ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x686aa8` | **CALL** | `(unique, 0x1000013a, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 130 | `0x686aa8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x686aa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x686aa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 133 | `0x686ab4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x686ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x686ab4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x686ab8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x686ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x686ab8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x686abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 140 | `0x686abc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x686abc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x686ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x686ad0` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 144 | `0x686ad0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x686ad0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 146 | `0x686ad4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 147 | `0x686ae4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014a, 8)` | Return from current function |
| 148 | `0x686ae4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 149 | `0x686ae4` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 936 | 961 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 936 | 961 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 937 | 961 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 937 | 960 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 938 | 960 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 939 | 960 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 939 | 959 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 940 | 959 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 941 | 959 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 941 | 957 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 948 | 955 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 949 | 955 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 192 | 949 | 757 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 942 | 957 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 943 | 957 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 331 | 943 | 612 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 945 | 956 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 946 | 956 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 283 | 946 | 663 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 962 | 987 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 962 | 987 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 963 | 987 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 963 | 986 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 964 | 986 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 965 | 986 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 965 | 985 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 966 | 985 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 967 | 985 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 123 | 967 | 844 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 988 | 1013 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 988 | 1013 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 989 | 1013 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 989 | 1012 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 990 | 1012 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 991 | 1012 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 991 | 1011 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 992 | 1011 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 993 | 1011 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 993 | 1009 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1000 | 1007 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1001 | 1007 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1001 | 1006 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1002 | 1010 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 994 | 1009 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 995 | 1009 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 995 | 1006 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 996 | 1010 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 997 | 1008 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 998 | 1008 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 998 | 1006 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 999 | 1010 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1006 | 1010 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1003 | 1010 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 219 | 1003 | 784 |
| bVar1 | (unique, 0x10000127, 1) | ? | — | 1168 | 1172 | 4 |
| bVar1 | (unique, 0x10000128, 1) | ? | — | 1169 | 1173 | 4 |
| bVar1 | (unique, 0x10000129, 1) | ? | — | 1170 | 1174 | 4 |
| bVar1 | (unique, 0x1000012a, 1) | ? | — | 1171 | 1177 | 6 |
| this | (register, 0x4000, 8) | ? | — | 205 | 220 | 15 |
| pObject | (register, 0x4000, 8) | ? | — | 199 | 900 | 701 |
| pObject | (register, 0x4000, 8) | ? | — | 900 | 1180 | 280 |
| pObject | (register, 0x4000, 8) | ? | — | 900 | 1179 | 279 |
| pObject | (register, 0x4098, 8) | ? | — | 900 | 1181 | 281 |
| pObject | (register, 0x4098, 8) | ? | — | 242 | 900 | 658 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686984 | INDIRECT@0x68698c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6869ac | INDIRECT@0x6869b4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6869d4 | INDIRECT@0x6869dc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686a18 | INDIRECT@0x686a20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686a54 | INDIRECT@0x686a5c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686a90 | INDIRECT@0x686a98 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686984 | INDIRECT@0x68698c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6869ac | INDIRECT@0x6869b4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6869d4 | INDIRECT@0x6869dc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686984 | INDIRECT@0x68698c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6869ac | INDIRECT@0x6869b4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6869d4 | INDIRECT@0x6869dc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686a18 | INDIRECT@0x686a20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686a54 | INDIRECT@0x686a5c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686a90 | INDIRECT@0x686a98 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686ab4 | MULTIEQUAL@0x686ab8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686ab8 | INDIRECT@0x686abc |
| pObject | (register, 0x4098, 8) | 0x686ab8 | CAST@0x686ad0 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 156

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686950 | — |
| block_1 | BlockNode | B1 | 0x686970 | — |
| block_2 | BlockNode | B2 | 0x686984 | — |
| block_3 | BlockNode | B3 | 0x686998 | — |
| block_4 | BlockNode | B4 | 0x6869ac | — |
| block_5 | BlockNode | B5 | 0x6869c0 | — |
| block_6 | BlockNode | B6 | 0x6869d4 | — |
| block_7 | BlockNode | B7 | 0x686a38 | — |
| block_8 | BlockNode | B8 | 0x686a40 | — |
| block_9 | BlockNode | B9 | 0x686a54 | — |
| block_10 | BlockNode | B10 | 0x686a6c | — |
| block_11 | BlockNode | B11 | 0x6869ec | — |
| block_12 | BlockNode | B12 | 0x686a74 | — |
| block_13 | BlockNode | B13 | 0x686a7c | — |
| block_14 | BlockNode | B14 | 0x686a90 | — |
| block_15 | BlockNode | B15 | 0x686aa8 | — |
| block_16 | BlockNode | B16 | 0x6869f4 | — |
| block_17 | BlockNode | B17 | 0x6869fc | — |
| block_18 | BlockNode | B18 | 0x686a04 | — |
| block_19 | BlockNode | B19 | 0x686a18 | — |
| block_20 | BlockNode | B20 | 0x686a30 | — |
| block_21 | BlockNode | B21 | 0x686ab4 | — |
| block_22 | BlockNode | B22 | 0x686ab8 | — |
| stmt_0 | StmtNode | assignment | 0x686950 | 0 |
| expr_1 | ExprNode | (unique, 0x10000127, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68696c | 1 |
| expr_3 | ExprNode | None (ram, 0x686984, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x686970 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686978 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68697c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68697c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68697c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68697c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68697c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x686984 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x686984 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x686984 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x686984 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68698c | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68698c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68698c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68698c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68698c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012b, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68698c | 18 |
| expr_37 | ExprNode | (unique, 0x10000128, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68698c | 19 |
| expr_39 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x10000127, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x686994 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x686994 | 21 |
| expr_43 | ExprNode | None (ram, 0x6869ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x686998 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6869a0 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6869a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6869a4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6869a4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6869a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6869a4 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6869ac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6869ac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6869ac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6869ac | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6869b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6869b4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6869b4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6869b4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6869b4 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012c, 1), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6869b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6869b4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012c, 1) (unique, 0x10000128, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6869bc | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6869bc | 41 |
| expr_83 | ExprNode | None (ram, 0x6869d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6869c0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6869c8 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6869cc | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6869cc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6869cc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6869cc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6869cc | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6869d4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6869d4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6869d4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6869d4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6869dc | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6869dc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6869dc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6869dc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6869dc | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012d, 1), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6869dc | 58 |
| expr_117 | ExprNode | (unique, 0x1000012a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6869dc | 59 |
| expr_119 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x10000129, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6869e4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6869e8 | 61 |
| expr_123 | ExprNode | None (ram, 0x686a38, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6869ec | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6869f0 | 63 |
| expr_127 | ExprNode | None (ram, 0x686a74, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6869f4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6869f8 | 65 |
| expr_131 | ExprNode | None (ram, 0x686ab4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x686a00 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x686a00 | 67 |
| expr_135 | ExprNode | None (ram, 0x686a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x686a04 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x686a0c | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | call | 0x686a10 | 70 |
| expr_141 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x686a10 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x686a10 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x686a10 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x686a18 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x686a18 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x686a18 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x686a20 | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x686a20 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x686a20 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x686a20 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000130, 1), (const, 0xb7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x686a20 | 81 |
| expr_163 | ExprNode | (unique, 0x10000130, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x686a28 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x686a2c | 83 |
| expr_167 | ExprNode | None (ram, 0x686ab4, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | call | 0x686a30 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x686a30 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x686a30 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x686a34 | 87 |
| expr_175 | ExprNode | None (ram, 0x686aac, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x686a3c | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x686a3c | 89 |
| expr_179 | ExprNode | None (ram, 0x686a54, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x686a40 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x686a48 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | call | 0x686a4c | 92 |
| expr_185 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x686a4c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x686a4c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x135, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x686a4c | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x135, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x686a54 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x686a54 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x686a54 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x686a5c | 99 |
| expr_199 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x686a5c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x142, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x686a5c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x142, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x686a5c | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012e, 1), (const, 0x142, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x686a5c | 103 |
| expr_207 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x686a64 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x686a68 | 105 |
| expr_211 | ExprNode | None (ram, 0x686ab4, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | call | 0x686a6c | 106 |
| expr_213 | ExprNode | (unique, 0x10000132, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x686a6c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x152, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x686a6c | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x152, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x686a6c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x686a70 | 110 |
| expr_221 | ExprNode | None (ram, 0x686aac, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x686a78 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x686a78 | 112 |
| expr_225 | ExprNode | None (ram, 0x686a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x686a7c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x686a84 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | call | 0x686a88 | 115 |
| expr_231 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x686a88 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x686a88 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x105, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x686a88 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x686a90 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x686a90 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x686a90 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x686a98 | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x686a98 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x686a98 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x112, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x686a98 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012f, 1), (const, 0x112, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x686a98 | 126 |
| expr_253 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x686aa0 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x686aa4 | 128 |
| expr_257 | ExprNode | None (ram, 0x686ab4, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x686aa8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000013a, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x686aa8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x122, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x686aa8 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x686aa8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x686ab4 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x686ab4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x686ab4 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_272 | StmtNode | assignment | 0x686ab8 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x686ab8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x686ab8 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_278 | StmtNode | call | 0x686abc | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x686abc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x686abc | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x686ac4 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_286 | StmtNode | call | 0x686ad0 | 143 |
| expr_287 | ExprNode | None (ram, 0x31f190, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_288 | StmtNode | assignment | 0x686ad0 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x686ad0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000142, 8) (register, 0x4098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x686ad4 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | return | 0x686ae4 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x686ae4 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x686ae4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686950 | (unique, 0x10000127, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000127, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68696c | if ((ram, 0xd88608, 1)) goto (ram, 0x686984, 1) |  | (ram, 0x686984, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x686970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x686978 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68697c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68697c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x68697c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x68697c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 8 | 0x68697c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x686984 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 10 | 0x686984 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 11 | 0x686984 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x686984 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x68698c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x68698c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 15 | 0x68698c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 16 | 0x68698c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 17 | 0x68698c | (ram, 0xd88608, 1) = indirect((unique, 0x1000012b, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012b, 1), (const, 0x30, 4) | inferred |
| 18 | 0x68698c | (unique, 0x10000128, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000128, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x68698c | (unique, 0x1000012b, 1) = copy((unique, 0x10000127, 1)) | (unique, 0x1000012b, 1) | (unique, 0x10000127, 1) | inferred |
| 20 | 0x686994 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x686994 | if ((unique, 0x31500, 1)) goto (ram, 0x6869ac, 1) |  | (ram, 0x6869ac, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x686998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 23 | 0x6869a0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6869a4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6869a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 26 | 0x6869a4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 27 | 0x6869a4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 28 | 0x6869a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 29 | 0x6869ac | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 30 | 0x6869ac | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 31 | 0x6869ac | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 32 | 0x6869ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 33 | 0x6869b4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 34 | 0x6869b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | inferred |
| 35 | 0x6869b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 36 | 0x6869b4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 37 | 0x6869b4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012c, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012c, 1), (const, 0x52, 4) | inferred |
| 38 | 0x6869b4 | (unique, 0x10000129, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000129, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x6869b4 | (unique, 0x1000012c, 1) = copy((unique, 0x10000128, 1)) | (unique, 0x1000012c, 1) | (unique, 0x10000128, 1) | inferred |
| 40 | 0x6869bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6869bc | if ((unique, 0x31500, 1)) goto (ram, 0x6869d4, 1) |  | (ram, 0x6869d4, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6869c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 43 | 0x6869c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6869cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x6869cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 46 | 0x6869cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 47 | 0x6869cc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 48 | 0x6869cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 49 | 0x6869d4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 50 | 0x6869d4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 51 | 0x6869d4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x6869d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 53 | 0x6869dc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x6869dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 55 | 0x6869dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | inferred |
| 56 | 0x6869dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 57 | 0x6869dc | (ram, 0xd88608, 1) = indirect((unique, 0x1000012d, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012d, 1), (const, 0x72, 4) | inferred |
| 58 | 0x6869dc | (unique, 0x1000012a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012a, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x6869dc | (unique, 0x1000012d, 1) = copy((unique, 0x10000129, 1)) | (unique, 0x1000012d, 1) | (unique, 0x10000129, 1) | inferred |
| 60 | 0x6869e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | inferred |
| 61 | 0x6869e8 | if ((register, 0x108, 1)) goto (ram, 0x686a38, 1) |  | (ram, 0x686a38, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6869ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x4, 4) | inferred |
| 63 | 0x6869f0 | if ((register, 0x108, 1)) goto (ram, 0x686a74, 1) |  | (ram, 0x686a74, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6869f4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x3, 4) | inferred |
| 65 | 0x6869f8 | if ((register, 0x108, 1)) goto (ram, 0x686ab4, 1) |  | (ram, 0x686ab4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x686a00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 67 | 0x686a00 | if ((unique, 0x31500, 1)) goto (ram, 0x686a18, 1) |  | (ram, 0x686a18, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x686a04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 69 | 0x686a0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x686a10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 71 | 0x686a10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | inferred |
| 72 | 0x686a10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4) | inferred |
| 73 | 0x686a10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 74 | 0x686a18 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 75 | 0x686a18 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 76 | 0x686a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 77 | 0x686a20 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 78 | 0x686a20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | inferred |
| 79 | 0x686a20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4) | inferred |
| 80 | 0x686a20 | (ram, 0xd88608, 1) = indirect((unique, 0x10000130, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000130, 1), (const, 0xb7, 4) | inferred |
| 81 | 0x686a20 | (unique, 0x10000130, 1) = copy((unique, 0x1000012a, 1)) | (unique, 0x10000130, 1) | (unique, 0x1000012a, 1) | inferred |
| 82 | 0x686a28 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 83 | 0x686a2c | if ((register, 0x108, 1)) goto (ram, 0x686ab4, 1) |  | (ram, 0x686ab4, 1), (register, 0x108, 1) | inferred |
| 84 | 0x686a30 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 85 | 0x686a30 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4) | inferred |
| 86 | 0x686a30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 87 | 0x686a34 | branch((ram, 0x686aac, 1)) |  | (ram, 0x686aac, 1) | inferred |
| 88 | 0x686a3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 89 | 0x686a3c | if ((unique, 0x31500, 1)) goto (ram, 0x686a54, 1) |  | (ram, 0x686a54, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x686a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 91 | 0x686a48 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x686a4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 93 | 0x686a4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | inferred |
| 94 | 0x686a4c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x135, 4) | inferred |
| 95 | 0x686a4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x135, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x135, 4) | inferred |
| 96 | 0x686a54 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 97 | 0x686a54 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 98 | 0x686a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 99 | 0x686a5c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 100 | 0x686a5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x142, 4) | inferred |
| 101 | 0x686a5c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x142, 4) | inferred |
| 102 | 0x686a5c | (ram, 0xd88608, 1) = indirect((unique, 0x1000012e, 1), (const, 0x142, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012e, 1), (const, 0x142, 4) | inferred |
| 103 | 0x686a5c | (unique, 0x1000012e, 1) = copy((unique, 0x1000012a, 1)) | (unique, 0x1000012e, 1) | (unique, 0x1000012a, 1) | inferred |
| 104 | 0x686a64 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 105 | 0x686a68 | if ((register, 0x108, 1)) goto (ram, 0x686ab4, 1) |  | (ram, 0x686ab4, 1), (register, 0x108, 1) | inferred |
| 106 | 0x686a6c | (unique, 0x10000132, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000132, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 107 | 0x686a6c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x152, 4) | inferred |
| 108 | 0x686a6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x152, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x152, 4) | inferred |
| 109 | 0x686a6c | (register, 0x4000, 8) = cast((unique, 0x10000132, 8)) | (register, 0x4000, 8) | (unique, 0x10000132, 8) | inferred |
| 110 | 0x686a70 | branch((ram, 0x686aac, 1)) |  | (ram, 0x686aac, 1) | inferred |
| 111 | 0x686a78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 112 | 0x686a78 | if ((unique, 0x31500, 1)) goto (ram, 0x686a90, 1) |  | (ram, 0x686a90, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x686a7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 114 | 0x686a84 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x686a88 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 116 | 0x686a88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 117 | 0x686a88 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x105, 4) | inferred |
| 118 | 0x686a88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 119 | 0x686a90 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 120 | 0x686a90 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 121 | 0x686a90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 122 | 0x686a98 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 123 | 0x686a98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | inferred |
| 124 | 0x686a98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x112, 4) | inferred |
| 125 | 0x686a98 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012f, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012f, 1), (const, 0x112, 4) | inferred |
| 126 | 0x686a98 | (unique, 0x1000012f, 1) = copy((unique, 0x1000012a, 1)) | (unique, 0x1000012f, 1) | (unique, 0x1000012a, 1) | inferred |
| 127 | 0x686aa0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 128 | 0x686aa4 | if ((register, 0x108, 1)) goto (ram, 0x686ab4, 1) |  | (ram, 0x686ab4, 1), (register, 0x108, 1) | inferred |
| 129 | 0x686aa8 | (unique, 0x1000013a, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000013a, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 130 | 0x686aa8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x122, 4) | inferred |
| 131 | 0x686aa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 132 | 0x686aa8 | (register, 0x4000, 8) = cast((unique, 0x1000013a, 8)) | (register, 0x4000, 8) | (unique, 0x1000013a, 8) | inferred |
| 133 | 0x686ab4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x686ab4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 135 | 0x686ab4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 136 | 0x686ab8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 137 | 0x686ab8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 138 | 0x686ab8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 139 | 0x686abc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 140 | 0x686abc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | inferred |
| 141 | 0x686abc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 142 | 0x686ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 143 | 0x686ad0 | (ram, 0x31f190, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (unique, 0x10000142, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 144 | 0x686ad0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 145 | 0x686ad0 | (unique, 0x10000142, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000142, 8) | (register, 0x4098, 8) | inferred |
| 146 | 0x686ad4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x686ae4 | return (unique, 0x1000014a, 8) |  | (const, 0x0, 8), (unique, 0x1000014a, 8) | inferred |
| 148 | 0x686ae4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 149 | 0x686ae4 | (unique, 0x1000014a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x686950\n0x68696c"]
    BB1["Block 1\n0x686970\n0x686980"]
    BB2["Block 2\n0x686984\n0x686994"]
    BB3["Block 3\n0x686998\n0x6869a8"]
    BB4["Block 4\n0x6869ac\n0x6869bc"]
    BB5["Block 5\n0x6869c0\n0x6869d0"]
    BB6["Block 6\n0x6869d4\n0x6869e8"]
    BB7["Block 7\n0x686a38\n0x686a3c"]
    BB8["Block 8\n0x686a40\n0x686a50"]
    BB9["Block 9\n0x686a54\n0x686a68"]
    BB10["Block 10\n0x686a6c\n0x686a70"]
    BB11["Block 11\n0x6869ec\n0x6869f0"]
    BB12["Block 12\n0x686a74\n0x686a78"]
    BB13["Block 13\n0x686a7c\n0x686a8c"]
    BB14["Block 14\n0x686a90\n0x686aa4"]
    BB15["Block 15\n0x686aa8\n0x686aa8"]
    BB16["Block 16\n0x6869f4\n0x6869f8"]
    BB17["Block 17\n0x6869fc\n0x686a00"]
    BB18["Block 18\n0x686a04\n0x686a14"]
    BB19["Block 19\n0x686a18\n0x686a2c"]
    BB20["Block 20\n0x686a30\n0x686a34"]
    BB21["Block 21\n0x686ab4\n0x686ab4"]
    BB22["Block 22\n0x686ab8\n0x686ae4"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686950 | 0x68696c | 0 | 2 |
| 1 | 0x686970 | 0x686980 | 1 | 1 |
| 2 | 0x686984 | 0x686994 | 2 | 2 |
| 3 | 0x686998 | 0x6869a8 | 1 | 1 |
| 4 | 0x6869ac | 0x6869bc | 2 | 2 |
| 5 | 0x6869c0 | 0x6869d0 | 1 | 1 |
| 6 | 0x6869d4 | 0x6869e8 | 2 | 2 |
| 7 | 0x686a38 | 0x686a3c | 1 | 2 |
| 8 | 0x686a40 | 0x686a50 | 1 | 1 |
| 9 | 0x686a54 | 0x686a68 | 2 | 2 |
| 10 | 0x686a6c | 0x686a70 | 1 | 1 |
| 11 | 0x6869ec | 0x6869f0 | 1 | 2 |
| 12 | 0x686a74 | 0x686a78 | 1 | 2 |
| 13 | 0x686a7c | 0x686a8c | 1 | 1 |
| 14 | 0x686a90 | 0x686aa4 | 2 | 2 |
| 15 | 0x686aa8 | 0x686aa8 | 1 | 1 |
| 16 | 0x6869f4 | 0x6869f8 | 1 | 2 |
| 17 | 0x6869fc | 0x686a00 | 1 | 2 |
| 18 | 0x686a04 | 0x686a14 | 1 | 1 |
| 19 | 0x686a18 | 0x686a2c | 2 | 2 |
| 20 | 0x686a30 | 0x686a34 | 1 | 1 |
| 21 | 0x686ab4 | 0x686ab4 | 4 | 1 |
| 22 | 0x686ab8 | 0x686ae4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x686950\n0x68696f"]
    BB1["Block 1\n0x686970\n0x686983"]
    BB2["Block 2\n0x686984\n0x686997"]
    BB3["Block 3\n0x686998\n0x6869ab"]
    BB4["Block 4\n0x6869ac\n0x6869bf"]
    BB5["Block 5\n0x6869c0\n0x6869d3"]
    BB6["Block 6\n0x6869d4\n0x6869eb"]
    BB7["Block 7\n0x6869ec\n0x6869f3"]
    BB8["Block 8\n0x6869f4\n0x6869fb"]
    BB9["Block 9\n0x6869fc\n0x686a03"]
    BB10["Block 10\n0x686a04\n0x686a17"]
    BB11["Block 11\n0x686a18\n0x686a2f"]
    BB12["Block 12\n0x686a30\n0x686a37"]
    BB13["Block 13\n0x686a38\n0x686a3f"]
    BB14["Block 14\n0x686a40\n0x686a53"]
    BB15["Block 15\n0x686a54\n0x686a6b"]
    BB16["Block 16\n0x686a6c\n0x686a73"]
    BB17["Block 17\n0x686a74\n0x686a7b"]
    BB18["Block 18\n0x686a7c\n0x686a8f"]
    BB19["Block 19\n0x686a90\n0x686aa7"]
    BB20["Block 20\n0x686aa8\n0x686aab"]
    BB21["Block 21\n0x686aac\n0x686ab3"]
    BB22["Block 22\n0x686ab4\n0x686ab7"]
    BB23["Block 23\n0x686ab8\n0x686ae7"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686950 | 0x68696f | 8 |
| 1 | 0x686970 | 0x686983 | 5 |
| 2 | 0x686984 | 0x686997 | 5 |
| 3 | 0x686998 | 0x6869ab | 5 |
| 4 | 0x6869ac | 0x6869bf | 5 |
| 5 | 0x6869c0 | 0x6869d3 | 5 |
| 6 | 0x6869d4 | 0x6869eb | 6 |
| 7 | 0x6869ec | 0x6869f3 | 2 |
| 8 | 0x6869f4 | 0x6869fb | 2 |
| 9 | 0x6869fc | 0x686a03 | 2 |
| 10 | 0x686a04 | 0x686a17 | 5 |
| 11 | 0x686a18 | 0x686a2f | 6 |
| 12 | 0x686a30 | 0x686a37 | 2 |
| 13 | 0x686a38 | 0x686a3f | 2 |
| 14 | 0x686a40 | 0x686a53 | 5 |
| 15 | 0x686a54 | 0x686a6b | 6 |
| 16 | 0x686a6c | 0x686a73 | 2 |
| 17 | 0x686a74 | 0x686a7b | 2 |
| 18 | 0x686a7c | 0x686a8f | 5 |
| 19 | 0x686a90 | 0x686aa7 | 6 |
| 20 | 0x686aa8 | 0x686aab | 1 |
| 21 | 0x686aac | 0x686ab3 | 2 |
| 22 | 0x686ab4 | 0x686ab7 | 1 |
| 23 | 0x686ab8 | 0x686ae7 | 12 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f190, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014a |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    CreateTask -->|"call"| CTaskComplexWalkRoundObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x31fa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68697c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68698c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6869a4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6869b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6869cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6869dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a20` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x686a30` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a5c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x686a6c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a88` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686a98` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x686aa8` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x686abc` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x686ad0` | No | Yes | CTaskComplexWalkRoundObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940dd8` | — | — | DATA | No | Yes |
| `0x31fa5c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | COMPUTED_CALL | Yes | Yes |
| `0x87c418` | — | — | INDIRECTION | No | Yes |
| `0x8e03f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
