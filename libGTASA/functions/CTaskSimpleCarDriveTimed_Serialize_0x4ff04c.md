# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleCarDriveTimed::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff04c` |
| **Signature** | `void Serialize(CTaskSimpleCarDriveTimed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDriveTimed` |
| **Class** | `CTaskSimpleCarDriveTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4ff04c` .. `0x4ff18b` |

## Function Metadata

**Comment:**

TaskCar.h:1413
DWARF DIE: 629c83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleCarDriveTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff04c
 * Qualified namespace: CTaskSimpleCarDriveTimed
 * Class / struct (namespace): CTaskSimpleCarDriveTimed
 * Signature: void Serialize(CTaskSimpleCarDriveTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarDriveTimed * | CTaskSimpleCarDriveTimed
 * TYPE: int * | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarDriveTimed": ignoring overlapping field "m_iTime" */
/* TaskCar.h:1413
   DWARF DIE: 629c83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleCarDriveTimed * this) */

void __thiscall CTaskSimpleCarDriveTimed::Serialize(CTaskSimpleCarDriveTimed *this)

{
  int iVar1;
  int *piVar2;
  CVehicle *veh;
  undefined4 *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2cf) {
    veh = (this->super_CTaskSimpleCarDrive).m_pTargetVehicle;
    if (veh == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar1 = GettPoolVehicleRef(veh);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = iVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = *(undefined4 *)&(this->super_CTaskSimpleCarDrive).field_0x74;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2cf,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 1 | `0x4ff060` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ff060` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff060` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff060` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ff064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4ff064` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ff068` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x4ff068` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ff07c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4ff07c` | **CBRANCH** | `` | `(ram, 0x4ff084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ff080` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x4ff080` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ff084` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4ff088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x4ff088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ff094` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x4ff094` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ff098` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x4ff098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ff0a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x4ff0a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ff0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 23 | `0x4ff0a4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ff0a4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ff0a4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ff0a4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ff0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4ff0ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4ff0b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x4ff0b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ff0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 32 | `0x4ff0b8` | **CBRANCH** | `` | `(ram, 0x4ff0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4ff0bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4ff0bc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ff0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ff0c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x4ff0c0` | **CBRANCH** | `` | `(ram, 0x4ff120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4ff0c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x4ff0c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ff0d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x4ff0d0` | **CBRANCH** | `` | `(ram, 0x4ff0d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4ff0d4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x4ff0d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ff0d8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4ff0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x4ff0dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ff0e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 48 | `0x4ff0e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ff0ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x4ff0ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ff0f4` | **BRANCH** | `` | `(ram, 0x4ff14c, 1)` | Unconditional jump to target address |
| 52 | `0x4ff0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 53 | `0x4ff0f8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ff0f8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ff0f8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ff0f8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ff100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4ff100` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4ff104` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x4ff104` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4ff11c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2cf, 4), (register, 0x4000, 4)` | Direct function call |
| 62 | `0x4ff11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x4ff11c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ff11c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x4ff124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x4ff124` | **CBRANCH** | `` | `(ram, 0x4ff12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4ff128` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 68 | `0x4ff128` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ff12c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4ff130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 71 | `0x4ff130` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ff140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 73 | `0x4ff140` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ff144` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 75 | `0x4ff144` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ff14c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x4ff14c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4ff14c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ff14c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4ff154` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4ff154` | **CBRANCH** | `` | `(ram, 0x4ff15c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4ff158` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 83 | `0x4ff158` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ff15c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4ff160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 86 | `0x4ff160` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ff164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 88 | `0x4ff164` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4ff164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ff164` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x4ff170` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x4ff170` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ff174` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 94 | `0x4ff174` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ff188` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x4ff188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x4ff188` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ff188` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 112 | 142 | 30 |
| veh | (register, 0x4000, 8) | ? | — | 77 | 81 | 4 |
| this | (register, 0x4000, 8) | ? | — | 63 | 793 | 730 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 520 | 418 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 520 | 428 |
| piVar2 | (register, 0x4000, 8) | ? | — | 153 | 520 | 367 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 191 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDriveTimed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x4ff14c | CALL@0x4ff14c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff04c | — |
| block_1 | BlockNode | B1 | 0x4ff080 | — |
| block_2 | BlockNode | B2 | 0x4ff084 | — |
| block_3 | BlockNode | B3 | 0x4ff0f8 | — |
| block_4 | BlockNode | B4 | 0x4ff0bc | — |
| block_5 | BlockNode | B5 | 0x4ff120 | — |
| block_6 | BlockNode | B6 | 0x4ff128 | — |
| block_7 | BlockNode | B7 | 0x4ff12c | — |
| block_8 | BlockNode | B8 | 0x4ff0c4 | — |
| block_9 | BlockNode | B9 | 0x4ff0d4 | — |
| block_10 | BlockNode | B10 | 0x4ff0d8 | — |
| block_11 | BlockNode | B11 | 0x4ff14c | — |
| block_12 | BlockNode | B12 | 0x4ff158 | — |
| block_13 | BlockNode | B13 | 0x4ff15c | — |
| stmt_0 | StmtNode | load | 0x4ff060 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff060 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff060 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff060 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff060 | 4 |
| expr_9 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ff064 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff064 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4ff068 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff068 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff07c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4ff07c | 10 |
| expr_21 | ExprNode | None (ram, 0x4ff084, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4ff080 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff080 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff084 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4ff088 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff088 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4ff094 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ff094 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4ff098 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff098 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4ff0a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff0a0 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4ff0a4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff0a4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff0a4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff0a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff0a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4ff0ac | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff0ac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4ff0b0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff0b0 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff0b4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4ff0b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4ff0f8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4ff0bc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff0bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ff0bc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff0c0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4ff0c0 | 37 |
| expr_75 | ExprNode | None (ram, 0x4ff120, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4ff0c4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ff0c4 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff0d0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4ff0d0 | 41 |
| expr_83 | ExprNode | None (ram, 0x4ff0d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4ff0d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ff0d4 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ff0d8 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4ff0dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ff0dc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | store | 0x4ff0e8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ff0e8 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4ff0ec | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ff0ec | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4ff0f4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ff14c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4ff0f8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ff0f8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ff0f8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ff0f8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ff0f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4ff100 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ff100 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4ff104 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ff104 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4ff11c | 61 |
| expr_123 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2cf, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4ff11c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ff11c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ff11c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ff124 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4ff124 | 66 |
| expr_133 | ExprNode | None (ram, 0x4ff12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x4ff128 | 67 |
| expr_135 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ff128 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ff12c | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4ff130 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ff130 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | store | 0x4ff140 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ff140 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4ff144 | 74 |
| expr_149 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ff144 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4ff14c | 76 |
| expr_153 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ff14c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ff14c | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ff14c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ff154 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4ff154 | 81 |
| expr_163 | ExprNode | None (ram, 0x4ff15c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | call | 0x4ff158 | 82 |
| expr_165 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ff158 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ff15c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4ff160 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ff160 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4ff164 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ff164 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ff164 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x74, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ff164 | 90 |
| expr_181 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4ff170 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ff170 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | call | 0x4ff174 | 93 |
| expr_187 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ff174 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4ff188 | 95 |
| expr_191 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x4ff188 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ff188 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ff188 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 1 | 0x4ff060 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ff060 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ff060 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ff060 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ff064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4ff064 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4ff068 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x4ff068 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x4ff07c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4ff07c | if ((unique, 0x31500, 1)) goto (ram, 0x4ff084, 1) |  | (ram, 0x4ff084, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4ff080 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x4ff080 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x4ff084 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x4ff088 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ff088 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x4ff094 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x4ff094 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x4ff098 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x4ff098 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x4ff0a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4ff0a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x4ff0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 23 | 0x4ff0a4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ff0a4 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ff0a4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ff0a4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ff0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4ff0ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4ff0b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4ff0b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x4ff0b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 32 | 0x4ff0b8 | if ((register, 0x108, 1)) goto (ram, 0x4ff0f8, 1) |  | (ram, 0x4ff0f8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4ff0bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4ff0bc | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ff0bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4ff0c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ff0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ff120, 1) |  | (ram, 0x4ff120, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x4ff0c4 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x4ff0c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 40 | 0x4ff0d0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x4ff0d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff0d8, 1) |  | (ram, 0x4ff0d8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x4ff0d4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x4ff0d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 44 | 0x4ff0d8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x4ff0dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4ff0dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 47 | 0x4ff0e8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 48 | 0x4ff0e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x4ff0ec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x4ff0ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 51 | 0x4ff0f4 | branch((ram, 0x4ff14c, 1)) |  | (ram, 0x4ff14c, 1) | inferred |
| 52 | 0x4ff0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 53 | 0x4ff0f8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ff0f8 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4ff0f8 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ff0f8 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4ff100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4ff100 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4ff104 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x4ff104 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 61 | 0x4ff11c | (ram, 0x3239c0, 8)((const, 0x2cf, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2cf, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x4ff11c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x4ff11c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 64 | 0x4ff11c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x4ff124 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x4ff124 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff12c, 1) |  | (ram, 0x4ff12c, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x4ff128 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 68 | 0x4ff128 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 69 | 0x4ff12c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 70 | 0x4ff130 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4ff130 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 72 | 0x4ff140 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 73 | 0x4ff140 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 74 | 0x4ff144 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 75 | 0x4ff144 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 76 | 0x4ff14c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x4ff14c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x4ff14c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 79 | 0x4ff14c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 80 | 0x4ff154 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 81 | 0x4ff154 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff15c, 1) |  | (ram, 0x4ff15c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x4ff158 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 83 | 0x4ff158 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 84 | 0x4ff15c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 85 | 0x4ff160 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4ff160 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 87 | 0x4ff164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 88 | 0x4ff164 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4ff164 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x74, 8) | inferred |
| 90 | 0x4ff164 | (unique, 0x10000165, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x4ff170 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x4ff170 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 93 | 0x4ff174 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 94 | 0x4ff174 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 95 | 0x4ff188 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x4ff188 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x4ff188 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 98 | 0x4ff188 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff04c\n0x4ff07c"]
    BB1["Block 1\n0x4ff080\n0x4ff080"]
    BB2["Block 2\n0x4ff084\n0x4ff0b8"]
    BB3["Block 3\n0x4ff0f8\n0x4ff11c"]
    BB4["Block 4\n0x4ff0bc\n0x4ff0c0"]
    BB5["Block 5\n0x4ff120\n0x4ff124"]
    BB6["Block 6\n0x4ff128\n0x4ff128"]
    BB7["Block 7\n0x4ff12c\n0x4ff148"]
    BB8["Block 8\n0x4ff0c4\n0x4ff0d0"]
    BB9["Block 9\n0x4ff0d4\n0x4ff0d4"]
    BB10["Block 10\n0x4ff0d8\n0x4ff0f4"]
    BB11["Block 11\n0x4ff14c\n0x4ff154"]
    BB12["Block 12\n0x4ff158\n0x4ff158"]
    BB13["Block 13\n0x4ff15c\n0x4ff188"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff04c | 0x4ff07c | 0 | 2 |
| 1 | 0x4ff080 | 0x4ff080 | 1 | 1 |
| 2 | 0x4ff084 | 0x4ff0b8 | 2 | 2 |
| 3 | 0x4ff0f8 | 0x4ff11c | 1 | 0 |
| 4 | 0x4ff0bc | 0x4ff0c0 | 1 | 2 |
| 5 | 0x4ff120 | 0x4ff124 | 1 | 2 |
| 6 | 0x4ff128 | 0x4ff128 | 1 | 1 |
| 7 | 0x4ff12c | 0x4ff148 | 2 | 1 |
| 8 | 0x4ff0c4 | 0x4ff0d0 | 1 | 2 |
| 9 | 0x4ff0d4 | 0x4ff0d4 | 1 | 1 |
| 10 | 0x4ff0d8 | 0x4ff0f4 | 2 | 1 |
| 11 | 0x4ff14c | 0x4ff154 | 2 | 2 |
| 12 | 0x4ff158 | 0x4ff158 | 1 | 1 |
| 13 | 0x4ff15c | 0x4ff188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff04c\n0x4ff07f"]
    BB1["Block 1\n0x4ff080\n0x4ff083"]
    BB2["Block 2\n0x4ff084\n0x4ff0bb"]
    BB3["Block 3\n0x4ff0bc\n0x4ff0c3"]
    BB4["Block 4\n0x4ff0c4\n0x4ff0d3"]
    BB5["Block 5\n0x4ff0d4\n0x4ff0d7"]
    BB6["Block 6\n0x4ff0d8\n0x4ff0f7"]
    BB7["Block 7\n0x4ff0f8\n0x4ff11f"]
    BB8["Block 8\n0x4ff120\n0x4ff127"]
    BB9["Block 9\n0x4ff128\n0x4ff12b"]
    BB10["Block 10\n0x4ff12c\n0x4ff14b"]
    BB11["Block 11\n0x4ff14c\n0x4ff157"]
    BB12["Block 12\n0x4ff158\n0x4ff15b"]
    BB13["Block 13\n0x4ff15c\n0x4ff18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff04c | 0x4ff07f | 13 |
| 1 | 0x4ff080 | 0x4ff083 | 1 |
| 2 | 0x4ff084 | 0x4ff0bb | 14 |
| 3 | 0x4ff0bc | 0x4ff0c3 | 2 |
| 4 | 0x4ff0c4 | 0x4ff0d3 | 4 |
| 5 | 0x4ff0d4 | 0x4ff0d7 | 1 |
| 6 | 0x4ff0d8 | 0x4ff0f7 | 8 |
| 7 | 0x4ff0f8 | 0x4ff11f | 10 |
| 8 | 0x4ff120 | 0x4ff127 | 2 |
| 9 | 0x4ff128 | 0x4ff12b | 1 |
| 10 | 0x4ff12c | 0x4ff14b | 8 |
| 11 | 0x4ff14c | 0x4ff157 | 3 |
| 12 | 0x4ff158 | 0x4ff15b | 1 |
| 13 | 0x4ff15c | 0x4ff18b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDriveTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3259a0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ff068` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x4ff080` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4ff088` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4ff098` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4ff0a0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ff0b0` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x4ff0c4` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x4ff0d4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4ff0dc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4ff0ec` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ff104` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x4ff11c` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x4ff128` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4ff130` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4ff144` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4ff14c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x4ff158` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4ff160` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4ff174` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4ff188` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c38` | — | — | INDIRECTION | No | Yes |
| `0x8b9370` | — | — | DATA | No | Yes |
| `0x92be98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDriveTimed`

```mermaid
classDiagram
    class CTaskSimpleCarDriveTimed {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleCarDriveTimed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92be48`
