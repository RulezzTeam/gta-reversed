# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685594` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x685594` .. `0x685787` |

## Function Metadata

**Comment:**

TaskBasic.h:2801
DWARF DIE: cfc4c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685594
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleTriggerLookAt @ 0x3300a0 | CTaskSimpleTriggerLookAt
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool8[4] | bool8[4
 * TYPE: byte[4] | byte[4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2801
   DWARF DIE: cfc4c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleTriggerLookAt::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pEntity;
  CTaskSimpleTriggerLookAt *this;
  undefined1[4] auStack_58 [4];
  int32 local_54;
  float local_50;
  bool8 local_4c [4];
  RwV3d local_48;
  int32 local_38;
  int32 local_34;
  int local_28;
  byte local_24 [4];
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int32 m_time@[???]
                       Unresolved local var: int32 m_offsetBoneTag@[???]
                       Unresolved local var: RwV3d m_offsetPos@[???]
                       Unresolved local var: float m_speed@[???]
                       Unresolved local var: int32 m_blendTime@[???]
                       Unresolved local var: int8 m_priority@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * ped@[???]
                       Unresolved local var: bool8 m_useTorso@[???]
                       Unresolved local var: bool8 m_nonNullEntity@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_28 == -1) {
    pEntity = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pEntity = CPools::GetPed(local_28);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<RwV3d>(RwV3d * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_50,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_54,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_54,4);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_58,1);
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
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x40);
  CTaskSimpleTriggerLookAt
            (this,(CEntity *)pEntity,local_34,local_38,local_48,local_4c[0],local_50,local_54,
             (uint)local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685594` | **COPY** | `(unique, 0x100001d3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6855b4` | **CBRANCH** | `` | `(ram, 0x6855cc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6855b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6855c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6855c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6855c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6855c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6855cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6855cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6855d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6855d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6855d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001db, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6855d4` | **COPY** | `(unique, 0x100001db, 1)` | `(unique, 0x100001d3, 1)` | Direct copy/assignment of a value |
| 34 | `0x6855dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x6855e0` | **CBRANCH** | `` | `(ram, 0x685778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6855e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 37 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6855e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6855e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6855f0` | **COPY** | `(unique, 0x100001e5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 46 | `0x6855f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6855fc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x685600` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 49 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001b3, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001b7, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001bb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(unique, 0x100001bc, 12), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001cc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x685600` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001d0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x685600` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001b3, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001b7, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001bb, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(unique, 0x100001bc, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001cc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x685608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001d0, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x685608` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x685610` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 66 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x685610` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x685610` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001dc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x685610` | **COPY** | `(unique, 0x100001d4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 75 | `0x685610` | **COPY** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001e6, 1)` | Direct copy/assignment of a value |
| 76 | `0x685610` | **CAST** | `(unique, 0x100001e6, 1)` | `(unique, 0x100001d1, 1)` | Type cast without changing bit representation |
| 77 | `0x685618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x685618` | **CBRANCH** | `` | `(ram, 0x685630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x68561c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x685624` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x685628` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 82 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x685628` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x685628` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x685630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x685630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x685638` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 99 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x685638` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x685638` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001dd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x685638` | **COPY** | `(unique, 0x100001d5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 108 | `0x685638` | **COPY** | `(unique, 0x100001dd, 1)` | `(unique, 0x100001d4, 1)` | Direct copy/assignment of a value |
| 109 | `0x685640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x685640` | **CBRANCH** | `` | `(ram, 0x685658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x685644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x68564c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x685650` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 114 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x685650` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x685650` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x685658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x685658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x685660` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 131 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x685660` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x685660` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001de, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x685660` | **COPY** | `(unique, 0x100001d6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 140 | `0x685660` | **COPY** | `(unique, 0x100001de, 1)` | `(unique, 0x100001d5, 1)` | Direct copy/assignment of a value |
| 141 | `0x685668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x685668` | **CBRANCH** | `` | `(ram, 0x685680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x68566c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x685674` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x685678` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 146 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x685678` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x685678` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x685680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x685680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x685688` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 163 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x685688` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x685688` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001df, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x685688` | **COPY** | `(unique, 0x100001d7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 172 | `0x685688` | **COPY** | `(unique, 0x100001df, 1)` | `(unique, 0x100001d6, 1)` | Direct copy/assignment of a value |
| 173 | `0x685690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x685690` | **CBRANCH** | `` | `(ram, 0x6856a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x685694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x68569c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x6856a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 178 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6856a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6856a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6856a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6856a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6856b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 195 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6856b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6856b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001e0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6856b0` | **COPY** | `(unique, 0x100001d8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 204 | `0x6856b0` | **COPY** | `(unique, 0x100001e0, 1)` | `(unique, 0x100001d7, 1)` | Direct copy/assignment of a value |
| 205 | `0x6856b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x6856b8` | **CBRANCH** | `` | `(ram, 0x6856d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6856bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6856c4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x6856c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 210 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6856c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6856c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6856d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6856d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6856d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 227 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6856d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6856d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001e1, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6856d8` | **COPY** | `(unique, 0x100001d9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 236 | `0x6856d8` | **COPY** | `(unique, 0x100001e1, 1)` | `(unique, 0x100001d8, 1)` | Direct copy/assignment of a value |
| 237 | `0x6856e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 238 | `0x6856e0` | **CBRANCH** | `` | `(ram, 0x6856f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6856e4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6856ec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x6856f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 242 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6856f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6856f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6856f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6856f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x685700` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 259 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x685700` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x685700` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001e2, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x685700` | **COPY** | `(unique, 0x100001da, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 268 | `0x685700` | **COPY** | `(unique, 0x100001e2, 1)` | `(unique, 0x100001d9, 1)` | Direct copy/assignment of a value |
| 269 | `0x685708` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 270 | `0x685708` | **CBRANCH** | `` | `(ram, 0x685720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 271 | `0x68570c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x685714` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 273 | `0x685718` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 274 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x685718` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x685718` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x685720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x685720` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x685728` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 291 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x685728` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x685728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001e3, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x685728` | **COPY** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001da, 1)` | Direct copy/assignment of a value |
| 300 | `0x685730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 301 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 12)` | `(stack, 0xffffffffffffffb8, 12), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x685730` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x685730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x68575c` | **CALL** | `` | `(ram, 0x3300a0, 8), (register, 0x4000, 8), (unique, 0x100001e7, 8), (...` | Direct function call |
| 310 | `0x68575c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffffdc, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x68575c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x68575c` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 313 | `0x685760` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 314 | `0x685774` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001ef, 8)` | Return from current function |
| 315 | `0x685774` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 316 | `0x685774` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 317 | `0x685778` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 318 | `0x685780` | **INT_NOTEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x685780` | **CBRANCH** | `` | `(ram, 0x6855f4, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| 320 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001aa, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001bb, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001bc, 12)` | `(stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001d0, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x685780` | **MULTIEQUAL** | `(unique, 0x100001d1, 1)` | `(unique, 0x100001e4, 1), (unique, 0x100001e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x685780` | **COPY** | `(unique, 0x100001e4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x100001d1, 1) | ? | — | 376 | 2250 | 1874 |
| cVar1 | (unique, 0x100001e4, 1) | ? | — | 2229 | 2248 | 19 |
| cVar1 | (unique, 0x100001e5, 1) | ? | — | 2229 | 2249 | 20 |
| bVar2 | (unique, 0x100001d3, 1) | ? | — | 2231 | 2239 | 8 |
| bVar2 | (unique, 0x100001d4, 1) | ? | — | 2232 | 2241 | 9 |
| bVar2 | (unique, 0x100001d5, 1) | ? | — | 2233 | 2242 | 9 |
| bVar2 | (unique, 0x100001d6, 1) | ? | — | 2234 | 2243 | 9 |
| bVar2 | (unique, 0x100001d7, 1) | ? | — | 2235 | 2244 | 9 |
| bVar2 | (unique, 0x100001d8, 1) | ? | — | 2236 | 2245 | 9 |
| bVar2 | (unique, 0x100001d9, 1) | ? | — | 2237 | 2246 | 9 |
| bVar2 | (unique, 0x100001da, 1) | ? | — | 2238 | 2247 | 9 |
| pEntity | (unique, 0x100001aa, 8) | ? | — | 2220 | 2251 | 31 |
| pEntity | (register, 0x4000, 8) | ? | — | 66 | 2220 | 2154 |
| pEntity | (register, 0x4098, 8) | ? | — | 372 | 2220 | 1848 |
| local_50 | (unique, 0x100001b7, 4) | ? | — | 1792 | 2223 | 431 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1789 | 1819 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1789 | 1819 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1790 | 1819 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1790 | 2223 | 433 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1791 | 2223 | 432 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1792 | 1817 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1793 | 1817 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1793 | 1816 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1794 | 1816 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1795 | 1816 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1795 | 1815 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1796 | 1815 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1797 | 1815 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1797 | 1814 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1798 | 1814 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1799 | 1814 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1799 | 1813 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1800 | 1813 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1801 | 1813 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1801 | 1812 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1802 | 1812 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1803 | 1812 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1803 | 1811 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1804 | 1811 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1805 | 1811 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1805 | 1810 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1806 | 1810 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1807 | 1810 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1807 | 1808 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 347 | 1808 | 1461 |
| this | (register, 0x4000, 8) | ? | — | 304 | 348 | 44 |
| local_54 | (unique, 0x100001b3, 4) | ? | — | 1761 | 2222 | 461 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1758 | 1788 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1758 | 1788 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1759 | 1788 | 29 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1759 | 2222 | 463 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1760 | 2222 | 462 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1761 | 1786 | 25 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1762 | 1786 | 24 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1762 | 1785 | 23 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1763 | 1785 | 22 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1764 | 1785 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1764 | 1784 | 20 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1765 | 1784 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1766 | 1784 | 18 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1766 | 1783 | 17 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1767 | 1783 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1768 | 1783 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1768 | 1782 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1769 | 1782 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1770 | 1782 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1770 | 1781 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1771 | 1781 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1772 | 1781 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1772 | 1780 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1773 | 1780 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1774 | 1780 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1774 | 1779 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1775 | 1779 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1776 | 1779 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1776 | 1777 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 347 | 1777 | 1430 |
| local_38 | (unique, 0x100001c8, 4) | ? | — | 1885 | 2226 | 341 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1882 | 1912 | 30 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1882 | 1912 | 30 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1883 | 1912 | 29 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1883 | 2226 | 343 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1884 | 2226 | 342 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1885 | 1910 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1886 | 1910 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1886 | 1909 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1887 | 1909 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1888 | 1909 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1888 | 1908 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1889 | 1908 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1890 | 1908 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1890 | 1907 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1891 | 1907 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1892 | 1907 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1892 | 1906 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1893 | 1906 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1894 | 1906 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1894 | 1905 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1895 | 1905 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1896 | 1905 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1896 | 1904 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1897 | 1904 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1898 | 1904 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1898 | 1903 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1899 | 1903 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1900 | 1903 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1900 | 1901 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 347 | 1901 | 1554 |
| local_48 | (unique, 0x100001bc, 12) | ? | — | 1854 | 2225 | 371 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1851 | 1881 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1851 | 1881 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1852 | 1881 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1852 | 2225 | 373 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1853 | 2225 | 372 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1854 | 1879 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1855 | 1879 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1855 | 1878 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1856 | 1878 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1857 | 1878 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1857 | 1877 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1858 | 1877 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1859 | 1877 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1859 | 1876 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1860 | 1876 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1861 | 1876 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1861 | 1875 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1862 | 1875 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1863 | 1875 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1863 | 1874 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1864 | 1874 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1865 | 1874 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1865 | 1873 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1866 | 1873 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1867 | 1873 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1867 | 1872 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1868 | 1872 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1869 | 1872 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 1869 | 1870 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | ? | — | 347 | 1870 | 1523 |
| local_4c | (unique, 0x100001bb, 1) | ? | — | 1823 | 2224 | 401 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1820 | 1850 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1820 | 1850 | 30 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1821 | 1850 | 29 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1821 | 2224 | 403 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1822 | 2224 | 402 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1823 | 1848 | 25 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1824 | 1848 | 24 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1824 | 1847 | 23 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1825 | 1847 | 22 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1826 | 1847 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1826 | 1846 | 20 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1827 | 1846 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1828 | 1846 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1828 | 1845 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1829 | 1845 | 16 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1830 | 1845 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1830 | 1844 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1831 | 1844 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1832 | 1844 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1832 | 1843 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1833 | 1843 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1834 | 1843 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1834 | 1842 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1835 | 1842 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1836 | 1842 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1836 | 1841 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1837 | 1841 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1838 | 1841 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 1838 | 1839 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 347 | 1839 | 1492 |
| local_24 | (unique, 0x100001d0, 1) | ? | — | 2009 | 2228 | 219 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2006 | 2036 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2006 | 2036 | 30 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2007 | 2036 | 29 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2007 | 2228 | 221 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2008 | 2228 | 220 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2009 | 2034 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2010 | 2034 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2010 | 2033 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2011 | 2033 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2012 | 2033 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2012 | 2032 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2013 | 2032 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2014 | 2032 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2014 | 2031 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2015 | 2031 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2016 | 2031 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2016 | 2030 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2017 | 2030 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2018 | 2030 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2018 | 2029 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2019 | 2029 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2020 | 2029 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2020 | 2028 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2021 | 2028 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2022 | 2028 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2022 | 2027 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2023 | 2027 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2024 | 2027 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 2024 | 2025 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1054 | 2025 | 971 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1975 | 2005 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1975 | 2005 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1976 | 2005 | 29 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 1976 | 1917 |
| local_34 | (unique, 0x100001cc, 4) | ? | — | 1916 | 2227 | 311 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1913 | 1943 | 30 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1913 | 1943 | 30 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1914 | 1943 | 29 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1914 | 2227 | 313 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1915 | 2227 | 312 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1916 | 1941 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1917 | 1941 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1917 | 1940 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1918 | 1940 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1919 | 1940 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1919 | 1939 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1920 | 1939 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1921 | 1939 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1921 | 1938 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1922 | 1938 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1923 | 1938 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1923 | 1937 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1924 | 1937 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1925 | 1937 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1925 | 1936 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1926 | 1936 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1927 | 1936 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1927 | 1935 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1928 | 1935 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1929 | 1935 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1929 | 1934 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1930 | 1934 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1931 | 1934 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1931 | 1932 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 347 | 1932 | 1585 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100001d1, 1) | 0x685780 | INT_NOTEQUAL@0x685780, CAST@0x685610 |
| pEntity | (unique, 0x100001aa, 8) | 0x685780 | CAST@0x68575c |
| local_50 | (unique, 0x100001b7, 4) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6855cc | INDIRECT@0x6855d4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x685608 | INDIRECT@0x685610 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x685630 | INDIRECT@0x685638 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x685658 | INDIRECT@0x685660 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x685680 | INDIRECT@0x685688 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6856f8 | INDIRECT@0x685700 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x685720 | INDIRECT@0x685728 |
| local_54 | (unique, 0x100001b3, 4) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6855cc | INDIRECT@0x6855d4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x685608 | INDIRECT@0x685610 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x685630 | INDIRECT@0x685638 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x685658 | INDIRECT@0x685660 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x685680 | INDIRECT@0x685688 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6856f8 | INDIRECT@0x685700 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x685720 | INDIRECT@0x685728 |
| local_38 | (unique, 0x100001c8, 4) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6855cc | INDIRECT@0x6855d4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685608 | INDIRECT@0x685610 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685630 | INDIRECT@0x685638 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685658 | INDIRECT@0x685660 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685680 | INDIRECT@0x685688 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6856f8 | INDIRECT@0x685700 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x685720 | INDIRECT@0x685728 |
| local_48 | (unique, 0x100001bc, 12) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x6855cc | INDIRECT@0x6855d4 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x685608 | INDIRECT@0x685610 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x685630 | INDIRECT@0x685638 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x685658 | INDIRECT@0x685660 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x685680 | INDIRECT@0x685688 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x6856f8 | INDIRECT@0x685700 |
| local_48 | (stack, 0xffffffffffffffb8, 12) | 0x685720 | INDIRECT@0x685728 |
| local_4c | (unique, 0x100001bb, 1) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6855cc | INDIRECT@0x6855d4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685608 | INDIRECT@0x685610 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685630 | INDIRECT@0x685638 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685658 | INDIRECT@0x685660 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685680 | INDIRECT@0x685688 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x6856f8 | INDIRECT@0x685700 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x685720 | INDIRECT@0x685728 |
| local_24 | (unique, 0x100001d0, 1) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6855cc | INDIRECT@0x6855d4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685608 | INDIRECT@0x685610 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685630 | INDIRECT@0x685638 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685658 | INDIRECT@0x685660 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685680 | INDIRECT@0x685688 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6856f8 | INDIRECT@0x685700 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x685720 | INDIRECT@0x685728 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6855cc | INDIRECT@0x6855d4 |
| local_34 | (unique, 0x100001cc, 4) | 0x685780 | INDIRECT@0x685600, MULTIEQUAL@0x685608 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6855cc | INDIRECT@0x6855d4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685608 | INDIRECT@0x685610 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685630 | INDIRECT@0x685638 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685658 | INDIRECT@0x685660 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685680 | INDIRECT@0x685688 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6856a8 | INDIRECT@0x6856b0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6856d0 | INDIRECT@0x6856d8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6856f8 | INDIRECT@0x685700 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x685720 | INDIRECT@0x685728 |

### SSA Def-Use Graph

Nodes: 236 | Edges: 538

## Decompiler AST

Nodes: 683 | Edges: 682

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685594 | — |
| block_1 | BlockNode | B1 | 0x6855b8 | — |
| block_2 | BlockNode | B2 | 0x6855cc | — |
| block_3 | BlockNode | B3 | 0x685778 | — |
| block_4 | BlockNode | B4 | 0x6855e4 | — |
| block_5 | BlockNode | B5 | 0x685780 | — |
| block_6 | BlockNode | B6 | 0x6855f4 | — |
| block_7 | BlockNode | B7 | 0x685608 | — |
| block_8 | BlockNode | B8 | 0x68561c | — |
| block_9 | BlockNode | B9 | 0x685630 | — |
| block_10 | BlockNode | B10 | 0x685644 | — |
| block_11 | BlockNode | B11 | 0x685658 | — |
| block_12 | BlockNode | B12 | 0x68566c | — |
| block_13 | BlockNode | B13 | 0x685680 | — |
| block_14 | BlockNode | B14 | 0x685694 | — |
| block_15 | BlockNode | B15 | 0x6856a8 | — |
| block_16 | BlockNode | B16 | 0x6856bc | — |
| block_17 | BlockNode | B17 | 0x6856d0 | — |
| block_18 | BlockNode | B18 | 0x6856e4 | — |
| block_19 | BlockNode | B19 | 0x6856f8 | — |
| block_20 | BlockNode | B20 | 0x68570c | — |
| block_21 | BlockNode | B21 | 0x685720 | — |
| stmt_0 | StmtNode | assignment | 0x685594 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6855b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6855cc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6855b8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6855c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6855c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6855c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6855c4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6855c4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6855c4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x2b... | — | — |
| stmt_18 | StmtNode | assignment | 0x6855c4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6855c4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6855c4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6855c4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6855c4 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6855cc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6855cc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6855cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6855cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6855cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6855cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6855cc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6855cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6855cc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6855d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6855d4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6855d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6855d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6855d4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x32... | — | — |
| stmt_56 | StmtNode | assignment | 0x6855d4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6855d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6855d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6855d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6855d4 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001db, 1), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6855d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001db, 1) (unique, 0x100001d3, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6855dc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6855e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x685778, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6855e4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6855e4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6855e4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6855e4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6855e4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x42... | — | — |
| stmt_82 | StmtNode | assignment | 0x6855e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6855e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6855e4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6855e4 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6855f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6855f4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6855fc | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x685600 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685600 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100001b3, 4), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x685600 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001b7, 4), (const, 0x56, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x685600 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x100001bb, 1), (const, 0x56, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x685600 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 12) (unique, 0x100001bc, 12), (const, 0x56, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x685600 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100001c8, 4), (const, 0x56, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x685600 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100001cc, 4), (const, 0x56, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x685600 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100001d0, 1), (const, 0x56, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x685600 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x685608 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100001b3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x685608 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001b7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x685608 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x100001bb, 1), (stack, 0xfffffffffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x685608 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 12) (unique, 0x100001bc, 12), (stack, 0xfffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x685608 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100001c8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x685608 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100001cc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x685608 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100001d0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x685608 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_130 | StmtNode | call | 0x685610 | 65 |
| expr_131 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x685610 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x685610 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x685610 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x685610 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x5d... | — | — |
| stmt_140 | StmtNode | assignment | 0x685610 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x685610 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x685610 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x685610 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001dc, 1), (const, 0x5d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x685610 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x685610 | 75 |
| expr_151 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x100001e6, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x685610 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e6, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x685618 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x685618 | 78 |
| expr_157 | ExprNode | None (ram, 0x685630, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x68561c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x685624 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | call | 0x685628 | 81 |
| expr_163 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x685628 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x685628 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x70, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x685628 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x70, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x685628 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x70... | — | — |
| stmt_172 | StmtNode | assignment | 0x685628 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x685628 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x685628 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x685628 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x685630 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x685630 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x685630 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x685630 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_188 | StmtNode | assignment | 0x685630 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x685630 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x685630 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x685630 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x685638 | 98 |
| expr_197 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x685638 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x685638 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x685638 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x7d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x685638 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x7d... | — | — |
| stmt_206 | StmtNode | assignment | 0x685638 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x685638 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x685638 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x685638 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001dd, 1), (const, 0x7d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x685638 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x685638 | 108 |
| expr_217 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x100001d4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x685640 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x685640 | 110 |
| expr_221 | ExprNode | None (ram, 0x685658, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x685644 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x68564c | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | call | 0x685650 | 113 |
| expr_227 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x685650 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x685650 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x685650 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x685650 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x90... | — | — |
| stmt_236 | StmtNode | assignment | 0x685650 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x685650 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x685650 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x685650 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x685658 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x685658 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x685658 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x685658 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_252 | StmtNode | assignment | 0x685658 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x685658 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x685658 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x685658 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x685660 | 130 |
| expr_261 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x685660 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x9f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x685660 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x685660 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x9f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x685660 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0x9f... | — | — |
| stmt_270 | StmtNode | assignment | 0x685660 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x685660 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x685660 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x9f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x685660 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001de, 1), (const, 0x9f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x685660 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x685660 | 140 |
| expr_281 | ExprNode | (unique, 0x100001de, 1) (unique, 0x100001d5, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x685668 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x685668 | 142 |
| expr_285 | ExprNode | None (ram, 0x685680, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x68566c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x685674 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | call | 0x685678 | 145 |
| expr_291 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x685678 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x685678 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x685678 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xb2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x685678 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xb2... | — | — |
| stmt_300 | StmtNode | assignment | 0x685678 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x685678 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x685678 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x685678 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x685680 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x685680 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x685680 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x685680 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_316 | StmtNode | assignment | 0x685680 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x685680 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x685680 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x685680 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_324 | StmtNode | call | 0x685688 | 162 |
| expr_325 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x685688 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x685688 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x685688 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xbf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x685688 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xbf... | — | — |
| stmt_334 | StmtNode | assignment | 0x685688 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x685688 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x685688 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xbf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x685688 | 170 |
| expr_341 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001df, 1), (const, 0xbf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x685688 | 171 |
| expr_343 | ExprNode | (unique, 0x100001d7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x685688 | 172 |
| expr_345 | ExprNode | (unique, 0x100001df, 1) (unique, 0x100001d6, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x685690 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x685690 | 174 |
| expr_349 | ExprNode | None (ram, 0x6856a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x685694 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x68569c | 176 |
| expr_353 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | call | 0x6856a0 | 177 |
| expr_355 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6856a0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6856a0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6856a0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xd2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6856a0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xd2... | — | — |
| stmt_364 | StmtNode | assignment | 0x6856a0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6856a0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6856a0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6856a0 | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6856a8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x6856a8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6856a8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6856a8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6856a8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6856a8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x6856a8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6856a8 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_388 | StmtNode | call | 0x6856b0 | 194 |
| expr_389 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6856b0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6856b0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6856b0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xdf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6856b0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xdf... | — | — |
| stmt_398 | StmtNode | assignment | 0x6856b0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6856b0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6856b0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xdf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6856b0 | 202 |
| expr_405 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001e0, 1), (const, 0xdf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6856b0 | 203 |
| expr_407 | ExprNode | (unique, 0x100001d8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6856b0 | 204 |
| expr_409 | ExprNode | (unique, 0x100001e0, 1) (unique, 0x100001d7, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6856b8 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6856b8 | 206 |
| expr_413 | ExprNode | None (ram, 0x6856d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6856bc | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6856c4 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | call | 0x6856c8 | 209 |
| expr_419 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6856c8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6856c8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6856c8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xf2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6856c8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xf2... | — | — |
| stmt_428 | StmtNode | assignment | 0x6856c8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6856c8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6856c8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xf2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6856c8 | 217 |
| expr_435 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6856d0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6856d0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6856d0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6856d0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (stack, 0xff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6856d0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6856d0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x6856d0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x6856d0 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_452 | StmtNode | call | 0x6856d8 | 226 |
| expr_453 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6856d8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6856d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xff, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6856d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xff, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6856d8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb8, 12) (stack, 0xffffffffffffffb8, 12), (const, 0xff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6856d8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6856d8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6856d8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xff, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6856d8 | 234 |
| expr_469 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001e1, 1), (const, 0xff, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6856d8 | 235 |
| expr_471 | ExprNode | (unique, 0x100001d9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x6856d8 | 236 |
| expr_473 | ExprNode | (unique, 0x100001e1, 1) (unique, 0x100001d8, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x6856e0 | 237 |
| expr_475 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_476 | StmtNode | branch | 0x6856e0 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685594 | (unique, 0x100001d3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d3, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6855b4 | if ((ram, 0xd88608, 1)) goto (ram, 0x6855cc, 1) |  | (ram, 0x6855cc, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6855b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 3 | 0x6855c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6855c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6855c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x6855c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x6855c4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x6855c4 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x2b, 4) | inferred |
| 9 | 0x6855c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x6855c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x6855c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x6855c4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x6855c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x6855cc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 15 | 0x6855cc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 16 | 0x6855cc | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 17 | 0x6855cc | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 18 | 0x6855cc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x6855cc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 20 | 0x6855cc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 21 | 0x6855cc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 22 | 0x6855cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x6855d4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 24 | 0x6855d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32, 4) | inferred |
| 25 | 0x6855d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 26 | 0x6855d4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x32, 4) | inferred |
| 27 | 0x6855d4 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x32, 4) | inferred |
| 28 | 0x6855d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 29 | 0x6855d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 30 | 0x6855d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 31 | 0x6855d4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 32 | 0x6855d4 | (ram, 0xd88608, 1) = indirect((unique, 0x100001db, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001db, 1), (const, 0x32, 4) | inferred |
| 33 | 0x6855d4 | (unique, 0x100001db, 1) = copy((unique, 0x100001d3, 1)) | (unique, 0x100001db, 1) | (unique, 0x100001d3, 1) | inferred |
| 34 | 0x6855dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x6855e0 | if ((register, 0x108, 1)) goto (ram, 0x685778, 1) |  | (ram, 0x685778, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6855e4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 37 | 0x6855e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | inferred |
| 38 | 0x6855e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | inferred |
| 39 | 0x6855e4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x42, 4) | inferred |
| 40 | 0x6855e4 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x42, 4) | inferred |
| 41 | 0x6855e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | inferred |
| 42 | 0x6855e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | inferred |
| 43 | 0x6855e4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | inferred |
| 44 | 0x6855e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 45 | 0x6855f0 | (unique, 0x100001e5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001e5, 1) | (ram, 0xd88608, 1) | inferred |
| 46 | 0x6855f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x6855fc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x685600 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 49 | 0x685600 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100001b3, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100001b3, 4), (const, 0x56, 4) | inferred |
| 50 | 0x685600 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001b7, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001b7, 4), (const, 0x56, 4) | inferred |
| 51 | 0x685600 | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x100001bb, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x100001bb, 1), (const, 0x56, 4) | inferred |
| 52 | 0x685600 | (stack, 0xffffffffffffffb8, 12) = indirect((unique, 0x100001bc, 12), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 12) | (unique, 0x100001bc, 12), (const, 0x56, 4) | inferred |
| 53 | 0x685600 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100001c8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100001c8, 4), (const, 0x56, 4) | inferred |
| 54 | 0x685600 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100001cc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100001cc, 4), (const, 0x56, 4) | inferred |
| 55 | 0x685600 | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x100001d0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100001d0, 1), (const, 0x56, 4) | inferred |
| 56 | 0x685600 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 57 | 0x685608 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x100001b3, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100001b3, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 58 | 0x685608 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x100001b7, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001b7, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 59 | 0x685608 | (stack, 0xffffffffffffffb4, 1) = phi((unique, 0x100001bb, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x100001bb, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 60 | 0x685608 | (stack, 0xffffffffffffffb8, 12) = phi((unique, 0x100001bc, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (unique, 0x100001bc, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 61 | 0x685608 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100001c8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100001c8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 62 | 0x685608 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100001cc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100001cc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 63 | 0x685608 | (stack, 0xffffffffffffffdc, 1) = phi((unique, 0x100001d0, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100001d0, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 64 | 0x685608 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 65 | 0x685610 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 66 | 0x685610 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5d, 4) | inferred |
| 67 | 0x685610 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | inferred |
| 68 | 0x685610 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x5d, 4) | inferred |
| 69 | 0x685610 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x5d, 4) | inferred |
| 70 | 0x685610 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | inferred |
| 71 | 0x685610 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 72 | 0x685610 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | inferred |
| 73 | 0x685610 | (ram, 0xd88608, 1) = indirect((unique, 0x100001dc, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001dc, 1), (const, 0x5d, 4) | inferred |
| 74 | 0x685610 | (unique, 0x100001d4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d4, 1) | (ram, 0xd88608, 1) | inferred |
| 75 | 0x685610 | (unique, 0x100001dc, 1) = copy((unique, 0x100001e6, 1)) | (unique, 0x100001dc, 1) | (unique, 0x100001e6, 1) | inferred |
| 76 | 0x685610 | (unique, 0x100001e6, 1) = cast((unique, 0x100001d1, 1)) | (unique, 0x100001e6, 1) | (unique, 0x100001d1, 1) | inferred |
| 77 | 0x685618 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 78 | 0x685618 | if ((unique, 0x31500, 1)) goto (ram, 0x685630, 1) |  | (ram, 0x685630, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x68561c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 80 | 0x685624 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x685628 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 82 | 0x685628 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x70, 4) | inferred |
| 83 | 0x685628 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x70, 4) | inferred |
| 84 | 0x685628 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x70, 4) | inferred |
| 85 | 0x685628 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x70, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x70, 4) | inferred |
| 86 | 0x685628 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 87 | 0x685628 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 88 | 0x685628 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x70, 4) | inferred |
| 89 | 0x685628 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 90 | 0x685630 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 91 | 0x685630 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 92 | 0x685630 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 93 | 0x685630 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 94 | 0x685630 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 95 | 0x685630 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 96 | 0x685630 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 97 | 0x685630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 98 | 0x685638 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 99 | 0x685638 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7d, 4) | inferred |
| 100 | 0x685638 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | inferred |
| 101 | 0x685638 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x7d, 4) | inferred |
| 102 | 0x685638 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x7d, 4) | inferred |
| 103 | 0x685638 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 104 | 0x685638 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 105 | 0x685638 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7d, 4) | inferred |
| 106 | 0x685638 | (ram, 0xd88608, 1) = indirect((unique, 0x100001dd, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001dd, 1), (const, 0x7d, 4) | inferred |
| 107 | 0x685638 | (unique, 0x100001d5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d5, 1) | (ram, 0xd88608, 1) | inferred |
| 108 | 0x685638 | (unique, 0x100001dd, 1) = copy((unique, 0x100001d4, 1)) | (unique, 0x100001dd, 1) | (unique, 0x100001d4, 1) | inferred |
| 109 | 0x685640 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 110 | 0x685640 | if ((unique, 0x31500, 1)) goto (ram, 0x685658, 1) |  | (ram, 0x685658, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x685644 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x68564c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x685650 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 114 | 0x685650 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | inferred |
| 115 | 0x685650 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x90, 4) | inferred |
| 116 | 0x685650 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x90, 4) | inferred |
| 117 | 0x685650 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x90, 4) | inferred |
| 118 | 0x685650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | inferred |
| 119 | 0x685650 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | inferred |
| 120 | 0x685650 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x90, 4) | inferred |
| 121 | 0x685650 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 122 | 0x685658 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 123 | 0x685658 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 124 | 0x685658 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 125 | 0x685658 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 126 | 0x685658 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 127 | 0x685658 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 128 | 0x685658 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 129 | 0x685658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 130 | 0x685660 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 131 | 0x685660 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x9f, 4) | inferred |
| 132 | 0x685660 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | inferred |
| 133 | 0x685660 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x9f, 4) | inferred |
| 134 | 0x685660 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x9f, 4) | inferred |
| 135 | 0x685660 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | inferred |
| 136 | 0x685660 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4) | inferred |
| 137 | 0x685660 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x9f, 4) | inferred |
| 138 | 0x685660 | (ram, 0xd88608, 1) = indirect((unique, 0x100001de, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001de, 1), (const, 0x9f, 4) | inferred |
| 139 | 0x685660 | (unique, 0x100001d6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d6, 1) | (ram, 0xd88608, 1) | inferred |
| 140 | 0x685660 | (unique, 0x100001de, 1) = copy((unique, 0x100001d5, 1)) | (unique, 0x100001de, 1) | (unique, 0x100001d5, 1) | inferred |
| 141 | 0x685668 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 142 | 0x685668 | if ((unique, 0x31500, 1)) goto (ram, 0x685680, 1) |  | (ram, 0x685680, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x68566c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 144 | 0x685674 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x685678 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 146 | 0x685678 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb2, 4) | inferred |
| 147 | 0x685678 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4) | inferred |
| 148 | 0x685678 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xb2, 4) | inferred |
| 149 | 0x685678 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xb2, 4) | inferred |
| 150 | 0x685678 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | inferred |
| 151 | 0x685678 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | inferred |
| 152 | 0x685678 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4) | inferred |
| 153 | 0x685678 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 154 | 0x685680 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 155 | 0x685680 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 156 | 0x685680 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 157 | 0x685680 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 158 | 0x685680 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 159 | 0x685680 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 160 | 0x685680 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 161 | 0x685680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 162 | 0x685688 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 163 | 0x685688 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | inferred |
| 164 | 0x685688 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4) | inferred |
| 165 | 0x685688 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xbf, 4) | inferred |
| 166 | 0x685688 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xbf, 4) | inferred |
| 167 | 0x685688 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4) | inferred |
| 168 | 0x685688 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4) | inferred |
| 169 | 0x685688 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xbf, 4) | inferred |
| 170 | 0x685688 | (ram, 0xd88608, 1) = indirect((unique, 0x100001df, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001df, 1), (const, 0xbf, 4) | inferred |
| 171 | 0x685688 | (unique, 0x100001d7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d7, 1) | (ram, 0xd88608, 1) | inferred |
| 172 | 0x685688 | (unique, 0x100001df, 1) = copy((unique, 0x100001d6, 1)) | (unique, 0x100001df, 1) | (unique, 0x100001d6, 1) | inferred |
| 173 | 0x685690 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 174 | 0x685690 | if ((unique, 0x31500, 1)) goto (ram, 0x6856a8, 1) |  | (ram, 0x6856a8, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x685694 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 176 | 0x68569c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x6856a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 178 | 0x6856a0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd2, 4) | inferred |
| 179 | 0x6856a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | inferred |
| 180 | 0x6856a0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xd2, 4) | inferred |
| 181 | 0x6856a0 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xd2, 4) | inferred |
| 182 | 0x6856a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | inferred |
| 183 | 0x6856a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | inferred |
| 184 | 0x6856a0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd2, 4) | inferred |
| 185 | 0x6856a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 186 | 0x6856a8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 187 | 0x6856a8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 188 | 0x6856a8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 189 | 0x6856a8 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 190 | 0x6856a8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 191 | 0x6856a8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 192 | 0x6856a8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 193 | 0x6856a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 194 | 0x6856b0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 195 | 0x6856b0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdf, 4) | inferred |
| 196 | 0x6856b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdf, 4) | inferred |
| 197 | 0x6856b0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xdf, 4) | inferred |
| 198 | 0x6856b0 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xdf, 4) | inferred |
| 199 | 0x6856b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4) | inferred |
| 200 | 0x6856b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4) | inferred |
| 201 | 0x6856b0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xdf, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xdf, 4) | inferred |
| 202 | 0x6856b0 | (ram, 0xd88608, 1) = indirect((unique, 0x100001e0, 1), (const, 0xdf, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001e0, 1), (const, 0xdf, 4) | inferred |
| 203 | 0x6856b0 | (unique, 0x100001d8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d8, 1) | (ram, 0xd88608, 1) | inferred |
| 204 | 0x6856b0 | (unique, 0x100001e0, 1) = copy((unique, 0x100001d7, 1)) | (unique, 0x100001e0, 1) | (unique, 0x100001d7, 1) | inferred |
| 205 | 0x6856b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 206 | 0x6856b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6856d0, 1) |  | (ram, 0x6856d0, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x6856bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 208 | 0x6856c4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x6856c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 210 | 0x6856c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | inferred |
| 211 | 0x6856c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4) | inferred |
| 212 | 0x6856c8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xf2, 4) | inferred |
| 213 | 0x6856c8 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xf2, 4) | inferred |
| 214 | 0x6856c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 215 | 0x6856c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | inferred |
| 216 | 0x6856c8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xf2, 4) | inferred |
| 217 | 0x6856c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf2, 4) | inferred |
| 218 | 0x6856d0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 219 | 0x6856d0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 220 | 0x6856d0 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 221 | 0x6856d0 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 222 | 0x6856d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 223 | 0x6856d0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 224 | 0x6856d0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 225 | 0x6856d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 226 | 0x6856d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 227 | 0x6856d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | inferred |
| 228 | 0x6856d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xff, 4) | inferred |
| 229 | 0x6856d8 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xff, 4) | inferred |
| 230 | 0x6856d8 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0xff, 4) | inferred |
| 231 | 0x6856d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 232 | 0x6856d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | inferred |
| 233 | 0x6856d8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xff, 4) | inferred |
| 234 | 0x6856d8 | (ram, 0xd88608, 1) = indirect((unique, 0x100001e1, 1), (const, 0xff, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001e1, 1), (const, 0xff, 4) | inferred |
| 235 | 0x6856d8 | (unique, 0x100001d9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001d9, 1) | (ram, 0xd88608, 1) | inferred |
| 236 | 0x6856d8 | (unique, 0x100001e1, 1) = copy((unique, 0x100001d8, 1)) | (unique, 0x100001e1, 1) | (unique, 0x100001d8, 1) | inferred |
| 237 | 0x6856e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 238 | 0x6856e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6856f8, 1) |  | (ram, 0x6856f8, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x6856e4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 240 | 0x6856ec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x6856f0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 242 | 0x6856f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10c, 4) | inferred |
| 243 | 0x6856f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | inferred |
| 244 | 0x6856f0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x10c, 4) | inferred |
| 245 | 0x6856f0 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x10c, 4) | inferred |
| 246 | 0x6856f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | inferred |
| 247 | 0x6856f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10c, 4) | inferred |
| 248 | 0x6856f0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x10c, 4) | inferred |
| 249 | 0x6856f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 250 | 0x6856f8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 251 | 0x6856f8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 252 | 0x6856f8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 253 | 0x6856f8 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 254 | 0x6856f8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 255 | 0x6856f8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 256 | 0x6856f8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 257 | 0x6856f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 258 | 0x685700 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 259 | 0x685700 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x119, 4) | inferred |
| 260 | 0x685700 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x119, 4) | inferred |
| 261 | 0x685700 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x119, 4) | inferred |
| 262 | 0x685700 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x119, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x119, 4) | inferred |
| 263 | 0x685700 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | inferred |
| 264 | 0x685700 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x119, 4) | inferred |
| 265 | 0x685700 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x119, 4) | inferred |
| 266 | 0x685700 | (ram, 0xd88608, 1) = indirect((unique, 0x100001e2, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001e2, 1), (const, 0x119, 4) | inferred |
| 267 | 0x685700 | (unique, 0x100001da, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001da, 1) | (ram, 0xd88608, 1) | inferred |
| 268 | 0x685700 | (unique, 0x100001e2, 1) = copy((unique, 0x100001d9, 1)) | (unique, 0x100001e2, 1) | (unique, 0x100001d9, 1) | inferred |
| 269 | 0x685708 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 270 | 0x685708 | if ((unique, 0x31500, 1)) goto (ram, 0x685720, 1) |  | (ram, 0x685720, 1), (unique, 0x31500, 1) | inferred |
| 271 | 0x68570c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 272 | 0x685714 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 273 | 0x685718 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 274 | 0x685718 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x126, 4) | inferred |
| 275 | 0x685718 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x126, 4) | inferred |
| 276 | 0x685718 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x126, 4) | inferred |
| 277 | 0x685718 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x126, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x126, 4) | inferred |
| 278 | 0x685718 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x126, 4) | inferred |
| 279 | 0x685718 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x126, 4) | inferred |
| 280 | 0x685718 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x126, 4) | inferred |
| 281 | 0x685718 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x126, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x126, 4) | inferred |
| 282 | 0x685720 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 283 | 0x685720 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 284 | 0x685720 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 285 | 0x685720 | (stack, 0xffffffffffffffb8, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 286 | 0x685720 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 287 | 0x685720 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 288 | 0x685720 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 289 | 0x685720 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 290 | 0x685728 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 291 | 0x685728 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12d, 4) | inferred |
| 292 | 0x685728 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4) | inferred |
| 293 | 0x685728 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x12d, 4) | inferred |
| 294 | 0x685728 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x12d, 4) | inferred |
| 295 | 0x685728 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4) | inferred |
| 296 | 0x685728 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x12d, 4) | inferred |
| 297 | 0x685728 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x12d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x12d, 4) | inferred |
| 298 | 0x685728 | (ram, 0xd88608, 1) = indirect((unique, 0x100001e3, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001e3, 1), (const, 0x12d, 4) | inferred |
| 299 | 0x685728 | (unique, 0x100001e3, 1) = copy((unique, 0x100001da, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001da, 1) | inferred |
| 300 | 0x685730 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 301 | 0x685730 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x130, 4) | inferred |
| 302 | 0x685730 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x130, 4) | inferred |
| 303 | 0x685730 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x130, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x130, 4) | inferred |
| 304 | 0x685730 | (stack, 0xffffffffffffffb8, 12) = indirect((stack, 0xffffffffffffffb8, 12), (const, 0x130, 4)) | (stack, 0xffffffffffffffb8, 12) | (stack, 0xffffffffffffffb8, 12), (const, 0x130, 4) | inferred |
| 305 | 0x685730 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x130, 4) | inferred |
| 306 | 0x685730 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x130, 4) | inferred |
| 307 | 0x685730 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x130, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x130, 4) | inferred |
| 308 | 0x685730 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 309 | 0x68575c | (ram, 0x3300a0, 8)((register, 0x4000, 8), (unique, 0x100001e7, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4), (register, 0x4030, 4)) |  | (ram, 0x3300a0, 8), (register, 0x4000, 8), (unique, 0x100001e7, 8),... | inferred |
| 310 | 0x68575c | (register, 0x4030, 4) = int_zext((stack, 0xffffffffffffffdc, 1)) | (register, 0x4030, 4) | (stack, 0xffffffffffffffdc, 1) | inferred |
| 311 | 0x68575c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15b, 4) | inferred |
| 312 | 0x68575c | (unique, 0x100001e7, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001aa, 8) | inferred |
| 313 | 0x685760 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 314 | 0x685774 | return (unique, 0x100001ef, 8) |  | (const, 0x0, 8), (unique, 0x100001ef, 8) | inferred |
| 315 | 0x685774 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 316 | 0x685774 | (unique, 0x100001ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8) | inferred |
| 317 | 0x685778 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 318 | 0x685780 | (unique, 0x100001b2, 1) = int_notequal((unique, 0x100001d1, 1), (const, 0x0, 1)) | (unique, 0x100001b2, 1) | (unique, 0x100001d1, 1), (const, 0x0, 1) | inferred |
| 319 | 0x685780 | if ((unique, 0x100001b2, 1)) goto (ram, 0x6855f4, 1) |  | (ram, 0x6855f4, 1), (unique, 0x100001b2, 1) | inferred |
| 320 | 0x685780 | (unique, 0x100001aa, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x685780 | (unique, 0x100001b3, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x100001b3, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 322 | 0x685780 | (unique, 0x100001b7, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x100001b7, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 323 | 0x685780 | (unique, 0x100001bb, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (unique, 0x100001bb, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 324 | 0x685780 | (unique, 0x100001bc, 12) = phi((stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12)) | (unique, 0x100001bc, 12) | (stack, 0xffffffffffffffb8, 12), (stack, 0xffffffffffffffb8, 12) | inferred |
| 325 | 0x685780 | (unique, 0x100001c8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100001c8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 326 | 0x685780 | (unique, 0x100001cc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100001cc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 327 | 0x685780 | (unique, 0x100001d0, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x100001d0, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 328 | 0x685780 | (unique, 0x100001d1, 1) = phi((unique, 0x100001e4, 1), (unique, 0x100001e5, 1)) | (unique, 0x100001d1, 1) | (unique, 0x100001e4, 1), (unique, 0x100001e5, 1) | inferred |
| 329 | 0x685780 | (unique, 0x100001e4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001e4, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x685594\n0x6855b4"]
    BB1["Block 1\n0x6855b8\n0x6855c8"]
    BB2["Block 2\n0x6855cc\n0x6855e0"]
    BB3["Block 3\n0x685778\n0x685780"]
    BB4["Block 4\n0x6855e4\n0x6855f0"]
    BB5["Block 5\n0x685780\n0x685780"]
    BB6["Block 6\n0x6855f4\n0x685604"]
    BB7["Block 7\n0x685608\n0x685618"]
    BB8["Block 8\n0x68561c\n0x68562c"]
    BB9["Block 9\n0x685630\n0x685640"]
    BB10["Block 10\n0x685644\n0x685654"]
    BB11["Block 11\n0x685658\n0x685668"]
    BB12["Block 12\n0x68566c\n0x68567c"]
    BB13["Block 13\n0x685680\n0x685690"]
    BB14["Block 14\n0x685694\n0x6856a4"]
    BB15["Block 15\n0x6856a8\n0x6856b8"]
    BB16["Block 16\n0x6856bc\n0x6856cc"]
    BB17["Block 17\n0x6856d0\n0x6856e0"]
    BB18["Block 18\n0x6856e4\n0x6856f4"]
    BB19["Block 19\n0x6856f8\n0x685708"]
    BB20["Block 20\n0x68570c\n0x68571c"]
    BB21["Block 21\n0x685720\n0x685774"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685594 | 0x6855b4 | 0 | 2 |
| 1 | 0x6855b8 | 0x6855c8 | 1 | 1 |
| 2 | 0x6855cc | 0x6855e0 | 2 | 2 |
| 3 | 0x685778 | 0x685780 | 1 | 1 |
| 4 | 0x6855e4 | 0x6855f0 | 1 | 1 |
| 5 | 0x685780 | 0x685780 | 2 | 2 |
| 6 | 0x6855f4 | 0x685604 | 1 | 1 |
| 7 | 0x685608 | 0x685618 | 2 | 2 |
| 8 | 0x68561c | 0x68562c | 1 | 1 |
| 9 | 0x685630 | 0x685640 | 2 | 2 |
| 10 | 0x685644 | 0x685654 | 1 | 1 |
| 11 | 0x685658 | 0x685668 | 2 | 2 |
| 12 | 0x68566c | 0x68567c | 1 | 1 |
| 13 | 0x685680 | 0x685690 | 2 | 2 |
| 14 | 0x685694 | 0x6856a4 | 1 | 1 |
| 15 | 0x6856a8 | 0x6856b8 | 2 | 2 |
| 16 | 0x6856bc | 0x6856cc | 1 | 1 |
| 17 | 0x6856d0 | 0x6856e0 | 2 | 2 |
| 18 | 0x6856e4 | 0x6856f4 | 1 | 1 |
| 19 | 0x6856f8 | 0x685708 | 2 | 2 |
| 20 | 0x68570c | 0x68571c | 1 | 1 |
| 21 | 0x685720 | 0x685774 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x685594\n0x6855b7"]
    BB1["Block 1\n0x6855b8\n0x6855cb"]
    BB2["Block 2\n0x6855cc\n0x6855e3"]
    BB3["Block 3\n0x6855e4\n0x6855f3"]
    BB4["Block 4\n0x6855f4\n0x685607"]
    BB5["Block 5\n0x685608\n0x68561b"]
    BB6["Block 6\n0x68561c\n0x68562f"]
    BB7["Block 7\n0x685630\n0x685643"]
    BB8["Block 8\n0x685644\n0x685657"]
    BB9["Block 9\n0x685658\n0x68566b"]
    BB10["Block 10\n0x68566c\n0x68567f"]
    BB11["Block 11\n0x685680\n0x685693"]
    BB12["Block 12\n0x685694\n0x6856a7"]
    BB13["Block 13\n0x6856a8\n0x6856bb"]
    BB14["Block 14\n0x6856bc\n0x6856cf"]
    BB15["Block 15\n0x6856d0\n0x6856e3"]
    BB16["Block 16\n0x6856e4\n0x6856f7"]
    BB17["Block 17\n0x6856f8\n0x68570b"]
    BB18["Block 18\n0x68570c\n0x68571f"]
    BB19["Block 19\n0x685720\n0x685777"]
    BB20["Block 20\n0x685778\n0x685783"]
    BB21["Block 21\n0x685784\n0x685787"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685594 | 0x6855b7 | 9 |
| 1 | 0x6855b8 | 0x6855cb | 5 |
| 2 | 0x6855cc | 0x6855e3 | 6 |
| 3 | 0x6855e4 | 0x6855f3 | 4 |
| 4 | 0x6855f4 | 0x685607 | 5 |
| 5 | 0x685608 | 0x68561b | 5 |
| 6 | 0x68561c | 0x68562f | 5 |
| 7 | 0x685630 | 0x685643 | 5 |
| 8 | 0x685644 | 0x685657 | 5 |
| 9 | 0x685658 | 0x68566b | 5 |
| 10 | 0x68566c | 0x68567f | 5 |
| 11 | 0x685680 | 0x685693 | 5 |
| 12 | 0x685694 | 0x6856a7 | 5 |
| 13 | 0x6856a8 | 0x6856bb | 5 |
| 14 | 0x6856bc | 0x6856cf | 5 |
| 15 | 0x6856d0 | 0x6856e3 | 5 |
| 16 | 0x6856e4 | 0x6856f7 | 5 |
| 17 | 0x6856f8 | 0x68570b | 5 |
| 18 | 0x68570c | 0x68571f | 5 |
| 19 | 0x685720 | 0x685777 | 22 |
| 20 | 0x685778 | 0x685783 | 3 |
| 21 | 0x685784 | 0x685787 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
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
| call_arg | callee: (ram, 0x3300a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001ef |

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
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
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
    CTaskSimpleTriggerLookAt_callee["CTaskSimpleTriggerLookAt"]
    CreateTask -->|"call"| CTaskSimpleTriggerLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x31ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6855c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6855d4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x6855e4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685600` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685610` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685628` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685638` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685650` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685660` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685678` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685688` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6856a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6856b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6856c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6856d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6856f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685700` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685718` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685728` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685730` | No | Yes | operator_new |
| `CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x3300a0` | `0x68575c` | No | Yes | CTaskSimpleTriggerLookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f708` | — | — | DATA | No | Yes |
| `0x31ccbc` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87c380` | — | — | INDIRECTION | No | Yes |
| `0x8e0198` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
