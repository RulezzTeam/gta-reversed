# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleEvasiveStep::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68604c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x68604c` .. `0x68618b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:92
DWARF DIE: cfdba1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68604c
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleEvasiveStep @ 0x324d20 | CTaskSimpleEvasiveStep
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleEvasiveStep * | CTaskSimpleEvasiveStep
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:92
   DWARF DIE: cfdba1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleEvasiveStep::CreateTask(void)

{
  bool bVar1;
  CPed *pTargetEntity;
  CTaskSimpleEvasiveStep *this;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CEntity * m_pTargetEntity@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (local_24 == 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_28 != -1) {
      pTargetEntity = (CPed *)CPools::GetVehicle(local_28);
      goto LAB_00686164;
    }
  }
  else if (local_24 == 4) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_28 != -1) {
      pTargetEntity = (CPed *)CPools::GetObject(local_28);
      goto LAB_00686164;
    }
  }
  else if (local_24 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_28 != -1) {
      pTargetEntity = CPools::GetPed(local_28);
      goto LAB_00686164;
    }
  }
  pTargetEntity = (CPed *)0x0;
LAB_00686164:
  this = CTask::operator_new(0x28);
  CTaskSimpleEvasiveStep(this,(CEntity *)pTargetEntity);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68604c` | **COPY** | `(unique, 0x100000d1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x686068` | **CBRANCH** | `` | `(ram, 0x686080, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68606c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686074` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x686078` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x686078` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x686078` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x686078` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x686080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x686080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x686080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x686088` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x686088` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x686088` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x686088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d3, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x686088` | **COPY** | `(unique, 0x100000d2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x686088` | **COPY** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d1, 1)` | Direct copy/assignment of a value |
| 17 | `0x686090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x686094` | **CBRANCH** | `` | `(ram, 0x6860e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x686098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x68609c` | **CBRANCH** | `` | `(ram, 0x686120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6860a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x6860a4` | **CBRANCH** | `` | `(ram, 0x686160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6860ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x6860ac` | **CBRANCH** | `` | `(ram, 0x6860c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6860b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6860b8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x6860bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x6860bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6860bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6860c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6860c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6860cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x6860cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6860cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d6, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6860cc` | **COPY** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 36 | `0x6860d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6860d8` | **CBRANCH** | `` | `(ram, 0x686160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6860dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x6860dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6860e0` | **BRANCH** | `` | `(ram, 0x686158, 1)` | Unconditional jump to target address |
| 41 | `0x6860e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x6860e8` | **CBRANCH** | `` | `(ram, 0x686100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6860ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6860f4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x6860f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x6860f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6860f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x686100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x686100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x686108` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x686108` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x686108` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x686108` | **COPY** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 54 | `0x686110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x686114` | **CBRANCH** | `` | `(ram, 0x686160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x686118` | **CALL** | `(unique, 0x100000d8, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 57 | `0x686118` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x686118` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 59 | `0x68611c` | **BRANCH** | `` | `(ram, 0x686158, 1)` | Unconditional jump to target address |
| 60 | `0x686124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x686124` | **CBRANCH** | `` | `(ram, 0x68613c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x686128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x686130` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x686134` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x686134` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x686134` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68613c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x68613c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x686144` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x686144` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x686144` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d5, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x686144` | **COPY** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 73 | `0x68614c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x686150` | **CBRANCH** | `` | `(ram, 0x686160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x686154` | **CALL** | `(unique, 0x100000e0, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 76 | `0x686154` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x686154` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 78 | `0x686160` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x686160` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x686164` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x686164` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x686168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 83 | `0x686168` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x686174` | **CALL** | `` | `(ram, 0x324d20, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 85 | `0x686174` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x686174` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 87 | `0x686178` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x686188` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000f0, 8)` | Return from current function |
| 89 | `0x686188` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 90 | `0x686188` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000d1, 1) | ? | — | 847 | 849 | 2 |
| bVar1 | (unique, 0x100000d2, 1) | ? | — | 848 | 852 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 690 | 709 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 690 | 709 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 691 | 709 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 691 | 707 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 698 | 705 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 699 | 705 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 132 | 699 | 567 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 692 | 707 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 693 | 707 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 261 | 693 | 432 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 695 | 706 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 696 | 706 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 213 | 696 | 483 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 710 | 729 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 710 | 729 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 711 | 729 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 711 | 648 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 139 | 663 | 524 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 663 | 855 | 192 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 663 | 854 | 191 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 663 | 856 | 193 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 172 | 663 | 491 |
| this | (register, 0x4000, 8) | ? | — | 145 | 150 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x686080 | INDIRECT@0x686088 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6860c4 | INDIRECT@0x6860cc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x686100 | INDIRECT@0x686108 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68613c | INDIRECT@0x686144 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686080 | INDIRECT@0x686088 |
| pTargetEntity | (register, 0x4098, 8) | 0x686164 | CAST@0x686174 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 63

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68604c | — |
| block_1 | BlockNode | B1 | 0x68606c | — |
| block_2 | BlockNode | B2 | 0x686080 | — |
| block_3 | BlockNode | B3 | 0x6860e4 | — |
| block_4 | BlockNode | B4 | 0x6860ec | — |
| block_5 | BlockNode | B5 | 0x686100 | — |
| block_6 | BlockNode | B6 | 0x686118 | — |
| block_7 | BlockNode | B7 | 0x686098 | — |
| block_8 | BlockNode | B8 | 0x686120 | — |
| block_9 | BlockNode | B9 | 0x686128 | — |
| block_10 | BlockNode | B10 | 0x68613c | — |
| block_11 | BlockNode | B11 | 0x686154 | — |
| block_12 | BlockNode | B12 | 0x6860a0 | — |
| block_13 | BlockNode | B13 | 0x6860a8 | — |
| block_14 | BlockNode | B14 | 0x6860b0 | — |
| block_15 | BlockNode | B15 | 0x6860c4 | — |
| block_16 | BlockNode | B16 | 0x6860dc | — |
| block_17 | BlockNode | B17 | 0x686160 | — |
| block_18 | BlockNode | B18 | 0x686164 | — |
| stmt_0 | StmtNode | assignment | 0x68604c | 0 |
| expr_1 | ExprNode | (unique, 0x100000d1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x686068 | 1 |
| expr_3 | ExprNode | None (ram, 0x686080, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68606c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686074 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x686078 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x686078 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x686078 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x686078 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x686080 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x686080 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x686080 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x686088 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x686088 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x686088 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x686088 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d3, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x686088 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x686088 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x686090 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x686094 | 18 |
| expr_37 | ExprNode | None (ram, 0x6860e4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x686098 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x68609c | 20 |
| expr_41 | ExprNode | None (ram, 0x686120, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6860a0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6860a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x686160, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6860ac | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6860ac | 24 |
| expr_49 | ExprNode | None (ram, 0x6860c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6860b0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6860b8 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6860bc | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6860bc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6860bc | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6860c4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6860c4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6860cc | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6860cc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6860cc | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d6, 1), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6860cc | 35 |
| expr_71 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6860d4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6860d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x686160, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6860dc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6860dc | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6860e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x686158, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6860e8 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6860e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x686100, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6860ec | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6860f4 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6860f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6860f8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6860f8 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xef, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x686100 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x686100 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x686108 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x686108 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x686108 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d4, 1), (const, 0xfc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x686108 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x686110 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x686114 | 55 |
| expr_111 | ExprNode | None (ram, 0x686160, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x686118 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d8, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x686118 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x686118 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x68611c | 59 |
| expr_119 | ExprNode | None (ram, 0x686158, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x686124 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x686124 | 61 |
| expr_123 | ExprNode | None (ram, 0x68613c, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x686128 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x686130 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x686134 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x686134 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x686134 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68613c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x68613c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x686144 | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x686144 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x686144 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d5, 1), (const, 0xcc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x686144 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x68614c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x686150 | 74 |
| expr_149 | ExprNode | None (ram, 0x686160, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x686154 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x686154 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x686154 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x686160 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x686160 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x686164 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x686164 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_164 | StmtNode | call | 0x686168 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x686168 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_168 | StmtNode | call | 0x686174 | 84 |
| expr_169 | ExprNode | None (ram, 0x324d20, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x686174 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x686174 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x686178 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x686188 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x686188 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x686188 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68604c | (unique, 0x100000d1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d1, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x686068 | if ((ram, 0xd88608, 1)) goto (ram, 0x686080, 1) |  | (ram, 0x686080, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68606c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x686074 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x686078 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x686078 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x686078 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x686078 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x686080 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x686080 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x686080 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x686088 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x686088 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x686088 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x686088 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d3, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d3, 1), (const, 0x36, 4) | inferred |
| 15 | 0x686088 | (unique, 0x100000d2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d2, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x686088 | (unique, 0x100000d3, 1) = copy((unique, 0x100000d1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d1, 1) | inferred |
| 17 | 0x686090 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x686094 | if ((register, 0x108, 1)) goto (ram, 0x6860e4, 1) |  | (ram, 0x6860e4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x686098 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x68609c | if ((register, 0x108, 1)) goto (ram, 0x686120, 1) |  | (ram, 0x686120, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6860a0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x6860a4 | if ((register, 0x108, 1)) goto (ram, 0x686160, 1) |  | (ram, 0x686160, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6860ac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6860ac | if ((unique, 0x31500, 1)) goto (ram, 0x6860c4, 1) |  | (ram, 0x6860c4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x6860b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x6860b8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x6860bc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x6860bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x6860bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x6860c4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x6860c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x6860cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x6860cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x6860cc | (ram, 0xd88608, 1) = indirect((unique, 0x100000d6, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d6, 1), (const, 0x7b, 4) | inferred |
| 35 | 0x6860cc | (unique, 0x100000d6, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d2, 1) | inferred |
| 36 | 0x6860d4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x6860d8 | if ((register, 0x108, 1)) goto (ram, 0x686160, 1) |  | (ram, 0x686160, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6860dc | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x6860dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x6860e0 | branch((ram, 0x686158, 1)) |  | (ram, 0x686158, 1) | inferred |
| 41 | 0x6860e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6860e8 | if ((unique, 0x31500, 1)) goto (ram, 0x686100, 1) |  | (ram, 0x686100, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6860ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x6860f4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x6860f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 46 | 0x6860f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | inferred |
| 47 | 0x6860f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xef, 4) | inferred |
| 48 | 0x686100 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x686100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x686108 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x686108 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4) | inferred |
| 52 | 0x686108 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d4, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d4, 1), (const, 0xfc, 4) | inferred |
| 53 | 0x686108 | (unique, 0x100000d4, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d2, 1) | inferred |
| 54 | 0x686110 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x686114 | if ((register, 0x108, 1)) goto (ram, 0x686160, 1) |  | (ram, 0x686160, 1), (register, 0x108, 1) | inferred |
| 56 | 0x686118 | (unique, 0x100000d8, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000d8, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x686118 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 58 | 0x686118 | (register, 0x4000, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000d8, 8) | inferred |
| 59 | 0x68611c | branch((ram, 0x686158, 1)) |  | (ram, 0x686158, 1) | inferred |
| 60 | 0x686124 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x686124 | if ((unique, 0x31500, 1)) goto (ram, 0x68613c, 1) |  | (ram, 0x68613c, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x686128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x686130 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x686134 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x686134 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbf, 4) | inferred |
| 66 | 0x686134 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 67 | 0x68613c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x68613c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x686144 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x686144 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4) | inferred |
| 71 | 0x686144 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d5, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d5, 1), (const, 0xcc, 4) | inferred |
| 72 | 0x686144 | (unique, 0x100000d5, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d2, 1) | inferred |
| 73 | 0x68614c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x686150 | if ((register, 0x108, 1)) goto (ram, 0x686160, 1) |  | (ram, 0x686160, 1), (register, 0x108, 1) | inferred |
| 75 | 0x686154 | (unique, 0x100000e0, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000e0, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 76 | 0x686154 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 77 | 0x686154 | (register, 0x4000, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (unique, 0x100000e0, 8) | inferred |
| 78 | 0x686160 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x686160 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 80 | 0x686164 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x686164 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 82 | 0x686168 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 83 | 0x686168 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 84 | 0x686174 | (ram, 0x324d20, 8)((register, 0x4000, 8), (unique, 0x100000e8, 8)) |  | (ram, 0x324d20, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8) | inferred |
| 85 | 0x686174 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 86 | 0x686174 | (unique, 0x100000e8, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000e8, 8) | (register, 0x4098, 8) | inferred |
| 87 | 0x686178 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x686188 | return (unique, 0x100000f0, 8) |  | (const, 0x0, 8), (unique, 0x100000f0, 8) | inferred |
| 89 | 0x686188 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 90 | 0x686188 | (unique, 0x100000f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x68604c\n0x686068"]
    BB1["Block 1\n0x68606c\n0x68607c"]
    BB2["Block 2\n0x686080\n0x686094"]
    BB3["Block 3\n0x6860e4\n0x6860e8"]
    BB4["Block 4\n0x6860ec\n0x6860fc"]
    BB5["Block 5\n0x686100\n0x686114"]
    BB6["Block 6\n0x686118\n0x68611c"]
    BB7["Block 7\n0x686098\n0x68609c"]
    BB8["Block 8\n0x686120\n0x686124"]
    BB9["Block 9\n0x686128\n0x686138"]
    BB10["Block 10\n0x68613c\n0x686150"]
    BB11["Block 11\n0x686154\n0x686154"]
    BB12["Block 12\n0x6860a0\n0x6860a4"]
    BB13["Block 13\n0x6860a8\n0x6860ac"]
    BB14["Block 14\n0x6860b0\n0x6860c0"]
    BB15["Block 15\n0x6860c4\n0x6860d8"]
    BB16["Block 16\n0x6860dc\n0x6860e0"]
    BB17["Block 17\n0x686160\n0x686160"]
    BB18["Block 18\n0x686164\n0x686188"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68604c | 0x686068 | 0 | 2 |
| 1 | 0x68606c | 0x68607c | 1 | 1 |
| 2 | 0x686080 | 0x686094 | 2 | 2 |
| 3 | 0x6860e4 | 0x6860e8 | 1 | 2 |
| 4 | 0x6860ec | 0x6860fc | 1 | 1 |
| 5 | 0x686100 | 0x686114 | 2 | 2 |
| 6 | 0x686118 | 0x68611c | 1 | 1 |
| 7 | 0x686098 | 0x68609c | 1 | 2 |
| 8 | 0x686120 | 0x686124 | 1 | 2 |
| 9 | 0x686128 | 0x686138 | 1 | 1 |
| 10 | 0x68613c | 0x686150 | 2 | 2 |
| 11 | 0x686154 | 0x686154 | 1 | 1 |
| 12 | 0x6860a0 | 0x6860a4 | 1 | 2 |
| 13 | 0x6860a8 | 0x6860ac | 1 | 2 |
| 14 | 0x6860b0 | 0x6860c0 | 1 | 1 |
| 15 | 0x6860c4 | 0x6860d8 | 2 | 2 |
| 16 | 0x6860dc | 0x6860e0 | 1 | 1 |
| 17 | 0x686160 | 0x686160 | 4 | 1 |
| 18 | 0x686164 | 0x686188 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x68604c\n0x68606b"]
    BB1["Block 1\n0x68606c\n0x68607f"]
    BB2["Block 2\n0x686080\n0x686097"]
    BB3["Block 3\n0x686098\n0x68609f"]
    BB4["Block 4\n0x6860a0\n0x6860a7"]
    BB5["Block 5\n0x6860a8\n0x6860af"]
    BB6["Block 6\n0x6860b0\n0x6860c3"]
    BB7["Block 7\n0x6860c4\n0x6860db"]
    BB8["Block 8\n0x6860dc\n0x6860e3"]
    BB9["Block 9\n0x6860e4\n0x6860eb"]
    BB10["Block 10\n0x6860ec\n0x6860ff"]
    BB11["Block 11\n0x686100\n0x686117"]
    BB12["Block 12\n0x686118\n0x68611f"]
    BB13["Block 13\n0x686120\n0x686127"]
    BB14["Block 14\n0x686128\n0x68613b"]
    BB15["Block 15\n0x68613c\n0x686153"]
    BB16["Block 16\n0x686154\n0x686157"]
    BB17["Block 17\n0x686158\n0x68615f"]
    BB18["Block 18\n0x686160\n0x686163"]
    BB19["Block 19\n0x686164\n0x68618b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68604c | 0x68606b | 8 |
| 1 | 0x68606c | 0x68607f | 5 |
| 2 | 0x686080 | 0x686097 | 6 |
| 3 | 0x686098 | 0x68609f | 2 |
| 4 | 0x6860a0 | 0x6860a7 | 2 |
| 5 | 0x6860a8 | 0x6860af | 2 |
| 6 | 0x6860b0 | 0x6860c3 | 5 |
| 7 | 0x6860c4 | 0x6860db | 6 |
| 8 | 0x6860dc | 0x6860e3 | 2 |
| 9 | 0x6860e4 | 0x6860eb | 2 |
| 10 | 0x6860ec | 0x6860ff | 5 |
| 11 | 0x686100 | 0x686117 | 6 |
| 12 | 0x686118 | 0x68611f | 2 |
| 13 | 0x686120 | 0x686127 | 2 |
| 14 | 0x686128 | 0x68613b | 5 |
| 15 | 0x68613c | 0x686153 | 6 |
| 16 | 0x686154 | 0x686157 | 1 |
| 17 | 0x686158 | 0x68615f | 2 |
| 18 | 0x686160 | 0x686163 | 1 |
| 19 | 0x686164 | 0x68618b | 10 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324d20, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000f0 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleEvasiveStep_callee["CTaskSimpleEvasiveStep"]
    CreateTask -->|"call"| CTaskSimpleEvasiveStep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x31bf00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686078` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686088` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6860bc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6860cc` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x6860dc` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6860f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686108` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x686118` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686134` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686144` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x686154` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x686168` | No | Yes | operator_new |
| `CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x324d20` | `0x686174` | No | Yes | CTaskSimpleEvasiveStep |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f030` | — | — | DATA | No | Yes |
| `0x31bf0c` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | COMPUTED_CALL | Yes | Yes |
| `0x87c3d8` | — | — | INDIRECTION | No | Yes |
| `0x8e02f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
