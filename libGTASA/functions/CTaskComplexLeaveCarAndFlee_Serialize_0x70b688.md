# Function: `Serialize`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b688` |
| **Signature** | `void Serialize(CTaskComplexLeaveCarAndFlee * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x70b688` .. `0x70b847` |

## Function Metadata

**Comment:**

TaskCar.h:1183
DWARF DIE: f0c355
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexLeaveCarAndFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b688
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: void Serialize(CTaskComplexLeaveCarAndFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1183
   DWARF DIE: f0c355
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexLeaveCarAndFlee * this) */

void __thiscall CTaskComplexLeaveCarAndFlee::Serialize(CTaskComplexLeaveCarAndFlee *this)

{
  int iVar1;
  int *piVar2;
  undefined8 *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2c2) {
    if (this->m_pTargetVehicle == (CVehicle *)0x0) {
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
      iVar1 = GettPoolVehicleRef(this->m_pTargetVehicle);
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
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_vFleePoint).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vFleePoint).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iTargetDoor;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iDelayTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bWaitUntilCarHasSlowedDown,1);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2c2,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 1 | `0x70b69c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70b69c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b69c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70b6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70b6a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70b6a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70b6a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70b6b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70b6b8` | **CBRANCH** | `` | `(ram, 0x70b6c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70b6bc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70b6bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70b6c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70b6c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70b6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70b6d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70b6d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70b6d4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70b6d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70b6dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70b6dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70b6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 22 | `0x70b6e0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70b6e0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70b6e0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70b6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70b6e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70b6ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70b6ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70b6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c2, 4)` | Integer equality comparison (==) |
| 30 | `0x70b6f4` | **CBRANCH** | `` | `(ram, 0x70b734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70b6f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70b6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70b6fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x70b6fc` | **CBRANCH** | `` | `(ram, 0x70b75c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70b700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x70b700` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x70b70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x70b70c` | **CBRANCH** | `` | `(ram, 0x70b714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70b710` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x70b710` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70b714` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70b718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x70b718` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70b724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x70b724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70b728` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x70b728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70b730` | **BRANCH** | `` | `(ram, 0x70b788, 1)` | Unconditional jump to target address |
| 49 | `0x70b734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 50 | `0x70b734` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70b734` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70b734` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70b73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70b73c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70b740` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x70b740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x70b758` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2c2, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x70b758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x70b758` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70b758` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x70b760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x70b760` | **CBRANCH** | `` | `(ram, 0x70b768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70b764` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x70b764` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70b768` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70b76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x70b76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70b77c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x70b77c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x70b780` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x70b780` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70b788` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x70b788` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x70b788` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70b788` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x70b790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x70b790` | **CBRANCH** | `` | `(ram, 0x70b798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x70b794` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x70b794` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x70b798` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x70b79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 82 | `0x70b79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x70b7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x70b7a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70b7a0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70b7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70b7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x70b7ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x70b7ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x70b7ac` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x70b7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 92 | `0x70b7b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70b7b0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70b7b0` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 95 | `0x70b7b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 96 | `0x70b7b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x70b7b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 98 | `0x70b7b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x70b7c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x70b7c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x70b7c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x70b7c8` | **CBRANCH** | `` | `(ram, 0x70b7d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x70b7cc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 104 | `0x70b7cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x70b7d0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x70b7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 107 | `0x70b7d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x70b7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x70b7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70b7e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x70b7e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x70b7e8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 113 | `0x70b7e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x70b7f0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x70b7f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x70b7f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x70b7f8` | **CBRANCH** | `` | `(ram, 0x70b800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x70b7fc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 119 | `0x70b7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x70b800` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x70b804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 122 | `0x70b804` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x70b808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x70b808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x70b814` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x70b814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x70b818` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 128 | `0x70b818` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x70b820` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x70b820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x70b828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x70b828` | **CBRANCH** | `` | `(ram, 0x70b830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x70b82c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 134 | `0x70b82c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x70b830` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x70b830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x70b844` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 138 | `0x70b844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x70b844` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x70b844` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4000, 8) | ? | — | 114 | 1160 | 1046 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1165 | 1102 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 238 | 260 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 749 | 647 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 749 | 657 |
| piVar2 | (register, 0x4000, 8) | ? | — | 222 | 749 | 527 |
| piVar2 | (register, 0x4000, 8) | ? | — | 142 | 154 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 164 | 176 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndFlee * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70b788 | CALL@0x70b788 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 46

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b688 | — |
| block_1 | BlockNode | B1 | 0x70b6bc | — |
| block_2 | BlockNode | B2 | 0x70b6c0 | — |
| block_3 | BlockNode | B3 | 0x70b734 | — |
| block_4 | BlockNode | B4 | 0x70b6f8 | — |
| block_5 | BlockNode | B5 | 0x70b75c | — |
| block_6 | BlockNode | B6 | 0x70b764 | — |
| block_7 | BlockNode | B7 | 0x70b768 | — |
| block_8 | BlockNode | B8 | 0x70b700 | — |
| block_9 | BlockNode | B9 | 0x70b710 | — |
| block_10 | BlockNode | B10 | 0x70b714 | — |
| block_11 | BlockNode | B11 | 0x70b788 | — |
| block_12 | BlockNode | B12 | 0x70b794 | — |
| block_13 | BlockNode | B13 | 0x70b798 | — |
| block_14 | BlockNode | B14 | 0x70b7cc | — |
| block_15 | BlockNode | B15 | 0x70b7d0 | — |
| block_16 | BlockNode | B16 | 0x70b7fc | — |
| block_17 | BlockNode | B17 | 0x70b800 | — |
| block_18 | BlockNode | B18 | 0x70b82c | — |
| block_19 | BlockNode | B19 | 0x70b830 | — |
| stmt_0 | StmtNode | load | 0x70b69c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70b69c | 1 |
| expr_3 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b69c | 2 |
| expr_5 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70b69c | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70b6a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70b6a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70b6a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70b6a4 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b6b8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70b6b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x70b6c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70b6bc | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70b6bc | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b6c0 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70b6c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b6c4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70b6d0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70b6d0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70b6d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b6d4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70b6dc | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b6dc | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70b6e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70b6e0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70b6e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b6e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70b6e8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b6e8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70b6ec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b6ec | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b6f0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70b6f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x70b734, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70b6f8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70b6f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70b6fc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70b6fc | 34 |
| expr_69 | ExprNode | None (ram, 0x70b75c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x70b700 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70b700 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70b70c | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x70b70c | 38 |
| expr_77 | ExprNode | None (ram, 0x70b714, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x70b710 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70b710 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b714 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70b718 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70b718 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x70b724 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70b724 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70b728 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70b728 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70b730 | 48 |
| expr_97 | ExprNode | None (ram, 0x70b788, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70b734 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70b734 | 50 |
| expr_101 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70b734 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70b734 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x70b73c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70b73c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x70b740 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70b740 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_114 | StmtNode | call | 0x70b758 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2c2, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x70b758 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70b758 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70b758 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70b760 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x70b760 | 62 |
| expr_125 | ExprNode | None (ram, 0x70b768, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70b764 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70b764 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70b768 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70b76c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70b76c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_136 | StmtNode | store | 0x70b77c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70b77c | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_140 | StmtNode | call | 0x70b780 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70b780 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_144 | StmtNode | call | 0x70b788 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70b788 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70b788 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70b788 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x70b790 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x70b790 | 77 |
| expr_155 | ExprNode | None (ram, 0x70b798, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x70b794 | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70b794 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70b798 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x70b79c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70b79c | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | load | 0x70b7a0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70b7a0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70b7a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70b7a0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x70b7ac | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x70b7ac | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x70b7ac | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70b7ac | 90 |
| expr_181 | ExprNode | (unique, 0x100001da, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x70b7b0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70b7b0 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70b7b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70b7b0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_190 | StmtNode | store | 0x70b7b4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70b7b4 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_194 | StmtNode | call | 0x70b7b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x70b7b8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_198 | StmtNode | call | 0x70b7c0 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70b7c0 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x70b7c8 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x70b7c8 | 102 |
| expr_205 | ExprNode | None (ram, 0x70b7d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x70b7cc | 103 |
| expr_207 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70b7cc | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x70b7d0 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_212 | StmtNode | call | 0x70b7d4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70b7d4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_216 | StmtNode | load | 0x70b7d8 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70b7d8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | store | 0x70b7e4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x70b7e4 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_224 | StmtNode | call | 0x70b7e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70b7e8 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_228 | StmtNode | call | 0x70b7f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70b7f0 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70b7f8 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x70b7f8 | 117 |
| expr_235 | ExprNode | None (ram, 0x70b800, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | call | 0x70b7fc | 118 |
| expr_237 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70b7fc | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x70b800 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_242 | StmtNode | call | 0x70b804 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70b804 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_246 | StmtNode | load | 0x70b808 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70b808 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | store | 0x70b814 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x70b814 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xab, 4) | — | — |
| stmt_254 | StmtNode | call | 0x70b818 | 127 |
| expr_255 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x70b818 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | call | 0x70b820 | 129 |
| expr_259 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x70b820 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x70b828 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x70b828 | 132 |
| expr_265 | ExprNode | None (ram, 0x70b830, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | call | 0x70b82c | 133 |
| expr_267 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70b82c | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x70b830 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x70b830 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_274 | StmtNode | call | 0x70b844 | 137 |
| expr_275 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | return | 0x70b844 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x70b844 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x70b844 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 1 | 0x70b69c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70b69c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70b69c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70b6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70b6a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70b6a4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70b6a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70b6b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70b6b8 | if ((unique, 0x31500, 1)) goto (ram, 0x70b6c0, 1) |  | (ram, 0x70b6c0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70b6bc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70b6bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70b6c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70b6c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70b6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70b6d0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70b6d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70b6d4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70b6d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70b6dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70b6dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70b6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 22 | 0x70b6e0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70b6e0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70b6e0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70b6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70b6e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70b6ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70b6ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70b6f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c2, 4) | inferred |
| 30 | 0x70b6f4 | if ((register, 0x108, 1)) goto (ram, 0x70b734, 1) |  | (ram, 0x70b734, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70b6f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70b6f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70b6fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70b6fc | if ((unique, 0x31600, 1)) goto (ram, 0x70b75c, 1) |  | (ram, 0x70b75c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x70b700 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x70b700 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x70b70c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x70b70c | if ((unique, 0x31500, 1)) goto (ram, 0x70b714, 1) |  | (ram, 0x70b714, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70b710 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x70b710 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x70b714 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x70b718 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70b718 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x70b724 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x70b724 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70b728 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x70b728 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x70b730 | branch((ram, 0x70b788, 1)) |  | (ram, 0x70b788, 1) | inferred |
| 49 | 0x70b734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 50 | 0x70b734 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70b734 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70b734 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70b73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70b73c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x70b740 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x70b740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 57 | 0x70b758 | (ram, 0x3239c0, 8)((const, 0x2c2, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2c2, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x70b758 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x70b758 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 60 | 0x70b758 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x70b760 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x70b760 | if ((unique, 0x31500, 1)) goto (ram, 0x70b768, 1) |  | (ram, 0x70b768, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x70b764 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x70b764 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 65 | 0x70b768 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x70b76c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x70b76c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 68 | 0x70b77c | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x70b77c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 70 | 0x70b780 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x70b780 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 72 | 0x70b788 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70b788 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x70b788 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x70b788 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x70b790 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x70b790 | if ((unique, 0x31500, 1)) goto (ram, 0x70b798, 1) |  | (ram, 0x70b798, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x70b794 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x70b794 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 80 | 0x70b798 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x70b79c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 82 | 0x70b79c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 83 | 0x70b7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x70b7a0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 85 | 0x70b7a0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70b7a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 87 | 0x70b7ac | *((unique, 0x100001da, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x70b7ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x70b7ac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x70b7ac | (unique, 0x100001da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001da, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x70b7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 92 | 0x70b7b0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 93 | 0x70b7b0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70b7b0 | (unique, 0x100001e2, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000015a, 8) | inferred |
| 95 | 0x70b7b4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 96 | 0x70b7b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 97 | 0x70b7b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 98 | 0x70b7b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 99 | 0x70b7c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x70b7c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 101 | 0x70b7c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 102 | 0x70b7c8 | if ((unique, 0x31500, 1)) goto (ram, 0x70b7d0, 1) |  | (ram, 0x70b7d0, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x70b7cc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 104 | 0x70b7cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 105 | 0x70b7d0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 106 | 0x70b7d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 107 | 0x70b7d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 108 | 0x70b7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x70b7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x70b7e4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x70b7e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 112 | 0x70b7e8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 113 | 0x70b7e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 114 | 0x70b7f0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x70b7f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 116 | 0x70b7f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 117 | 0x70b7f8 | if ((unique, 0x31500, 1)) goto (ram, 0x70b800, 1) |  | (ram, 0x70b800, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x70b7fc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 119 | 0x70b7fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 120 | 0x70b800 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 121 | 0x70b804 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 122 | 0x70b804 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 123 | 0x70b808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x70b808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x70b814 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x70b814 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xab, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xab, 4) | inferred |
| 127 | 0x70b818 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 128 | 0x70b818 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 129 | 0x70b820 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x70b820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 131 | 0x70b828 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 132 | 0x70b828 | if ((unique, 0x31500, 1)) goto (ram, 0x70b830, 1) |  | (ram, 0x70b830, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x70b82c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 134 | 0x70b82c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 135 | 0x70b830 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 136 | 0x70b830 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 137 | 0x70b844 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 138 | 0x70b844 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x70b844 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd3, 4) | inferred |
| 140 | 0x70b844 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x70b688\n0x70b6b8"]
    BB1["Block 1\n0x70b6bc\n0x70b6bc"]
    BB2["Block 2\n0x70b6c0\n0x70b6f4"]
    BB3["Block 3\n0x70b734\n0x70b758"]
    BB4["Block 4\n0x70b6f8\n0x70b6fc"]
    BB5["Block 5\n0x70b75c\n0x70b760"]
    BB6["Block 6\n0x70b764\n0x70b764"]
    BB7["Block 7\n0x70b768\n0x70b784"]
    BB8["Block 8\n0x70b700\n0x70b70c"]
    BB9["Block 9\n0x70b710\n0x70b710"]
    BB10["Block 10\n0x70b714\n0x70b730"]
    BB11["Block 11\n0x70b788\n0x70b790"]
    BB12["Block 12\n0x70b794\n0x70b794"]
    BB13["Block 13\n0x70b798\n0x70b7c8"]
    BB14["Block 14\n0x70b7cc\n0x70b7cc"]
    BB15["Block 15\n0x70b7d0\n0x70b7f8"]
    BB16["Block 16\n0x70b7fc\n0x70b7fc"]
    BB17["Block 17\n0x70b800\n0x70b828"]
    BB18["Block 18\n0x70b82c\n0x70b82c"]
    BB19["Block 19\n0x70b830\n0x70b844"]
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
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b688 | 0x70b6b8 | 0 | 2 |
| 1 | 0x70b6bc | 0x70b6bc | 1 | 1 |
| 2 | 0x70b6c0 | 0x70b6f4 | 2 | 2 |
| 3 | 0x70b734 | 0x70b758 | 1 | 0 |
| 4 | 0x70b6f8 | 0x70b6fc | 1 | 2 |
| 5 | 0x70b75c | 0x70b760 | 1 | 2 |
| 6 | 0x70b764 | 0x70b764 | 1 | 1 |
| 7 | 0x70b768 | 0x70b784 | 2 | 1 |
| 8 | 0x70b700 | 0x70b70c | 1 | 2 |
| 9 | 0x70b710 | 0x70b710 | 1 | 1 |
| 10 | 0x70b714 | 0x70b730 | 2 | 1 |
| 11 | 0x70b788 | 0x70b790 | 2 | 2 |
| 12 | 0x70b794 | 0x70b794 | 1 | 1 |
| 13 | 0x70b798 | 0x70b7c8 | 2 | 2 |
| 14 | 0x70b7cc | 0x70b7cc | 1 | 1 |
| 15 | 0x70b7d0 | 0x70b7f8 | 2 | 2 |
| 16 | 0x70b7fc | 0x70b7fc | 1 | 1 |
| 17 | 0x70b800 | 0x70b828 | 2 | 2 |
| 18 | 0x70b82c | 0x70b82c | 1 | 1 |
| 19 | 0x70b830 | 0x70b844 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x70b688\n0x70b6bb"]
    BB1["Block 1\n0x70b6bc\n0x70b6bf"]
    BB2["Block 2\n0x70b6c0\n0x70b6f7"]
    BB3["Block 3\n0x70b6f8\n0x70b6ff"]
    BB4["Block 4\n0x70b700\n0x70b70f"]
    BB5["Block 5\n0x70b710\n0x70b713"]
    BB6["Block 6\n0x70b714\n0x70b733"]
    BB7["Block 7\n0x70b734\n0x70b75b"]
    BB8["Block 8\n0x70b75c\n0x70b763"]
    BB9["Block 9\n0x70b764\n0x70b767"]
    BB10["Block 10\n0x70b768\n0x70b787"]
    BB11["Block 11\n0x70b788\n0x70b793"]
    BB12["Block 12\n0x70b794\n0x70b797"]
    BB13["Block 13\n0x70b798\n0x70b7cb"]
    BB14["Block 14\n0x70b7cc\n0x70b7cf"]
    BB15["Block 15\n0x70b7d0\n0x70b7fb"]
    BB16["Block 16\n0x70b7fc\n0x70b7ff"]
    BB17["Block 17\n0x70b800\n0x70b82b"]
    BB18["Block 18\n0x70b82c\n0x70b82f"]
    BB19["Block 19\n0x70b830\n0x70b847"]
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
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b688 | 0x70b6bb | 13 |
| 1 | 0x70b6bc | 0x70b6bf | 1 |
| 2 | 0x70b6c0 | 0x70b6f7 | 14 |
| 3 | 0x70b6f8 | 0x70b6ff | 2 |
| 4 | 0x70b700 | 0x70b70f | 4 |
| 5 | 0x70b710 | 0x70b713 | 1 |
| 6 | 0x70b714 | 0x70b733 | 8 |
| 7 | 0x70b734 | 0x70b75b | 10 |
| 8 | 0x70b75c | 0x70b763 | 2 |
| 9 | 0x70b764 | 0x70b767 | 1 |
| 10 | 0x70b768 | 0x70b787 | 8 |
| 11 | 0x70b788 | 0x70b793 | 3 |
| 12 | 0x70b794 | 0x70b797 | 1 |
| 13 | 0x70b798 | 0x70b7cb | 13 |
| 14 | 0x70b7cc | 0x70b7cf | 1 |
| 15 | 0x70b7d0 | 0x70b7fb | 11 |
| 16 | 0x70b7fc | 0x70b7ff | 1 |
| 17 | 0x70b800 | 0x70b82b | 11 |
| 18 | 0x70b82c | 0x70b82f | 1 |
| 19 | 0x70b830 | 0x70b847 | 6 |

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
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndFlee * |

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
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |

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
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b6a4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70b6bc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b6c4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b6d4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b6dc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b6ec` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70b700` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70b710` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b718` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b728` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b740` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70b758` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70b764` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b76c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b780` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b788` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70b794` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b79c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b7b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b7c0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70b7cc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b7d4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b7e8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b7f0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70b7fc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b804` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b818` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b820` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70b82c` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b844` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d50` | — | — | INDIRECTION | No | Yes |
| `0x8f2f58` | — | — | DATA | No | Yes |
| `0x936570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
