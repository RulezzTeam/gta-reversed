# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688cd4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x688cd4` .. `0x688e77` |

## Function Metadata

**Comment:**

TaskGoTo.h:821
DWARF DIE: d03635
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x688cd4
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * TYPE: bool | bool
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: float | float
 * TYPE: int | int
 */

/* TaskGoTo.h:821
   DWARF DIE: d03635
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFollowNodeRoute::CreateTask(void)

{
  bool bVar1;
  CTaskComplexFollowNodeRoute *this;
  int local_48;
  int local_44;
  int iStack_40;
  float local_3c;
  float local_38;
  float fStack_34;
  CVector CStack_30;
  int local_24;
  
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: float m_fFollowNodeThresholdHeightChange@[???]
                       Unresolved local var: uint32 m_bKeepNodesHeadingAwayFromTarget@[???]
                       Unresolved local var: int m_iTime@[???]
                       Unresolved local var: int blend@[???]
                       Unresolved local var: CTask * task@[???] */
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_40,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,4);
  this = CTask::operator_new(0x78);
  CTaskComplexFollowNodeRoute
            (this,local_24,&CStack_30,fStack_34,local_38,local_3c,iStack_40 != 0,local_44,
             local_48 != 0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688cd4` | **COPY** | `(unique, 0x1000014a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x688cf0` | **CBRANCH** | `` | `(ram, 0x688d08, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688cfc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688d00` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x688d00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x688d00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x688d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x688d08` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x688d10` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 22 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x688d10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x688d10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000152, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688d10` | **COPY** | `(unique, 0x1000014b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 31 | `0x688d10` | **COPY** | `(unique, 0x10000152, 1)` | `(unique, 0x1000014a, 1)` | Direct copy/assignment of a value |
| 32 | `0x688d18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x688d18` | **CBRANCH** | `` | `(ram, 0x688d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x688d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x688d24` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x688d28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 37 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x688d28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x688d28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x688d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x688d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x688d38` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 54 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x688d38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x688d38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000153, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x688d38` | **COPY** | `(unique, 0x1000014c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x688d38` | **COPY** | `(unique, 0x10000153, 1)` | `(unique, 0x1000014b, 1)` | Direct copy/assignment of a value |
| 64 | `0x688d40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x688d40` | **CBRANCH** | `` | `(ram, 0x688d58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x688d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x688d4c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x688d50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 69 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x688d50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x688d50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x688d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x688d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x688d60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 86 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x688d60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x688d60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000154, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x688d60` | **COPY** | `(unique, 0x1000014d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 95 | `0x688d60` | **COPY** | `(unique, 0x10000154, 1)` | `(unique, 0x1000014c, 1)` | Direct copy/assignment of a value |
| 96 | `0x688d68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x688d68` | **CBRANCH** | `` | `(ram, 0x688d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x688d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x688d74` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x688d78` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 101 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x688d78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x688d78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x688d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x688d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x688d88` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 118 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x688d88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x688d88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000155, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x688d88` | **COPY** | `(unique, 0x1000014e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 127 | `0x688d88` | **COPY** | `(unique, 0x10000155, 1)` | `(unique, 0x1000014d, 1)` | Direct copy/assignment of a value |
| 128 | `0x688d90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x688d90` | **CBRANCH** | `` | `(ram, 0x688da8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x688d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x688d9c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x688da0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 133 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x688da0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x688da0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x688da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x688da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x688db0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 150 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x688db0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x688db0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000156, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x688db0` | **COPY** | `(unique, 0x1000014f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 159 | `0x688db0` | **COPY** | `(unique, 0x10000156, 1)` | `(unique, 0x1000014e, 1)` | Direct copy/assignment of a value |
| 160 | `0x688db8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x688db8` | **CBRANCH** | `` | `(ram, 0x688dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x688dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x688dc4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x688dc8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 165 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x688dc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x688dc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x688dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x688dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x688dd8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 182 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x688dd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x688dd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000157, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x688dd8` | **COPY** | `(unique, 0x10000150, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 191 | `0x688dd8` | **COPY** | `(unique, 0x10000157, 1)` | `(unique, 0x1000014f, 1)` | Direct copy/assignment of a value |
| 192 | `0x688de0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x688de0` | **CBRANCH** | `` | `(ram, 0x688df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x688de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x688dec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x688df0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 197 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x688df0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x688df0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x688df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x688df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x688e00` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 214 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x688e00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x688e00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000158, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x688e00` | **COPY** | `(unique, 0x10000151, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 223 | `0x688e00` | **COPY** | `(unique, 0x10000158, 1)` | `(unique, 0x10000150, 1)` | Direct copy/assignment of a value |
| 224 | `0x688e08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 225 | `0x688e08` | **CBRANCH** | `` | `(ram, 0x688e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x688e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x688e14` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x688e18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 229 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x688e18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x688e18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x688e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x688e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x688e28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 246 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x688e28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x688e28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000159, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x688e28` | **COPY** | `(unique, 0x10000159, 1)` | `(unique, 0x10000151, 1)` | Direct copy/assignment of a value |
| 255 | `0x688e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 256 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x688e30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x688e30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x688e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x688e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x688e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x688e60` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 268 | `0x688e60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x688e64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 270 | `0x688e74` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000015a, 8)` | Return from current function |
| 271 | `0x688e74` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 272 | `0x688e74` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| bVar1 | (unique, 0x1000014a, 1) | ? | — | 1756 | 1764 | 8 |
| bVar1 | (unique, 0x1000014b, 1) | ? | — | 1757 | 1765 | 8 |
| bVar1 | (unique, 0x1000014c, 1) | ? | — | 1758 | 1766 | 8 |
| bVar1 | (unique, 0x1000014d, 1) | ? | — | 1759 | 1767 | 8 |
| bVar1 | (unique, 0x1000014e, 1) | ? | — | 1760 | 1768 | 8 |
| bVar1 | (unique, 0x1000014f, 1) | ? | — | 1761 | 1769 | 8 |
| bVar1 | (unique, 0x10000150, 1) | ? | — | 1762 | 1770 | 8 |
| bVar1 | (unique, 0x10000151, 1) | ? | — | 1763 | 1771 | 8 |
| this | (register, 0x4000, 8) | ? | — | 279 | 346 | 67 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1548 | 1573 | 25 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1548 | 1573 | 25 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1549 | 1573 | 24 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1549 | 1572 | 23 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1550 | 1572 | 22 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1551 | 1572 | 21 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1551 | 1571 | 20 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1552 | 1571 | 19 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1553 | 1571 | 18 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1553 | 1570 | 17 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1554 | 1570 | 16 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1555 | 1570 | 15 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1555 | 1569 | 14 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1556 | 1569 | 13 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1557 | 1569 | 12 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1557 | 1568 | 11 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1558 | 1568 | 10 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1559 | 1568 | 9 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1559 | 1567 | 8 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1560 | 1567 | 7 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1561 | 1567 | 6 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1561 | 1566 | 5 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1562 | 1566 | 4 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1563 | 1566 | 3 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1563 | 1564 | 1 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 345 | 1564 | 1219 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1496 | 1521 | 25 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1496 | 1521 | 25 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1497 | 1521 | 24 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1497 | 1520 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1498 | 1520 | 22 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1499 | 1520 | 21 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1499 | 1519 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1500 | 1519 | 19 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1501 | 1519 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1501 | 1518 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1502 | 1518 | 16 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1503 | 1518 | 15 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1503 | 1517 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1504 | 1517 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1505 | 1517 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1505 | 1516 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1506 | 1516 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1507 | 1516 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1507 | 1515 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1508 | 1515 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1509 | 1515 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1509 | 1514 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1510 | 1514 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1511 | 1514 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1511 | 1512 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 345 | 1512 | 1167 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1522 | 1547 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1522 | 1547 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1523 | 1547 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1523 | 1546 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1524 | 1546 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1525 | 1546 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1525 | 1545 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1526 | 1545 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1527 | 1545 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1527 | 1544 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1528 | 1544 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1529 | 1544 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1529 | 1543 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1530 | 1543 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1531 | 1543 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1531 | 1542 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1532 | 1542 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1533 | 1542 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1533 | 1541 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1534 | 1541 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1535 | 1541 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1535 | 1540 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1536 | 1540 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1537 | 1540 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1537 | 1538 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 345 | 1538 | 1193 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1470 | 1495 | 25 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1470 | 1495 | 25 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1471 | 1495 | 24 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1471 | 1494 | 23 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1472 | 1494 | 22 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1473 | 1494 | 21 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1473 | 1493 | 20 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1474 | 1493 | 19 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1475 | 1493 | 18 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1475 | 1492 | 17 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1476 | 1492 | 16 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1477 | 1492 | 15 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1477 | 1491 | 14 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1478 | 1491 | 13 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1479 | 1491 | 12 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1479 | 1490 | 11 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1480 | 1490 | 10 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1481 | 1490 | 9 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1481 | 1489 | 8 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1482 | 1489 | 7 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1483 | 1489 | 6 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1483 | 1488 | 5 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1484 | 1488 | 4 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1485 | 1488 | 3 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1485 | 1486 | 1 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 317 | 1486 | 1169 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1418 | 1443 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1418 | 1443 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1419 | 1443 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1419 | 1442 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1420 | 1442 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1421 | 1442 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1421 | 1441 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1422 | 1441 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1423 | 1441 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1423 | 1440 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1424 | 1440 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1425 | 1440 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1425 | 1439 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1426 | 1439 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1427 | 1439 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1427 | 1438 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1428 | 1438 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1429 | 1438 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1429 | 1437 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1430 | 1437 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1431 | 1437 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1431 | 1436 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1432 | 1436 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1433 | 1436 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1433 | 1434 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 329 | 1434 | 1105 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1444 | 1469 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1444 | 1469 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1445 | 1469 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1445 | 1468 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1446 | 1468 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1447 | 1468 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1447 | 1467 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1448 | 1467 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1449 | 1467 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1449 | 1466 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1450 | 1466 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1451 | 1466 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1451 | 1465 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1452 | 1465 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1453 | 1465 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1453 | 1464 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1454 | 1464 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1455 | 1464 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1455 | 1463 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1456 | 1463 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1457 | 1463 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1457 | 1462 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1458 | 1462 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1459 | 1462 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1459 | 1460 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 345 | 1460 | 1115 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1574 | 1599 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1574 | 1599 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1575 | 1599 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1575 | 1598 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1576 | 1598 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1577 | 1598 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1577 | 1597 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1578 | 1597 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1579 | 1597 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1579 | 1596 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1580 | 1596 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1581 | 1596 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1581 | 1595 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1582 | 1595 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1583 | 1595 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1583 | 1594 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1584 | 1594 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1585 | 1594 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1585 | 1593 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1586 | 1593 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1587 | 1593 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1587 | 1592 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1588 | 1592 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1589 | 1592 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1589 | 1590 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 345 | 1590 | 1245 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688d08 | INDIRECT@0x688d10 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688d30 | INDIRECT@0x688d38 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688d58 | INDIRECT@0x688d60 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688d80 | INDIRECT@0x688d88 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688da8 | INDIRECT@0x688db0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688df8 | INDIRECT@0x688e00 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688e20 | INDIRECT@0x688e28 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688d08 | INDIRECT@0x688d10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688d30 | INDIRECT@0x688d38 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688d58 | INDIRECT@0x688d60 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688d80 | INDIRECT@0x688d88 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688da8 | INDIRECT@0x688db0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688df8 | INDIRECT@0x688e00 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688e20 | INDIRECT@0x688e28 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688d08 | INDIRECT@0x688d10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688d30 | INDIRECT@0x688d38 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688d58 | INDIRECT@0x688d60 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688d80 | INDIRECT@0x688d88 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688da8 | INDIRECT@0x688db0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688df8 | INDIRECT@0x688e00 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688e20 | INDIRECT@0x688e28 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688d08 | INDIRECT@0x688d10 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688d30 | INDIRECT@0x688d38 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688d58 | INDIRECT@0x688d60 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688d80 | INDIRECT@0x688d88 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688da8 | INDIRECT@0x688db0 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688df8 | INDIRECT@0x688e00 |
| iStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x688e20 | INDIRECT@0x688e28 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688d08 | INDIRECT@0x688d10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688d30 | INDIRECT@0x688d38 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688d58 | INDIRECT@0x688d60 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688d80 | INDIRECT@0x688d88 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688da8 | INDIRECT@0x688db0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688df8 | INDIRECT@0x688e00 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x688e20 | INDIRECT@0x688e28 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688d08 | INDIRECT@0x688d10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688d30 | INDIRECT@0x688d38 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688d58 | INDIRECT@0x688d60 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688d80 | INDIRECT@0x688d88 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688da8 | INDIRECT@0x688db0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688df8 | INDIRECT@0x688e00 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688e20 | INDIRECT@0x688e28 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688d08 | INDIRECT@0x688d10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688d30 | INDIRECT@0x688d38 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688d58 | INDIRECT@0x688d60 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688d80 | INDIRECT@0x688d88 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688da8 | INDIRECT@0x688db0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688dd0 | INDIRECT@0x688dd8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688df8 | INDIRECT@0x688e00 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688e20 | INDIRECT@0x688e28 |

### SSA Def-Use Graph

Nodes: 191 | Edges: 432

## Decompiler AST

Nodes: 564 | Edges: 563

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x688cd4 | — |
| block_1 | BlockNode | B1 | 0x688cf4 | — |
| block_2 | BlockNode | B2 | 0x688d08 | — |
| block_3 | BlockNode | B3 | 0x688d1c | — |
| block_4 | BlockNode | B4 | 0x688d30 | — |
| block_5 | BlockNode | B5 | 0x688d44 | — |
| block_6 | BlockNode | B6 | 0x688d58 | — |
| block_7 | BlockNode | B7 | 0x688d6c | — |
| block_8 | BlockNode | B8 | 0x688d80 | — |
| block_9 | BlockNode | B9 | 0x688d94 | — |
| block_10 | BlockNode | B10 | 0x688da8 | — |
| block_11 | BlockNode | B11 | 0x688dbc | — |
| block_12 | BlockNode | B12 | 0x688dd0 | — |
| block_13 | BlockNode | B13 | 0x688de4 | — |
| block_14 | BlockNode | B14 | 0x688df8 | — |
| block_15 | BlockNode | B15 | 0x688e0c | — |
| block_16 | BlockNode | B16 | 0x688e20 | — |
| stmt_0 | StmtNode | assignment | 0x688cd4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000014a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x688cf0 | 1 |
| expr_3 | ExprNode | None (ram, 0x688d08, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688cfc | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688d00 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688d00 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688d00 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688d00 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688d00 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x688d00 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x688d00 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x688d00 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x688d00 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x688d08 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x688d08 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x688d08 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x688d08 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x688d08 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x688d08 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x688d08 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x688d08 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | call | 0x688d10 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x688d10 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x688d10 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x688d10 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688d10 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x688d10 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x688d10 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x688d10 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688d10 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000152, 1), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688d10 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x688d10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000152, 1) (unique, 0x1000014a, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x688d18 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x688d18 | 33 |
| expr_67 | ExprNode | None (ram, 0x688d30, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x688d1c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x688d24 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x688d28 | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x688d28 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x688d28 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688d28 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x688d28 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x688d28 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x688d28 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x688d28 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x688d28 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x688d30 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x688d30 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x688d30 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x688d30 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x688d30 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x688d30 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x688d30 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x688d30 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x688d38 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x688d38 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x688d38 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x688d38 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x688d38 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x688d38 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x688d38 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x688d38 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x688d38 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000153, 1), (const, 0x52, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x688d38 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x688d38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000153, 1) (unique, 0x1000014b, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x688d40 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x688d40 | 65 |
| expr_131 | ExprNode | None (ram, 0x688d58, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x688d44 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x688d4c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | call | 0x688d50 | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x688d50 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x688d50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x688d50 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x688d50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x688d50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x688d50 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x688d50 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x688d50 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x688d58 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x688d58 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x688d58 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x688d58 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x688d58 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x688d58 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x688d58 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x688d58 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_170 | StmtNode | call | 0x688d60 | 85 |
| expr_171 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x688d60 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x688d60 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x688d60 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x688d60 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x688d60 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x688d60 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x688d60 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x688d60 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000154, 1), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x688d60 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x688d60 | 95 |
| expr_191 | ExprNode | (unique, 0x10000154, 1) (unique, 0x1000014c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x688d68 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x688d68 | 97 |
| expr_195 | ExprNode | None (ram, 0x688d80, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x688d6c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x688d74 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x688d78 | 100 |
| expr_201 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x688d78 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x688d78 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x688d78 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x688d78 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x688d78 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x688d78 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x688d78 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x688d78 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x688d80 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x688d80 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x688d80 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x688d80 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x688d80 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x688d80 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x688d80 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x688d80 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x688d88 | 117 |
| expr_235 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x688d88 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x688d88 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x688d88 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x688d88 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x688d88 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x688d88 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x688d88 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x688d88 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000155, 1), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x688d88 | 126 |
| expr_253 | ExprNode | (unique, 0x1000014e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x688d88 | 127 |
| expr_255 | ExprNode | (unique, 0x10000155, 1) (unique, 0x1000014d, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x688d90 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x688d90 | 129 |
| expr_259 | ExprNode | None (ram, 0x688da8, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x688d94 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x688d9c | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | call | 0x688da0 | 132 |
| expr_265 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x688da0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x688da0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x688da0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x688da0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x688da0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x688da0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x688da0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x688da0 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x688da8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x688da8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x688da8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x688da8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x688da8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x688da8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x688da8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x688da8 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_298 | StmtNode | call | 0x688db0 | 149 |
| expr_299 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x688db0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x688db0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x688db0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x688db0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x688db0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x688db0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x688db0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x688db0 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000156, 1), (const, 0xb2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x688db0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000014f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x688db0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000156, 1) (unique, 0x1000014e, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x688db8 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x688db8 | 161 |
| expr_323 | ExprNode | None (ram, 0x688dd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x688dbc | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x688dc4 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | call | 0x688dc8 | 164 |
| expr_329 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x688dc8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x688dc8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x688dc8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x688dc8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x688dc8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x688dc8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x688dc8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x688dc8 | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x688dd0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x688dd0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x688dd0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x688dd0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x688dd0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x688dd0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x688dd0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x688dd0 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x688dd8 | 181 |
| expr_363 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x688dd8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x688dd8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x688dd8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x688dd8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x688dd8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x688dd8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x688dd8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x688dd8 | 189 |
| expr_379 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000157, 1), (const, 0xd2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x688dd8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000150, 1) (ram, 0xd88608, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x688dd8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000157, 1) (unique, 0x1000014f, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x688de0 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x688de0 | 193 |
| expr_387 | ExprNode | None (ram, 0x688df8, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x688de4 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x688dec | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | call | 0x688df0 | 196 |
| expr_393 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x688df0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x688df0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x688df0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x688df0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x688df0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x688df0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x688df0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x688df0 | 204 |
| expr_409 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x688df8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x688df8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x688df8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x688df8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x688df8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x688df8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x688df8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x688df8 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_426 | StmtNode | call | 0x688e00 | 213 |
| expr_427 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x688e00 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x688e00 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x688e00 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x688e00 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x688e00 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x688e00 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x688e00 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x688e00 | 221 |
| expr_443 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000158, 1), (const, 0xf2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x688e00 | 222 |
| expr_445 | ExprNode | (unique, 0x10000151, 1) (ram, 0xd88608, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x688e00 | 223 |
| expr_447 | ExprNode | (unique, 0x10000158, 1) (unique, 0x10000150, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x688e08 | 224 |
| expr_449 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x688e08 | 225 |
| expr_451 | ExprNode | None (ram, 0x688e20, 1), (unique, 0x31500, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x688e0c | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x688e14 | 227 |
| expr_455 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | call | 0x688e18 | 228 |
| expr_457 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x688e18 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x105, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x688e18 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x105, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x688e18 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x688e18 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x688e18 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x688e18 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x688e18 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x105, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x688e18 | 236 |
| expr_473 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x688e20 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x688e20 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x688e20 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_480 | StmtNode | assignment | 0x688e20 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x688cd4 | (unique, 0x1000014a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014a, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x688cf0 | if ((ram, 0xd88608, 1)) goto (ram, 0x688d08, 1) |  | (ram, 0x688d08, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x688cfc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688d00 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688d00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x688d00 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x688d00 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | inferred |
| 8 | 0x688d00 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 9 | 0x688d00 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 10 | 0x688d00 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 11 | 0x688d00 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 12 | 0x688d00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 13 | 0x688d08 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 14 | 0x688d08 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 15 | 0x688d08 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 16 | 0x688d08 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 17 | 0x688d08 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 18 | 0x688d08 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x688d08 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 20 | 0x688d08 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x688d10 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 22 | 0x688d10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x30, 4) | inferred |
| 23 | 0x688d10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x30, 4) | inferred |
| 24 | 0x688d10 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | inferred |
| 25 | 0x688d10 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | inferred |
| 26 | 0x688d10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 27 | 0x688d10 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 28 | 0x688d10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 29 | 0x688d10 | (ram, 0xd88608, 1) = indirect((unique, 0x10000152, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000152, 1), (const, 0x30, 4) | inferred |
| 30 | 0x688d10 | (unique, 0x1000014b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014b, 1) | (ram, 0xd88608, 1) | inferred |
| 31 | 0x688d10 | (unique, 0x10000152, 1) = copy((unique, 0x1000014a, 1)) | (unique, 0x10000152, 1) | (unique, 0x1000014a, 1) | inferred |
| 32 | 0x688d18 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 33 | 0x688d18 | if ((unique, 0x31500, 1)) goto (ram, 0x688d30, 1) |  | (ram, 0x688d30, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x688d1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 35 | 0x688d24 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x688d28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 37 | 0x688d28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | inferred |
| 38 | 0x688d28 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x43, 4) | inferred |
| 39 | 0x688d28 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | inferred |
| 40 | 0x688d28 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x43, 4) | inferred |
| 41 | 0x688d28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 42 | 0x688d28 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 43 | 0x688d28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 44 | 0x688d28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 45 | 0x688d30 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 46 | 0x688d30 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 47 | 0x688d30 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 48 | 0x688d30 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 49 | 0x688d30 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 50 | 0x688d30 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 51 | 0x688d30 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x688d30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 53 | 0x688d38 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 54 | 0x688d38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x52, 4) | inferred |
| 55 | 0x688d38 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | inferred |
| 56 | 0x688d38 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x52, 4) | inferred |
| 57 | 0x688d38 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x52, 4) | inferred |
| 58 | 0x688d38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | inferred |
| 59 | 0x688d38 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 60 | 0x688d38 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 61 | 0x688d38 | (ram, 0xd88608, 1) = indirect((unique, 0x10000153, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000153, 1), (const, 0x52, 4) | inferred |
| 62 | 0x688d38 | (unique, 0x1000014c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014c, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x688d38 | (unique, 0x10000153, 1) = copy((unique, 0x1000014b, 1)) | (unique, 0x10000153, 1) | (unique, 0x1000014b, 1) | inferred |
| 64 | 0x688d40 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 65 | 0x688d40 | if ((unique, 0x31500, 1)) goto (ram, 0x688d58, 1) |  | (ram, 0x688d58, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x688d44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 67 | 0x688d4c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x688d50 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 69 | 0x688d50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 70 | 0x688d50 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 71 | 0x688d50 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 72 | 0x688d50 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | inferred |
| 73 | 0x688d50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 74 | 0x688d50 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 75 | 0x688d50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 76 | 0x688d50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 77 | 0x688d58 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 78 | 0x688d58 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 79 | 0x688d58 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 80 | 0x688d58 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 81 | 0x688d58 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 82 | 0x688d58 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 83 | 0x688d58 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 84 | 0x688d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 85 | 0x688d60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 86 | 0x688d60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | inferred |
| 87 | 0x688d60 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | inferred |
| 88 | 0x688d60 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | inferred |
| 89 | 0x688d60 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | inferred |
| 90 | 0x688d60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 91 | 0x688d60 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | inferred |
| 92 | 0x688d60 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 93 | 0x688d60 | (ram, 0xd88608, 1) = indirect((unique, 0x10000154, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000154, 1), (const, 0x72, 4) | inferred |
| 94 | 0x688d60 | (unique, 0x1000014d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014d, 1) | (ram, 0xd88608, 1) | inferred |
| 95 | 0x688d60 | (unique, 0x10000154, 1) = copy((unique, 0x1000014c, 1)) | (unique, 0x10000154, 1) | (unique, 0x1000014c, 1) | inferred |
| 96 | 0x688d68 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 97 | 0x688d68 | if ((unique, 0x31500, 1)) goto (ram, 0x688d80, 1) |  | (ram, 0x688d80, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x688d6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 99 | 0x688d74 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x688d78 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 101 | 0x688d78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | inferred |
| 102 | 0x688d78 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | inferred |
| 103 | 0x688d78 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | inferred |
| 104 | 0x688d78 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | inferred |
| 105 | 0x688d78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 106 | 0x688d78 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 107 | 0x688d78 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 108 | 0x688d78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 109 | 0x688d80 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 110 | 0x688d80 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 111 | 0x688d80 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 112 | 0x688d80 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 113 | 0x688d80 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 114 | 0x688d80 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 115 | 0x688d80 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 116 | 0x688d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 117 | 0x688d88 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 118 | 0x688d88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | inferred |
| 119 | 0x688d88 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | inferred |
| 120 | 0x688d88 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | inferred |
| 121 | 0x688d88 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | inferred |
| 122 | 0x688d88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | inferred |
| 123 | 0x688d88 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | inferred |
| 124 | 0x688d88 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 125 | 0x688d88 | (ram, 0xd88608, 1) = indirect((unique, 0x10000155, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000155, 1), (const, 0x92, 4) | inferred |
| 126 | 0x688d88 | (unique, 0x1000014e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014e, 1) | (ram, 0xd88608, 1) | inferred |
| 127 | 0x688d88 | (unique, 0x10000155, 1) = copy((unique, 0x1000014d, 1)) | (unique, 0x10000155, 1) | (unique, 0x1000014d, 1) | inferred |
| 128 | 0x688d90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 129 | 0x688d90 | if ((unique, 0x31500, 1)) goto (ram, 0x688da8, 1) |  | (ram, 0x688da8, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x688d94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 131 | 0x688d9c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x688da0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 133 | 0x688da0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 134 | 0x688da0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 135 | 0x688da0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | inferred |
| 136 | 0x688da0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | inferred |
| 137 | 0x688da0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 138 | 0x688da0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4) | inferred |
| 139 | 0x688da0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4) | inferred |
| 140 | 0x688da0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 141 | 0x688da8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 142 | 0x688da8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 143 | 0x688da8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 144 | 0x688da8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 145 | 0x688da8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 146 | 0x688da8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 147 | 0x688da8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 148 | 0x688da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 149 | 0x688db0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 150 | 0x688db0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | inferred |
| 151 | 0x688db0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | inferred |
| 152 | 0x688db0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4) | inferred |
| 153 | 0x688db0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | inferred |
| 154 | 0x688db0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | inferred |
| 155 | 0x688db0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | inferred |
| 156 | 0x688db0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4) | inferred |
| 157 | 0x688db0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000156, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000156, 1), (const, 0xb2, 4) | inferred |
| 158 | 0x688db0 | (unique, 0x1000014f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014f, 1) | (ram, 0xd88608, 1) | inferred |
| 159 | 0x688db0 | (unique, 0x10000156, 1) = copy((unique, 0x1000014e, 1)) | (unique, 0x10000156, 1) | (unique, 0x1000014e, 1) | inferred |
| 160 | 0x688db8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 161 | 0x688db8 | if ((unique, 0x31500, 1)) goto (ram, 0x688dd0, 1) |  | (ram, 0x688dd0, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x688dbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 163 | 0x688dc4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x688dc8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 165 | 0x688dc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4) | inferred |
| 166 | 0x688dc8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 167 | 0x688dc8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | inferred |
| 168 | 0x688dc8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4) | inferred |
| 169 | 0x688dc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 170 | 0x688dc8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | inferred |
| 171 | 0x688dc8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | inferred |
| 172 | 0x688dc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc5, 4) | inferred |
| 173 | 0x688dd0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 174 | 0x688dd0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 175 | 0x688dd0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 176 | 0x688dd0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 177 | 0x688dd0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 178 | 0x688dd0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 179 | 0x688dd0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 180 | 0x688dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 181 | 0x688dd8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 182 | 0x688dd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | inferred |
| 183 | 0x688dd8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | inferred |
| 184 | 0x688dd8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | inferred |
| 185 | 0x688dd8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | inferred |
| 186 | 0x688dd8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | inferred |
| 187 | 0x688dd8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | inferred |
| 188 | 0x688dd8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | inferred |
| 189 | 0x688dd8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000157, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000157, 1), (const, 0xd2, 4) | inferred |
| 190 | 0x688dd8 | (unique, 0x10000150, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000150, 1) | (ram, 0xd88608, 1) | inferred |
| 191 | 0x688dd8 | (unique, 0x10000157, 1) = copy((unique, 0x1000014f, 1)) | (unique, 0x10000157, 1) | (unique, 0x1000014f, 1) | inferred |
| 192 | 0x688de0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 193 | 0x688de0 | if ((unique, 0x31500, 1)) goto (ram, 0x688df8, 1) |  | (ram, 0x688df8, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x688de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 195 | 0x688dec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x688df0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 197 | 0x688df0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe5, 4) | inferred |
| 198 | 0x688df0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4) | inferred |
| 199 | 0x688df0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4) | inferred |
| 200 | 0x688df0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4) | inferred |
| 201 | 0x688df0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4) | inferred |
| 202 | 0x688df0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4) | inferred |
| 203 | 0x688df0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4) | inferred |
| 204 | 0x688df0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 205 | 0x688df8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 206 | 0x688df8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 207 | 0x688df8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 208 | 0x688df8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 209 | 0x688df8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 210 | 0x688df8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 211 | 0x688df8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 212 | 0x688df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 213 | 0x688e00 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 214 | 0x688e00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | inferred |
| 215 | 0x688e00 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | inferred |
| 216 | 0x688e00 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | inferred |
| 217 | 0x688e00 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | inferred |
| 218 | 0x688e00 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 219 | 0x688e00 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | inferred |
| 220 | 0x688e00 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4) | inferred |
| 221 | 0x688e00 | (ram, 0xd88608, 1) = indirect((unique, 0x10000158, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000158, 1), (const, 0xf2, 4) | inferred |
| 222 | 0x688e00 | (unique, 0x10000151, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000151, 1) | (ram, 0xd88608, 1) | inferred |
| 223 | 0x688e00 | (unique, 0x10000158, 1) = copy((unique, 0x10000150, 1)) | (unique, 0x10000158, 1) | (unique, 0x10000150, 1) | inferred |
| 224 | 0x688e08 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 225 | 0x688e08 | if ((unique, 0x31500, 1)) goto (ram, 0x688e20, 1) |  | (ram, 0x688e20, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x688e0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 227 | 0x688e14 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x688e18 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 229 | 0x688e18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x105, 4) | inferred |
| 230 | 0x688e18 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x105, 4) | inferred |
| 231 | 0x688e18 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x105, 4) | inferred |
| 232 | 0x688e18 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x105, 4) | inferred |
| 233 | 0x688e18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 234 | 0x688e18 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | inferred |
| 235 | 0x688e18 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x105, 4) | inferred |
| 236 | 0x688e18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 237 | 0x688e20 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 238 | 0x688e20 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 239 | 0x688e20 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 240 | 0x688e20 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 241 | 0x688e20 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 242 | 0x688e20 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 243 | 0x688e20 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 244 | 0x688e20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 245 | 0x688e28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 246 | 0x688e28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x112, 4) | inferred |
| 247 | 0x688e28 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x112, 4) | inferred |
| 248 | 0x688e28 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x112, 4) | inferred |
| 249 | 0x688e28 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x112, 4) | inferred |
| 250 | 0x688e28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | inferred |
| 251 | 0x688e28 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x112, 4) | inferred |
| 252 | 0x688e28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x112, 4) | inferred |
| 253 | 0x688e28 | (ram, 0xd88608, 1) = indirect((unique, 0x10000159, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000159, 1), (const, 0x112, 4) | inferred |
| 254 | 0x688e28 | (unique, 0x10000159, 1) = copy((unique, 0x10000151, 1)) | (unique, 0x10000159, 1) | (unique, 0x10000151, 1) | inferred |
| 255 | 0x688e30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 256 | 0x688e30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | inferred |
| 257 | 0x688e30 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x117, 4) | inferred |
| 258 | 0x688e30 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x117, 4) | inferred |
| 259 | 0x688e30 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x117, 4) | inferred |
| 260 | 0x688e30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | inferred |
| 261 | 0x688e30 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x117, 4) | inferred |
| 262 | 0x688e30 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x117, 4) | inferred |
| 263 | 0x688e30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 264 | 0x688e48 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 265 | 0x688e50 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 266 | 0x688e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 267 | 0x688e60 | (ram, 0x320910, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4), (register, 0x108, 1), (stack, 0xffffffffffffffbc, 4), (register, 0x108, 1)) |  | (ram, 0x320910, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 268 | 0x688e60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x159, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x159, 4) | inferred |
| 269 | 0x688e64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 270 | 0x688e74 | return (unique, 0x1000015a, 8) |  | (const, 0x0, 8), (unique, 0x1000015a, 8) | inferred |
| 271 | 0x688e74 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 272 | 0x688e74 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x688cd4\n0x688cf0"]
    BB1["Block 1\n0x688cf4\n0x688d04"]
    BB2["Block 2\n0x688d08\n0x688d18"]
    BB3["Block 3\n0x688d1c\n0x688d2c"]
    BB4["Block 4\n0x688d30\n0x688d40"]
    BB5["Block 5\n0x688d44\n0x688d54"]
    BB6["Block 6\n0x688d58\n0x688d68"]
    BB7["Block 7\n0x688d6c\n0x688d7c"]
    BB8["Block 8\n0x688d80\n0x688d90"]
    BB9["Block 9\n0x688d94\n0x688da4"]
    BB10["Block 10\n0x688da8\n0x688db8"]
    BB11["Block 11\n0x688dbc\n0x688dcc"]
    BB12["Block 12\n0x688dd0\n0x688de0"]
    BB13["Block 13\n0x688de4\n0x688df4"]
    BB14["Block 14\n0x688df8\n0x688e08"]
    BB15["Block 15\n0x688e0c\n0x688e1c"]
    BB16["Block 16\n0x688e20\n0x688e74"]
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
| 0 | 0x688cd4 | 0x688cf0 | 0 | 2 |
| 1 | 0x688cf4 | 0x688d04 | 1 | 1 |
| 2 | 0x688d08 | 0x688d18 | 2 | 2 |
| 3 | 0x688d1c | 0x688d2c | 1 | 1 |
| 4 | 0x688d30 | 0x688d40 | 2 | 2 |
| 5 | 0x688d44 | 0x688d54 | 1 | 1 |
| 6 | 0x688d58 | 0x688d68 | 2 | 2 |
| 7 | 0x688d6c | 0x688d7c | 1 | 1 |
| 8 | 0x688d80 | 0x688d90 | 2 | 2 |
| 9 | 0x688d94 | 0x688da4 | 1 | 1 |
| 10 | 0x688da8 | 0x688db8 | 2 | 2 |
| 11 | 0x688dbc | 0x688dcc | 1 | 1 |
| 12 | 0x688dd0 | 0x688de0 | 2 | 2 |
| 13 | 0x688de4 | 0x688df4 | 1 | 1 |
| 14 | 0x688df8 | 0x688e08 | 2 | 2 |
| 15 | 0x688e0c | 0x688e1c | 1 | 1 |
| 16 | 0x688e20 | 0x688e74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x688cd4\n0x688cf3"]
    BB1["Block 1\n0x688cf4\n0x688d07"]
    BB2["Block 2\n0x688d08\n0x688d1b"]
    BB3["Block 3\n0x688d1c\n0x688d2f"]
    BB4["Block 4\n0x688d30\n0x688d43"]
    BB5["Block 5\n0x688d44\n0x688d57"]
    BB6["Block 6\n0x688d58\n0x688d6b"]
    BB7["Block 7\n0x688d6c\n0x688d7f"]
    BB8["Block 8\n0x688d80\n0x688d93"]
    BB9["Block 9\n0x688d94\n0x688da7"]
    BB10["Block 10\n0x688da8\n0x688dbb"]
    BB11["Block 11\n0x688dbc\n0x688dcf"]
    BB12["Block 12\n0x688dd0\n0x688de3"]
    BB13["Block 13\n0x688de4\n0x688df7"]
    BB14["Block 14\n0x688df8\n0x688e0b"]
    BB15["Block 15\n0x688e0c\n0x688e1f"]
    BB16["Block 16\n0x688e20\n0x688e77"]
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
| 0 | 0x688cd4 | 0x688cf3 | 8 |
| 1 | 0x688cf4 | 0x688d07 | 5 |
| 2 | 0x688d08 | 0x688d1b | 5 |
| 3 | 0x688d1c | 0x688d2f | 5 |
| 4 | 0x688d30 | 0x688d43 | 5 |
| 5 | 0x688d44 | 0x688d57 | 5 |
| 6 | 0x688d58 | 0x688d6b | 5 |
| 7 | 0x688d6c | 0x688d7f | 5 |
| 8 | 0x688d80 | 0x688d93 | 5 |
| 9 | 0x688d94 | 0x688da7 | 5 |
| 10 | 0x688da8 | 0x688dbb | 5 |
| 11 | 0x688dbc | 0x688dcf | 5 |
| 12 | 0x688dd0 | 0x688de3 | 5 |
| 13 | 0x688de4 | 0x688df7 | 5 |
| 14 | 0x688df8 | 0x688e0b | 5 |
| 15 | 0x688e0c | 0x688e1f | 5 |
| 16 | 0x688e20 | 0x688e77 | 22 |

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
| call_arg | callee: (ram, 0x320910, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000015a |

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
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateTask -->|"call"| CTaskComplexFollowNodeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFollowNodeRoute` | `0x31d9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d00` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d28` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d38` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d50` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d78` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688d88` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688da0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688db0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688dc8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688dd8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688df0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688e00` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688e18` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688e28` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688e30` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x688e60` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fda8` | — | — | DATA | No | Yes |
| `0x31d9fc` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | COMPUTED_CALL | Yes | Yes |
| `0x87c510` | — | — | INDIRECTION | No | Yes |
| `0x8e07f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
