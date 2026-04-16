# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689fbc` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x689fbc` .. `0x68a147` |

## Function Metadata

**Comment:**

TaskGoTo.h:1604
DWARF DIE: d05e07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x689fbc
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x331190 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: char | char
 * TYPE: bool | bool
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1604
   DWARF DIE: d05e07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexTurnToFaceEntityOrCoord::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pEntity;
  CTaskComplexTurnToFaceEntityOrCoord *this;
  CVector local_40;
  undefined1[4] auStack_28 [4];
  int local_24;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pEntity@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: bool m_bFacingEntity@[???] */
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
      pEntity = (CPed *)CPools::GetVehicle((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x0068a090;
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
      pEntity = CPools::GetPed((int32)local_40.super_RwV3d.x);
      cVar1 = UseDataFence;
      goto joined_r0x0068a090;
    }
  }
  pEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068a090:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
  UseDataFence = bVar2;
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,0xc);
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CTask * task@[???] */
  this = CTask::operator_new(0x38);
  if (pEntity == (CPed *)0x0) {
    CTaskComplexTurnToFaceEntityOrCoord(this,&local_40,0.5,0.2);
  }
  else {
                    /* Begin: lexical_block_9
                       Unresolved local var: CTask * task@[???] */
    CTaskComplexTurnToFaceEntityOrCoord(this,(CEntity *)pEntity,0.5,0.2);
  }
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x689fbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x689fbc` | **COPY** | `(unique, 0x1000010a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 10 | `0x689fdc` | **CBRANCH** | `` | `(ram, 0x689ff4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 11 | `0x689fe8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x689fec` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 13 | `0x689fec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x689fec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x689fec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x689ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x689ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x689ff4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x689ffc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x689ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x689ffc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x689ffc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x689ffc` | **COPY** | `(unique, 0x1000010b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 24 | `0x689ffc` | **COPY** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010a, 1)` | Direct copy/assignment of a value |
| 25 | `0x68a004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x68a008` | **CBRANCH** | `` | `(ram, 0x68a050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x68a00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x68a010` | **CBRANCH** | `` | `(ram, 0x68a098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x68a018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x68a018` | **CBRANCH** | `` | `(ram, 0x68a030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68a024` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x68a028` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 33 | `0x68a028` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68a028` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68a030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x68a038` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 37 | `0x68a038` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68a038` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68a038` | **COPY** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000010b, 1)` | Direct copy/assignment of a value |
| 40 | `0x68a040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 41 | `0x68a044` | **CBRANCH** | `` | `(ram, 0x68a098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x68a048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000122, 4)` | Direct function call |
| 43 | `0x68a048` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68a048` | **CAST** | `(unique, 0x10000122, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 45 | `0x68a04c` | **BRANCH** | `` | `(ram, 0x68a088, 1)` | Unconditional jump to target address |
| 46 | `0x68a04c` | **COPY** | `(unique, 0x10000113, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x68a054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x68a054` | **CBRANCH** | `` | `(ram, 0x68a06c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x68a060` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x68a064` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 51 | `0x68a064` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68a064` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68a06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x68a074` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 55 | `0x68a074` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68a074` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010e, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68a074` | **COPY** | `(unique, 0x1000010e, 1)` | `(unique, 0x1000010b, 1)` | Direct copy/assignment of a value |
| 58 | `0x68a07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 59 | `0x68a080` | **CBRANCH** | `` | `(ram, 0x68a098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x68a084` | **CALL** | `(unique, 0x1000011a, 8)` | `(ram, 0x31fc40, 8), (unique, 0x10000116, 4)` | Direct function call |
| 61 | `0x68a084` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68a084` | **COPY** | `(unique, 0x10000114, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x68a084` | **CAST** | `(unique, 0x10000116, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 64 | `0x68a084` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 65 | `0x68a090` | **INT_NOTEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000107, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x68a090` | **CBRANCH** | `` | `(ram, 0x68a0a4, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 67 | `0x68a090` | **MULTIEQUAL** | `(unique, 0x100000ff, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x68a090` | **MULTIEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000113, 1), (unique, 0x10000114...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x68a098` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x68a098` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x68a0a0` | **COPY** | `(unique, 0x10000112, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 72 | `0x68a0ac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x68a0b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x68a0b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68a0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68a0c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 77 | `0x68a0c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000110, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68a0c0` | **COPY** | `(unique, 0x1000010c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 79 | `0x68a0c0` | **COPY** | `(unique, 0x10000110, 1)` | `(unique, 0x10000126, 1)` | Direct copy/assignment of a value |
| 80 | `0x68a0c0` | **CAST** | `(unique, 0x10000126, 1)` | `(unique, 0x10000107, 1)` | Type cast without changing bit representation |
| 81 | `0x68a0c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x68a0c8` | **CBRANCH** | `` | `(ram, 0x68a0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x68a0d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x68a0d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 85 | `0x68a0d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68a0e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 87 | `0x68a0e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000111, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68a0e8` | **COPY** | `(unique, 0x10000111, 1)` | `(unique, 0x1000010c, 1)` | Direct copy/assignment of a value |
| 89 | `0x68a0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 90 | `0x68a0f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68a110` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x68a110` | **CBRANCH** | `` | `(ram, 0x68a124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x68a11c` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000127, 8), (...` | Direct function call |
| 94 | `0x68a11c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68a11c` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 96 | `0x68a120` | **BRANCH** | `` | `(ram, 0x68a130, 1)` | Unconditional jump to target address |
| 97 | `0x68a12c` | **CALL** | `` | `(ram, 0x331190, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 98 | `0x68a12c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68a130` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x68a130` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x68a144` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012f, 8)` | Return from current function |
| 102 | `0x68a144` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 103 | `0x68a144` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pEntity | (unique, 0x100000ff, 8) | ? | — | 171 | 1250 | 1079 |
| pEntity | (register, 0x4000, 8) | ? | — | 106 | 1230 | 1124 |
| pEntity | (register, 0x4000, 8) | ? | — | 1230 | 1247 | 17 |
| pEntity | (register, 0x4098, 8) | ? | — | 217 | 1230 | 1013 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1057 | 1080 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1057 | 1080 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1058 | 1080 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 1058 | 1005 |
| this | (register, 0x4000, 8) | ? | — | 151 | 205 | 54 |
| cVar1 | (unique, 0x10000107, 1) | ? | — | 112 | 1249 | 1137 |
| cVar1 | (unique, 0x10000112, 1) | ? | — | 1231 | 1242 | 11 |
| cVar1 | (unique, 0x10000113, 1) | ? | — | 1231 | 1243 | 12 |
| cVar1 | (unique, 0x10000114, 1) | ? | — | 1231 | 1244 | 13 |
| bVar2 | (unique, 0x1000010a, 1) | ? | — | 1234 | 1237 | 3 |
| bVar2 | (unique, 0x1000010b, 1) | ? | — | 1235 | 1239 | 4 |
| bVar2 | (unique, 0x1000010c, 1) | ? | — | 1236 | 1241 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1009 | 1032 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1009 | 1032 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1010 | 1032 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1010 | 1029 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1014 | 1027 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1015 | 1027 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 99 | 1248 | 1149 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1011 | 1029 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1012 | 1029 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 251 | 1246 | 995 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (unique, 0x100000ff, 8) | 0x68a090 | INT_EQUAL@0x68a110, CAST@0x68a11c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689ff4 | INDIRECT@0x689ffc |
| cVar1 | (unique, 0x10000107, 1) | 0x68a090 | INT_NOTEQUAL@0x68a090, CAST@0x68a0c0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x689ff4 | INDIRECT@0x689ffc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a030 | INDIRECT@0x68a038 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68a06c | INDIRECT@0x68a074 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 63

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x689fbc | — |
| block_1 | BlockNode | B1 | 0x689fe0 | — |
| block_2 | BlockNode | B2 | 0x689ff4 | — |
| block_3 | BlockNode | B3 | 0x68a050 | — |
| block_4 | BlockNode | B4 | 0x68a058 | — |
| block_5 | BlockNode | B5 | 0x68a06c | — |
| block_6 | BlockNode | B6 | 0x68a084 | — |
| block_7 | BlockNode | B7 | 0x68a00c | — |
| block_8 | BlockNode | B8 | 0x68a014 | — |
| block_9 | BlockNode | B9 | 0x68a01c | — |
| block_10 | BlockNode | B10 | 0x68a030 | — |
| block_11 | BlockNode | B11 | 0x68a048 | — |
| block_12 | BlockNode | B12 | 0x68a098 | — |
| block_13 | BlockNode | B13 | 0x68a090 | — |
| block_14 | BlockNode | B14 | 0x68a0a4 | — |
| block_15 | BlockNode | B15 | 0x68a0b8 | — |
| block_16 | BlockNode | B16 | 0x68a0cc | — |
| block_17 | BlockNode | B17 | 0x68a0e0 | — |
| block_18 | BlockNode | B18 | 0x68a124 | — |
| block_19 | BlockNode | B19 | 0x68a114 | — |
| block_20 | BlockNode | B20 | 0x68a130 | — |
| stmt_0 | StmtNode | assignment | 0x689fbc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x689fbc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x689fbc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689fbc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x689fbc | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x689fbc | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x689fbc | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x689fbc | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x689fbc | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x689fbc | 9 |
| expr_19 | ExprNode | (unique, 0x1000010a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x689fdc | 10 |
| expr_21 | ExprNode | None (ram, 0x689ff4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x689fe8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x689fec | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x689fec | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x689fec | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x689fec | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x689ff4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x689ff4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x689ff4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x689ffc | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x689ffc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x689ffc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x689ffc | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010d, 1), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x689ffc | 23 |
| expr_47 | ExprNode | (unique, 0x1000010b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x689ffc | 24 |
| expr_49 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a004 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x68a008 | 26 |
| expr_53 | ExprNode | None (ram, 0x68a050, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x68a00c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x68a010 | 28 |
| expr_57 | ExprNode | None (ram, 0x68a098, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x68a018 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x68a018 | 30 |
| expr_61 | ExprNode | None (ram, 0x68a030, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68a024 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | call | 0x68a028 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68a028 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68a028 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68a030 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | call | 0x68a038 | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68a038 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68a038 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010f, 1), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68a038 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x1000010b, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x68a040 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x68a044 | 41 |
| expr_83 | ExprNode | None (ram, 0x68a098, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | call | 0x68a048 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000122, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68a048 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68a048 | 44 |
| expr_89 | ExprNode | (unique, 0x10000122, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x68a04c | 45 |
| expr_91 | ExprNode | None (ram, 0x68a088, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x68a04c | 46 |
| expr_93 | ExprNode | (unique, 0x10000113, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x68a054 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x68a054 | 48 |
| expr_97 | ExprNode | None (ram, 0x68a06c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68a060 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | call | 0x68a064 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68a064 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68a064 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xeb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68a06c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | call | 0x68a074 | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68a074 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68a074 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010e, 1), (const, 0xf2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68a074 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x1000010b, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x68a07c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x68a080 | 59 |
| expr_119 | ExprNode | None (ram, 0x68a098, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x68a084 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011a, 8) (ram, 0x31fc40, 8), (unique, 0x10000116, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68a084 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x102, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68a084 | 62 |
| expr_125 | ExprNode | (unique, 0x10000114, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x68a084 | 63 |
| expr_127 | ExprNode | (unique, 0x10000116, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68a084 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68a090 | 65 |
| expr_131 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x10000107, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x68a090 | 66 |
| expr_133 | ExprNode | None (ram, 0x68a0a4, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x68a090 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x68a090 | 68 |
| expr_137 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000112, 1), (unique, 0x10000113, 1), (un... | — | — |
| stmt_138 | StmtNode | assignment | 0x68a098 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68a098 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x68a0a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000112, 1) (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x68a0ac | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x68a0b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68a0b0 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68a0b8 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x68a0c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68a0c0 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000110, 1), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68a0c0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x68a0c0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000126, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x68a0c0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000126, 1) (unique, 0x10000107, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68a0c8 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x68a0c8 | 82 |
| expr_165 | ExprNode | None (ram, 0x68a0e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x68a0d4 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | call | 0x68a0d8 | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68a0d8 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | call | 0x68a0e8 | 86 |
| expr_173 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68a0e8 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000111, 1), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68a0e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000111, 1) (unique, 0x1000010c, 1) | — | — |
| stmt_178 | StmtNode | call | 0x68a0f0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x68a0f0 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68a110 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x68a110 | 92 |
| expr_185 | ExprNode | None (ram, 0x68a124, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x68a11c | 93 |
| expr_187 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000127, 8), (con... | — | — |
| stmt_188 | StmtNode | assignment | 0x68a11c | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68a11c | 95 |
| expr_191 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x68a120 | 96 |
| expr_193 | ExprNode | None (ram, 0x68a130, 1) | — | — |
| stmt_194 | StmtNode | call | 0x68a12c | 97 |
| expr_195 | ExprNode | None (ram, 0x331190, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x68a12c | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68a130 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x68a130 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_202 | StmtNode | return | 0x68a144 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68a144 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x68a144 | 103 |
| expr_207 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x689fbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 9 | 0x689fbc | (unique, 0x1000010a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010a, 1) | (ram, 0xd88608, 1) | inferred |
| 10 | 0x689fdc | if ((ram, 0xd88608, 1)) goto (ram, 0x689ff4, 1) |  | (ram, 0x689ff4, 1), (ram, 0xd88608, 1) | inferred |
| 11 | 0x689fe8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x689fec | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 13 | 0x689fec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 14 | 0x689fec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 15 | 0x689fec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 16 | 0x689ff4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 17 | 0x689ff4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 18 | 0x689ff4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 19 | 0x689ffc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x689ffc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 21 | 0x689ffc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x689ffc | (ram, 0xd88608, 1) = indirect((unique, 0x1000010d, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010d, 1), (const, 0x2c, 4) | inferred |
| 23 | 0x689ffc | (unique, 0x1000010b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010b, 1) | (ram, 0xd88608, 1) | inferred |
| 24 | 0x689ffc | (unique, 0x1000010d, 1) = copy((unique, 0x1000010a, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010a, 1) | inferred |
| 25 | 0x68a004 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 26 | 0x68a008 | if ((register, 0x108, 1)) goto (ram, 0x68a050, 1) |  | (ram, 0x68a050, 1), (register, 0x108, 1) | inferred |
| 27 | 0x68a00c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 28 | 0x68a010 | if ((register, 0x108, 1)) goto (ram, 0x68a098, 1) |  | (ram, 0x68a098, 1), (register, 0x108, 1) | inferred |
| 29 | 0x68a018 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 30 | 0x68a018 | if ((unique, 0x31500, 1)) goto (ram, 0x68a030, 1) |  | (ram, 0x68a030, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x68a024 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x68a028 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 33 | 0x68a028 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | inferred |
| 34 | 0x68a028 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 35 | 0x68a030 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 36 | 0x68a038 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 37 | 0x68a038 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x68a038 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010f, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010f, 1), (const, 0x5a, 4) | inferred |
| 39 | 0x68a038 | (unique, 0x1000010f, 1) = copy((unique, 0x1000010b, 1)) | (unique, 0x1000010f, 1) | (unique, 0x1000010b, 1) | inferred |
| 40 | 0x68a040 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x68a044 | if ((register, 0x108, 1)) goto (ram, 0x68a098, 1) |  | (ram, 0x68a098, 1), (register, 0x108, 1) | inferred |
| 42 | 0x68a048 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000122, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000122, 4) | inferred |
| 43 | 0x68a048 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 44 | 0x68a048 | (unique, 0x10000122, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000122, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 45 | 0x68a04c | branch((ram, 0x68a088, 1)) |  | (ram, 0x68a088, 1) | inferred |
| 46 | 0x68a04c | (unique, 0x10000113, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000113, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x68a054 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 48 | 0x68a054 | if ((unique, 0x31500, 1)) goto (ram, 0x68a06c, 1) |  | (ram, 0x68a06c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x68a060 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x68a064 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 51 | 0x68a064 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | inferred |
| 52 | 0x68a064 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xeb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xeb, 4) | inferred |
| 53 | 0x68a06c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 54 | 0x68a074 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 55 | 0x68a074 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | inferred |
| 56 | 0x68a074 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010e, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010e, 1), (const, 0xf2, 4) | inferred |
| 57 | 0x68a074 | (unique, 0x1000010e, 1) = copy((unique, 0x1000010b, 1)) | (unique, 0x1000010e, 1) | (unique, 0x1000010b, 1) | inferred |
| 58 | 0x68a07c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x68a080 | if ((register, 0x108, 1)) goto (ram, 0x68a098, 1) |  | (ram, 0x68a098, 1), (register, 0x108, 1) | inferred |
| 60 | 0x68a084 | (unique, 0x1000011a, 8) = (ram, 0x31fc40, 8)((unique, 0x10000116, 4)) | (unique, 0x1000011a, 8) | (ram, 0x31fc40, 8), (unique, 0x10000116, 4) | inferred |
| 61 | 0x68a084 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 62 | 0x68a084 | (unique, 0x10000114, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000114, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x68a084 | (unique, 0x10000116, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000116, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 64 | 0x68a084 | (register, 0x4000, 8) = cast((unique, 0x1000011a, 8)) | (register, 0x4000, 8) | (unique, 0x1000011a, 8) | inferred |
| 65 | 0x68a090 | (unique, 0x100000fe, 1) = int_notequal((unique, 0x10000107, 1), (const, 0x0, 1)) | (unique, 0x100000fe, 1) | (unique, 0x10000107, 1), (const, 0x0, 1) | inferred |
| 66 | 0x68a090 | if ((unique, 0x100000fe, 1)) goto (ram, 0x68a0a4, 1) |  | (ram, 0x68a0a4, 1), (unique, 0x100000fe, 1) | inferred |
| 67 | 0x68a090 | (unique, 0x100000ff, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x68a090 | (unique, 0x10000107, 1) = phi((unique, 0x10000112, 1), (unique, 0x10000113, 1), (unique, 0x10000114, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000112, 1), (unique, 0x10000113, 1), (unique, 0x100001... | inferred |
| 69 | 0x68a098 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x68a098 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 71 | 0x68a0a0 | (unique, 0x10000112, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000112, 1) | (ram, 0xd88608, 1) | inferred |
| 72 | 0x68a0ac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x68a0b0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 74 | 0x68a0b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 75 | 0x68a0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 76 | 0x68a0c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 77 | 0x68a0c0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000110, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000110, 1), (const, 0x7c, 4) | inferred |
| 78 | 0x68a0c0 | (unique, 0x1000010c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010c, 1) | (ram, 0xd88608, 1) | inferred |
| 79 | 0x68a0c0 | (unique, 0x10000110, 1) = copy((unique, 0x10000126, 1)) | (unique, 0x10000110, 1) | (unique, 0x10000126, 1) | inferred |
| 80 | 0x68a0c0 | (unique, 0x10000126, 1) = cast((unique, 0x10000107, 1)) | (unique, 0x10000126, 1) | (unique, 0x10000107, 1) | inferred |
| 81 | 0x68a0c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 82 | 0x68a0c8 | if ((unique, 0x31500, 1)) goto (ram, 0x68a0e0, 1) |  | (ram, 0x68a0e0, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x68a0d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x68a0d8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 85 | 0x68a0d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 86 | 0x68a0e8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 87 | 0x68a0e8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000111, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000111, 1), (const, 0x92, 4) | inferred |
| 88 | 0x68a0e8 | (unique, 0x10000111, 1) = copy((unique, 0x1000010c, 1)) | (unique, 0x10000111, 1) | (unique, 0x1000010c, 1) | inferred |
| 89 | 0x68a0f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 90 | 0x68a0f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 91 | 0x68a110 | (unique, 0x31600, 1) = int_equal((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 92 | 0x68a110 | if ((unique, 0x31600, 1)) goto (ram, 0x68a124, 1) |  | (ram, 0x68a124, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x68a11c | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000127, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000127, 8),... | inferred |
| 94 | 0x68a11c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 95 | 0x68a11c | (unique, 0x10000127, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000ff, 8) | inferred |
| 96 | 0x68a120 | branch((ram, 0x68a130, 1)) |  | (ram, 0x68a130, 1) | inferred |
| 97 | 0x68a12c | (ram, 0x331190, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x331190, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 98 | 0x68a12c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 99 | 0x68a130 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x68a130 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 101 | 0x68a144 | return (unique, 0x1000012f, 8) |  | (const, 0x0, 8), (unique, 0x1000012f, 8) | inferred |
| 102 | 0x68a144 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 103 | 0x68a144 | (unique, 0x1000012f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x689fbc\n0x689fdc"]
    BB1["Block 1\n0x689fe0\n0x689ff0"]
    BB2["Block 2\n0x689ff4\n0x68a008"]
    BB3["Block 3\n0x68a050\n0x68a054"]
    BB4["Block 4\n0x68a058\n0x68a068"]
    BB5["Block 5\n0x68a06c\n0x68a080"]
    BB6["Block 6\n0x68a084\n0x68a084"]
    BB7["Block 7\n0x68a00c\n0x68a010"]
    BB8["Block 8\n0x68a014\n0x68a018"]
    BB9["Block 9\n0x68a01c\n0x68a02c"]
    BB10["Block 10\n0x68a030\n0x68a044"]
    BB11["Block 11\n0x68a048\n0x68a04c"]
    BB12["Block 12\n0x68a098\n0x68a0a0"]
    BB13["Block 13\n0x68a090\n0x68a090"]
    BB14["Block 14\n0x68a0a4\n0x68a0b4"]
    BB15["Block 15\n0x68a0b8\n0x68a0c8"]
    BB16["Block 16\n0x68a0cc\n0x68a0dc"]
    BB17["Block 17\n0x68a0e0\n0x68a110"]
    BB18["Block 18\n0x68a124\n0x68a12c"]
    BB19["Block 19\n0x68a114\n0x68a120"]
    BB20["Block 20\n0x68a130\n0x68a144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x689fbc | 0x689fdc | 0 | 2 |
| 1 | 0x689fe0 | 0x689ff0 | 1 | 1 |
| 2 | 0x689ff4 | 0x68a008 | 2 | 2 |
| 3 | 0x68a050 | 0x68a054 | 1 | 2 |
| 4 | 0x68a058 | 0x68a068 | 1 | 1 |
| 5 | 0x68a06c | 0x68a080 | 2 | 2 |
| 6 | 0x68a084 | 0x68a084 | 1 | 1 |
| 7 | 0x68a00c | 0x68a010 | 1 | 2 |
| 8 | 0x68a014 | 0x68a018 | 1 | 2 |
| 9 | 0x68a01c | 0x68a02c | 1 | 1 |
| 10 | 0x68a030 | 0x68a044 | 2 | 2 |
| 11 | 0x68a048 | 0x68a04c | 1 | 1 |
| 12 | 0x68a098 | 0x68a0a0 | 3 | 1 |
| 13 | 0x68a090 | 0x68a090 | 3 | 2 |
| 14 | 0x68a0a4 | 0x68a0b4 | 1 | 1 |
| 15 | 0x68a0b8 | 0x68a0c8 | 2 | 2 |
| 16 | 0x68a0cc | 0x68a0dc | 1 | 1 |
| 17 | 0x68a0e0 | 0x68a110 | 2 | 2 |
| 18 | 0x68a124 | 0x68a12c | 1 | 1 |
| 19 | 0x68a114 | 0x68a120 | 1 | 1 |
| 20 | 0x68a130 | 0x68a144 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x689fbc\n0x689fdf"]
    BB1["Block 1\n0x689fe0\n0x689ff3"]
    BB2["Block 2\n0x689ff4\n0x68a00b"]
    BB3["Block 3\n0x68a00c\n0x68a013"]
    BB4["Block 4\n0x68a014\n0x68a01b"]
    BB5["Block 5\n0x68a01c\n0x68a02f"]
    BB6["Block 6\n0x68a030\n0x68a047"]
    BB7["Block 7\n0x68a048\n0x68a04f"]
    BB8["Block 8\n0x68a050\n0x68a057"]
    BB9["Block 9\n0x68a058\n0x68a06b"]
    BB10["Block 10\n0x68a06c\n0x68a083"]
    BB11["Block 11\n0x68a084\n0x68a087"]
    BB12["Block 12\n0x68a088\n0x68a093"]
    BB13["Block 13\n0x68a094\n0x68a097"]
    BB14["Block 14\n0x68a098\n0x68a0a3"]
    BB15["Block 15\n0x68a0a4\n0x68a0b7"]
    BB16["Block 16\n0x68a0b8\n0x68a0cb"]
    BB17["Block 17\n0x68a0cc\n0x68a0df"]
    BB18["Block 18\n0x68a0e0\n0x68a113"]
    BB19["Block 19\n0x68a114\n0x68a123"]
    BB20["Block 20\n0x68a124\n0x68a12f"]
    BB21["Block 21\n0x68a130\n0x68a147"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x689fbc | 0x689fdf | 9 |
| 1 | 0x689fe0 | 0x689ff3 | 5 |
| 2 | 0x689ff4 | 0x68a00b | 6 |
| 3 | 0x68a00c | 0x68a013 | 2 |
| 4 | 0x68a014 | 0x68a01b | 2 |
| 5 | 0x68a01c | 0x68a02f | 5 |
| 6 | 0x68a030 | 0x68a047 | 6 |
| 7 | 0x68a048 | 0x68a04f | 2 |
| 8 | 0x68a050 | 0x68a057 | 2 |
| 9 | 0x68a058 | 0x68a06b | 5 |
| 10 | 0x68a06c | 0x68a083 | 6 |
| 11 | 0x68a084 | 0x68a087 | 1 |
| 12 | 0x68a088 | 0x68a093 | 3 |
| 13 | 0x68a094 | 0x68a097 | 1 |
| 14 | 0x68a098 | 0x68a0a3 | 3 |
| 15 | 0x68a0a4 | 0x68a0b7 | 5 |
| 16 | 0x68a0b8 | 0x68a0cb | 5 |
| 17 | 0x68a0cc | 0x68a0df | 5 |
| 18 | 0x68a0e0 | 0x68a113 | 13 |
| 19 | 0x68a114 | 0x68a123 | 4 |
| 20 | 0x68a124 | 0x68a12f | 3 |
| 21 | 0x68a130 | 0x68a147 | 6 |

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
| 2 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x331190, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012f |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x330540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689fec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ffc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a028` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a038` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68a048` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a064` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a074` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68a084` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a0b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a0c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a0d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a0e8` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68a0f0` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x68a11c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x331190` | `0x68a12c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949350` | — | — | DATA | No | Yes |
| `0x33054c` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | COMPUTED_CALL | Yes | Yes |
| `0x87c570` | — | — | INDIRECTION | No | Yes |
| `0x8e0978` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
