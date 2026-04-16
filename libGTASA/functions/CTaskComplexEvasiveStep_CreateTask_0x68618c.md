# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEvasiveStep::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68618c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x68618c` .. `0x686307` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:137
DWARF DIE: cfde27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68618c
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEvasiveStep @ 0x32c690 | CTaskComplexEvasiveStep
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
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:137
   DWARF DIE: cfde27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexEvasiveStep::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pTargetEntity;
  CTaskComplexEvasiveStep *this;
  CVector local_40;
  int local_24;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pTargetEntity@[???]
                       Unresolved local var: CVector m_vMoveDir@[???]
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
  if (local_24 == 2) {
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
      pTargetEntity = (CPed *)CPools::GetVehicle((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006862a4;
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
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_40.super_RwV3d.x != -NAN) {
      pTargetEntity = (CPed *)CPools::GetObject((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006862a4;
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
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_40.super_RwV3d.x != -NAN) {
      pTargetEntity = CPools::GetPed((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x006862a4;
    }
  }
  pTargetEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x006862a4:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
  UseDataFence = (bool)cVar1;
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,0xc);
  this = CTask::operator_new(0x30);
  CTaskComplexEvasiveStep(this,(CEntity *)pTargetEntity,&local_40);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68618c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x68618c` | **COPY** | `(unique, 0x1000010f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 11 | `0x6861ac` | **CBRANCH** | `` | `(ram, 0x6861c4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6861b8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x6861bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 14 | `0x6861bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6861bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6861bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6861c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6861c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6861cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 21 | `0x6861cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6861cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6861cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000111, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6861cc` | **COPY** | `(unique, 0x10000110, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 25 | `0x6861cc` | **COPY** | `(unique, 0x10000111, 1)` | `(unique, 0x1000010f, 1)` | Direct copy/assignment of a value |
| 26 | `0x6861d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 27 | `0x6861d8` | **CBRANCH** | `` | `(ram, 0x686228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6861dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x6861e0` | **CBRANCH** | `` | `(ram, 0x686264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6861e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 31 | `0x6861e8` | **CBRANCH** | `` | `(ram, 0x6862ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6861f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6861f0` | **CBRANCH** | `` | `(ram, 0x686208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6861fc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x686200` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 36 | `0x686200` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x686200` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x686208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x686210` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x686210` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x686210` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000114, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x686210` | **COPY** | `(unique, 0x10000114, 1)` | `(unique, 0x10000110, 1)` | Direct copy/assignment of a value |
| 43 | `0x686218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 44 | `0x68621c` | **CBRANCH** | `` | `(ram, 0x6862ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x686220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000133, 4)` | Direct function call |
| 46 | `0x686220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x686220` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 48 | `0x686224` | **BRANCH** | `` | `(ram, 0x68629c, 1)` | Unconditional jump to target address |
| 49 | `0x686224` | **COPY** | `(unique, 0x10000117, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 50 | `0x68622c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x68622c` | **CBRANCH** | `` | `(ram, 0x686244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x686238` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x68623c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 54 | `0x68623c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68623c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x686244` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x68624c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x68624c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68624c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000112, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68624c` | **COPY** | `(unique, 0x10000112, 1)` | `(unique, 0x10000110, 1)` | Direct copy/assignment of a value |
| 61 | `0x686254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 62 | `0x686258` | **CBRANCH** | `` | `(ram, 0x6862ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x68625c` | **CALL** | `(unique, 0x1000011f, 8)` | `(ram, 0x31fc40, 8), (unique, 0x1000011b, 4)` | Direct function call |
| 64 | `0x68625c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68625c` | **CAST** | `(unique, 0x1000011b, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 66 | `0x68625c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 67 | `0x686260` | **BRANCH** | `` | `(ram, 0x68629c, 1)` | Unconditional jump to target address |
| 68 | `0x686260` | **COPY** | `(unique, 0x10000119, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x686268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x686268` | **CBRANCH** | `` | `(ram, 0x686280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x686274` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x686278` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 73 | `0x686278` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x686278` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x686280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x686288` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 77 | `0x686288` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x686288` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000113, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x686288` | **COPY** | `(unique, 0x10000113, 1)` | `(unique, 0x10000110, 1)` | Direct copy/assignment of a value |
| 80 | `0x686290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 81 | `0x686294` | **CBRANCH** | `` | `(ram, 0x6862ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x686298` | **CALL** | `(unique, 0x1000012b, 8)` | `(ram, 0x328630, 8), (unique, 0x10000127, 4)` | Direct function call |
| 83 | `0x686298` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x686298` | **COPY** | `(unique, 0x10000118, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x686298` | **CAST** | `(unique, 0x10000127, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 86 | `0x686298` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 87 | `0x6862a4` | **INT_NOTEQUAL** | `(unique, 0x10000103, 1)` | `(unique, 0x1000010c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x6862a4` | **CBRANCH** | `` | `(ram, 0x6862b8, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6862a4` | **MULTIEQUAL** | `(unique, 0x10000104, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6862a4` | **MULTIEQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000116, 1), (unique, 0x10000117, 1), (unique, 0x10000118...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6862ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x6862ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6862b4` | **COPY** | `(unique, 0x10000116, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 94 | `0x6862c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x6862c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 96 | `0x6862c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6862d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 98 | `0x6862d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000115, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6862d4` | **COPY** | `(unique, 0x10000115, 1)` | `(unique, 0x10000137, 1)` | Direct copy/assignment of a value |
| 100 | `0x6862d4` | **CAST** | `(unique, 0x10000137, 1)` | `(unique, 0x1000010c, 1)` | Type cast without changing bit representation |
| 101 | `0x6862dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 102 | `0x6862dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6862ec` | **CALL** | `` | `(ram, 0x32c690, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (...` | Direct function call |
| 104 | `0x6862ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6862ec` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 106 | `0x6862f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x686304` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000140, 8)` | Return from current function |
| 108 | `0x686304` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 109 | `0x686304` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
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
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 760 | 782 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 760 | 782 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 761 | 782 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 761 | 779 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 768 | 777 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 769 | 777 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 110 | 995 | 885 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 762 | 779 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 763 | 779 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 247 | 991 | 744 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 765 | 778 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 766 | 778 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 211 | 993 | 782 |
| bVar2 | (unique, 0x1000010f, 1) | ? | — | 979 | 981 | 2 |
| bVar2 | (unique, 0x10000110, 1) | ? | — | 980 | 984 | 4 |
| pTargetEntity | (unique, 0x10000104, 8) | ? | — | 975 | 997 | 22 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 117 | 975 | 858 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 975 | 994 | 19 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 975 | 992 | 17 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 177 | 975 | 798 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 806 | 828 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 806 | 828 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 807 | 828 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 807 | 754 |
| this | (register, 0x4000, 8) | ? | — | 136 | 142 | 6 |
| cVar1 | (unique, 0x1000010c, 1) | ? | — | 123 | 996 | 873 |
| cVar1 | (unique, 0x10000116, 1) | ? | — | 976 | 986 | 10 |
| cVar1 | (unique, 0x10000117, 1) | ? | — | 976 | 987 | 11 |
| cVar1 | (unique, 0x10000118, 1) | ? | — | 976 | 988 | 12 |
| cVar1 | (unique, 0x10000119, 1) | ? | — | 976 | 989 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6861c4 | INDIRECT@0x6861cc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x686208 | INDIRECT@0x686210 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x686244 | INDIRECT@0x68624c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x686280 | INDIRECT@0x686288 |
| pTargetEntity | (unique, 0x10000104, 8) | 0x6862a4 | CAST@0x6862ec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6861c4 | INDIRECT@0x6861cc |
| cVar1 | (unique, 0x1000010c, 1) | 0x6862a4 | INT_NOTEQUAL@0x6862a4, CAST@0x6862d4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 74

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68618c | — |
| block_1 | BlockNode | B1 | 0x6861b0 | — |
| block_2 | BlockNode | B2 | 0x6861c4 | — |
| block_3 | BlockNode | B3 | 0x686228 | — |
| block_4 | BlockNode | B4 | 0x686230 | — |
| block_5 | BlockNode | B5 | 0x686244 | — |
| block_6 | BlockNode | B6 | 0x68625c | — |
| block_7 | BlockNode | B7 | 0x6861dc | — |
| block_8 | BlockNode | B8 | 0x686264 | — |
| block_9 | BlockNode | B9 | 0x68626c | — |
| block_10 | BlockNode | B10 | 0x686280 | — |
| block_11 | BlockNode | B11 | 0x686298 | — |
| block_12 | BlockNode | B12 | 0x6861e4 | — |
| block_13 | BlockNode | B13 | 0x6861ec | — |
| block_14 | BlockNode | B14 | 0x6861f4 | — |
| block_15 | BlockNode | B15 | 0x686208 | — |
| block_16 | BlockNode | B16 | 0x686220 | — |
| block_17 | BlockNode | B17 | 0x6862ac | — |
| block_18 | BlockNode | B18 | 0x6862a4 | — |
| block_19 | BlockNode | B19 | 0x6862b8 | — |
| block_20 | BlockNode | B20 | 0x6862cc | — |
| stmt_0 | StmtNode | assignment | 0x68618c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68618c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68618c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68618c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68618c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68618c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68618c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68618c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68618c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68618c | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68618c | 10 |
| expr_21 | ExprNode | (unique, 0x1000010f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6861ac | 11 |
| expr_23 | ExprNode | None (ram, 0x6861c4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6861b8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6861bc | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6861bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6861bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6861bc | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6861c4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6861c4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6861c4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6861cc | 20 |
| expr_41 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6861cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6861cc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6861cc | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000111, 1), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6861cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000110, 1) (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6861cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 1) (unique, 0x1000010f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6861d4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6861d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x686228, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6861dc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6861e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x686264, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6861e4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6861e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x6862ac, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6861f0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6861f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x686208, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6861fc | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | call | 0x686200 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x686200 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x686200 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x686208 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | call | 0x686210 | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x686210 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x686210 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000114, 1), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x686210 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 1) (unique, 0x10000110, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x686218 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x68621c | 44 |
| expr_89 | ExprNode | None (ram, 0x6862ac, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x686220 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000133, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x686220 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x686220 | 47 |
| expr_95 | ExprNode | (unique, 0x10000133, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x686224 | 48 |
| expr_97 | ExprNode | None (ram, 0x68629c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x686224 | 49 |
| expr_99 | ExprNode | (unique, 0x10000117, 1) (ram, 0xd88608, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x68622c | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x68622c | 51 |
| expr_103 | ExprNode | None (ram, 0x686244, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x686238 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | call | 0x68623c | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68623c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68623c | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x686244 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | call | 0x68624c | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68624c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xee, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68624c | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000112, 1), (const, 0xee, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68624c | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 1) (unique, 0x10000110, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x686254 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x686258 | 62 |
| expr_125 | ExprNode | None (ram, 0x6862ac, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x68625c | 63 |
| expr_127 | ExprNode | (unique, 0x1000011f, 8) (ram, 0x31fc40, 8), (unique, 0x1000011b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68625c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68625c | 65 |
| expr_131 | ExprNode | (unique, 0x1000011b, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68625c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x686260 | 67 |
| expr_135 | ExprNode | None (ram, 0x68629c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x686260 | 68 |
| expr_137 | ExprNode | (unique, 0x10000119, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x686268 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x686268 | 70 |
| expr_141 | ExprNode | None (ram, 0x686280, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x686274 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | call | 0x686278 | 72 |
| expr_145 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x686278 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x686278 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x686280 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | call | 0x686288 | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x686288 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x686288 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000113, 1), (const, 0xca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x686288 | 79 |
| expr_159 | ExprNode | (unique, 0x10000113, 1) (unique, 0x10000110, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x686290 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x686294 | 81 |
| expr_163 | ExprNode | None (ram, 0x6862ac, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x686298 | 82 |
| expr_165 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x328630, 8), (unique, 0x10000127, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x686298 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x686298 | 84 |
| expr_169 | ExprNode | (unique, 0x10000118, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x686298 | 85 |
| expr_171 | ExprNode | (unique, 0x10000127, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x686298 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6862a4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000103, 1) (unique, 0x1000010c, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6862a4 | 88 |
| expr_177 | ExprNode | None (ram, 0x6862b8, 1), (unique, 0x10000103, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6862a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000104, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_180 | StmtNode | assignment | 0x6862a4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x10000116, 1), (unique, 0x10000117, 1), (un... | — | — |
| stmt_182 | StmtNode | assignment | 0x6862ac | 91 |
| expr_183 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6862ac | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_186 | StmtNode | assignment | 0x6862b4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000116, 1) (ram, 0xd88608, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6862c0 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | call | 0x6862c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6862c4 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | call | 0x6862d4 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6862d4 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000115, 1), (const, 0x83, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6862d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000115, 1) (unique, 0x10000137, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6862d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000137, 1) (unique, 0x1000010c, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6862dc | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6862dc | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_206 | StmtNode | call | 0x6862ec | 103 |
| expr_207 | ExprNode | None (ram, 0x32c690, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (reg... | — | — |
| stmt_208 | StmtNode | assignment | 0x6862ec | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6862ec | 105 |
| expr_211 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000104, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6862f0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | return | 0x686304 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (unique, 0x10000140, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x686304 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x686304 | 109 |
| expr_219 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 9 | 0x68618c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 10 | 0x68618c | (unique, 0x1000010f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010f, 1) | (ram, 0xd88608, 1) | inferred |
| 11 | 0x6861ac | if ((ram, 0xd88608, 1)) goto (ram, 0x6861c4, 1) |  | (ram, 0x6861c4, 1), (ram, 0xd88608, 1) | inferred |
| 12 | 0x6861b8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x6861bc | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 14 | 0x6861bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 15 | 0x6861bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 16 | 0x6861bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 17 | 0x6861c4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 18 | 0x6861c4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 19 | 0x6861c4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 20 | 0x6861cc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 21 | 0x6861cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x6861cc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x6861cc | (ram, 0xd88608, 1) = indirect((unique, 0x10000111, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000111, 1), (const, 0x2c, 4) | inferred |
| 24 | 0x6861cc | (unique, 0x10000110, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000110, 1) | (ram, 0xd88608, 1) | inferred |
| 25 | 0x6861cc | (unique, 0x10000111, 1) = copy((unique, 0x1000010f, 1)) | (unique, 0x10000111, 1) | (unique, 0x1000010f, 1) | inferred |
| 26 | 0x6861d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 27 | 0x6861d8 | if ((register, 0x108, 1)) goto (ram, 0x686228, 1) |  | (ram, 0x686228, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6861dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 29 | 0x6861e0 | if ((register, 0x108, 1)) goto (ram, 0x686264, 1) |  | (ram, 0x686264, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6861e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 31 | 0x6861e8 | if ((register, 0x108, 1)) goto (ram, 0x6862ac, 1) |  | (ram, 0x6862ac, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6861f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6861f0 | if ((unique, 0x31500, 1)) goto (ram, 0x686208, 1) |  | (ram, 0x686208, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6861fc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x686200 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 36 | 0x686200 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | inferred |
| 37 | 0x686200 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 38 | 0x686208 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 39 | 0x686210 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 40 | 0x686210 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 41 | 0x686210 | (ram, 0xd88608, 1) = indirect((unique, 0x10000114, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000114, 1), (const, 0x65, 4) | inferred |
| 42 | 0x686210 | (unique, 0x10000114, 1) = copy((unique, 0x10000110, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000110, 1) | inferred |
| 43 | 0x686218 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x68621c | if ((register, 0x108, 1)) goto (ram, 0x6862ac, 1) |  | (ram, 0x6862ac, 1), (register, 0x108, 1) | inferred |
| 45 | 0x686220 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000133, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000133, 4) | inferred |
| 46 | 0x686220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 47 | 0x686220 | (unique, 0x10000133, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000133, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 48 | 0x686224 | branch((ram, 0x68629c, 1)) |  | (ram, 0x68629c, 1) | inferred |
| 49 | 0x686224 | (unique, 0x10000117, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000117, 1) | (ram, 0xd88608, 1) | inferred |
| 50 | 0x68622c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 51 | 0x68622c | if ((unique, 0x31500, 1)) goto (ram, 0x686244, 1) |  | (ram, 0x686244, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x686238 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x68623c | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 54 | 0x68623c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe7, 4) | inferred |
| 55 | 0x68623c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 56 | 0x686244 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 57 | 0x68624c | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 58 | 0x68624c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xee, 4) | inferred |
| 59 | 0x68624c | (ram, 0xd88608, 1) = indirect((unique, 0x10000112, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000112, 1), (const, 0xee, 4) | inferred |
| 60 | 0x68624c | (unique, 0x10000112, 1) = copy((unique, 0x10000110, 1)) | (unique, 0x10000112, 1) | (unique, 0x10000110, 1) | inferred |
| 61 | 0x686254 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x686258 | if ((register, 0x108, 1)) goto (ram, 0x6862ac, 1) |  | (ram, 0x6862ac, 1), (register, 0x108, 1) | inferred |
| 63 | 0x68625c | (unique, 0x1000011f, 8) = (ram, 0x31fc40, 8)((unique, 0x1000011b, 4)) | (unique, 0x1000011f, 8) | (ram, 0x31fc40, 8), (unique, 0x1000011b, 4) | inferred |
| 64 | 0x68625c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 65 | 0x68625c | (unique, 0x1000011b, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000011b, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 66 | 0x68625c | (register, 0x4000, 8) = cast((unique, 0x1000011f, 8)) | (register, 0x4000, 8) | (unique, 0x1000011f, 8) | inferred |
| 67 | 0x686260 | branch((ram, 0x68629c, 1)) |  | (ram, 0x68629c, 1) | inferred |
| 68 | 0x686260 | (unique, 0x10000119, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000119, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x686268 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x686268 | if ((unique, 0x31500, 1)) goto (ram, 0x686280, 1) |  | (ram, 0x686280, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x686274 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x686278 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 73 | 0x686278 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | inferred |
| 74 | 0x686278 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 75 | 0x686280 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 76 | 0x686288 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 77 | 0x686288 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | inferred |
| 78 | 0x686288 | (ram, 0xd88608, 1) = indirect((unique, 0x10000113, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000113, 1), (const, 0xca, 4) | inferred |
| 79 | 0x686288 | (unique, 0x10000113, 1) = copy((unique, 0x10000110, 1)) | (unique, 0x10000113, 1) | (unique, 0x10000110, 1) | inferred |
| 80 | 0x686290 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 81 | 0x686294 | if ((register, 0x108, 1)) goto (ram, 0x6862ac, 1) |  | (ram, 0x6862ac, 1), (register, 0x108, 1) | inferred |
| 82 | 0x686298 | (unique, 0x1000012b, 8) = (ram, 0x328630, 8)((unique, 0x10000127, 4)) | (unique, 0x1000012b, 8) | (ram, 0x328630, 8), (unique, 0x10000127, 4) | inferred |
| 83 | 0x686298 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 84 | 0x686298 | (unique, 0x10000118, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000118, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x686298 | (unique, 0x10000127, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000127, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 86 | 0x686298 | (register, 0x4000, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4000, 8) | (unique, 0x1000012b, 8) | inferred |
| 87 | 0x6862a4 | (unique, 0x10000103, 1) = int_notequal((unique, 0x1000010c, 1), (const, 0x0, 1)) | (unique, 0x10000103, 1) | (unique, 0x1000010c, 1), (const, 0x0, 1) | inferred |
| 88 | 0x6862a4 | if ((unique, 0x10000103, 1)) goto (ram, 0x6862b8, 1) |  | (ram, 0x6862b8, 1), (unique, 0x10000103, 1) | inferred |
| 89 | 0x6862a4 | (unique, 0x10000104, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 90 | 0x6862a4 | (unique, 0x1000010c, 1) = phi((unique, 0x10000116, 1), (unique, 0x10000117, 1), (unique, 0x10000118, 1), (unique, 0x10000119, 1)) | (unique, 0x1000010c, 1) | (unique, 0x10000116, 1), (unique, 0x10000117, 1), (unique, 0x100001... | inferred |
| 91 | 0x6862ac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x6862ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 93 | 0x6862b4 | (unique, 0x10000116, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000116, 1) | (ram, 0xd88608, 1) | inferred |
| 94 | 0x6862c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x6862c4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 96 | 0x6862c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 97 | 0x6862d4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 98 | 0x6862d4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000115, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000115, 1), (const, 0x83, 4) | inferred |
| 99 | 0x6862d4 | (unique, 0x10000115, 1) = copy((unique, 0x10000137, 1)) | (unique, 0x10000115, 1) | (unique, 0x10000137, 1) | inferred |
| 100 | 0x6862d4 | (unique, 0x10000137, 1) = cast((unique, 0x1000010c, 1)) | (unique, 0x10000137, 1) | (unique, 0x1000010c, 1) | inferred |
| 101 | 0x6862dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 102 | 0x6862dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 103 | 0x6862ec | (ram, 0x32c690, 8)((register, 0x4000, 8), (unique, 0x10000138, 8), (register, 0x8, 8)) |  | (ram, 0x32c690, 8), (register, 0x4000, 8), (unique, 0x10000138, 8),... | inferred |
| 104 | 0x6862ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 105 | 0x6862ec | (unique, 0x10000138, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000104, 8) | inferred |
| 106 | 0x6862f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x686304 | return (unique, 0x10000140, 8) |  | (const, 0x0, 8), (unique, 0x10000140, 8) | inferred |
| 108 | 0x686304 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 109 | 0x686304 | (unique, 0x10000140, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x68618c\n0x6861ac"]
    BB1["Block 1\n0x6861b0\n0x6861c0"]
    BB2["Block 2\n0x6861c4\n0x6861d8"]
    BB3["Block 3\n0x686228\n0x68622c"]
    BB4["Block 4\n0x686230\n0x686240"]
    BB5["Block 5\n0x686244\n0x686258"]
    BB6["Block 6\n0x68625c\n0x686260"]
    BB7["Block 7\n0x6861dc\n0x6861e0"]
    BB8["Block 8\n0x686264\n0x686268"]
    BB9["Block 9\n0x68626c\n0x68627c"]
    BB10["Block 10\n0x686280\n0x686294"]
    BB11["Block 11\n0x686298\n0x686298"]
    BB12["Block 12\n0x6861e4\n0x6861e8"]
    BB13["Block 13\n0x6861ec\n0x6861f0"]
    BB14["Block 14\n0x6861f4\n0x686204"]
    BB15["Block 15\n0x686208\n0x68621c"]
    BB16["Block 16\n0x686220\n0x686224"]
    BB17["Block 17\n0x6862ac\n0x6862b4"]
    BB18["Block 18\n0x6862a4\n0x6862a4"]
    BB19["Block 19\n0x6862b8\n0x6862c8"]
    BB20["Block 20\n0x6862cc\n0x686304"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68618c | 0x6861ac | 0 | 2 |
| 1 | 0x6861b0 | 0x6861c0 | 1 | 1 |
| 2 | 0x6861c4 | 0x6861d8 | 2 | 2 |
| 3 | 0x686228 | 0x68622c | 1 | 2 |
| 4 | 0x686230 | 0x686240 | 1 | 1 |
| 5 | 0x686244 | 0x686258 | 2 | 2 |
| 6 | 0x68625c | 0x686260 | 1 | 1 |
| 7 | 0x6861dc | 0x6861e0 | 1 | 2 |
| 8 | 0x686264 | 0x686268 | 1 | 2 |
| 9 | 0x68626c | 0x68627c | 1 | 1 |
| 10 | 0x686280 | 0x686294 | 2 | 2 |
| 11 | 0x686298 | 0x686298 | 1 | 1 |
| 12 | 0x6861e4 | 0x6861e8 | 1 | 2 |
| 13 | 0x6861ec | 0x6861f0 | 1 | 2 |
| 14 | 0x6861f4 | 0x686204 | 1 | 1 |
| 15 | 0x686208 | 0x68621c | 2 | 2 |
| 16 | 0x686220 | 0x686224 | 1 | 1 |
| 17 | 0x6862ac | 0x6862b4 | 4 | 1 |
| 18 | 0x6862a4 | 0x6862a4 | 4 | 2 |
| 19 | 0x6862b8 | 0x6862c8 | 1 | 1 |
| 20 | 0x6862cc | 0x686304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68618c\n0x6861af"]
    BB1["Block 1\n0x6861b0\n0x6861c3"]
    BB2["Block 2\n0x6861c4\n0x6861db"]
    BB3["Block 3\n0x6861dc\n0x6861e3"]
    BB4["Block 4\n0x6861e4\n0x6861eb"]
    BB5["Block 5\n0x6861ec\n0x6861f3"]
    BB6["Block 6\n0x6861f4\n0x686207"]
    BB7["Block 7\n0x686208\n0x68621f"]
    BB8["Block 8\n0x686220\n0x686227"]
    BB9["Block 9\n0x686228\n0x68622f"]
    BB10["Block 10\n0x686230\n0x686243"]
    BB11["Block 11\n0x686244\n0x68625b"]
    BB12["Block 12\n0x68625c\n0x686263"]
    BB13["Block 13\n0x686264\n0x68626b"]
    BB14["Block 14\n0x68626c\n0x68627f"]
    BB15["Block 15\n0x686280\n0x686297"]
    BB16["Block 16\n0x686298\n0x68629b"]
    BB17["Block 17\n0x68629c\n0x6862a7"]
    BB18["Block 18\n0x6862a8\n0x6862ab"]
    BB19["Block 19\n0x6862ac\n0x6862b7"]
    BB20["Block 20\n0x6862b8\n0x6862cb"]
    BB21["Block 21\n0x6862cc\n0x686307"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68618c | 0x6861af | 9 |
| 1 | 0x6861b0 | 0x6861c3 | 5 |
| 2 | 0x6861c4 | 0x6861db | 6 |
| 3 | 0x6861dc | 0x6861e3 | 2 |
| 4 | 0x6861e4 | 0x6861eb | 2 |
| 5 | 0x6861ec | 0x6861f3 | 2 |
| 6 | 0x6861f4 | 0x686207 | 5 |
| 7 | 0x686208 | 0x68621f | 6 |
| 8 | 0x686220 | 0x686227 | 2 |
| 9 | 0x686228 | 0x68622f | 2 |
| 10 | 0x686230 | 0x686243 | 5 |
| 11 | 0x686244 | 0x68625b | 6 |
| 12 | 0x68625c | 0x686263 | 2 |
| 13 | 0x686264 | 0x68626b | 2 |
| 14 | 0x68626c | 0x68627f | 5 |
| 15 | 0x686280 | 0x686297 | 6 |
| 16 | 0x686298 | 0x68629b | 1 |
| 17 | 0x68629c | 0x6862a7 | 3 |
| 18 | 0x6862a8 | 0x6862ab | 1 |
| 19 | 0x6862ac | 0x6862b7 | 3 |
| 20 | 0x6862b8 | 0x6862cb | 5 |
| 21 | 0x6862cc | 0x686307 | 15 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c690, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000140 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    CreateTask -->|"call"| CTaskComplexEvasiveStep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x32ca80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6861bc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6861cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686200` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686210` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x686220` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68623c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68624c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68625c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686278` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686288` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x686298` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6862c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6862d4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6862dc` | No | Yes | operator_new |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x32c690` | `0x6862ec` | No | Yes | CTaskComplexEvasiveStep |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475f0` | — | — | DATA | No | Yes |
| `0x32ca8c` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | COMPUTED_CALL | Yes | Yes |
| `0x87c3e0` | — | — | INDIRECTION | No | Yes |
| `0x8e0318` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
