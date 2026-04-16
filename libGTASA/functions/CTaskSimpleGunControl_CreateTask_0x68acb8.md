# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleGunControl::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68acb8` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x68acb8` .. `0x68ae27` |

## Function Metadata

**Comment:**

TaskAttack.h:467
DWARF DIE: d0786a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68acb8
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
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
/* TaskAttack.h:467
   DWARF DIE: d0786a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleGunControl::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pTargetEntity;
  CTaskSimpleGunControl *this;
  CVector CStack_50;
  CVector local_40;
  int local_24;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: CVector pTargetPos@[???]
                       Unresolved local var: CVector pMoveTarget@[???]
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
      goto joined_r0x0068ad8c;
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
      goto joined_r0x0068ad8c;
    }
  }
  pTargetEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068ad8c:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,2);
  }
  UseDataFence = bVar2;
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_50,0xc);
  this = CTask::operator_new(0x50);
  CTaskSimpleGunControl(this,(CEntity *)pTargetEntity,&local_40,&CStack_50,'\x01',1,-1);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68acb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68acb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68acb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68acb8` | **COPY** | `(unique, 0x10000109, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 4 | `0x68acd8` | **CBRANCH** | `` | `(ram, 0x68acf0, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 5 | `0x68acdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68ace4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x68ace8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 8 | `0x68ace8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68ace8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68ace8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68acf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68acf0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x68acf8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 15 | `0x68acf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68acf8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68acf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68acf8` | **COPY** | `(unique, 0x1000010a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x68acf8` | **COPY** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000109, 1)` | Direct copy/assignment of a value |
| 20 | `0x68ad00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x68ad04` | **CBRANCH** | `` | `(ram, 0x68ad4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x68ad08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 23 | `0x68ad0c` | **CBRANCH** | `` | `(ram, 0x68ad94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x68ad14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x68ad14` | **CBRANCH** | `` | `(ram, 0x68ad2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x68ad18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x68ad20` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x68ad24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x68ad24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x68ad24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68ad2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x68ad2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x68ad34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x68ad34` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68ad34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68ad34` | **COPY** | `(unique, 0x1000010e, 1)` | `(unique, 0x1000010a, 1)` | Direct copy/assignment of a value |
| 37 | `0x68ad3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 38 | `0x68ad40` | **CBRANCH** | `` | `(ram, 0x68ad94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x68ad44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000121, 4)` | Direct function call |
| 40 | `0x68ad44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68ad44` | **CAST** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 42 | `0x68ad48` | **BRANCH** | `` | `(ram, 0x68ad84, 1)` | Unconditional jump to target address |
| 43 | `0x68ad48` | **COPY** | `(unique, 0x10000112, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 44 | `0x68ad50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x68ad50` | **CBRANCH** | `` | `(ram, 0x68ad68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x68ad54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x68ad5c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x68ad60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 49 | `0x68ad60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68ad60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68ad68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x68ad68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x68ad70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x68ad70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68ad70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68ad70` | **COPY** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010a, 1)` | Direct copy/assignment of a value |
| 57 | `0x68ad78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 58 | `0x68ad7c` | **CBRANCH** | `` | `(ram, 0x68ad94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x68ad80` | **CALL** | `(unique, 0x10000119, 8)` | `(ram, 0x31fc40, 8), (unique, 0x10000115, 4)` | Direct function call |
| 60 | `0x68ad80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68ad80` | **COPY** | `(unique, 0x10000113, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 62 | `0x68ad80` | **CAST** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 63 | `0x68ad80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 64 | `0x68ad8c` | **INT_NOTEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x10000106, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x68ad8c` | **CBRANCH** | `` | `(ram, 0x68ada0, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 66 | `0x68ad8c` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x68ad8c` | **MULTIEQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x10000111, 1), (unique, 0x10000112, 1), (unique, 0x10000113...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x68ad94` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x68ad94` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x68ad9c` | **COPY** | `(unique, 0x10000111, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 71 | `0x68ada0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68ada8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x68adac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x68adac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68adb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68adbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 77 | `0x68adbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68adbc` | **COPY** | `(unique, 0x1000010b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 79 | `0x68adbc` | **COPY** | `(unique, 0x1000010f, 1)` | `(unique, 0x10000125, 1)` | Direct copy/assignment of a value |
| 80 | `0x68adbc` | **CAST** | `(unique, 0x10000125, 1)` | `(unique, 0x10000106, 1)` | Type cast without changing bit representation |
| 81 | `0x68adc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x68adc4` | **CBRANCH** | `` | `(ram, 0x68addc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x68add0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x68add4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 85 | `0x68add4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68ade4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 87 | `0x68ade4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000110, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68ade4` | **COPY** | `(unique, 0x10000110, 1)` | `(unique, 0x1000010b, 1)` | Direct copy/assignment of a value |
| 89 | `0x68adec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 90 | `0x68adec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68adf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x68ae0c` | **CALL** | `` | `(ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x10000126, 8), (...` | Direct function call |
| 93 | `0x68ae0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68ae0c` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 95 | `0x68ae10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x68ae24` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012e, 8)` | Return from current function |
| 97 | `0x68ae24` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x68ae24` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 169 | 185 | 16 |
| pTargetEntity | (unique, 0x100000fe, 8) | ? | — | 1067 | 1087 | 20 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 124 | 1067 | 943 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 1067 | 1084 | 17 |
| pTargetEntity | (register, 0x4098, 8) | ? | — | 226 | 1067 | 841 |
| bVar2 | (unique, 0x10000109, 1) | ? | — | 1071 | 1074 | 3 |
| bVar2 | (unique, 0x1000010a, 1) | ? | — | 1072 | 1076 | 4 |
| bVar2 | (unique, 0x1000010b, 1) | ? | — | 1073 | 1078 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 911 | 932 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 911 | 932 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 912 | 932 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 59 | 912 | 853 |
| cVar1 | (unique, 0x10000106, 1) | ? | — | 130 | 1086 | 956 |
| cVar1 | (unique, 0x10000111, 1) | ? | — | 1068 | 1079 | 11 |
| cVar1 | (unique, 0x10000112, 1) | ? | — | 1068 | 1080 | 12 |
| cVar1 | (unique, 0x10000113, 1) | ? | — | 1068 | 1081 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 867 | 888 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 867 | 888 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 868 | 888 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 868 | 885 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 872 | 883 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 873 | 883 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 117 | 1085 | 968 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 869 | 885 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 870 | 885 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 272 | 1083 | 811 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTargetEntity | (unique, 0x100000fe, 8) | 0x68ad8c | CAST@0x68ae0c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68acf0 | INDIRECT@0x68acf8 |
| cVar1 | (unique, 0x10000106, 1) | 0x68ad8c | INT_NOTEQUAL@0x68ad8c, CAST@0x68adbc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68acf0 | INDIRECT@0x68acf8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ad2c | INDIRECT@0x68ad34 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68ad68 | INDIRECT@0x68ad70 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 61

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68acb8 | — |
| block_1 | BlockNode | B1 | 0x68acdc | — |
| block_2 | BlockNode | B2 | 0x68acf0 | — |
| block_3 | BlockNode | B3 | 0x68ad4c | — |
| block_4 | BlockNode | B4 | 0x68ad54 | — |
| block_5 | BlockNode | B5 | 0x68ad68 | — |
| block_6 | BlockNode | B6 | 0x68ad80 | — |
| block_7 | BlockNode | B7 | 0x68ad08 | — |
| block_8 | BlockNode | B8 | 0x68ad10 | — |
| block_9 | BlockNode | B9 | 0x68ad18 | — |
| block_10 | BlockNode | B10 | 0x68ad2c | — |
| block_11 | BlockNode | B11 | 0x68ad44 | — |
| block_12 | BlockNode | B12 | 0x68ad94 | — |
| block_13 | BlockNode | B13 | 0x68ad8c | — |
| block_14 | BlockNode | B14 | 0x68ada0 | — |
| block_15 | BlockNode | B15 | 0x68adb4 | — |
| block_16 | BlockNode | B16 | 0x68adc8 | — |
| block_17 | BlockNode | B17 | 0x68addc | — |
| stmt_0 | StmtNode | assignment | 0x68acb8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68acb8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68acb8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68acb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000109, 1) (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x68acd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x68acf0, 1), (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x68acdc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68ace4 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x68ace8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68ace8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68ace8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68ace8 | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68acf0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68acf0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68acf0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x68acf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68acf8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68acf8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68acf8 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010c, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68acf8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68acf8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x10000109, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68ad00 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x68ad04 | 21 |
| expr_43 | ExprNode | None (ram, 0x68ad4c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68ad08 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x68ad0c | 23 |
| expr_47 | ExprNode | None (ram, 0x68ad94, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x68ad14 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x68ad14 | 25 |
| expr_51 | ExprNode | None (ram, 0x68ad2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x68ad18 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68ad20 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x68ad24 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68ad24 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68ad24 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68ad2c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x68ad2c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x68ad34 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68ad34 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68ad34 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010e, 1), (const, 0x6c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68ad34 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x1000010a, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68ad3c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x68ad40 | 38 |
| expr_77 | ExprNode | None (ram, 0x68ad94, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x68ad44 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000121, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68ad44 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68ad44 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x68ad48 | 42 |
| expr_85 | ExprNode | None (ram, 0x68ad84, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68ad48 | 43 |
| expr_87 | ExprNode | (unique, 0x10000112, 1) (ram, 0xd88608, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x68ad50 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x68ad50 | 45 |
| expr_91 | ExprNode | None (ram, 0x68ad68, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x68ad54 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x68ad5c | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x68ad60 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68ad60 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68ad60 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68ad68 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x68ad68 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x68ad70 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68ad70 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68ad70 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010d, 1), (const, 0x107, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68ad70 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010a, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x68ad78 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x68ad7c | 58 |
| expr_117 | ExprNode | None (ram, 0x68ad94, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x68ad80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000119, 8) (ram, 0x31fc40, 8), (unique, 0x10000115, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68ad80 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68ad80 | 61 |
| expr_123 | ExprNode | (unique, 0x10000113, 1) (ram, 0xd88608, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x68ad80 | 62 |
| expr_125 | ExprNode | (unique, 0x10000115, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68ad80 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68ad8c | 64 |
| expr_129 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x10000106, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x68ad8c | 65 |
| expr_131 | ExprNode | None (ram, 0x68ada0, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x68ad8c | 66 |
| expr_133 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_134 | StmtNode | assignment | 0x68ad8c | 67 |
| expr_135 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000111, 1), (unique, 0x10000112, 1), (un... | — | — |
| stmt_136 | StmtNode | assignment | 0x68ad94 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68ad94 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x68ad9c | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 1) (ram, 0xd88608, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x68ada0 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68ada8 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x68adac | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68adac | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68adb4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x68adbc | 76 |
| expr_153 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68adbc | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010f, 1), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68adbc | 78 |
| expr_157 | ExprNode | (unique, 0x1000010b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x68adbc | 79 |
| expr_159 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x10000125, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x68adbc | 80 |
| expr_161 | ExprNode | (unique, 0x10000125, 1) (unique, 0x10000106, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68adc4 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x68adc4 | 82 |
| expr_165 | ExprNode | None (ram, 0x68addc, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x68add0 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | call | 0x68add4 | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68add4 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | call | 0x68ade4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68ade4 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000110, 1), (const, 0xa6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68ade4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 1) (unique, 0x1000010b, 1) | — | — |
| stmt_178 | StmtNode | call | 0x68adec | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x68adec | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68adf0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x68ae0c | 92 |
| expr_185 | ExprNode | None (ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x10000126, 8), (uni... | — | — |
| stmt_186 | StmtNode | assignment | 0x68ae0c | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68ae0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68ae10 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x68ae24 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68ae24 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68ae24 | 98 |
| expr_197 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68acb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x68acb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x68acb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x68acb8 | (unique, 0x10000109, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000109, 1) | (ram, 0xd88608, 1) | inferred |
| 4 | 0x68acd8 | if ((ram, 0xd88608, 1)) goto (ram, 0x68acf0, 1) |  | (ram, 0x68acf0, 1), (ram, 0xd88608, 1) | inferred |
| 5 | 0x68acdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x68ace4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x68ace8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 8 | 0x68ace8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x68ace8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x68ace8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x68acf0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 12 | 0x68acf0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 13 | 0x68acf0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 14 | 0x68acf8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 15 | 0x68acf8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x32, 4) | inferred |
| 16 | 0x68acf8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 17 | 0x68acf8 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010c, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010c, 1), (const, 0x32, 4) | inferred |
| 18 | 0x68acf8 | (unique, 0x1000010a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010a, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x68acf8 | (unique, 0x1000010c, 1) = copy((unique, 0x10000109, 1)) | (unique, 0x1000010c, 1) | (unique, 0x10000109, 1) | inferred |
| 20 | 0x68ad00 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 21 | 0x68ad04 | if ((register, 0x108, 1)) goto (ram, 0x68ad4c, 1) |  | (ram, 0x68ad4c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x68ad08 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 23 | 0x68ad0c | if ((register, 0x108, 1)) goto (ram, 0x68ad94, 1) |  | (ram, 0x68ad94, 1), (register, 0x108, 1) | inferred |
| 24 | 0x68ad14 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 25 | 0x68ad14 | if ((unique, 0x31500, 1)) goto (ram, 0x68ad2c, 1) |  | (ram, 0x68ad2c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x68ad18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x68ad20 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x68ad24 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x68ad24 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4) | inferred |
| 30 | 0x68ad24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 31 | 0x68ad2c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 32 | 0x68ad2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 33 | 0x68ad34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x68ad34 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4) | inferred |
| 35 | 0x68ad34 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010e, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010e, 1), (const, 0x6c, 4) | inferred |
| 36 | 0x68ad34 | (unique, 0x1000010e, 1) = copy((unique, 0x1000010a, 1)) | (unique, 0x1000010e, 1) | (unique, 0x1000010a, 1) | inferred |
| 37 | 0x68ad3c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x68ad40 | if ((register, 0x108, 1)) goto (ram, 0x68ad94, 1) |  | (ram, 0x68ad94, 1), (register, 0x108, 1) | inferred |
| 39 | 0x68ad44 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000121, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000121, 4) | inferred |
| 40 | 0x68ad44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 41 | 0x68ad44 | (unique, 0x10000121, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000121, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 42 | 0x68ad48 | branch((ram, 0x68ad84, 1)) |  | (ram, 0x68ad84, 1) | inferred |
| 43 | 0x68ad48 | (unique, 0x10000112, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000112, 1) | (ram, 0xd88608, 1) | inferred |
| 44 | 0x68ad50 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 45 | 0x68ad50 | if ((unique, 0x31500, 1)) goto (ram, 0x68ad68, 1) |  | (ram, 0x68ad68, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x68ad54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 47 | 0x68ad5c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x68ad60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 49 | 0x68ad60 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4) | inferred |
| 50 | 0x68ad60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 51 | 0x68ad68 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 52 | 0x68ad68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 53 | 0x68ad70 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x68ad70 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | inferred |
| 55 | 0x68ad70 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010d, 1), (const, 0x107, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010d, 1), (const, 0x107, 4) | inferred |
| 56 | 0x68ad70 | (unique, 0x1000010d, 1) = copy((unique, 0x1000010a, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010a, 1) | inferred |
| 57 | 0x68ad78 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x68ad7c | if ((register, 0x108, 1)) goto (ram, 0x68ad94, 1) |  | (ram, 0x68ad94, 1), (register, 0x108, 1) | inferred |
| 59 | 0x68ad80 | (unique, 0x10000119, 8) = (ram, 0x31fc40, 8)((unique, 0x10000115, 4)) | (unique, 0x10000119, 8) | (ram, 0x31fc40, 8), (unique, 0x10000115, 4) | inferred |
| 60 | 0x68ad80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 61 | 0x68ad80 | (unique, 0x10000113, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000113, 1) | (ram, 0xd88608, 1) | inferred |
| 62 | 0x68ad80 | (unique, 0x10000115, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000115, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 63 | 0x68ad80 | (register, 0x4000, 8) = cast((unique, 0x10000119, 8)) | (register, 0x4000, 8) | (unique, 0x10000119, 8) | inferred |
| 64 | 0x68ad8c | (unique, 0x100000fd, 1) = int_notequal((unique, 0x10000106, 1), (const, 0x0, 1)) | (unique, 0x100000fd, 1) | (unique, 0x10000106, 1), (const, 0x0, 1) | inferred |
| 65 | 0x68ad8c | if ((unique, 0x100000fd, 1)) goto (ram, 0x68ada0, 1) |  | (ram, 0x68ada0, 1), (unique, 0x100000fd, 1) | inferred |
| 66 | 0x68ad8c | (unique, 0x100000fe, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000fe, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x68ad8c | (unique, 0x10000106, 1) = phi((unique, 0x10000111, 1), (unique, 0x10000112, 1), (unique, 0x10000113, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000111, 1), (unique, 0x10000112, 1), (unique, 0x100001... | inferred |
| 68 | 0x68ad94 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x68ad94 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 70 | 0x68ad9c | (unique, 0x10000111, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000111, 1) | (ram, 0xd88608, 1) | inferred |
| 71 | 0x68ada0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 72 | 0x68ada8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x68adac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x68adac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 75 | 0x68adb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 76 | 0x68adbc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 77 | 0x68adbc | (ram, 0xd88608, 1) = indirect((unique, 0x1000010f, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010f, 1), (const, 0x90, 4) | inferred |
| 78 | 0x68adbc | (unique, 0x1000010b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010b, 1) | (ram, 0xd88608, 1) | inferred |
| 79 | 0x68adbc | (unique, 0x1000010f, 1) = copy((unique, 0x10000125, 1)) | (unique, 0x1000010f, 1) | (unique, 0x10000125, 1) | inferred |
| 80 | 0x68adbc | (unique, 0x10000125, 1) = cast((unique, 0x10000106, 1)) | (unique, 0x10000125, 1) | (unique, 0x10000106, 1) | inferred |
| 81 | 0x68adc4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 82 | 0x68adc4 | if ((unique, 0x31500, 1)) goto (ram, 0x68addc, 1) |  | (ram, 0x68addc, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x68add0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x68add4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 85 | 0x68add4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9d, 4) | inferred |
| 86 | 0x68ade4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 87 | 0x68ade4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000110, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000110, 1), (const, 0xa6, 4) | inferred |
| 88 | 0x68ade4 | (unique, 0x10000110, 1) = copy((unique, 0x1000010b, 1)) | (unique, 0x10000110, 1) | (unique, 0x1000010b, 1) | inferred |
| 89 | 0x68adec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 90 | 0x68adec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 91 | 0x68adf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 92 | 0x68ae0c | (ram, 0x325c20, 8)((register, 0x4000, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x1, 2), (const, 0xffffffff, 4)) |  | (ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x10000126, 8),... | inferred |
| 93 | 0x68ae0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 94 | 0x68ae0c | (unique, 0x10000126, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000fe, 8) | inferred |
| 95 | 0x68ae10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x68ae24 | return (unique, 0x1000012e, 8) |  | (const, 0x0, 8), (unique, 0x1000012e, 8) | inferred |
| 97 | 0x68ae24 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x68ae24 | (unique, 0x1000012e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x68acb8\n0x68acd8"]
    BB1["Block 1\n0x68acdc\n0x68acec"]
    BB2["Block 2\n0x68acf0\n0x68ad04"]
    BB3["Block 3\n0x68ad4c\n0x68ad50"]
    BB4["Block 4\n0x68ad54\n0x68ad64"]
    BB5["Block 5\n0x68ad68\n0x68ad7c"]
    BB6["Block 6\n0x68ad80\n0x68ad80"]
    BB7["Block 7\n0x68ad08\n0x68ad0c"]
    BB8["Block 8\n0x68ad10\n0x68ad14"]
    BB9["Block 9\n0x68ad18\n0x68ad28"]
    BB10["Block 10\n0x68ad2c\n0x68ad40"]
    BB11["Block 11\n0x68ad44\n0x68ad48"]
    BB12["Block 12\n0x68ad94\n0x68ad9c"]
    BB13["Block 13\n0x68ad8c\n0x68ad8c"]
    BB14["Block 14\n0x68ada0\n0x68adb0"]
    BB15["Block 15\n0x68adb4\n0x68adc4"]
    BB16["Block 16\n0x68adc8\n0x68add8"]
    BB17["Block 17\n0x68addc\n0x68ae24"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68acb8 | 0x68acd8 | 0 | 2 |
| 1 | 0x68acdc | 0x68acec | 1 | 1 |
| 2 | 0x68acf0 | 0x68ad04 | 2 | 2 |
| 3 | 0x68ad4c | 0x68ad50 | 1 | 2 |
| 4 | 0x68ad54 | 0x68ad64 | 1 | 1 |
| 5 | 0x68ad68 | 0x68ad7c | 2 | 2 |
| 6 | 0x68ad80 | 0x68ad80 | 1 | 1 |
| 7 | 0x68ad08 | 0x68ad0c | 1 | 2 |
| 8 | 0x68ad10 | 0x68ad14 | 1 | 2 |
| 9 | 0x68ad18 | 0x68ad28 | 1 | 1 |
| 10 | 0x68ad2c | 0x68ad40 | 2 | 2 |
| 11 | 0x68ad44 | 0x68ad48 | 1 | 1 |
| 12 | 0x68ad94 | 0x68ad9c | 3 | 1 |
| 13 | 0x68ad8c | 0x68ad8c | 3 | 2 |
| 14 | 0x68ada0 | 0x68adb0 | 1 | 1 |
| 15 | 0x68adb4 | 0x68adc4 | 2 | 2 |
| 16 | 0x68adc8 | 0x68add8 | 1 | 1 |
| 17 | 0x68addc | 0x68ae24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x68acb8\n0x68acdb"]
    BB1["Block 1\n0x68acdc\n0x68acef"]
    BB2["Block 2\n0x68acf0\n0x68ad07"]
    BB3["Block 3\n0x68ad08\n0x68ad0f"]
    BB4["Block 4\n0x68ad10\n0x68ad17"]
    BB5["Block 5\n0x68ad18\n0x68ad2b"]
    BB6["Block 6\n0x68ad2c\n0x68ad43"]
    BB7["Block 7\n0x68ad44\n0x68ad4b"]
    BB8["Block 8\n0x68ad4c\n0x68ad53"]
    BB9["Block 9\n0x68ad54\n0x68ad67"]
    BB10["Block 10\n0x68ad68\n0x68ad7f"]
    BB11["Block 11\n0x68ad80\n0x68ad83"]
    BB12["Block 12\n0x68ad84\n0x68ad8f"]
    BB13["Block 13\n0x68ad90\n0x68ad93"]
    BB14["Block 14\n0x68ad94\n0x68ad9f"]
    BB15["Block 15\n0x68ada0\n0x68adb3"]
    BB16["Block 16\n0x68adb4\n0x68adc7"]
    BB17["Block 17\n0x68adc8\n0x68addb"]
    BB18["Block 18\n0x68addc\n0x68ae27"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68acb8 | 0x68acdb | 9 |
| 1 | 0x68acdc | 0x68acef | 5 |
| 2 | 0x68acf0 | 0x68ad07 | 6 |
| 3 | 0x68ad08 | 0x68ad0f | 2 |
| 4 | 0x68ad10 | 0x68ad17 | 2 |
| 5 | 0x68ad18 | 0x68ad2b | 5 |
| 6 | 0x68ad2c | 0x68ad43 | 6 |
| 7 | 0x68ad44 | 0x68ad4b | 2 |
| 8 | 0x68ad4c | 0x68ad53 | 2 |
| 9 | 0x68ad54 | 0x68ad67 | 5 |
| 10 | 0x68ad68 | 0x68ad7f | 6 |
| 11 | 0x68ad80 | 0x68ad83 | 1 |
| 12 | 0x68ad84 | 0x68ad8f | 3 |
| 13 | 0x68ad90 | 0x68ad93 | 1 |
| 14 | 0x68ad94 | 0x68ad9f | 3 |
| 15 | 0x68ada0 | 0x68adb3 | 5 |
| 16 | 0x68adb4 | 0x68adc7 | 5 |
| 17 | 0x68adc8 | 0x68addb | 5 |
| 18 | 0x68addc | 0x68ae27 | 19 |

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
| call_arg | callee: (ram, 0x325c20, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012e |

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
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateTask -->|"call"| CTaskSimpleGunControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGunControl` | `0x32de60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ace8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68acf8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ad24` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ad34` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68ad44` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ad60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ad70` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68ad80` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68adac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68adbc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68add4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68ade4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68adec` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x68ae0c` | No | Yes | CTaskSimpleGunControl |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fe0` | — | — | DATA | No | Yes |
| `0x32de6c` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | COMPUTED_CALL | Yes | Yes |
| `0x87c5b0` | — | — | INDIRECTION | No | Yes |
| `0x8e0a78` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
