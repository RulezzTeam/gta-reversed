# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a600` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x68a600` .. `0x68a75f` |

## Function Metadata

**Comment:**

TaskGoTo.h:1780
DWARF DIE: d06b42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a600
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPatrolRoute @ 0x328e40 | CTaskComplexFollowPatrolRoute
 * TYPE: bool | bool
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: float | float
 * TYPE: /DWARF/Route.h/CPatrolRoute
pack()
Structure CPatrolRoute {
   0   int   4   m_iRouteSize   ""
   4  | /DWARF/Route.h/CPatrolRoute
pack()
Structure CPatrolRoute {
   0   int   4   m_iRouteSize   ""
   4   CAnimNameDescriptor[8]   320   m_anims   ""
   324   CVector[8]   96   m_routePoints   ""
}
Length: 420 Alignment: 4
 * TYPE: short[2] | short[2
 */

/* TaskGoTo.h:1780
   DWARF DIE: d06b42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFollowPatrolRoute::CreateTask(void)

{
  bool bVar1;
  CTaskComplexFollowPatrolRoute *this;
  float local_1e0;
  float fStack_1dc;
  CPatrolRoute local_1d8;
  short local_28 [2];
  short local_24 [2];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: int16 m_iMoveState@[???]
                       Unresolved local var: CPatrolRoute m_pRoute@[???]
                       Unresolved local var: int16 m_iMode@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: CTask * task@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_1d8,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_1d8,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CPatrolRoute>(CPatrolRoute * pData,
                       int32 size) */
                    /* Begin: inline void CPatrolRoute(CPatrolRoute * this) */
  local_1d8.m_iRouteSize = 0;
                    /* Begin: inline void Clear(CAnimNameDescriptor * this) */
  local_1d8.m_anims[0].m_animName[0] = '\0';
  local_1d8.m_anims[0].m_animGroupName[0] = '\0';
  local_1d8.m_anims[1].m_animName[0] = '\0';
  local_1d8.m_anims[1].m_animGroupName[0] = '\0';
  local_1d8.m_anims[2].m_animName[0] = '\0';
  local_1d8.m_anims[2].m_animGroupName[0] = '\0';
  local_1d8.m_anims[3].m_animName[0] = '\0';
  local_1d8.m_anims[3].m_animGroupName[0] = '\0';
  local_1d8.m_anims[4].m_animName[0] = '\0';
  local_1d8.m_anims[4].m_animGroupName[0] = '\0';
  local_1d8.m_anims[5].m_animName[0] = '\0';
  local_1d8.m_anims[5].m_animGroupName[0] = '\0';
  local_1d8.m_anims[6].m_animName[0] = '\0';
  local_1d8.m_anims[6].m_animGroupName[0] = '\0';
  local_1d8.m_anims[7].m_animName[0] = '\0';
  local_1d8.m_anims[7].m_animGroupName[0] = '\0';
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_1d8,0x1a4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_1dc,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_28,2);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_1dc,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_1dc,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_1e0,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_1e0,4);
  this = CTask::operator_new(0x40);
  CTaskComplexFollowPatrolRoute
            (this,(int)local_24[0],&local_1d8,(int)local_28[0],fStack_1dc,local_1e0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68a600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68a600` | **COPY** | `(unique, 0x100000e1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 3 | `0x68a620` | **CBRANCH** | `` | `(ram, 0x68a638, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 4 | `0x68a624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68a62c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x68a630` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 7 | `0x68a630` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68a630` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68a630` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68a630` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68a630` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68a638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68a638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68a638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68a638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68a638` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x68a640` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 18 | `0x68a640` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x68a640` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68a640` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68a640` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68a640` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e6, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68a640` | **COPY** | `(unique, 0x100000e2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 24 | `0x68a640` | **COPY** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e1, 1)` | Direct copy/assignment of a value |
| 25 | `0x68a648` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x68a648` | **CBRANCH** | `` | `(ram, 0x68a660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x68a64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68a654` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x68a658` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 30 | `0x68a658` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68a658` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68a658` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68a658` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68a658` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68a660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x68a660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x68a660` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x68a660` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x68a660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x68a668` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x68a66c` | **COPY** | `(stack, 0xfffffffffffffe2c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x68a670` | **COPY** | `(stack, 0xfffffffffffffe44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x68a674` | **COPY** | `(stack, 0xfffffffffffffe54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x68a678` | **COPY** | `(stack, 0xfffffffffffffe6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x68a67c` | **COPY** | `(stack, 0xfffffffffffffe7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x68a680` | **COPY** | `(stack, 0xfffffffffffffe94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x68a684` | **COPY** | `(stack, 0xfffffffffffffea4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x68a688` | **COPY** | `(stack, 0xfffffffffffffebc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x68a68c` | **COPY** | `(stack, 0xfffffffffffffecc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x68a690` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x68a694` | **COPY** | `(stack, 0xfffffffffffffef4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x68a698` | **COPY** | `(stack, 0xffffffffffffff0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x68a69c` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x68a6a0` | **COPY** | `(stack, 0xffffffffffffff34, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x68a6a4` | **COPY** | `(stack, 0xffffffffffffff44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x68a6a8` | **COPY** | `(stack, 0xffffffffffffff5c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x68a6ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4)` | Direct function call |
| 58 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68a6ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68a6ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68a6ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e7, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68a6ac` | **COPY** | `(unique, 0x100000e3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 81 | `0x68a6ac` | **COPY** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000e2, 1)` | Direct copy/assignment of a value |
| 82 | `0x68a6b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x68a6b4` | **CBRANCH** | `` | `(ram, 0x68a6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x68a6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x68a6c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x68a6c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 87 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x68a6c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x68a6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x68a6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x68a6cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x68a6d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 132 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x68a6d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x68a6d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x68a6d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x68a6d4` | **COPY** | `(unique, 0x100000e4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 155 | `0x68a6d4` | **COPY** | `(unique, 0x100000e8, 1)` | `(unique, 0x100000e3, 1)` | Direct copy/assignment of a value |
| 156 | `0x68a6dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x68a6dc` | **CBRANCH** | `` | `(ram, 0x68a6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x68a6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x68a6e8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x68a6ec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 161 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x68a6ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68a6ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x68a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x68a6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x68a6fc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 206 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68a6fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68a6fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x68a6fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x68a6fc` | **COPY** | `(unique, 0x100000e5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 229 | `0x68a6fc` | **COPY** | `(unique, 0x100000e9, 1)` | `(unique, 0x100000e4, 1)` | Direct copy/assignment of a value |
| 230 | `0x68a704` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x68a704` | **CBRANCH** | `` | `(ram, 0x68a71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x68a710` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x68a714` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 234 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x68a714` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x68a714` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x68a714` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x68a71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x68a724` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 278 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x68a724` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x68a724` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x68a724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ea, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x68a724` | **COPY** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e5, 1)` | Direct copy/assignment of a value |
| 301 | `0x68a72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 302 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x68a72c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x68a72c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x68a72c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x68a73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x68a744` | **CALL** | `` | `(ram, 0x328e40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 326 | `0x68a744` | **INT_SEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffdc, 2)` | Sign-extend integer to a larger bit-width |
| 327 | `0x68a744` | **INT_SEXT** | `(register, 0x4018, 4)` | `(stack, 0xffffffffffffffd8, 2)` | Sign-extend integer to a larger bit-width |
| 328 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 1)` | `(stack, 0xfffffffffffffe2c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 1)` | `(stack, 0xfffffffffffffe44, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x68a744` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x68a744` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x68a744` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x68a744` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x68a744` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x68a744` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x68a744` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x68a748` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 347 | `0x68a75c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000eb, 8)` | Return from current function |
| 348 | `0x68a75c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 349 | `0x68a75c` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000e1, 1) | ? | — | 1226 | 1231 | 5 |
| bVar1 | (unique, 0x100000e2, 1) | ? | — | 1227 | 1232 | 5 |
| bVar1 | (unique, 0x100000e3, 1) | ? | — | 1228 | 1233 | 5 |
| bVar1 | (unique, 0x100000e4, 1) | ? | — | 1229 | 1234 | 5 |
| bVar1 | (unique, 0x100000e5, 1) | ? | — | 1230 | 1235 | 5 |
| this | (register, 0x4000, 8) | ? | — | 230 | 259 | 29 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 748 | 764 | 16 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 748 | 764 | 16 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 749 | 764 | 15 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 749 | 763 | 14 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 750 | 763 | 13 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 751 | 763 | 12 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 751 | 762 | 11 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 752 | 762 | 10 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 753 | 762 | 9 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 753 | 761 | 8 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 754 | 761 | 7 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 755 | 761 | 6 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 755 | 760 | 5 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 756 | 760 | 4 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 757 | 760 | 3 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 757 | 758 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 258 | 758 | 500 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 83 | 785 | 702 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 785 | 796 | 11 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 786 | 796 | 10 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 787 | 796 | 9 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 787 | 795 | 8 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 788 | 795 | 7 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 789 | 795 | 6 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 789 | 794 | 5 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 790 | 794 | 4 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 791 | 794 | 3 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 791 | 792 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 792 | 793 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | ? | — | 793 | 793 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1105 | 1121 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1105 | 1121 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1106 | 1121 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1106 | 1120 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1107 | 1120 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1108 | 1120 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1108 | 1119 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1109 | 1119 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1110 | 1119 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1110 | 1118 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1111 | 1118 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1112 | 1118 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1112 | 1117 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1113 | 1117 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1114 | 1117 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 1114 | 1115 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 507 | 1115 | 608 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1088 | 1104 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1088 | 1104 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1089 | 1104 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1089 | 1103 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1090 | 1103 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1091 | 1103 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1091 | 1102 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1092 | 1102 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1093 | 1102 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1093 | 1101 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1094 | 1101 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1095 | 1101 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1095 | 1100 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1096 | 1100 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1097 | 1100 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 1097 | 1098 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | ? | — | 542 | 1098 | 556 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 765 | 781 | 16 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 765 | 781 | 16 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 766 | 781 | 15 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 766 | 780 | 14 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 767 | 780 | 13 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 768 | 780 | 12 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 768 | 779 | 11 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 769 | 779 | 10 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 770 | 779 | 9 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 770 | 778 | 8 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 771 | 778 | 7 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 772 | 778 | 6 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 772 | 777 | 5 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 773 | 777 | 4 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 774 | 777 | 3 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 774 | 775 | 1 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | ? | — | 258 | 775 | 517 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x68a638 | INDIRECT@0x68a640 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x68a660 | INDIRECT@0x68a6ac |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x68a6cc | INDIRECT@0x68a6d4 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x68a6f4 | INDIRECT@0x68a6fc |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x68a71c | INDIRECT@0x68a724 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | 0x68a6cc | INDIRECT@0x68a6d4 |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | 0x68a6f4 | INDIRECT@0x68a6fc |
| local_1d8 | (stack, 0xfffffffffffffe28, 4) | 0x68a71c | INDIRECT@0x68a724 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x68a638 | INDIRECT@0x68a640 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x68a660 | INDIRECT@0x68a6ac |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x68a6cc | INDIRECT@0x68a6d4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x68a6f4 | INDIRECT@0x68a6fc |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x68a71c | INDIRECT@0x68a724 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x68a638 | INDIRECT@0x68a640 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x68a660 | INDIRECT@0x68a6ac |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x68a6cc | INDIRECT@0x68a6d4 |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x68a6f4 | INDIRECT@0x68a6fc |
| local_28 | (stack, 0xffffffffffffffd8, 2) | 0x68a71c | INDIRECT@0x68a724 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | 0x68a638 | INDIRECT@0x68a640 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | 0x68a660 | INDIRECT@0x68a6ac |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | 0x68a6cc | INDIRECT@0x68a6d4 |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | 0x68a6f4 | INDIRECT@0x68a6fc |
| fStack_1dc | (stack, 0xfffffffffffffe24, 4) | 0x68a71c | INDIRECT@0x68a724 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 193

## Decompiler AST

Nodes: 712 | Edges: 711

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a600 | — |
| block_1 | BlockNode | B1 | 0x68a624 | — |
| block_2 | BlockNode | B2 | 0x68a638 | — |
| block_3 | BlockNode | B3 | 0x68a64c | — |
| block_4 | BlockNode | B4 | 0x68a660 | — |
| block_5 | BlockNode | B5 | 0x68a6b8 | — |
| block_6 | BlockNode | B6 | 0x68a6cc | — |
| block_7 | BlockNode | B7 | 0x68a6e0 | — |
| block_8 | BlockNode | B8 | 0x68a6f4 | — |
| block_9 | BlockNode | B9 | 0x68a708 | — |
| block_10 | BlockNode | B10 | 0x68a71c | — |
| stmt_0 | StmtNode | assignment | 0x68a600 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68a600 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a600 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x68a620 | 3 |
| expr_7 | ExprNode | None (ram, 0x68a638, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x68a624 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a62c | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x68a630 | 6 |
| expr_13 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68a630 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68a630 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68a630 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68a630 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68a630 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68a638 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68a638 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68a638 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68a638 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68a638 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x68a640 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68a640 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68a640 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68a640 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68a640 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68a640 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e6, 1), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68a640 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x68a640 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000e1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a648 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x68a648 | 26 |
| expr_53 | ExprNode | None (ram, 0x68a660, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x68a64c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a654 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | call | 0x68a658 | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68a658 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68a658 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68a658 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68a658 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68a658 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68a660 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x68a660 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x68a660 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x68a660 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x68a660 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68a668 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe28, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68a66c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68a670 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe44, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68a674 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe54, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x68a678 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x68a67c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x68a680 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe94, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x68a684 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffea4, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x68a688 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffebc, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68a68c | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffecc, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x68a690 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffee4, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68a694 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffef4, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x68a698 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff0c, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x68a69c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff1c, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x68a6a0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff34, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x68a6a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff44, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x68a6a8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff5c, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | call | 0x68a6ac | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68a6ac | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68a6ac | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68a6ac | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68a6ac | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68a6ac | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68a6ac | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68a6ac | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68a6ac | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0x95, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68a6ac | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68a6ac | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0x95, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68a6ac | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x95, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68a6ac | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x95, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68a6ac | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (const, 0x95, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68a6ac | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (const, 0x95, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68a6ac | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0x95, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68a6ac | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68a6ac | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68a6ac | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68a6ac | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68a6ac | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68a6ac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68a6ac | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e7, 1), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68a6ac | 80 |
| expr_161 | ExprNode | (unique, 0x100000e3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68a6ac | 81 |
| expr_163 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x100000e2, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x68a6b4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x68a6b4 | 83 |
| expr_167 | ExprNode | None (ram, 0x68a6cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x68a6b8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x68a6c0 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | call | 0x68a6c4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68a6c4 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68a6c4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68a6c4 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68a6c4 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68a6c4 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68a6c4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68a6c4 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0xa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68a6c4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0xa8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68a6c4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xa8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68a6c4 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0xa8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68a6c4 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68a6c4 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68a6c4 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68a6c4 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68a6c4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68a6c4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68a6c4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x68a6c4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68a6c4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68a6c4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68a6c4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68a6c4 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68a6cc | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x68a6cc | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x68a6cc | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x68a6cc | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x68a6cc | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x68a6cc | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x68a6cc | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x68a6cc | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x68a6cc | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x68a6cc | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x68a6cc | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x68a6cc | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x68a6cc | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x68a6cc | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x68a6cc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x68a6cc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x68a6cc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x68a6cc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x68a6cc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x68a6cc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x68a6cc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x68a6cc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x68a6d4 | 131 |
| expr_263 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68a6d4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x68a6d4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0xaf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68a6d4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xaf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68a6d4 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0xaf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68a6d4 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0xaf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68a6d4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0xaf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x68a6d4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0xaf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68a6d4 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0xaf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x68a6d4 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xaf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68a6d4 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0xaf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68a6d4 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xaf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68a6d4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0xaf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68a6d4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (const, 0xaf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x68a6d4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (const, 0xaf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68a6d4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xaf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68a6d4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (const, 0xaf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68a6d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (const, 0xaf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x68a6d4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0xaf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x68a6d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xaf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68a6d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xaf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68a6d4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xaf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x68a6d4 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e8, 1), (const, 0xaf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68a6d4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000e4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x68a6d4 | 155 |
| expr_311 | ExprNode | (unique, 0x100000e8, 1) (unique, 0x100000e3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x68a6dc | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x68a6dc | 157 |
| expr_315 | ExprNode | None (ram, 0x68a6f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x68a6e0 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x68a6e8 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | call | 0x68a6ec | 160 |
| expr_321 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68a6ec | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0xc2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68a6ec | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0xc2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x68a6ec | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xc2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x68a6ec | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0xc2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x68a6ec | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0xc2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x68a6ec | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0xc2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68a6ec | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0xc2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68a6ec | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0xc2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68a6ec | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xc2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68a6ec | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0xc2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68a6ec | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xc2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68a6ec | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0xc2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68a6ec | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (const, 0xc2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68a6ec | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (const, 0xc2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68a6ec | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xc2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68a6ec | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (const, 0xc2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68a6ec | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (const, 0xc2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x68a6ec | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0xc2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x68a6ec | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xc2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x68a6ec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xc2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x68a6ec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xc2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68a6ec | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68a6f4 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x68a6f4 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x68a6f4 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x68a6f4 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x68a6f4 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x68a6f4 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x68a6f4 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x68a6f4 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x68a6f4 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x68a6f4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x68a6f4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x68a6f4 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x68a6f4 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x68a6f4 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x68a6f4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x68a6f4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x68a6f4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x68a6f4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x68a6f4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x68a6f4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x68a6f4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x68a6f4 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | — | — |
| stmt_410 | StmtNode | call | 0x68a6fc | 205 |
| expr_411 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68a6fc | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0xcf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x68a6fc | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0xcf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x68a6fc | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xcf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x68a6fc | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0xcf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x68a6fc | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0xcf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x68a6fc | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0xcf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x68a6fc | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0xcf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x68a6fc | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0xcf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x68a6fc | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xcf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x68a6fc | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0xcf, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x68a6fc | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0xcf, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x68a6fc | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0xcf, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68a6fc | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffee4, 1) (stack, 0xfffffffffffffee4, 1), (const, 0xcf, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68a6fc | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffef4, 1) (stack, 0xfffffffffffffef4, 1), (const, 0xcf, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68a6fc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xcf, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68a6fc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff1c, 1) (stack, 0xffffffffffffff1c, 1), (const, 0xcf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x68a6fc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff34, 1) (stack, 0xffffffffffffff34, 1), (const, 0xcf, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x68a6fc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0xcf, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68a6fc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xcf, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68a6fc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xcf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68a6fc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xcf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x68a6fc | 227 |
| expr_455 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e9, 1), (const, 0xcf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x68a6fc | 228 |
| expr_457 | ExprNode | (unique, 0x100000e5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x68a6fc | 229 |
| expr_459 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x100000e4, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x68a704 | 230 |
| expr_461 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | branch | 0x68a704 | 231 |
| expr_463 | ExprNode | None (ram, 0x68a71c, 1), (unique, 0x31500, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x68a710 | 232 |
| expr_465 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | call | 0x68a714 | 233 |
| expr_467 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x68a714 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0xdc, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x68a714 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0xdc, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x68a714 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xdc, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x68a714 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffe2c, 1) (stack, 0xfffffffffffffe2c, 1), (const, 0xdc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x68a714 | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffe44, 1) (stack, 0xfffffffffffffe44, 1), (const, 0xdc, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x68a714 | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffe54, 1) (stack, 0xfffffffffffffe54, 1), (const, 0xdc, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x68a714 | 240 |
| expr_481 | ExprNode | (stack, 0xfffffffffffffe6c, 1) (stack, 0xfffffffffffffe6c, 1), (const, 0xdc, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x68a714 | 241 |
| expr_483 | ExprNode | (stack, 0xfffffffffffffe7c, 1) (stack, 0xfffffffffffffe7c, 1), (const, 0xdc, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x68a714 | 242 |
| expr_485 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xdc, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x68a714 | 243 |
| expr_487 | ExprNode | (stack, 0xfffffffffffffea4, 1) (stack, 0xfffffffffffffea4, 1), (const, 0xdc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | inferred |
| 1 | 0x68a600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | inferred |
| 2 | 0x68a600 | (unique, 0x100000e1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e1, 1) | (ram, 0xd88608, 1) | inferred |
| 3 | 0x68a620 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a638, 1) |  | (ram, 0x68a638, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x68a624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 5 | 0x68a62c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x68a630 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 7 | 0x68a630 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x2b, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x68a630 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x2b, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x68a630 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x2b, 4) | inferred |
| 10 | 0x68a630 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x2b, 4) | inferred |
| 11 | 0x68a630 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x68a638 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 13 | 0x68a638 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 14 | 0x68a638 | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 15 | 0x68a638 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 16 | 0x68a638 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x68a640 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 18 | 0x68a640 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x32, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x32, 4) | inferred |
| 19 | 0x68a640 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x32, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x32, 4) | inferred |
| 20 | 0x68a640 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x32, 4) | inferred |
| 21 | 0x68a640 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x32, 4) | inferred |
| 22 | 0x68a640 | (ram, 0xd88608, 1) = indirect((unique, 0x100000e6, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e6, 1), (const, 0x32, 4) | inferred |
| 23 | 0x68a640 | (unique, 0x100000e2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e2, 1) | (ram, 0xd88608, 1) | inferred |
| 24 | 0x68a640 | (unique, 0x100000e6, 1) = copy((unique, 0x100000e1, 1)) | (unique, 0x100000e6, 1) | (unique, 0x100000e1, 1) | inferred |
| 25 | 0x68a648 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 26 | 0x68a648 | if ((unique, 0x31500, 1)) goto (ram, 0x68a660, 1) |  | (ram, 0x68a660, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x68a64c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 28 | 0x68a654 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x68a658 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 30 | 0x68a658 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x45, 4) | inferred |
| 31 | 0x68a658 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x45, 4) | inferred |
| 32 | 0x68a658 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x45, 4) | inferred |
| 33 | 0x68a658 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x45, 4) | inferred |
| 34 | 0x68a658 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 35 | 0x68a660 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 36 | 0x68a660 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 37 | 0x68a660 | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 38 | 0x68a660 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 39 | 0x68a660 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 40 | 0x68a668 | (stack, 0xfffffffffffffe28, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe28, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x68a66c | (stack, 0xfffffffffffffe2c, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe2c, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x68a670 | (stack, 0xfffffffffffffe44, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe44, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x68a674 | (stack, 0xfffffffffffffe54, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe54, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x68a678 | (stack, 0xfffffffffffffe6c, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe6c, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x68a67c | (stack, 0xfffffffffffffe7c, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe7c, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x68a680 | (stack, 0xfffffffffffffe94, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe94, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x68a684 | (stack, 0xfffffffffffffea4, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffea4, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x68a688 | (stack, 0xfffffffffffffebc, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffebc, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x68a68c | (stack, 0xfffffffffffffecc, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffecc, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x68a690 | (stack, 0xfffffffffffffee4, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffee4, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x68a694 | (stack, 0xfffffffffffffef4, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffef4, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x68a698 | (stack, 0xffffffffffffff0c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff0c, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x68a69c | (stack, 0xffffffffffffff1c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff1c, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x68a6a0 | (stack, 0xffffffffffffff34, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff34, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x68a6a4 | (stack, 0xffffffffffffff44, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff44, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x68a6a8 | (stack, 0xffffffffffffff5c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff5c, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x68a6ac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1a4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1a4, 4) | inferred |
| 58 | 0x68a6ac | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x95, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x95, 4) | inferred |
| 59 | 0x68a6ac | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x95, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x95, 4) | inferred |
| 60 | 0x68a6ac | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x95, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x95, 4) | inferred |
| 61 | 0x68a6ac | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0x95, 4) | inferred |
| 62 | 0x68a6ac | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0x95, 4) | inferred |
| 63 | 0x68a6ac | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0x95, 4) | inferred |
| 64 | 0x68a6ac | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0x95, 4) | inferred |
| 65 | 0x68a6ac | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0x95, 4) | inferred |
| 66 | 0x68a6ac | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x95, 4) | inferred |
| 67 | 0x68a6ac | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0x95, 4) | inferred |
| 68 | 0x68a6ac | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x95, 4) | inferred |
| 69 | 0x68a6ac | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x95, 4) | inferred |
| 70 | 0x68a6ac | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x95, 4) | inferred |
| 71 | 0x68a6ac | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0x95, 4) | inferred |
| 72 | 0x68a6ac | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x95, 4) | inferred |
| 73 | 0x68a6ac | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0x95, 4) | inferred |
| 74 | 0x68a6ac | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0x95, 4) | inferred |
| 75 | 0x68a6ac | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x95, 4) | inferred |
| 76 | 0x68a6ac | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x95, 4) | inferred |
| 77 | 0x68a6ac | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x95, 4) | inferred |
| 78 | 0x68a6ac | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x95, 4) | inferred |
| 79 | 0x68a6ac | (ram, 0xd88608, 1) = indirect((unique, 0x100000e7, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e7, 1), (const, 0x95, 4) | inferred |
| 80 | 0x68a6ac | (unique, 0x100000e3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e3, 1) | (ram, 0xd88608, 1) | inferred |
| 81 | 0x68a6ac | (unique, 0x100000e7, 1) = copy((unique, 0x100000e2, 1)) | (unique, 0x100000e7, 1) | (unique, 0x100000e2, 1) | inferred |
| 82 | 0x68a6b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 83 | 0x68a6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x68a6cc, 1) |  | (ram, 0x68a6cc, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x68a6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 85 | 0x68a6c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x68a6c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 87 | 0x68a6c4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xa8, 4) | inferred |
| 88 | 0x68a6c4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xa8, 4) | inferred |
| 89 | 0x68a6c4 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xa8, 4) | inferred |
| 90 | 0x68a6c4 | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xa8, 4) | inferred |
| 91 | 0x68a6c4 | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xa8, 4) | inferred |
| 92 | 0x68a6c4 | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xa8, 4) | inferred |
| 93 | 0x68a6c4 | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xa8, 4) | inferred |
| 94 | 0x68a6c4 | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xa8, 4) | inferred |
| 95 | 0x68a6c4 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xa8, 4) | inferred |
| 96 | 0x68a6c4 | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xa8, 4) | inferred |
| 97 | 0x68a6c4 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xa8, 4) | inferred |
| 98 | 0x68a6c4 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xa8, 4) | inferred |
| 99 | 0x68a6c4 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xa8, 4) | inferred |
| 100 | 0x68a6c4 | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xa8, 4) | inferred |
| 101 | 0x68a6c4 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xa8, 4) | inferred |
| 102 | 0x68a6c4 | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xa8, 4) | inferred |
| 103 | 0x68a6c4 | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xa8, 4) | inferred |
| 104 | 0x68a6c4 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xa8, 4) | inferred |
| 105 | 0x68a6c4 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xa8, 4) | inferred |
| 106 | 0x68a6c4 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xa8, 4) | inferred |
| 107 | 0x68a6c4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xa8, 4) | inferred |
| 108 | 0x68a6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 109 | 0x68a6cc | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 110 | 0x68a6cc | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 111 | 0x68a6cc | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 112 | 0x68a6cc | (stack, 0xfffffffffffffe2c, 1) = phi((stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1) | inferred |
| 113 | 0x68a6cc | (stack, 0xfffffffffffffe44, 1) = phi((stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1) | inferred |
| 114 | 0x68a6cc | (stack, 0xfffffffffffffe54, 1) = phi((stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1) | inferred |
| 115 | 0x68a6cc | (stack, 0xfffffffffffffe6c, 1) = phi((stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1) | inferred |
| 116 | 0x68a6cc | (stack, 0xfffffffffffffe7c, 1) = phi((stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1) | inferred |
| 117 | 0x68a6cc | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 118 | 0x68a6cc | (stack, 0xfffffffffffffea4, 1) = phi((stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1) | inferred |
| 119 | 0x68a6cc | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 120 | 0x68a6cc | (stack, 0xfffffffffffffecc, 1) = phi((stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1) | inferred |
| 121 | 0x68a6cc | (stack, 0xfffffffffffffee4, 1) = phi((stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1) | inferred |
| 122 | 0x68a6cc | (stack, 0xfffffffffffffef4, 1) = phi((stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1) | inferred |
| 123 | 0x68a6cc | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 124 | 0x68a6cc | (stack, 0xffffffffffffff1c, 1) = phi((stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1) | inferred |
| 125 | 0x68a6cc | (stack, 0xffffffffffffff34, 1) = phi((stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1) | inferred |
| 126 | 0x68a6cc | (stack, 0xffffffffffffff44, 1) = phi((stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1) | inferred |
| 127 | 0x68a6cc | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 128 | 0x68a6cc | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 129 | 0x68a6cc | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 130 | 0x68a6cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 131 | 0x68a6d4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 132 | 0x68a6d4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xaf, 4) | inferred |
| 133 | 0x68a6d4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xaf, 4) | inferred |
| 134 | 0x68a6d4 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xaf, 4) | inferred |
| 135 | 0x68a6d4 | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xaf, 4) | inferred |
| 136 | 0x68a6d4 | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xaf, 4) | inferred |
| 137 | 0x68a6d4 | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xaf, 4) | inferred |
| 138 | 0x68a6d4 | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xaf, 4) | inferred |
| 139 | 0x68a6d4 | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xaf, 4) | inferred |
| 140 | 0x68a6d4 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xaf, 4) | inferred |
| 141 | 0x68a6d4 | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xaf, 4) | inferred |
| 142 | 0x68a6d4 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xaf, 4) | inferred |
| 143 | 0x68a6d4 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xaf, 4) | inferred |
| 144 | 0x68a6d4 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xaf, 4) | inferred |
| 145 | 0x68a6d4 | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xaf, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xaf, 4) | inferred |
| 146 | 0x68a6d4 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xaf, 4) | inferred |
| 147 | 0x68a6d4 | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xaf, 4) | inferred |
| 148 | 0x68a6d4 | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xaf, 4) | inferred |
| 149 | 0x68a6d4 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xaf, 4) | inferred |
| 150 | 0x68a6d4 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xaf, 4) | inferred |
| 151 | 0x68a6d4 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xaf, 4) | inferred |
| 152 | 0x68a6d4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xaf, 4) | inferred |
| 153 | 0x68a6d4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000e8, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e8, 1), (const, 0xaf, 4) | inferred |
| 154 | 0x68a6d4 | (unique, 0x100000e4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e4, 1) | (ram, 0xd88608, 1) | inferred |
| 155 | 0x68a6d4 | (unique, 0x100000e8, 1) = copy((unique, 0x100000e3, 1)) | (unique, 0x100000e8, 1) | (unique, 0x100000e3, 1) | inferred |
| 156 | 0x68a6dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 157 | 0x68a6dc | if ((unique, 0x31500, 1)) goto (ram, 0x68a6f4, 1) |  | (ram, 0x68a6f4, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x68a6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 159 | 0x68a6e8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x68a6ec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 161 | 0x68a6ec | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xc2, 4) | inferred |
| 162 | 0x68a6ec | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xc2, 4) | inferred |
| 163 | 0x68a6ec | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xc2, 4) | inferred |
| 164 | 0x68a6ec | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xc2, 4) | inferred |
| 165 | 0x68a6ec | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xc2, 4) | inferred |
| 166 | 0x68a6ec | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xc2, 4) | inferred |
| 167 | 0x68a6ec | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xc2, 4) | inferred |
| 168 | 0x68a6ec | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xc2, 4) | inferred |
| 169 | 0x68a6ec | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xc2, 4) | inferred |
| 170 | 0x68a6ec | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xc2, 4) | inferred |
| 171 | 0x68a6ec | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xc2, 4) | inferred |
| 172 | 0x68a6ec | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xc2, 4) | inferred |
| 173 | 0x68a6ec | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xc2, 4) | inferred |
| 174 | 0x68a6ec | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xc2, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xc2, 4) | inferred |
| 175 | 0x68a6ec | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xc2, 4) | inferred |
| 176 | 0x68a6ec | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xc2, 4) | inferred |
| 177 | 0x68a6ec | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xc2, 4) | inferred |
| 178 | 0x68a6ec | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xc2, 4) | inferred |
| 179 | 0x68a6ec | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xc2, 4) | inferred |
| 180 | 0x68a6ec | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xc2, 4) | inferred |
| 181 | 0x68a6ec | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xc2, 4) | inferred |
| 182 | 0x68a6ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 183 | 0x68a6f4 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 184 | 0x68a6f4 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 185 | 0x68a6f4 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 186 | 0x68a6f4 | (stack, 0xfffffffffffffe2c, 1) = phi((stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1) | inferred |
| 187 | 0x68a6f4 | (stack, 0xfffffffffffffe44, 1) = phi((stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1) | inferred |
| 188 | 0x68a6f4 | (stack, 0xfffffffffffffe54, 1) = phi((stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1) | inferred |
| 189 | 0x68a6f4 | (stack, 0xfffffffffffffe6c, 1) = phi((stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1) | inferred |
| 190 | 0x68a6f4 | (stack, 0xfffffffffffffe7c, 1) = phi((stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1) | inferred |
| 191 | 0x68a6f4 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 192 | 0x68a6f4 | (stack, 0xfffffffffffffea4, 1) = phi((stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1) | inferred |
| 193 | 0x68a6f4 | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 194 | 0x68a6f4 | (stack, 0xfffffffffffffecc, 1) = phi((stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1) | inferred |
| 195 | 0x68a6f4 | (stack, 0xfffffffffffffee4, 1) = phi((stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1) | inferred |
| 196 | 0x68a6f4 | (stack, 0xfffffffffffffef4, 1) = phi((stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1) | inferred |
| 197 | 0x68a6f4 | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 198 | 0x68a6f4 | (stack, 0xffffffffffffff1c, 1) = phi((stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1) | inferred |
| 199 | 0x68a6f4 | (stack, 0xffffffffffffff34, 1) = phi((stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1) | inferred |
| 200 | 0x68a6f4 | (stack, 0xffffffffffffff44, 1) = phi((stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1) | inferred |
| 201 | 0x68a6f4 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 202 | 0x68a6f4 | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 203 | 0x68a6f4 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 204 | 0x68a6f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 205 | 0x68a6fc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 206 | 0x68a6fc | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xcf, 4) | inferred |
| 207 | 0x68a6fc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xcf, 4) | inferred |
| 208 | 0x68a6fc | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xcf, 4) | inferred |
| 209 | 0x68a6fc | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xcf, 4) | inferred |
| 210 | 0x68a6fc | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xcf, 4) | inferred |
| 211 | 0x68a6fc | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xcf, 4) | inferred |
| 212 | 0x68a6fc | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xcf, 4) | inferred |
| 213 | 0x68a6fc | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xcf, 4) | inferred |
| 214 | 0x68a6fc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xcf, 4) | inferred |
| 215 | 0x68a6fc | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xcf, 4) | inferred |
| 216 | 0x68a6fc | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xcf, 4) | inferred |
| 217 | 0x68a6fc | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xcf, 4) | inferred |
| 218 | 0x68a6fc | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xcf, 4) | inferred |
| 219 | 0x68a6fc | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xcf, 4) | inferred |
| 220 | 0x68a6fc | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xcf, 4) | inferred |
| 221 | 0x68a6fc | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xcf, 4) | inferred |
| 222 | 0x68a6fc | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xcf, 4) | inferred |
| 223 | 0x68a6fc | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xcf, 4) | inferred |
| 224 | 0x68a6fc | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xcf, 4) | inferred |
| 225 | 0x68a6fc | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xcf, 4) | inferred |
| 226 | 0x68a6fc | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xcf, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xcf, 4) | inferred |
| 227 | 0x68a6fc | (ram, 0xd88608, 1) = indirect((unique, 0x100000e9, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e9, 1), (const, 0xcf, 4) | inferred |
| 228 | 0x68a6fc | (unique, 0x100000e5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e5, 1) | (ram, 0xd88608, 1) | inferred |
| 229 | 0x68a6fc | (unique, 0x100000e9, 1) = copy((unique, 0x100000e4, 1)) | (unique, 0x100000e9, 1) | (unique, 0x100000e4, 1) | inferred |
| 230 | 0x68a704 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 231 | 0x68a704 | if ((unique, 0x31500, 1)) goto (ram, 0x68a71c, 1) |  | (ram, 0x68a71c, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x68a710 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x68a714 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 234 | 0x68a714 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xdc, 4) | inferred |
| 235 | 0x68a714 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xdc, 4) | inferred |
| 236 | 0x68a714 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xdc, 4) | inferred |
| 237 | 0x68a714 | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xdc, 4) | inferred |
| 238 | 0x68a714 | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xdc, 4) | inferred |
| 239 | 0x68a714 | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xdc, 4) | inferred |
| 240 | 0x68a714 | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xdc, 4) | inferred |
| 241 | 0x68a714 | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xdc, 4) | inferred |
| 242 | 0x68a714 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xdc, 4) | inferred |
| 243 | 0x68a714 | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xdc, 4) | inferred |
| 244 | 0x68a714 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xdc, 4) | inferred |
| 245 | 0x68a714 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xdc, 4) | inferred |
| 246 | 0x68a714 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xdc, 4) | inferred |
| 247 | 0x68a714 | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xdc, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xdc, 4) | inferred |
| 248 | 0x68a714 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xdc, 4) | inferred |
| 249 | 0x68a714 | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xdc, 4) | inferred |
| 250 | 0x68a714 | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xdc, 4) | inferred |
| 251 | 0x68a714 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xdc, 4) | inferred |
| 252 | 0x68a714 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xdc, 4) | inferred |
| 253 | 0x68a714 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xdc, 4) | inferred |
| 254 | 0x68a714 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4) | inferred |
| 255 | 0x68a714 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 256 | 0x68a71c | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 257 | 0x68a71c | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 258 | 0x68a71c | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 259 | 0x68a71c | (stack, 0xfffffffffffffe2c, 1) = phi((stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (stack, 0xfffffffffffffe2c, 1) | inferred |
| 260 | 0x68a71c | (stack, 0xfffffffffffffe44, 1) = phi((stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (stack, 0xfffffffffffffe44, 1) | inferred |
| 261 | 0x68a71c | (stack, 0xfffffffffffffe54, 1) = phi((stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (stack, 0xfffffffffffffe54, 1) | inferred |
| 262 | 0x68a71c | (stack, 0xfffffffffffffe6c, 1) = phi((stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (stack, 0xfffffffffffffe6c, 1) | inferred |
| 263 | 0x68a71c | (stack, 0xfffffffffffffe7c, 1) = phi((stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (stack, 0xfffffffffffffe7c, 1) | inferred |
| 264 | 0x68a71c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 265 | 0x68a71c | (stack, 0xfffffffffffffea4, 1) = phi((stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (stack, 0xfffffffffffffea4, 1) | inferred |
| 266 | 0x68a71c | (stack, 0xfffffffffffffebc, 1) = phi((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1) | inferred |
| 267 | 0x68a71c | (stack, 0xfffffffffffffecc, 1) = phi((stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1) | inferred |
| 268 | 0x68a71c | (stack, 0xfffffffffffffee4, 1) = phi((stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1) | inferred |
| 269 | 0x68a71c | (stack, 0xfffffffffffffef4, 1) = phi((stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef4, 1) | inferred |
| 270 | 0x68a71c | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 271 | 0x68a71c | (stack, 0xffffffffffffff1c, 1) = phi((stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1) | inferred |
| 272 | 0x68a71c | (stack, 0xffffffffffffff34, 1) = phi((stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff34, 1) | inferred |
| 273 | 0x68a71c | (stack, 0xffffffffffffff44, 1) = phi((stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1) | inferred |
| 274 | 0x68a71c | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 275 | 0x68a71c | (stack, 0xffffffffffffffd8, 2) = phi((stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 276 | 0x68a71c | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 277 | 0x68a724 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 278 | 0x68a724 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xe3, 4) | inferred |
| 279 | 0x68a724 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xe3, 4) | inferred |
| 280 | 0x68a724 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xe3, 4) | inferred |
| 281 | 0x68a724 | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xe3, 4) | inferred |
| 282 | 0x68a724 | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xe3, 4) | inferred |
| 283 | 0x68a724 | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xe3, 4) | inferred |
| 284 | 0x68a724 | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xe3, 4) | inferred |
| 285 | 0x68a724 | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xe3, 4) | inferred |
| 286 | 0x68a724 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4) | inferred |
| 287 | 0x68a724 | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xe3, 4) | inferred |
| 288 | 0x68a724 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xe3, 4) | inferred |
| 289 | 0x68a724 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xe3, 4) | inferred |
| 290 | 0x68a724 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xe3, 4) | inferred |
| 291 | 0x68a724 | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xe3, 4) | inferred |
| 292 | 0x68a724 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xe3, 4) | inferred |
| 293 | 0x68a724 | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xe3, 4) | inferred |
| 294 | 0x68a724 | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xe3, 4) | inferred |
| 295 | 0x68a724 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xe3, 4) | inferred |
| 296 | 0x68a724 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xe3, 4) | inferred |
| 297 | 0x68a724 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xe3, 4) | inferred |
| 298 | 0x68a724 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xe3, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xe3, 4) | inferred |
| 299 | 0x68a724 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ea, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ea, 1), (const, 0xe3, 4) | inferred |
| 300 | 0x68a724 | (unique, 0x100000ea, 1) = copy((unique, 0x100000e5, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e5, 1) | inferred |
| 301 | 0x68a72c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 302 | 0x68a72c | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xe6, 4) | inferred |
| 303 | 0x68a72c | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xe6, 4) | inferred |
| 304 | 0x68a72c | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xe6, 4) | inferred |
| 305 | 0x68a72c | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0xe6, 4) | inferred |
| 306 | 0x68a72c | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0xe6, 4) | inferred |
| 307 | 0x68a72c | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0xe6, 4) | inferred |
| 308 | 0x68a72c | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0xe6, 4) | inferred |
| 309 | 0x68a72c | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0xe6, 4) | inferred |
| 310 | 0x68a72c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xe6, 4) | inferred |
| 311 | 0x68a72c | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0xe6, 4) | inferred |
| 312 | 0x68a72c | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0xe6, 4) | inferred |
| 313 | 0x68a72c | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0xe6, 4) | inferred |
| 314 | 0x68a72c | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0xe6, 4) | inferred |
| 315 | 0x68a72c | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0xe6, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0xe6, 4) | inferred |
| 316 | 0x68a72c | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xe6, 4) | inferred |
| 317 | 0x68a72c | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0xe6, 4) | inferred |
| 318 | 0x68a72c | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0xe6, 4) | inferred |
| 319 | 0x68a72c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xe6, 4) | inferred |
| 320 | 0x68a72c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xe6, 4) | inferred |
| 321 | 0x68a72c | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xe6, 4) | inferred |
| 322 | 0x68a72c | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xe6, 4) | inferred |
| 323 | 0x68a72c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 324 | 0x68a73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 325 | 0x68a744 | (ram, 0x328e40, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (register, 0x4018, 4), (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe20, 4)) |  | (ram, 0x328e40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 326 | 0x68a744 | (register, 0x4008, 4) = int_sext((stack, 0xffffffffffffffdc, 2)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffdc, 2) | inferred |
| 327 | 0x68a744 | (register, 0x4018, 4) = int_sext((stack, 0xffffffffffffffd8, 2)) | (register, 0x4018, 4) | (stack, 0xffffffffffffffd8, 2) | inferred |
| 328 | 0x68a744 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x102, 4) | inferred |
| 329 | 0x68a744 | (stack, 0xfffffffffffffe2c, 1) = indirect((stack, 0xfffffffffffffe2c, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe2c, 1) | (stack, 0xfffffffffffffe2c, 1), (const, 0x102, 4) | inferred |
| 330 | 0x68a744 | (stack, 0xfffffffffffffe44, 1) = indirect((stack, 0xfffffffffffffe44, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe44, 1) | (stack, 0xfffffffffffffe44, 1), (const, 0x102, 4) | inferred |
| 331 | 0x68a744 | (stack, 0xfffffffffffffe54, 1) = indirect((stack, 0xfffffffffffffe54, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe54, 1) | (stack, 0xfffffffffffffe54, 1), (const, 0x102, 4) | inferred |
| 332 | 0x68a744 | (stack, 0xfffffffffffffe6c, 1) = indirect((stack, 0xfffffffffffffe6c, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe6c, 1) | (stack, 0xfffffffffffffe6c, 1), (const, 0x102, 4) | inferred |
| 333 | 0x68a744 | (stack, 0xfffffffffffffe7c, 1) = indirect((stack, 0xfffffffffffffe7c, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe7c, 1) | (stack, 0xfffffffffffffe7c, 1), (const, 0x102, 4) | inferred |
| 334 | 0x68a744 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x102, 4) | inferred |
| 335 | 0x68a744 | (stack, 0xfffffffffffffea4, 1) = indirect((stack, 0xfffffffffffffea4, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffea4, 1) | (stack, 0xfffffffffffffea4, 1), (const, 0x102, 4) | inferred |
| 336 | 0x68a744 | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x102, 4) | inferred |
| 337 | 0x68a744 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x102, 4) | inferred |
| 338 | 0x68a744 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x102, 4) | inferred |
| 339 | 0x68a744 | (stack, 0xfffffffffffffef4, 1) = indirect((stack, 0xfffffffffffffef4, 1), (const, 0x102, 4)) | (stack, 0xfffffffffffffef4, 1) | (stack, 0xfffffffffffffef4, 1), (const, 0x102, 4) | inferred |
| 340 | 0x68a744 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x102, 4) | inferred |
| 341 | 0x68a744 | (stack, 0xffffffffffffff1c, 1) = indirect((stack, 0xffffffffffffff1c, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff1c, 1) | (stack, 0xffffffffffffff1c, 1), (const, 0x102, 4) | inferred |
| 342 | 0x68a744 | (stack, 0xffffffffffffff34, 1) = indirect((stack, 0xffffffffffffff34, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff34, 1) | (stack, 0xffffffffffffff34, 1), (const, 0x102, 4) | inferred |
| 343 | 0x68a744 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x102, 4) | inferred |
| 344 | 0x68a744 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x102, 4) | inferred |
| 345 | 0x68a744 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 346 | 0x68a748 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x68a75c | return (unique, 0x100000eb, 8) |  | (const, 0x0, 8), (unique, 0x100000eb, 8) | inferred |
| 348 | 0x68a75c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 349 | 0x68a75c | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -468 | local_1d4 | undefined1 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined1 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined1 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined1 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined1 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined1 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined1 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined1 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined1 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined1 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined1 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined1 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined1 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined1 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined2 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x68a600\n0x68a620"]
    BB1["Block 1\n0x68a624\n0x68a634"]
    BB2["Block 2\n0x68a638\n0x68a648"]
    BB3["Block 3\n0x68a64c\n0x68a65c"]
    BB4["Block 4\n0x68a660\n0x68a6b4"]
    BB5["Block 5\n0x68a6b8\n0x68a6c8"]
    BB6["Block 6\n0x68a6cc\n0x68a6dc"]
    BB7["Block 7\n0x68a6e0\n0x68a6f0"]
    BB8["Block 8\n0x68a6f4\n0x68a704"]
    BB9["Block 9\n0x68a708\n0x68a718"]
    BB10["Block 10\n0x68a71c\n0x68a75c"]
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
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a600 | 0x68a620 | 0 | 2 |
| 1 | 0x68a624 | 0x68a634 | 1 | 1 |
| 2 | 0x68a638 | 0x68a648 | 2 | 2 |
| 3 | 0x68a64c | 0x68a65c | 1 | 1 |
| 4 | 0x68a660 | 0x68a6b4 | 2 | 2 |
| 5 | 0x68a6b8 | 0x68a6c8 | 1 | 1 |
| 6 | 0x68a6cc | 0x68a6dc | 2 | 2 |
| 7 | 0x68a6e0 | 0x68a6f0 | 1 | 1 |
| 8 | 0x68a6f4 | 0x68a704 | 2 | 2 |
| 9 | 0x68a708 | 0x68a718 | 1 | 1 |
| 10 | 0x68a71c | 0x68a75c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x68a600\n0x68a623"]
    BB1["Block 1\n0x68a624\n0x68a637"]
    BB2["Block 2\n0x68a638\n0x68a64b"]
    BB3["Block 3\n0x68a64c\n0x68a65f"]
    BB4["Block 4\n0x68a660\n0x68a6b7"]
    BB5["Block 5\n0x68a6b8\n0x68a6cb"]
    BB6["Block 6\n0x68a6cc\n0x68a6df"]
    BB7["Block 7\n0x68a6e0\n0x68a6f3"]
    BB8["Block 8\n0x68a6f4\n0x68a707"]
    BB9["Block 9\n0x68a708\n0x68a71b"]
    BB10["Block 10\n0x68a71c\n0x68a75f"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68a600 | 0x68a623 | 9 |
| 1 | 0x68a624 | 0x68a637 | 5 |
| 2 | 0x68a638 | 0x68a64b | 5 |
| 3 | 0x68a64c | 0x68a65f | 5 |
| 4 | 0x68a660 | 0x68a6b7 | 22 |
| 5 | 0x68a6b8 | 0x68a6cb | 5 |
| 6 | 0x68a6cc | 0x68a6df | 5 |
| 7 | 0x68a6e0 | 0x68a6f3 | 5 |
| 8 | 0x68a6f4 | 0x68a707 | 5 |
| 9 | 0x68a708 | 0x68a71b | 5 |
| 10 | 0x68a71c | 0x68a75f | 17 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328e40, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000eb |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexFollowPatrolRoute_callee["CTaskComplexFollowPatrolRoute"]
    CreateTask -->|"call"| CTaskComplexFollowPatrolRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFollowPatrolRoute` | `0x31ce70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a630` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a640` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a658` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a6ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a6c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a6d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a6ec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a6fc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a714` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a724` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68a72c` | No | Yes | operator_new |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x328e40` | `0x68a744` | No | Yes | CTaskComplexFollowPatrolRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7e8` | — | — | DATA | No | Yes |
| `0x31ce7c` | CTaskComplexFollowPatrolRoute::CreateTask | CTaskComplexFollowPatrolRoute | COMPUTED_CALL | Yes | Yes |
| `0x87c588` | — | — | INDIRECTION | No | Yes |
| `0x8e09d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
