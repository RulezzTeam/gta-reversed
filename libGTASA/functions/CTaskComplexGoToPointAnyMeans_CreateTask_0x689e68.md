# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689e68` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x689e68` .. `0x689fbb` |

## Function Metadata

**Comment:**

TaskGoTo.h:1483
DWARF DIE: d05b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x689e68
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAnyMeans @ 0x32cad0 | CTaskComplexGoToPointAnyMeans
 * CALLEE: CTaskComplexGoToPointAnyMeans @ 0x31c6d0 | CTaskComplexGoToPointAnyMeans
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1483
   DWARF DIE: d05b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToPointAnyMeans::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexGoToPointAnyMeans *this;
  int local_48;
  int local_44;
  CVector CStack_40;
  float local_28;
  int local_24;
  
                    /* Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iDesiredCarModel@[???]
                       Unresolved local var: CVehicle * veh@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_44 == -1) {
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_44);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,4);
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CTask * task@[???] */
  this = CTask::operator_new(0x48);
  if (pTargetVehicle == (CVehicle *)0x0) {
    CTaskComplexGoToPointAnyMeans(this,local_24,&CStack_40,local_28,local_48);
  }
  else {
                    /* Begin: lexical_block_12
                       Unresolved local var: CTask * task@[???] */
    CTaskComplexGoToPointAnyMeans(this,local_24,&CStack_40,pTargetVehicle,local_28,local_48);
  }
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689e68` | **COPY** | `(unique, 0x1000011a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x689e88` | **CBRANCH** | `` | `(ram, 0x689ea0, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x689e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689e94` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x689e98` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x689e98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x689e98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x689e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x689e98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x689e98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x689ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x689ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x689ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x689ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x689ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x689ea8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 16 | `0x689ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x689ea8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x689ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x689ea8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x689ea8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000011e, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x689ea8` | **COPY** | `(unique, 0x1000011b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x689ea8` | **COPY** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000011a, 1)` | Direct copy/assignment of a value |
| 23 | `0x689eb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x689eb0` | **CBRANCH** | `` | `(ram, 0x689ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x689eb4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x689ebc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x689ec0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x689ec0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x689ec0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x689ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x689ec0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x689ec0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x689ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x689ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x689ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x689ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x689ec8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x689ed0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 39 | `0x689ed0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x689ed0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x689ed0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x689ed0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x689ed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000011f, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x689ed0` | **COPY** | `(unique, 0x1000011c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 45 | `0x689ed0` | **COPY** | `(unique, 0x1000011f, 1)` | `(unique, 0x1000011b, 1)` | Direct copy/assignment of a value |
| 46 | `0x689ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x689ed8` | **CBRANCH** | `` | `(ram, 0x689ef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x689edc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x689ee4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x689ee8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 51 | `0x689ee8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x689ee8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x689ee8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x689ee8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x689ee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x689ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x689ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x689ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x689ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x689ef0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x689ef8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x689ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x689ef8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x689ef8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x689ef8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x689ef8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000120, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x689ef8` | **COPY** | `(unique, 0x1000011d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x689ef8` | **COPY** | `(unique, 0x10000120, 1)` | `(unique, 0x1000011c, 1)` | Direct copy/assignment of a value |
| 69 | `0x689f00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x689f00` | **CBRANCH** | `` | `(ram, 0x689f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x689f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x689f0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x689f10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x689f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x689f10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x689f10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x689f10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x689f10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x689f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x689f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x689f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x689f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x689f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x689f20` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 85 | `0x689f20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x689f20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x689f20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x689f20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x689f20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000121, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x689f20` | **COPY** | `(unique, 0x10000121, 1)` | `(unique, 0x1000011d, 1)` | Direct copy/assignment of a value |
| 91 | `0x689f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 92 | `0x689f2c` | **CBRANCH** | `` | `(ram, 0x689f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x689f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 94 | `0x689f30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x689f30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x689f30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x689f30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x689f3c` | **COPY** | `(unique, 0x10000124, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 99 | `0x689f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x689f48` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x689f4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 102 | `0x689f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000010c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x689f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000110, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x689f4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000114, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x689f4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x689f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000010c, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x689f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000110, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x689f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000114, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x689f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x689f5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x689f5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x689f5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x689f5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x689f5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000122, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x689f5c` | **COPY** | `(unique, 0x10000122, 1)` | `(unique, 0x10000125, 1)` | Direct copy/assignment of a value |
| 116 | `0x689f5c` | **CAST** | `(unique, 0x10000125, 1)` | `(unique, 0x10000118, 1)` | Type cast without changing bit representation |
| 117 | `0x689f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 118 | `0x689f64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x689f64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x689f64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x689f64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x689f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x689f7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x689f7c` | **CBRANCH** | `` | `(ram, 0x689f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x689f84` | **CALL** | `` | `(ram, 0x32cad0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 126 | `0x689f84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x689f88` | **BRANCH** | `` | `(ram, 0x689fa4, 1)` | Unconditional jump to target address |
| 128 | `0x689f8c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x689f94` | **INT_NOTEQUAL** | `(unique, 0x1000010b, 1)` | `(unique, 0x10000118, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x689f94` | **CBRANCH** | `` | `(ram, 0x689f40, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 131 | `0x689f94` | **MULTIEQUAL** | `(unique, 0x10000103, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x689f94` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x689f94` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x689f94` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x689f94` | **MULTIEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000123, 1), (unique, 0x10000124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x689f94` | **COPY** | `(unique, 0x10000123, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 137 | `0x689fa0` | **CALL** | `` | `(ram, 0x31c6d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 138 | `0x689fa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x689fa4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 140 | `0x689fa4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x689fb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000126, 8)` | Return from current function |
| 142 | `0x689fb8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 143 | `0x689fb8` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 822 | 842 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 822 | 842 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 823 | 842 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 823 | 841 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 824 | 841 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 825 | 841 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 825 | 840 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 826 | 840 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 827 | 840 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 827 | 839 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 828 | 839 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 829 | 839 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 139 | 829 | 690 |
| local_48 | (unique, 0x1000010c, 4) | ? | — | 810 | 1030 | 220 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 801 | 821 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 801 | 821 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 802 | 821 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 802 | 820 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 803 | 820 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 804 | 820 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 804 | 819 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 805 | 819 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 806 | 819 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 806 | 818 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 807 | 818 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 808 | 818 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 808 | 1030 | 222 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 809 | 1030 | 221 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 810 | 816 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 811 | 816 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 811 | 812 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 207 | 812 | 605 |
| this | (register, 0x4000, 8) | ? | — | 182 | 235 | 53 |
| local_28 | (unique, 0x10000110, 4) | ? | — | 873 | 1031 | 158 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 864 | 884 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 864 | 884 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 865 | 884 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 865 | 883 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 866 | 883 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 867 | 883 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 867 | 882 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 868 | 882 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 869 | 882 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 869 | 881 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 870 | 881 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 871 | 881 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 871 | 1031 | 160 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 872 | 1031 | 159 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 873 | 879 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 874 | 879 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 874 | 875 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 207 | 875 | 668 |
| pTargetVehicle | (unique, 0x10000103, 8) | ? | — | 203 | 1028 | 825 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 146 | 1028 | 882 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 236 | 1028 | 792 |
| bVar2 | (unique, 0x1000011a, 1) | ? | — | 1035 | 1039 | 4 |
| bVar2 | (unique, 0x1000011b, 1) | ? | — | 1036 | 1040 | 4 |
| bVar2 | (unique, 0x1000011c, 1) | ? | — | 1037 | 1041 | 4 |
| bVar2 | (unique, 0x1000011d, 1) | ? | — | 1038 | 1042 | 4 |
| local_24 | (unique, 0x10000114, 4) | ? | — | 894 | 1032 | 138 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 885 | 905 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 885 | 905 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 886 | 905 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 886 | 904 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 887 | 904 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 888 | 904 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 888 | 903 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 889 | 903 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 890 | 903 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 890 | 902 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 891 | 902 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 892 | 902 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 892 | 1032 | 140 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 893 | 1032 | 139 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 894 | 900 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 895 | 900 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 895 | 896 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 207 | 896 | 689 |
| cVar1 | (unique, 0x10000118, 1) | ? | — | 240 | 1046 | 806 |
| cVar1 | (unique, 0x10000123, 1) | ? | — | 1033 | 1044 | 11 |
| cVar1 | (unique, 0x10000124, 1) | ? | — | 1033 | 1045 | 12 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x689ea0 | INDIRECT@0x689ea8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x689ec8 | INDIRECT@0x689ed0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x689ef0 | INDIRECT@0x689ef8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x689f18 | INDIRECT@0x689f20 |
| local_48 | (unique, 0x1000010c, 4) | 0x689f94 | INDIRECT@0x689f4c, MULTIEQUAL@0x689f54 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x689ea0 | INDIRECT@0x689ea8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x689ec8 | INDIRECT@0x689ed0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x689ef0 | INDIRECT@0x689ef8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x689f18 | INDIRECT@0x689f20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x689f54 | INDIRECT@0x689f5c |
| local_28 | (unique, 0x10000110, 4) | 0x689f94 | INDIRECT@0x689f4c, MULTIEQUAL@0x689f54 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689ea0 | INDIRECT@0x689ea8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689ec8 | INDIRECT@0x689ed0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689ef0 | INDIRECT@0x689ef8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689f18 | INDIRECT@0x689f20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689f54 | INDIRECT@0x689f5c |
| pTargetVehicle | (unique, 0x10000103, 8) | 0x689f94 | INT_EQUAL@0x689f7c, CALL@0x689f84 |
| local_24 | (unique, 0x10000114, 4) | 0x689f94 | INDIRECT@0x689f4c, MULTIEQUAL@0x689f54 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689ea0 | INDIRECT@0x689ea8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689ec8 | INDIRECT@0x689ed0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689ef0 | INDIRECT@0x689ef8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689f18 | INDIRECT@0x689f20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689f54 | INDIRECT@0x689f5c |
| cVar1 | (unique, 0x10000118, 1) | 0x689f94 | INT_NOTEQUAL@0x689f94, CAST@0x689f5c |

### SSA Def-Use Graph

Nodes: 81 | Edges: 188

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x689e68 | — |
| block_1 | BlockNode | B1 | 0x689e8c | — |
| block_2 | BlockNode | B2 | 0x689ea0 | — |
| block_3 | BlockNode | B3 | 0x689eb4 | — |
| block_4 | BlockNode | B4 | 0x689ec8 | — |
| block_5 | BlockNode | B5 | 0x689edc | — |
| block_6 | BlockNode | B6 | 0x689ef0 | — |
| block_7 | BlockNode | B7 | 0x689f04 | — |
| block_8 | BlockNode | B8 | 0x689f18 | — |
| block_9 | BlockNode | B9 | 0x689f8c | — |
| block_10 | BlockNode | B10 | 0x689f30 | — |
| block_11 | BlockNode | B11 | 0x689f94 | — |
| block_12 | BlockNode | B12 | 0x689f40 | — |
| block_13 | BlockNode | B13 | 0x689f54 | — |
| block_14 | BlockNode | B14 | 0x689f9c | — |
| block_15 | BlockNode | B15 | 0x689f80 | — |
| block_16 | BlockNode | B16 | 0x689fa4 | — |
| stmt_0 | StmtNode | assignment | 0x689e68 | 0 |
| expr_1 | ExprNode | (unique, 0x1000011a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x689e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x689ea0, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x689e8c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689e94 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x689e98 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x689e98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x689e98 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x689e98 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x689e98 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x689e98 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x689ea0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x689ea0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x689ea0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x689ea0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x689ea0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x689ea8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x689ea8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x689ea8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x689ea8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x689ea8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x689ea8 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000011e, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x689ea8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x689ea8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x1000011a, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x689eb0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x689eb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x689ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x689eb4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x689ebc | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x689ec0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x689ec0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x689ec0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x689ec0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x689ec0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x689ec0 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x689ec8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x689ec8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x689ec8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x689ec8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x689ec8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_76 | StmtNode | call | 0x689ed0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x689ed0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x689ed0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x689ed0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x689ed0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x689ed0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000011f, 1), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x689ed0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x689ed0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x1000011b, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x689ed8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x689ed8 | 47 |
| expr_95 | ExprNode | None (ram, 0x689ef0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x689edc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x689ee4 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | call | 0x689ee8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x689ee8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x689ee8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x689ee8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x689ee8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x689ee8 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x689ef0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x689ef0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x689ef0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x689ef0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x689ef0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x689ef8 | 61 |
| expr_123 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x689ef8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x689ef8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x689ef8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x689ef8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x689ef8 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000120, 1), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x689ef8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x689ef8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000120, 1) (unique, 0x1000011c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x689f00 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x689f00 | 70 |
| expr_141 | ExprNode | None (ram, 0x689f18, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x689f04 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x689f0c | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x689f10 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x689f10 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x689f10 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x689f10 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x689f10 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x689f10 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x689f18 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x689f18 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x689f18 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x689f18 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x689f18 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_168 | StmtNode | call | 0x689f20 | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x689f20 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x689f20 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x689f20 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x689f20 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x689f20 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000121, 1), (const, 0x82, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x689f20 | 90 |
| expr_181 | ExprNode | (unique, 0x10000121, 1) (unique, 0x1000011d, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x689f28 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x689f2c | 92 |
| expr_185 | ExprNode | None (ram, 0x689f8c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | call | 0x689f30 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x689f30 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x689f30 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x689f30 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x689f30 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x689f3c | 98 |
| expr_197 | ExprNode | (unique, 0x10000124, 1) (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x689f40 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x689f48 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | call | 0x689f4c | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x689f4c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000010c, 4), (const, 0xa6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x689f4c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000110, 4), (const, 0xa6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x689f4c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000114, 4), (const, 0xa6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x689f4c | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x689f54 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000010c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x689f54 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000110, 4), (stack, 0xfffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x689f54 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000114, 4), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x689f54 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x689f5c | 110 |
| expr_221 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x689f5c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x689f5c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x689f5c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x689f5c | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000122, 1), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x689f5c | 115 |
| expr_231 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000125, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x689f5c | 116 |
| expr_233 | ExprNode | (unique, 0x10000125, 1) (unique, 0x10000118, 1) | — | — |
| stmt_234 | StmtNode | call | 0x689f64 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x689f64 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x689f64 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x689f64 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x689f64 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x689f78 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x689f7c | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x689f7c | 124 |
| expr_249 | ExprNode | None (ram, 0x689f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | call | 0x689f84 | 125 |
| expr_251 | ExprNode | None (ram, 0x32cad0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_252 | StmtNode | assignment | 0x689f84 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x689f88 | 127 |
| expr_255 | ExprNode | None (ram, 0x689fa4, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x689f8c | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x689f94 | 129 |
| expr_259 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x10000118, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x689f94 | 130 |
| expr_261 | ExprNode | None (ram, 0x689f40, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x689f94 | 131 |
| expr_263 | ExprNode | (unique, 0x10000103, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x689f94 | 132 |
| expr_265 | ExprNode | (unique, 0x1000010c, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x689f94 | 133 |
| expr_267 | ExprNode | (unique, 0x10000110, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x689f94 | 134 |
| expr_269 | ExprNode | (unique, 0x10000114, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x689f94 | 135 |
| expr_271 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000123, 1), (unique, 0x10000124, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x689f94 | 136 |
| expr_273 | ExprNode | (unique, 0x10000123, 1) (ram, 0xd88608, 1) | — | — |
| stmt_274 | StmtNode | call | 0x689fa0 | 137 |
| expr_275 | ExprNode | None (ram, 0x31c6d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_276 | StmtNode | assignment | 0x689fa0 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xeb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x689fa4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x689fa4 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_282 | StmtNode | return | 0x689fb8 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x689fb8 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x689fb8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x689e68 | (unique, 0x1000011a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000011a, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x689e88 | if ((ram, 0xd88608, 1)) goto (ram, 0x689ea0, 1) |  | (ram, 0x689ea0, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x689e8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x689e94 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x689e98 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x689e98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x689e98 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x689e98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x689e98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x689e98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 10 | 0x689ea0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 11 | 0x689ea0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 12 | 0x689ea0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 13 | 0x689ea0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 14 | 0x689ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 15 | 0x689ea8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 16 | 0x689ea8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x689ea8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x689ea8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x689ea8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x689ea8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000011e, 1), (const, 0x3a, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000011e, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x689ea8 | (unique, 0x1000011b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000011b, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x689ea8 | (unique, 0x1000011e, 1) = copy((unique, 0x1000011a, 1)) | (unique, 0x1000011e, 1) | (unique, 0x1000011a, 1) | inferred |
| 23 | 0x689eb0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x689eb0 | if ((unique, 0x31500, 1)) goto (ram, 0x689ec8, 1) |  | (ram, 0x689ec8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x689eb4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 26 | 0x689ebc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x689ec0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 28 | 0x689ec0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x47, 4) | inferred |
| 29 | 0x689ec0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x47, 4) | inferred |
| 30 | 0x689ec0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | inferred |
| 31 | 0x689ec0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x47, 4) | inferred |
| 32 | 0x689ec0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x47, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x47, 4) | inferred |
| 33 | 0x689ec8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 34 | 0x689ec8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 35 | 0x689ec8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 36 | 0x689ec8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 37 | 0x689ec8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 38 | 0x689ed0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 39 | 0x689ed0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4e, 4) | inferred |
| 40 | 0x689ed0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4) | inferred |
| 41 | 0x689ed0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 42 | 0x689ed0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4) | inferred |
| 43 | 0x689ed0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000011f, 1), (const, 0x4e, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000011f, 1), (const, 0x4e, 4) | inferred |
| 44 | 0x689ed0 | (unique, 0x1000011c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000011c, 1) | (ram, 0xd88608, 1) | inferred |
| 45 | 0x689ed0 | (unique, 0x1000011f, 1) = copy((unique, 0x1000011b, 1)) | (unique, 0x1000011f, 1) | (unique, 0x1000011b, 1) | inferred |
| 46 | 0x689ed8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x689ed8 | if ((unique, 0x31500, 1)) goto (ram, 0x689ef0, 1) |  | (ram, 0x689ef0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x689edc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 49 | 0x689ee4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x689ee8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 51 | 0x689ee8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | inferred |
| 52 | 0x689ee8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5b, 4) | inferred |
| 53 | 0x689ee8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 54 | 0x689ee8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4) | inferred |
| 55 | 0x689ee8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 56 | 0x689ef0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 57 | 0x689ef0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 58 | 0x689ef0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 59 | 0x689ef0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 60 | 0x689ef0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 61 | 0x689ef8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x689ef8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | inferred |
| 63 | 0x689ef8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | inferred |
| 64 | 0x689ef8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | inferred |
| 65 | 0x689ef8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | inferred |
| 66 | 0x689ef8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000120, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000120, 1), (const, 0x62, 4) | inferred |
| 67 | 0x689ef8 | (unique, 0x1000011d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000011d, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x689ef8 | (unique, 0x10000120, 1) = copy((unique, 0x1000011c, 1)) | (unique, 0x10000120, 1) | (unique, 0x1000011c, 1) | inferred |
| 69 | 0x689f00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x689f00 | if ((unique, 0x31500, 1)) goto (ram, 0x689f18, 1) |  | (ram, 0x689f18, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x689f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 72 | 0x689f0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x689f10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x689f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | inferred |
| 75 | 0x689f10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | inferred |
| 76 | 0x689f10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x75, 4) | inferred |
| 77 | 0x689f10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | inferred |
| 78 | 0x689f10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 79 | 0x689f18 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 80 | 0x689f18 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 81 | 0x689f18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 82 | 0x689f18 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 83 | 0x689f18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 84 | 0x689f20 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 85 | 0x689f20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 86 | 0x689f20 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | inferred |
| 87 | 0x689f20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 88 | 0x689f20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | inferred |
| 89 | 0x689f20 | (ram, 0xd88608, 1) = indirect((unique, 0x10000121, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000121, 1), (const, 0x82, 4) | inferred |
| 90 | 0x689f20 | (unique, 0x10000121, 1) = copy((unique, 0x1000011d, 1)) | (unique, 0x10000121, 1) | (unique, 0x1000011d, 1) | inferred |
| 91 | 0x689f28 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | inferred |
| 92 | 0x689f2c | if ((register, 0x108, 1)) goto (ram, 0x689f8c, 1) |  | (ram, 0x689f8c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x689f30 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffbc, 4) | inferred |
| 94 | 0x689f30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | inferred |
| 95 | 0x689f30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | inferred |
| 96 | 0x689f30 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 97 | 0x689f30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 98 | 0x689f3c | (unique, 0x10000124, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000124, 1) | (ram, 0xd88608, 1) | inferred |
| 99 | 0x689f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 100 | 0x689f48 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x689f4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 102 | 0x689f4c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000010c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000010c, 4), (const, 0xa6, 4) | inferred |
| 103 | 0x689f4c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000110, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000110, 4), (const, 0xa6, 4) | inferred |
| 104 | 0x689f4c | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000114, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000114, 4), (const, 0xa6, 4) | inferred |
| 105 | 0x689f4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 106 | 0x689f54 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x1000010c, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000010c, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 107 | 0x689f54 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x10000110, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000110, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 108 | 0x689f54 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x10000114, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000114, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 109 | 0x689f54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 110 | 0x689f5c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 111 | 0x689f5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | inferred |
| 112 | 0x689f5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x689f5c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x689f5c | (ram, 0xd88608, 1) = indirect((unique, 0x10000122, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000122, 1), (const, 0xb3, 4) | inferred |
| 115 | 0x689f5c | (unique, 0x10000122, 1) = copy((unique, 0x10000125, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000125, 1) | inferred |
| 116 | 0x689f5c | (unique, 0x10000125, 1) = cast((unique, 0x10000118, 1)) | (unique, 0x10000125, 1) | (unique, 0x10000118, 1) | inferred |
| 117 | 0x689f64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 118 | 0x689f64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | inferred |
| 119 | 0x689f64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | inferred |
| 120 | 0x689f64 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4) | inferred |
| 121 | 0x689f64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 122 | 0x689f78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 123 | 0x689f7c | (unique, 0x31600, 1) = int_equal((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 124 | 0x689f7c | if ((unique, 0x31600, 1)) goto (ram, 0x689f9c, 1) |  | (ram, 0x689f9c, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x689f84 | (ram, 0x32cad0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (unique, 0x10000103, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x32cad0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 126 | 0x689f84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 127 | 0x689f88 | branch((ram, 0x689fa4, 1)) |  | (ram, 0x689fa4, 1) | inferred |
| 128 | 0x689f8c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x689f94 | (unique, 0x1000010b, 1) = int_notequal((unique, 0x10000118, 1), (const, 0x0, 1)) | (unique, 0x1000010b, 1) | (unique, 0x10000118, 1), (const, 0x0, 1) | inferred |
| 130 | 0x689f94 | if ((unique, 0x1000010b, 1)) goto (ram, 0x689f40, 1) |  | (ram, 0x689f40, 1), (unique, 0x1000010b, 1) | inferred |
| 131 | 0x689f94 | (unique, 0x10000103, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000103, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x689f94 | (unique, 0x1000010c, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000010c, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 133 | 0x689f94 | (unique, 0x10000110, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000110, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 134 | 0x689f94 | (unique, 0x10000114, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000114, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 135 | 0x689f94 | (unique, 0x10000118, 1) = phi((unique, 0x10000123, 1), (unique, 0x10000124, 1)) | (unique, 0x10000118, 1) | (unique, 0x10000123, 1), (unique, 0x10000124, 1) | inferred |
| 136 | 0x689f94 | (unique, 0x10000123, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000123, 1) | (ram, 0xd88608, 1) | inferred |
| 137 | 0x689fa0 | (ram, 0x31c6d0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x31c6d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 138 | 0x689fa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xeb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xeb, 4) | inferred |
| 139 | 0x689fa4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x689fa4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 141 | 0x689fb8 | return (unique, 0x10000126, 8) |  | (const, 0x0, 8), (unique, 0x10000126, 8) | inferred |
| 142 | 0x689fb8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 143 | 0x689fb8 | (unique, 0x10000126, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x689e68\n0x689e88"]
    BB1["Block 1\n0x689e8c\n0x689e9c"]
    BB2["Block 2\n0x689ea0\n0x689eb0"]
    BB3["Block 3\n0x689eb4\n0x689ec4"]
    BB4["Block 4\n0x689ec8\n0x689ed8"]
    BB5["Block 5\n0x689edc\n0x689eec"]
    BB6["Block 6\n0x689ef0\n0x689f00"]
    BB7["Block 7\n0x689f04\n0x689f14"]
    BB8["Block 8\n0x689f18\n0x689f2c"]
    BB9["Block 9\n0x689f8c\n0x689f94"]
    BB10["Block 10\n0x689f30\n0x689f3c"]
    BB11["Block 11\n0x689f94\n0x689f94"]
    BB12["Block 12\n0x689f40\n0x689f50"]
    BB13["Block 13\n0x689f54\n0x689f7c"]
    BB14["Block 14\n0x689f9c\n0x689fa0"]
    BB15["Block 15\n0x689f80\n0x689f88"]
    BB16["Block 16\n0x689fa4\n0x689fb8"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x689e68 | 0x689e88 | 0 | 2 |
| 1 | 0x689e8c | 0x689e9c | 1 | 1 |
| 2 | 0x689ea0 | 0x689eb0 | 2 | 2 |
| 3 | 0x689eb4 | 0x689ec4 | 1 | 1 |
| 4 | 0x689ec8 | 0x689ed8 | 2 | 2 |
| 5 | 0x689edc | 0x689eec | 1 | 1 |
| 6 | 0x689ef0 | 0x689f00 | 2 | 2 |
| 7 | 0x689f04 | 0x689f14 | 1 | 1 |
| 8 | 0x689f18 | 0x689f2c | 2 | 2 |
| 9 | 0x689f8c | 0x689f94 | 1 | 1 |
| 10 | 0x689f30 | 0x689f3c | 1 | 1 |
| 11 | 0x689f94 | 0x689f94 | 2 | 2 |
| 12 | 0x689f40 | 0x689f50 | 1 | 1 |
| 13 | 0x689f54 | 0x689f7c | 2 | 2 |
| 14 | 0x689f9c | 0x689fa0 | 1 | 1 |
| 15 | 0x689f80 | 0x689f88 | 1 | 1 |
| 16 | 0x689fa4 | 0x689fb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x689e68\n0x689e8b"]
    BB1["Block 1\n0x689e8c\n0x689e9f"]
    BB2["Block 2\n0x689ea0\n0x689eb3"]
    BB3["Block 3\n0x689eb4\n0x689ec7"]
    BB4["Block 4\n0x689ec8\n0x689edb"]
    BB5["Block 5\n0x689edc\n0x689eef"]
    BB6["Block 6\n0x689ef0\n0x689f03"]
    BB7["Block 7\n0x689f04\n0x689f17"]
    BB8["Block 8\n0x689f18\n0x689f2f"]
    BB9["Block 9\n0x689f30\n0x689f3f"]
    BB10["Block 10\n0x689f40\n0x689f53"]
    BB11["Block 11\n0x689f54\n0x689f7f"]
    BB12["Block 12\n0x689f80\n0x689f8b"]
    BB13["Block 13\n0x689f8c\n0x689f97"]
    BB14["Block 14\n0x689f98\n0x689f9b"]
    BB15["Block 15\n0x689f9c\n0x689fa3"]
    BB16["Block 16\n0x689fa4\n0x689fbb"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x689e68 | 0x689e8b | 9 |
| 1 | 0x689e8c | 0x689e9f | 5 |
| 2 | 0x689ea0 | 0x689eb3 | 5 |
| 3 | 0x689eb4 | 0x689ec7 | 5 |
| 4 | 0x689ec8 | 0x689edb | 5 |
| 5 | 0x689edc | 0x689eef | 5 |
| 6 | 0x689ef0 | 0x689f03 | 5 |
| 7 | 0x689f04 | 0x689f17 | 5 |
| 8 | 0x689f18 | 0x689f2f | 6 |
| 9 | 0x689f30 | 0x689f3f | 4 |
| 10 | 0x689f40 | 0x689f53 | 5 |
| 11 | 0x689f54 | 0x689f7f | 11 |
| 12 | 0x689f80 | 0x689f8b | 3 |
| 13 | 0x689f8c | 0x689f97 | 3 |
| 14 | 0x689f98 | 0x689f9b | 1 |
| 15 | 0x689f9c | 0x689fa3 | 2 |
| 16 | 0x689fa4 | 0x689fbb | 6 |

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
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |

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
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cad0, 8) |
| call_arg | callee: (ram, 0x31c6d0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000126 |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAnyMeans_callee["CTaskComplexGoToPointAnyMeans"]
    CreateTask -->|"call"| CTaskComplexGoToPointAnyMeans_callee
    CTaskComplexGoToPointAnyMeans_callee["CTaskComplexGoToPointAnyMeans"]
    CreateTask -->|"call"| CTaskComplexGoToPointAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAnyMeans` | `0x325770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689e98` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ea8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ec0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ed0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ee8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ef8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689f10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689f20` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x689f30` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689f4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689f5c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x689f64` | No | Yes | operator_new |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x32cad0` | `0x689f84` | No | Yes | CTaskComplexGoToPointAnyMeans |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x31c6d0` | `0x689fa0` | No | Yes | CTaskComplexGoToPointAnyMeans |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c68` | — | — | DATA | No | Yes |
| `0x32577c` | CTaskComplexGoToPointAnyMeans::CreateTask | CTaskComplexGoToPointAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x87c568` | — | — | INDIRECTION | No | Yes |
| `0x8e0958` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
