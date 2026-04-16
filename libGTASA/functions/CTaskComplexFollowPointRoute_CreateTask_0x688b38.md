# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688b38` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x688b38` .. `0x688cd3` |

## Function Metadata

**Comment:**

TaskGoTo.h:688
DWARF DIE: d03293
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x688b38
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4    | /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4   CVector[8]   96   m_routePoints   ""
}
Length: 100 Alignment: 4
 * TYPE: float | float
 */

/* TaskGoTo.h:688
   DWARF DIE: d03293
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFollowPointRoute::CreateTask(void)

{
  bool bVar1;
  CTaskComplexFollowPointRoute *this;
  bool local_a4 [4];
  bool local_a0 [4];
  float local_9c;
  float fStack_98;
  int local_94;
  CPointRoute local_90;
  int local_28;
  bool local_24 [4];
  
                    /* Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CPointRoute pRoute@[???]
                       Unresolved local var: int m_iMode@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: bool m_bStandStillAfterMove@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_bMustOvershootTarget@[???]
                       Unresolved local var: bool m_bUseBlending@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_90,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_90,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CPointRoute>(CPointRoute * pData,
                       int32 size) */
  local_90.m_iRouteSize = 0;
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_90,100);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_94,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_94,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_98,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_98,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_9c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_9c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_a0,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_a4,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x50);
  CTaskComplexFollowPointRoute
            (this,local_28,&local_90,local_94,fStack_98,local_9c,local_a0[0],local_a4[0],local_24[0]
            );
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688b38` | **COPY** | `(unique, 0x10000162, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x688b54` | **CBRANCH** | `` | `(ram, 0x688b6c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688b60` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688b64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x688b64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x688b64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x688b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x688b6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x688b74` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 22 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x688b74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x688b74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016a, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688b74` | **COPY** | `(unique, 0x10000163, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 31 | `0x688b74` | **COPY** | `(unique, 0x1000016a, 1)` | `(unique, 0x10000162, 1)` | Direct copy/assignment of a value |
| 32 | `0x688b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x688b7c` | **CBRANCH** | `` | `(ram, 0x688b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x688b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x688b88` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x688b8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 37 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x688b8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x688b8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x688b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x688b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x688b9c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x688ba0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4)` | Direct function call |
| 55 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x688ba0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x688ba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x688ba0` | **COPY** | `(unique, 0x10000164, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x688ba0` | **COPY** | `(unique, 0x1000016b, 1)` | `(unique, 0x10000163, 1)` | Direct copy/assignment of a value |
| 66 | `0x688ba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x688ba8` | **CBRANCH** | `` | `(ram, 0x688bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x688bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x688bb4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x688bb8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 71 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x688bb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x688bb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x688bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x688bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x688bc8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 90 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x688bc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x688bc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x688bc8` | **COPY** | `(unique, 0x10000165, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 100 | `0x688bc8` | **COPY** | `(unique, 0x1000016c, 1)` | `(unique, 0x10000164, 1)` | Direct copy/assignment of a value |
| 101 | `0x688bd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x688bd0` | **CBRANCH** | `` | `(ram, 0x688be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x688bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x688bdc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x688be0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 106 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x688be0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x688be0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x688be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x688be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x688bf0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 125 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x688bf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x688bf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x688bf0` | **COPY** | `(unique, 0x10000166, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 135 | `0x688bf0` | **COPY** | `(unique, 0x1000016d, 1)` | `(unique, 0x10000165, 1)` | Direct copy/assignment of a value |
| 136 | `0x688bf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x688bf8` | **CBRANCH** | `` | `(ram, 0x688c10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x688bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x688c04` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x688c08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 141 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x688c08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x688c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x688c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x688c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x688c18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 160 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x688c18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x688c18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016e, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x688c18` | **COPY** | `(unique, 0x10000167, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 170 | `0x688c18` | **COPY** | `(unique, 0x1000016e, 1)` | `(unique, 0x10000166, 1)` | Direct copy/assignment of a value |
| 171 | `0x688c20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x688c20` | **CBRANCH** | `` | `(ram, 0x688c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x688c24` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x688c2c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x688c30` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 176 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x688c30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x688c30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x688c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x688c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x688c40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 195 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x688c40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x688c40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000016f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x688c40` | **COPY** | `(unique, 0x10000168, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 205 | `0x688c40` | **COPY** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000167, 1)` | Direct copy/assignment of a value |
| 206 | `0x688c48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 207 | `0x688c48` | **CBRANCH** | `` | `(ram, 0x688c60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x688c4c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x688c54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x688c58` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 211 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x688c58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x688c58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x688c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x688c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x688c68` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 230 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x688c68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x688c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000170, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x688c68` | **COPY** | `(unique, 0x10000169, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 240 | `0x688c68` | **COPY** | `(unique, 0x10000170, 1)` | `(unique, 0x10000168, 1)` | Direct copy/assignment of a value |
| 241 | `0x688c70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x688c70` | **CBRANCH** | `` | `(ram, 0x688c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x688c74` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x688c7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x688c80` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 246 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x688c80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x688c80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x688c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x688c88` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x688c90` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 265 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x688c90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x688c90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000171, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x688c90` | **COPY** | `(unique, 0x10000171, 1)` | `(unique, 0x10000169, 1)` | Direct copy/assignment of a value |
| 275 | `0x688c98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 276 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x688c98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x688c98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x688cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x688cbc` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd8...` | Direct function call |
| 287 | `0x688cbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x688cbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x688cc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 290 | `0x688cd0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000172, 8)` | Return from current function |
| 291 | `0x688cd0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 292 | `0x688cd0` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 254 | 292 | 38 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1091 | 1116 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1091 | 1116 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1092 | 1116 | 24 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1092 | 1115 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1093 | 1115 | 22 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1094 | 1115 | 21 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1094 | 1114 | 20 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1095 | 1114 | 19 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1096 | 1114 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1096 | 1113 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1097 | 1113 | 16 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1098 | 1113 | 15 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1098 | 1112 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1099 | 1112 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1100 | 1112 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1100 | 1111 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1101 | 1111 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1102 | 1111 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1102 | 1110 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1103 | 1110 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1104 | 1110 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1104 | 1109 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1105 | 1109 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1106 | 1109 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 1106 | 1107 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 291 | 1107 | 816 |
| bVar1 | (unique, 0x10000162, 1) | ? | — | 1455 | 1463 | 8 |
| bVar1 | (unique, 0x10000163, 1) | ? | — | 1456 | 1464 | 8 |
| bVar1 | (unique, 0x10000164, 1) | ? | — | 1457 | 1465 | 8 |
| bVar1 | (unique, 0x10000165, 1) | ? | — | 1458 | 1466 | 8 |
| bVar1 | (unique, 0x10000166, 1) | ? | — | 1459 | 1467 | 8 |
| bVar1 | (unique, 0x10000167, 1) | ? | — | 1460 | 1468 | 8 |
| bVar1 | (unique, 0x10000168, 1) | ? | — | 1461 | 1469 | 8 |
| bVar1 | (unique, 0x10000169, 1) | ? | — | 1462 | 1470 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1195 | 1220 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1195 | 1220 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1196 | 1220 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1196 | 1219 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1197 | 1219 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1198 | 1219 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1198 | 1218 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1199 | 1218 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1200 | 1218 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1200 | 1217 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1201 | 1217 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1202 | 1217 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1202 | 1216 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1203 | 1216 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1204 | 1216 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1204 | 1215 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1205 | 1215 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1206 | 1215 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1206 | 1214 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1207 | 1214 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1208 | 1214 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1208 | 1213 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1209 | 1213 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1210 | 1213 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1210 | 1211 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 291 | 1211 | 920 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 81 | 1224 | 1143 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1224 | 1244 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1225 | 1244 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1226 | 1244 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1226 | 1243 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1227 | 1243 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1228 | 1243 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1228 | 1242 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1229 | 1242 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1230 | 1242 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1230 | 1241 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1231 | 1241 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1232 | 1241 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1232 | 1240 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1233 | 1240 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1234 | 1240 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1234 | 1239 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1235 | 1239 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1236 | 1239 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1236 | 1237 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1237 | 1238 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1238 | 1238 | 0 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1169 | 1194 | 25 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1169 | 1194 | 25 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1170 | 1194 | 24 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1170 | 1193 | 23 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1171 | 1193 | 22 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1172 | 1193 | 21 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1172 | 1192 | 20 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1173 | 1192 | 19 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1174 | 1192 | 18 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1174 | 1191 | 17 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1175 | 1191 | 16 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1176 | 1191 | 15 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1176 | 1190 | 14 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1177 | 1190 | 13 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1178 | 1190 | 12 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1178 | 1189 | 11 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1179 | 1189 | 10 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1180 | 1189 | 9 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1180 | 1188 | 8 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1181 | 1188 | 7 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1182 | 1188 | 6 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1182 | 1187 | 5 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1183 | 1187 | 4 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1184 | 1187 | 3 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1184 | 1185 | 1 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 291 | 1185 | 894 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1117 | 1142 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1117 | 1142 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1118 | 1142 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1118 | 1141 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1119 | 1141 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1120 | 1141 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1120 | 1140 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1121 | 1140 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1122 | 1140 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1122 | 1139 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1123 | 1139 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1124 | 1139 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1124 | 1138 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1125 | 1138 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1126 | 1138 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1126 | 1137 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1127 | 1137 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1128 | 1137 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1128 | 1136 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1129 | 1136 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1130 | 1136 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1130 | 1135 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1131 | 1135 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1132 | 1135 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1132 | 1133 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 291 | 1133 | 842 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1143 | 1168 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1143 | 1168 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1144 | 1168 | 24 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1144 | 1167 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1145 | 1167 | 22 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1146 | 1167 | 21 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1146 | 1166 | 20 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1147 | 1166 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1148 | 1166 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1148 | 1165 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1149 | 1165 | 16 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1150 | 1165 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1150 | 1164 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1151 | 1164 | 13 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1152 | 1164 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1152 | 1163 | 11 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1153 | 1163 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1154 | 1163 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1154 | 1162 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1155 | 1162 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1156 | 1162 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1156 | 1161 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1157 | 1161 | 4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1158 | 1161 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1158 | 1159 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 291 | 1159 | 868 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1247 | 1272 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1247 | 1272 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1248 | 1272 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1248 | 1271 | 23 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1249 | 1271 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1250 | 1271 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1250 | 1270 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1251 | 1270 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1252 | 1270 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1252 | 1269 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1253 | 1269 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1254 | 1269 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1254 | 1268 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1255 | 1268 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1256 | 1268 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1256 | 1267 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1257 | 1267 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1258 | 1267 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1258 | 1266 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1259 | 1266 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1260 | 1266 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1260 | 1265 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1261 | 1265 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1262 | 1265 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1262 | 1263 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 291 | 1263 | 972 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1273 | 1298 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1273 | 1298 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1274 | 1298 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1274 | 1297 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1275 | 1297 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1276 | 1297 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1276 | 1296 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1277 | 1296 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1278 | 1296 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1278 | 1295 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1279 | 1295 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1280 | 1295 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1280 | 1294 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1281 | 1294 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1282 | 1294 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1282 | 1293 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1283 | 1293 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1284 | 1293 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1284 | 1292 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1285 | 1292 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1286 | 1292 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1286 | 1291 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1287 | 1291 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1288 | 1291 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1288 | 1289 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 291 | 1289 | 998 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688b6c | INDIRECT@0x688b74 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688b94 | INDIRECT@0x688ba0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688be8 | INDIRECT@0x688bf0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688c10 | INDIRECT@0x688c18 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688c38 | INDIRECT@0x688c40 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688c60 | INDIRECT@0x688c68 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x688c88 | INDIRECT@0x688c90 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688b6c | INDIRECT@0x688b74 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688b94 | INDIRECT@0x688ba0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688be8 | INDIRECT@0x688bf0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688c10 | INDIRECT@0x688c18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688c38 | INDIRECT@0x688c40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688c60 | INDIRECT@0x688c68 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x688c88 | INDIRECT@0x688c90 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688be8 | INDIRECT@0x688bf0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688c10 | INDIRECT@0x688c18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688c38 | INDIRECT@0x688c40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688c60 | INDIRECT@0x688c68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x688c88 | INDIRECT@0x688c90 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688b6c | INDIRECT@0x688b74 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688b94 | INDIRECT@0x688ba0 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688bc0 | INDIRECT@0x688bc8 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688be8 | INDIRECT@0x688bf0 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688c10 | INDIRECT@0x688c18 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688c38 | INDIRECT@0x688c40 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688c60 | INDIRECT@0x688c68 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x688c88 | INDIRECT@0x688c90 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688b6c | INDIRECT@0x688b74 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688b94 | INDIRECT@0x688ba0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688be8 | INDIRECT@0x688bf0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688c10 | INDIRECT@0x688c18 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688c38 | INDIRECT@0x688c40 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688c60 | INDIRECT@0x688c68 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x688c88 | INDIRECT@0x688c90 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688b6c | INDIRECT@0x688b74 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688b94 | INDIRECT@0x688ba0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688be8 | INDIRECT@0x688bf0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688c10 | INDIRECT@0x688c18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688c38 | INDIRECT@0x688c40 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688c60 | INDIRECT@0x688c68 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x688c88 | INDIRECT@0x688c90 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688b6c | INDIRECT@0x688b74 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688b94 | INDIRECT@0x688ba0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688be8 | INDIRECT@0x688bf0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688c10 | INDIRECT@0x688c18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688c38 | INDIRECT@0x688c40 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688c60 | INDIRECT@0x688c68 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688c88 | INDIRECT@0x688c90 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688b6c | INDIRECT@0x688b74 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688b94 | INDIRECT@0x688ba0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688bc0 | INDIRECT@0x688bc8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688be8 | INDIRECT@0x688bf0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688c10 | INDIRECT@0x688c18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688c38 | INDIRECT@0x688c40 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688c60 | INDIRECT@0x688c68 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x688c88 | INDIRECT@0x688c90 |

### SSA Def-Use Graph

Nodes: 213 | Edges: 481

## Decompiler AST

Nodes: 604 | Edges: 603

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x688b38 | — |
| block_1 | BlockNode | B1 | 0x688b58 | — |
| block_2 | BlockNode | B2 | 0x688b6c | — |
| block_3 | BlockNode | B3 | 0x688b80 | — |
| block_4 | BlockNode | B4 | 0x688b94 | — |
| block_5 | BlockNode | B5 | 0x688bac | — |
| block_6 | BlockNode | B6 | 0x688bc0 | — |
| block_7 | BlockNode | B7 | 0x688bd4 | — |
| block_8 | BlockNode | B8 | 0x688be8 | — |
| block_9 | BlockNode | B9 | 0x688bfc | — |
| block_10 | BlockNode | B10 | 0x688c10 | — |
| block_11 | BlockNode | B11 | 0x688c24 | — |
| block_12 | BlockNode | B12 | 0x688c38 | — |
| block_13 | BlockNode | B13 | 0x688c4c | — |
| block_14 | BlockNode | B14 | 0x688c60 | — |
| block_15 | BlockNode | B15 | 0x688c74 | — |
| block_16 | BlockNode | B16 | 0x688c88 | — |
| stmt_0 | StmtNode | assignment | 0x688b38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000162, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x688b54 | 1 |
| expr_3 | ExprNode | None (ram, 0x688b6c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688b58 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688b60 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688b64 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688b64 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688b64 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688b64 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688b64 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x688b64 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x688b64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x688b64 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x688b64 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x688b6c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x688b6c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x688b6c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x688b6c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x688b6c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x688b6c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x688b6c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x688b6c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x688b74 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x688b74 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x688b74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x688b74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688b74 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x688b74 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x688b74 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x688b74 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688b74 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016a, 1), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688b74 | 30 |
| expr_61 | ExprNode | (unique, 0x10000163, 1) (ram, 0xd88608, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x688b74 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x10000162, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x688b7c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x688b7c | 33 |
| expr_67 | ExprNode | None (ram, 0x688b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x688b80 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x688b88 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x688b8c | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x688b8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x688b8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688b8c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x688b8c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x688b8c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x688b8c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x688b8c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x43, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x688b8c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x688b94 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x688b94 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x688b94 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x688b94 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x688b94 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x688b94 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x688b94 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x688b94 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x688b9c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x688ba0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x688ba0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x688ba0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x688ba0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x688ba0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x688ba0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x688ba0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x688ba0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x688ba0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x688ba0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016b, 1), (const, 0x53, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x688ba0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000164, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x688ba0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016b, 1) (unique, 0x10000163, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x688ba8 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x688ba8 | 67 |
| expr_135 | ExprNode | None (ram, 0x688bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x688bac | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x688bb4 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | call | 0x688bb8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x688bb8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x688bb8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x688bb8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x688bb8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x688bb8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x688bb8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x688bb8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x688bb8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x688bb8 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x688bc0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x688bc0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x688bc0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x688bc0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x688bc0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x688bc0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x688bc0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x688bc0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x688bc0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_178 | StmtNode | call | 0x688bc8 | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x688bc8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x73, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x688bc8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x73, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x688bc8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x688bc8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x73, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x688bc8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x73, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x688bc8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x688bc8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x688bc8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x688bc8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016c, 1), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x688bc8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000165, 1) (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x688bc8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x10000164, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x688bd0 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x688bd0 | 102 |
| expr_205 | ExprNode | None (ram, 0x688be8, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x688bd4 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x688bdc | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | call | 0x688be0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x688be0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x86, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x688be0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x86, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x688be0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x86, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x688be0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x86, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x688be0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x86, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x688be0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x688be0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x86, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x688be0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x86, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x688be0 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x688be8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x688be8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x688be8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x688be8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x688be8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x688be8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x688be8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x688be8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x688be8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_248 | StmtNode | call | 0x688bf0 | 124 |
| expr_249 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x688bf0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x93, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x688bf0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x93, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x688bf0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x93, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x688bf0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x93, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x688bf0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x93, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x688bf0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x93, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x688bf0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x688bf0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x93, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x688bf0 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016d, 1), (const, 0x93, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x688bf0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000166, 1) (ram, 0xd88608, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x688bf0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x10000165, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x688bf8 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x688bf8 | 137 |
| expr_275 | ExprNode | None (ram, 0x688c10, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x688bfc | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x688c04 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | call | 0x688c08 | 140 |
| expr_281 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x688c08 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xa6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x688c08 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xa6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x688c08 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x688c08 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x688c08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x688c08 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x688c08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x688c08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x688c08 | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x688c10 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x688c10 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x688c10 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x688c10 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x688c10 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x688c10 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x688c10 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x688c10 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x688c10 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_318 | StmtNode | call | 0x688c18 | 159 |
| expr_319 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x688c18 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xb3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x688c18 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xb3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x688c18 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x688c18 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x688c18 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x688c18 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x688c18 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x688c18 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x688c18 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016e, 1), (const, 0xb3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x688c18 | 169 |
| expr_339 | ExprNode | (unique, 0x10000167, 1) (ram, 0xd88608, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x688c18 | 170 |
| expr_341 | ExprNode | (unique, 0x1000016e, 1) (unique, 0x10000166, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x688c20 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x688c20 | 172 |
| expr_345 | ExprNode | None (ram, 0x688c38, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x688c24 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x688c2c | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | call | 0x688c30 | 175 |
| expr_351 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x688c30 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xc0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x688c30 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xc0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x688c30 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x688c30 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x688c30 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x688c30 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x688c30 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x688c30 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x688c30 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x688c38 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x688c38 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x688c38 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x688c38 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x688c38 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x688c38 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x688c38 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x688c38 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x688c38 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_388 | StmtNode | call | 0x688c40 | 194 |
| expr_389 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x688c40 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xcd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x688c40 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xcd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x688c40 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x688c40 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xcd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x688c40 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xcd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x688c40 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x688c40 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x688c40 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xcd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x688c40 | 203 |
| expr_407 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000016f, 1), (const, 0xcd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x688c40 | 204 |
| expr_409 | ExprNode | (unique, 0x10000168, 1) (ram, 0xd88608, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x688c40 | 205 |
| expr_411 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x10000167, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x688c48 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x688c48 | 207 |
| expr_415 | ExprNode | None (ram, 0x688c60, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x688c4c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x688c54 | 209 |
| expr_419 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | call | 0x688c58 | 210 |
| expr_421 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x688c58 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xda, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x688c58 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xda, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x688c58 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xda, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x688c58 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xda, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x688c58 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xda, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x688c58 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xda, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x688c58 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x688c58 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xda, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x688c58 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x688c60 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x688c60 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x688c60 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x688c60 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x688c60 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x688c60 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x688c60 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x688c60 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x688c60 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_458 | StmtNode | call | 0x688c68 | 229 |
| expr_459 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x688c68 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xe7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x688c68 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xe7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x688c68 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x688c68 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x688c68 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xe7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x688c68 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x688c68 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x688c68 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xe7, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x688c68 | 238 |
| expr_477 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000170, 1), (const, 0xe7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x688c68 | 239 |
| expr_479 | ExprNode | (unique, 0x10000169, 1) (ram, 0xd88608, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x688c68 | 240 |
| expr_481 | ExprNode | (unique, 0x10000170, 1) (unique, 0x10000168, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x688b38 | (unique, 0x10000162, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000162, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x688b54 | if ((ram, 0xd88608, 1)) goto (ram, 0x688b6c, 1) |  | (ram, 0x688b6c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x688b60 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688b64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688b64 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x29, 4) | inferred |
| 6 | 0x688b64 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x29, 4) | inferred |
| 7 | 0x688b64 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x29, 4) | inferred |
| 8 | 0x688b64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x29, 4) | inferred |
| 9 | 0x688b64 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x29, 4) | inferred |
| 10 | 0x688b64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 11 | 0x688b64 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x29, 4) | inferred |
| 12 | 0x688b64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 13 | 0x688b6c | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 14 | 0x688b6c | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 15 | 0x688b6c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 16 | 0x688b6c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 17 | 0x688b6c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 18 | 0x688b6c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 19 | 0x688b6c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 20 | 0x688b6c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 21 | 0x688b74 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 22 | 0x688b74 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x30, 4) | inferred |
| 23 | 0x688b74 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x30, 4) | inferred |
| 24 | 0x688b74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x30, 4) | inferred |
| 25 | 0x688b74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x30, 4) | inferred |
| 26 | 0x688b74 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x30, 4) | inferred |
| 27 | 0x688b74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x30, 4) | inferred |
| 28 | 0x688b74 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | inferred |
| 29 | 0x688b74 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016a, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016a, 1), (const, 0x30, 4) | inferred |
| 30 | 0x688b74 | (unique, 0x10000163, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000163, 1) | (ram, 0xd88608, 1) | inferred |
| 31 | 0x688b74 | (unique, 0x1000016a, 1) = copy((unique, 0x10000162, 1)) | (unique, 0x1000016a, 1) | (unique, 0x10000162, 1) | inferred |
| 32 | 0x688b7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 33 | 0x688b7c | if ((unique, 0x31500, 1)) goto (ram, 0x688b94, 1) |  | (ram, 0x688b94, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x688b80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 35 | 0x688b88 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x688b8c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 37 | 0x688b8c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x43, 4) | inferred |
| 38 | 0x688b8c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x43, 4) | inferred |
| 39 | 0x688b8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | inferred |
| 40 | 0x688b8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | inferred |
| 41 | 0x688b8c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | inferred |
| 42 | 0x688b8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | inferred |
| 43 | 0x688b8c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x43, 4) | inferred |
| 44 | 0x688b8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 45 | 0x688b94 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 46 | 0x688b94 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 47 | 0x688b94 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 48 | 0x688b94 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 49 | 0x688b94 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 50 | 0x688b94 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x688b94 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 52 | 0x688b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 53 | 0x688b9c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x688ba0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x64, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4) | inferred |
| 55 | 0x688ba0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x53, 4) | inferred |
| 56 | 0x688ba0 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x53, 4) | inferred |
| 57 | 0x688ba0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x53, 4) | inferred |
| 58 | 0x688ba0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x53, 4) | inferred |
| 59 | 0x688ba0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x53, 4) | inferred |
| 60 | 0x688ba0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x53, 4) | inferred |
| 61 | 0x688ba0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | inferred |
| 62 | 0x688ba0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x53, 4) | inferred |
| 63 | 0x688ba0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016b, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016b, 1), (const, 0x53, 4) | inferred |
| 64 | 0x688ba0 | (unique, 0x10000164, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000164, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x688ba0 | (unique, 0x1000016b, 1) = copy((unique, 0x10000163, 1)) | (unique, 0x1000016b, 1) | (unique, 0x10000163, 1) | inferred |
| 66 | 0x688ba8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 67 | 0x688ba8 | if ((unique, 0x31500, 1)) goto (ram, 0x688bc0, 1) |  | (ram, 0x688bc0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x688bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 69 | 0x688bb4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x688bb8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 71 | 0x688bb8 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x66, 4) | inferred |
| 72 | 0x688bb8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x66, 4) | inferred |
| 73 | 0x688bb8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | inferred |
| 74 | 0x688bb8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | inferred |
| 75 | 0x688bb8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x66, 4) | inferred |
| 76 | 0x688bb8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x66, 4) | inferred |
| 77 | 0x688bb8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 78 | 0x688bb8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x66, 4) | inferred |
| 79 | 0x688bb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 80 | 0x688bc0 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 81 | 0x688bc0 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 82 | 0x688bc0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 83 | 0x688bc0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 84 | 0x688bc0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 85 | 0x688bc0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 86 | 0x688bc0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 87 | 0x688bc0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 88 | 0x688bc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 89 | 0x688bc8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 90 | 0x688bc8 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x73, 4) | inferred |
| 91 | 0x688bc8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x73, 4) | inferred |
| 92 | 0x688bc8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | inferred |
| 93 | 0x688bc8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x73, 4) | inferred |
| 94 | 0x688bc8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x73, 4) | inferred |
| 95 | 0x688bc8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | inferred |
| 96 | 0x688bc8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 97 | 0x688bc8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x73, 4) | inferred |
| 98 | 0x688bc8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016c, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016c, 1), (const, 0x73, 4) | inferred |
| 99 | 0x688bc8 | (unique, 0x10000165, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000165, 1) | (ram, 0xd88608, 1) | inferred |
| 100 | 0x688bc8 | (unique, 0x1000016c, 1) = copy((unique, 0x10000164, 1)) | (unique, 0x1000016c, 1) | (unique, 0x10000164, 1) | inferred |
| 101 | 0x688bd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 102 | 0x688bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x688be8, 1) |  | (ram, 0x688be8, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x688bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 104 | 0x688bdc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x688be0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 106 | 0x688be0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x86, 4) | inferred |
| 107 | 0x688be0 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x86, 4) | inferred |
| 108 | 0x688be0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x86, 4) | inferred |
| 109 | 0x688be0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x86, 4) | inferred |
| 110 | 0x688be0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x86, 4) | inferred |
| 111 | 0x688be0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | inferred |
| 112 | 0x688be0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x86, 4) | inferred |
| 113 | 0x688be0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x86, 4) | inferred |
| 114 | 0x688be0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 115 | 0x688be8 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 116 | 0x688be8 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 117 | 0x688be8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 118 | 0x688be8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 119 | 0x688be8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 120 | 0x688be8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 121 | 0x688be8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 122 | 0x688be8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 123 | 0x688be8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 124 | 0x688bf0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 125 | 0x688bf0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x93, 4) | inferred |
| 126 | 0x688bf0 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x93, 4) | inferred |
| 127 | 0x688bf0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x93, 4) | inferred |
| 128 | 0x688bf0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x93, 4) | inferred |
| 129 | 0x688bf0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x93, 4) | inferred |
| 130 | 0x688bf0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x93, 4) | inferred |
| 131 | 0x688bf0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | inferred |
| 132 | 0x688bf0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x93, 4) | inferred |
| 133 | 0x688bf0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016d, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016d, 1), (const, 0x93, 4) | inferred |
| 134 | 0x688bf0 | (unique, 0x10000166, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000166, 1) | (ram, 0xd88608, 1) | inferred |
| 135 | 0x688bf0 | (unique, 0x1000016d, 1) = copy((unique, 0x10000165, 1)) | (unique, 0x1000016d, 1) | (unique, 0x10000165, 1) | inferred |
| 136 | 0x688bf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 137 | 0x688bf8 | if ((unique, 0x31500, 1)) goto (ram, 0x688c10, 1) |  | (ram, 0x688c10, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x688bfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 139 | 0x688c04 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x688c08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 141 | 0x688c08 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xa6, 4) | inferred |
| 142 | 0x688c08 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xa6, 4) | inferred |
| 143 | 0x688c08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa6, 4) | inferred |
| 144 | 0x688c08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | inferred |
| 145 | 0x688c08 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa6, 4) | inferred |
| 146 | 0x688c08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa6, 4) | inferred |
| 147 | 0x688c08 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | inferred |
| 148 | 0x688c08 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa6, 4) | inferred |
| 149 | 0x688c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 150 | 0x688c10 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 151 | 0x688c10 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 152 | 0x688c10 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 153 | 0x688c10 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 154 | 0x688c10 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 155 | 0x688c10 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 156 | 0x688c10 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 157 | 0x688c10 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 158 | 0x688c10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 159 | 0x688c18 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 160 | 0x688c18 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xb3, 4) | inferred |
| 161 | 0x688c18 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xb3, 4) | inferred |
| 162 | 0x688c18 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb3, 4) | inferred |
| 163 | 0x688c18 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | inferred |
| 164 | 0x688c18 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | inferred |
| 165 | 0x688c18 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | inferred |
| 166 | 0x688c18 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | inferred |
| 167 | 0x688c18 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb3, 4) | inferred |
| 168 | 0x688c18 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016e, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016e, 1), (const, 0xb3, 4) | inferred |
| 169 | 0x688c18 | (unique, 0x10000167, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000167, 1) | (ram, 0xd88608, 1) | inferred |
| 170 | 0x688c18 | (unique, 0x1000016e, 1) = copy((unique, 0x10000166, 1)) | (unique, 0x1000016e, 1) | (unique, 0x10000166, 1) | inferred |
| 171 | 0x688c20 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 172 | 0x688c20 | if ((unique, 0x31500, 1)) goto (ram, 0x688c38, 1) |  | (ram, 0x688c38, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x688c24 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 174 | 0x688c2c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x688c30 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 176 | 0x688c30 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xc0, 4) | inferred |
| 177 | 0x688c30 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xc0, 4) | inferred |
| 178 | 0x688c30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc0, 4) | inferred |
| 179 | 0x688c30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc0, 4) | inferred |
| 180 | 0x688c30 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4) | inferred |
| 181 | 0x688c30 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc0, 4) | inferred |
| 182 | 0x688c30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4) | inferred |
| 183 | 0x688c30 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc0, 4) | inferred |
| 184 | 0x688c30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 185 | 0x688c38 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 186 | 0x688c38 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 187 | 0x688c38 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 188 | 0x688c38 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 189 | 0x688c38 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 190 | 0x688c38 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 191 | 0x688c38 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 192 | 0x688c38 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 193 | 0x688c38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 194 | 0x688c40 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 195 | 0x688c40 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xcd, 4) | inferred |
| 196 | 0x688c40 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xcd, 4) | inferred |
| 197 | 0x688c40 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | inferred |
| 198 | 0x688c40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xcd, 4) | inferred |
| 199 | 0x688c40 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xcd, 4) | inferred |
| 200 | 0x688c40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | inferred |
| 201 | 0x688c40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 202 | 0x688c40 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xcd, 4) | inferred |
| 203 | 0x688c40 | (ram, 0xd88608, 1) = indirect((unique, 0x1000016f, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000016f, 1), (const, 0xcd, 4) | inferred |
| 204 | 0x688c40 | (unique, 0x10000168, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000168, 1) | (ram, 0xd88608, 1) | inferred |
| 205 | 0x688c40 | (unique, 0x1000016f, 1) = copy((unique, 0x10000167, 1)) | (unique, 0x1000016f, 1) | (unique, 0x10000167, 1) | inferred |
| 206 | 0x688c48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 207 | 0x688c48 | if ((unique, 0x31500, 1)) goto (ram, 0x688c60, 1) |  | (ram, 0x688c60, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x688c4c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 209 | 0x688c54 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x688c58 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 211 | 0x688c58 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xda, 4) | inferred |
| 212 | 0x688c58 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xda, 4) | inferred |
| 213 | 0x688c58 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xda, 4) | inferred |
| 214 | 0x688c58 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xda, 4) | inferred |
| 215 | 0x688c58 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xda, 4) | inferred |
| 216 | 0x688c58 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xda, 4) | inferred |
| 217 | 0x688c58 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | inferred |
| 218 | 0x688c58 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xda, 4) | inferred |
| 219 | 0x688c58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 220 | 0x688c60 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 221 | 0x688c60 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 222 | 0x688c60 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 223 | 0x688c60 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 224 | 0x688c60 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 225 | 0x688c60 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 226 | 0x688c60 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 227 | 0x688c60 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 228 | 0x688c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 229 | 0x688c68 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 230 | 0x688c68 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xe7, 4) | inferred |
| 231 | 0x688c68 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xe7, 4) | inferred |
| 232 | 0x688c68 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe7, 4) | inferred |
| 233 | 0x688c68 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe7, 4) | inferred |
| 234 | 0x688c68 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe7, 4) | inferred |
| 235 | 0x688c68 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe7, 4) | inferred |
| 236 | 0x688c68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4) | inferred |
| 237 | 0x688c68 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xe7, 4) | inferred |
| 238 | 0x688c68 | (ram, 0xd88608, 1) = indirect((unique, 0x10000170, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000170, 1), (const, 0xe7, 4) | inferred |
| 239 | 0x688c68 | (unique, 0x10000169, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000169, 1) | (ram, 0xd88608, 1) | inferred |
| 240 | 0x688c68 | (unique, 0x10000170, 1) = copy((unique, 0x10000168, 1)) | (unique, 0x10000170, 1) | (unique, 0x10000168, 1) | inferred |
| 241 | 0x688c70 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 242 | 0x688c70 | if ((unique, 0x31500, 1)) goto (ram, 0x688c88, 1) |  | (ram, 0x688c88, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x688c74 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 244 | 0x688c7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x688c80 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 246 | 0x688c80 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xf4, 4) | inferred |
| 247 | 0x688c80 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xf4, 4) | inferred |
| 248 | 0x688c80 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf4, 4) | inferred |
| 249 | 0x688c80 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf4, 4) | inferred |
| 250 | 0x688c80 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf4, 4) | inferred |
| 251 | 0x688c80 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf4, 4) | inferred |
| 252 | 0x688c80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | inferred |
| 253 | 0x688c80 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xf4, 4) | inferred |
| 254 | 0x688c80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 255 | 0x688c88 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 256 | 0x688c88 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 257 | 0x688c88 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 258 | 0x688c88 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 259 | 0x688c88 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 260 | 0x688c88 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 261 | 0x688c88 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 262 | 0x688c88 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 263 | 0x688c88 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 264 | 0x688c90 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 265 | 0x688c90 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xfb, 4) | inferred |
| 266 | 0x688c90 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xfb, 4) | inferred |
| 267 | 0x688c90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfb, 4) | inferred |
| 268 | 0x688c90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfb, 4) | inferred |
| 269 | 0x688c90 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xfb, 4) | inferred |
| 270 | 0x688c90 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfb, 4) | inferred |
| 271 | 0x688c90 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4) | inferred |
| 272 | 0x688c90 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xfb, 4) | inferred |
| 273 | 0x688c90 | (ram, 0xd88608, 1) = indirect((unique, 0x10000171, 1), (const, 0xfb, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000171, 1), (const, 0xfb, 4) | inferred |
| 274 | 0x688c90 | (unique, 0x10000171, 1) = copy((unique, 0x10000169, 1)) | (unique, 0x10000171, 1) | (unique, 0x10000169, 1) | inferred |
| 275 | 0x688c98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 276 | 0x688c98 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xfe, 4) | inferred |
| 277 | 0x688c98 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xfe, 4) | inferred |
| 278 | 0x688c98 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfe, 4) | inferred |
| 279 | 0x688c98 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfe, 4) | inferred |
| 280 | 0x688c98 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4) | inferred |
| 281 | 0x688c98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfe, 4) | inferred |
| 282 | 0x688c98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfe, 4) | inferred |
| 283 | 0x688c98 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xfe, 4) | inferred |
| 284 | 0x688c98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 285 | 0x688cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 286 | 0x688cbc | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd8, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 287 | 0x688cbc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x123, 4) | inferred |
| 288 | 0x688cbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x123, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x123, 4) | inferred |
| 289 | 0x688cc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x688cd0 | return (unique, 0x10000172, 8) |  | (const, 0x0, 8), (unique, 0x10000172, 8) | inferred |
| 291 | 0x688cd0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 292 | 0x688cd0 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x688b38\n0x688b54"]
    BB1["Block 1\n0x688b58\n0x688b68"]
    BB2["Block 2\n0x688b6c\n0x688b7c"]
    BB3["Block 3\n0x688b80\n0x688b90"]
    BB4["Block 4\n0x688b94\n0x688ba8"]
    BB5["Block 5\n0x688bac\n0x688bbc"]
    BB6["Block 6\n0x688bc0\n0x688bd0"]
    BB7["Block 7\n0x688bd4\n0x688be4"]
    BB8["Block 8\n0x688be8\n0x688bf8"]
    BB9["Block 9\n0x688bfc\n0x688c0c"]
    BB10["Block 10\n0x688c10\n0x688c20"]
    BB11["Block 11\n0x688c24\n0x688c34"]
    BB12["Block 12\n0x688c38\n0x688c48"]
    BB13["Block 13\n0x688c4c\n0x688c5c"]
    BB14["Block 14\n0x688c60\n0x688c70"]
    BB15["Block 15\n0x688c74\n0x688c84"]
    BB16["Block 16\n0x688c88\n0x688cd0"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x688b38 | 0x688b54 | 0 | 2 |
| 1 | 0x688b58 | 0x688b68 | 1 | 1 |
| 2 | 0x688b6c | 0x688b7c | 2 | 2 |
| 3 | 0x688b80 | 0x688b90 | 1 | 1 |
| 4 | 0x688b94 | 0x688ba8 | 2 | 2 |
| 5 | 0x688bac | 0x688bbc | 1 | 1 |
| 6 | 0x688bc0 | 0x688bd0 | 2 | 2 |
| 7 | 0x688bd4 | 0x688be4 | 1 | 1 |
| 8 | 0x688be8 | 0x688bf8 | 2 | 2 |
| 9 | 0x688bfc | 0x688c0c | 1 | 1 |
| 10 | 0x688c10 | 0x688c20 | 2 | 2 |
| 11 | 0x688c24 | 0x688c34 | 1 | 1 |
| 12 | 0x688c38 | 0x688c48 | 2 | 2 |
| 13 | 0x688c4c | 0x688c5c | 1 | 1 |
| 14 | 0x688c60 | 0x688c70 | 2 | 2 |
| 15 | 0x688c74 | 0x688c84 | 1 | 1 |
| 16 | 0x688c88 | 0x688cd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x688b38\n0x688b57"]
    BB1["Block 1\n0x688b58\n0x688b6b"]
    BB2["Block 2\n0x688b6c\n0x688b7f"]
    BB3["Block 3\n0x688b80\n0x688b93"]
    BB4["Block 4\n0x688b94\n0x688bab"]
    BB5["Block 5\n0x688bac\n0x688bbf"]
    BB6["Block 6\n0x688bc0\n0x688bd3"]
    BB7["Block 7\n0x688bd4\n0x688be7"]
    BB8["Block 8\n0x688be8\n0x688bfb"]
    BB9["Block 9\n0x688bfc\n0x688c0f"]
    BB10["Block 10\n0x688c10\n0x688c23"]
    BB11["Block 11\n0x688c24\n0x688c37"]
    BB12["Block 12\n0x688c38\n0x688c4b"]
    BB13["Block 13\n0x688c4c\n0x688c5f"]
    BB14["Block 14\n0x688c60\n0x688c73"]
    BB15["Block 15\n0x688c74\n0x688c87"]
    BB16["Block 16\n0x688c88\n0x688cd3"]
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
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x688b38 | 0x688b57 | 8 |
| 1 | 0x688b58 | 0x688b6b | 5 |
| 2 | 0x688b6c | 0x688b7f | 5 |
| 3 | 0x688b80 | 0x688b93 | 5 |
| 4 | 0x688b94 | 0x688bab | 6 |
| 5 | 0x688bac | 0x688bbf | 5 |
| 6 | 0x688bc0 | 0x688bd3 | 5 |
| 7 | 0x688bd4 | 0x688be7 | 5 |
| 8 | 0x688be8 | 0x688bfb | 5 |
| 9 | 0x688bfc | 0x688c0f | 5 |
| 10 | 0x688c10 | 0x688c23 | 5 |
| 11 | 0x688c24 | 0x688c37 | 5 |
| 12 | 0x688c38 | 0x688c4b | 5 |
| 13 | 0x688c4c | 0x688c5f | 5 |
| 14 | 0x688c60 | 0x688c73 | 5 |
| 15 | 0x688c74 | 0x688c87 | 5 |
| 16 | 0x688c88 | 0x688cd3 | 19 |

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
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000172 |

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
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateTask -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFollowPointRoute` | `0x327c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688b64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688b74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688b8c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ba0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688bb8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688bc8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688be0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688bf0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c08` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c18` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c30` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c40` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c58` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c68` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688c90` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688c98` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x688cbc` | No | Yes | CTaskComplexFollowPointRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ed0` | — | — | DATA | No | Yes |
| `0x327c4c` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | COMPUTED_CALL | Yes | Yes |
| `0x87c508` | — | — | INDIRECTION | No | Yes |
| `0x8e07d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
