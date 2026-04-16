# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764b0c` |
| **Signature** | `void Serialize(CTaskComplexSeekEntityAiming * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x764b0c` .. `0x764cdf` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1179
DWARF DIE: 107defd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntityAiming * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764b0c
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: void Serialize(CTaskComplexSeekEntityAiming * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: GettPoolObjRef @ 0x331a00 | (global)
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1179
   DWARF DIE: 107defd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSeekEntityAiming * this) */

void __thiscall CTaskComplexSeekEntityAiming::Serialize(CTaskComplexSeekEntityAiming *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  float *pfVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar3 != 0x3a5) {
    iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x3a5,iVar3);
    return;
  }
  if (this->m_pTargetEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int entType@[???] */
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
    CVar2 = this->m_pTargetEntity->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pTargetEntity;
    bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else if (bVar1 == 4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolObjRef((CObject *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_00764c74;
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolPedRef(ped);
    }
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = iVar3;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  }
  free(piVar4);
LAB_00764c74:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar5 = malloc(4);
  *pfVar5 = this->m_fSeekRadius;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
  free(pfVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar5 = malloc(4);
  *pfVar5 = this->m_fAimRadius;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
  free(pfVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 1 | `0x764b20` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x764b20` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x764b20` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x764b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x764b24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x764b28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x764b28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x764b3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x764b3c` | **CBRANCH** | `` | `(ram, 0x764b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x764b40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x764b40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x764b44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x764b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x764b48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x764b54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x764b54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x764b58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x764b58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x764b60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x764b60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x764b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 22 | `0x764b64` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x764b64` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764b64` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x764b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x764b6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x764b70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x764b70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x764b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a5, 4)` | Integer inequality comparison (!=) |
| 30 | `0x764b78` | **CBRANCH** | `` | `(ram, 0x764be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x764b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x764b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x764b80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x764b80` | **CBRANCH** | `` | `(ram, 0x764c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x764b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x764b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x764b8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x764b8c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001d4, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x764b8c` | **CAST** | `(unique, 0x100001d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x764b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x764b90` | **CBRANCH** | `` | `(ram, 0x764b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x764b94` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x764b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x764b98` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x764b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x764b9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x764ba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x764ba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x764bac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x764bac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x764bb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x764bb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x764bb8` | **LOAD** | `(unique, 0x100001d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x764bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x764bb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 56 | `0x764bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x764bbc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x764bbc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x764bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000184, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x764bc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x764bc0` | **CAST** | `(unique, 0x100001dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x764bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x764bc8` | **CBRANCH** | `` | `(ram, 0x764c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x764bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 65 | `0x764bd0` | **CBRANCH** | `` | `(ram, 0x764c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x764bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 67 | `0x764bd8` | **CBRANCH** | `` | `(ram, 0x764c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x764bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x764bdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x764be0` | **BRANCH** | `` | `(ram, 0x764c44, 1)` | Unconditional jump to target address |
| 71 | `0x764be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 72 | `0x764be4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x764be4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x764be4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x764bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x764bec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x764bf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x764bf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x764c08` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3a5, 4), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x764c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x764c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x764c08` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x764c10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x764c10` | **CBRANCH** | `` | `(ram, 0x764c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x764c14` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 86 | `0x764c14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x764c18` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x764c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x764c1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x764c28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x764c28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x764c2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 93 | `0x764c2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x764c34` | **BRANCH** | `` | `(ram, 0x764c70, 1)` | Unconditional jump to target address |
| 95 | `0x764c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x100001de, 8)` | Direct function call |
| 96 | `0x764c38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x764c38` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x764c3c` | **BRANCH** | `` | `(ram, 0x764c44, 1)` | Unconditional jump to target address |
| 99 | `0x764c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x100001e6, 8)` | Direct function call |
| 100 | `0x764c40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x764c40` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x764c44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x764c44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x764c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x764c4c` | **CBRANCH** | `` | `(ram, 0x764c54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x764c50` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x764c50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x764c54` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x764c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x764c58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x764c64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 112 | `0x764c64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x764c68` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x764c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x764c70` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x764c70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x764c70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x764c70` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x764c74` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x764c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x764c78` | **CBRANCH** | `` | `(ram, 0x764c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x764c7c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 123 | `0x764c7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x764c80` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x764c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 126 | `0x764c84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x764c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x764c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x764c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x764c94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x764c98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 132 | `0x764c98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x764ca0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x764ca0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x764ca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x764ca8` | **CBRANCH** | `` | `(ram, 0x764cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x764cac` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 138 | `0x764cac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x764cb0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x764cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 141 | `0x764cb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x764cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x764cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x764cc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x764cc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x764cc8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 147 | `0x764cc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x764cdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x764cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x764cdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x764cdc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 146 | 1303 | 1157 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 167 | 803 | 636 |
| piVar4 | (register, 0x4000, 8) | ? | — | 158 | 803 | 645 |
| piVar4 | (register, 0x4000, 8) | ? | — | 245 | 803 | 558 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 262 | 284 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 981 | 819 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 981 | 835 |
| iVar3 | (register, 0x4000, 4) | ? | — | 232 | 981 | 749 |
| iVar3 | (register, 0x4000, 4) | ? | — | 234 | 981 | 747 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 177 | 189 | 12 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 199 | 229 | 30 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1286 | 1223 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1299 | 1218 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1225 | 1109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAiming * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x764c70 | CALL@0x764c70 |
| iVar3 | (register, 0x4000, 4) | 0x764c44 | STORE@0x764c64 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 60

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764b0c | — |
| block_1 | BlockNode | B1 | 0x764b40 | — |
| block_2 | BlockNode | B2 | 0x764b44 | — |
| block_3 | BlockNode | B3 | 0x764be4 | — |
| block_4 | BlockNode | B4 | 0x764b7c | — |
| block_5 | BlockNode | B5 | 0x764c0c | — |
| block_6 | BlockNode | B6 | 0x764c14 | — |
| block_7 | BlockNode | B7 | 0x764c18 | — |
| block_8 | BlockNode | B8 | 0x764b84 | — |
| block_9 | BlockNode | B9 | 0x764b94 | — |
| block_10 | BlockNode | B10 | 0x764b98 | — |
| block_11 | BlockNode | B11 | 0x764c38 | — |
| block_12 | BlockNode | B12 | 0x764bcc | — |
| block_13 | BlockNode | B13 | 0x764c40 | — |
| block_14 | BlockNode | B14 | 0x764bd4 | — |
| block_15 | BlockNode | B15 | 0x764bdc | — |
| block_16 | BlockNode | B16 | 0x764c44 | — |
| block_17 | BlockNode | B17 | 0x764c50 | — |
| block_18 | BlockNode | B18 | 0x764c54 | — |
| block_19 | BlockNode | B19 | 0x764c70 | — |
| block_20 | BlockNode | B20 | 0x764c74 | — |
| block_21 | BlockNode | B21 | 0x764c7c | — |
| block_22 | BlockNode | B22 | 0x764c80 | — |
| block_23 | BlockNode | B23 | 0x764cac | — |
| block_24 | BlockNode | B24 | 0x764cb0 | — |
| stmt_0 | StmtNode | load | 0x764b20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x764b20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764b20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764b20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x764b24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764b24 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x764b28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764b28 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x764b3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x764b3c | 9 |
| expr_19 | ExprNode | None (ram, 0x764b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x764b40 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x764b40 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x764b44 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x764b48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764b48 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x764b54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x764b54 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x764b58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x764b58 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x764b60 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x764b60 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x764b64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764b64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764b64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764b64 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x764b6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x764b6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x764b70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764b70 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x764b74 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a5, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x764b78 | 30 |
| expr_61 | ExprNode | None (ram, 0x764be4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x764b7c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x764b7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764b80 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x764b80 | 34 |
| expr_69 | ExprNode | None (ram, 0x764c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x764b84 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764b84 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764b8c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x764b8c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x100001d4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x764b8c | 39 |
| expr_79 | ExprNode | (unique, 0x100001d4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x764b90 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x764b90 | 41 |
| expr_83 | ExprNode | None (ram, 0x764b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x764b94 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764b94 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x764b98 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x764b9c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x764b9c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x764ba8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x764ba8 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x764bac | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x764bac | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x764bb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x764bb4 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x764bb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x764bb8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x764bb8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_112 | StmtNode | load | 0x764bbc | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764bbc | 57 |
| expr_115 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x764bbc | 58 |
| expr_117 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x764bbc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000184, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x764bc0 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001dd, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x764bc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x764bc4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x764bc8 | 63 |
| expr_127 | ExprNode | None (ram, 0x764c38, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x764bcc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x764bd0 | 65 |
| expr_131 | ExprNode | None (ram, 0x764c40, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x764bd4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x764bd8 | 67 |
| expr_135 | ExprNode | None (ram, 0x764c74, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x764bdc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x764bdc | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x764be0 | 70 |
| expr_141 | ExprNode | None (ram, 0x764c44, 1) | — | — |
| stmt_142 | StmtNode | load | 0x764be4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x764be4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x764be4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x764be4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x764bec | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x764bec | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x764bf0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x764bf0 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x106, 4) | — | — |
| stmt_158 | StmtNode | call | 0x764c08 | 79 |
| expr_159 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3a5, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | return | 0x764c08 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x764c08 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x764c08 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x764c10 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x764c10 | 84 |
| expr_169 | ExprNode | None (ram, 0x764c18, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x764c14 | 85 |
| expr_171 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x764c14 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x764c18 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | call | 0x764c1c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x764c1c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf5, 4) | — | — |
| stmt_180 | StmtNode | store | 0x764c28 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x764c28 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_184 | StmtNode | call | 0x764c2c | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x764c2c | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x764c34 | 94 |
| expr_189 | ExprNode | None (ram, 0x764c70, 1) | — | — |
| stmt_190 | StmtNode | call | 0x764c38 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x100001de, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x764c38 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x764c38 | 97 |
| expr_195 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x764c3c | 98 |
| expr_197 | ExprNode | None (ram, 0x764c44, 1) | — | — |
| stmt_198 | StmtNode | call | 0x764c40 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x764c40 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x764c40 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x764c44 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x764c44 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x764c4c | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x764c4c | 105 |
| expr_211 | ExprNode | None (ram, 0x764c54, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x764c50 | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x764c50 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x764c54 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x764c58 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x764c58 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x764c64 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x764c64 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | call | 0x764c68 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x764c68 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_230 | StmtNode | call | 0x764c70 | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x764c70 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x764c70 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x764c70 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x764c74 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x764c78 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x764c78 | 121 |
| expr_243 | ExprNode | None (ram, 0x764c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x764c7c | 122 |
| expr_245 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x764c7c | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x764c80 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | call | 0x764c84 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x764c84 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | load | 0x764c88 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x764c88 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | store | 0x764c94 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x764c94 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_262 | StmtNode | call | 0x764c98 | 131 |
| expr_263 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x764c98 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_266 | StmtNode | call | 0x764ca0 | 133 |
| expr_267 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x764ca0 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x764ca8 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x764ca8 | 136 |
| expr_273 | ExprNode | None (ram, 0x764cb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | call | 0x764cac | 137 |
| expr_275 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x764cac | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x764cb0 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | call | 0x764cb4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x764cb4 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_284 | StmtNode | load | 0x764cb8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x764cb8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | store | 0x764cc4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x764cc4 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_292 | StmtNode | call | 0x764cc8 | 146 |
| expr_293 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x764cc8 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x764cdc | 148 |
| expr_297 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | return | 0x764cdc | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x764cdc | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x764cdc | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 1 | 0x764b20 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x764b20 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 3 | 0x764b20 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 4 | 0x764b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x764b24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x764b28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x764b28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x764b3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x764b3c | if ((unique, 0x31500, 1)) goto (ram, 0x764b44, 1) |  | (ram, 0x764b44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x764b40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x764b40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x764b44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x764b48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x764b48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x764b54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x764b54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x764b58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x764b58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x764b60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x764b60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x764b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 22 | 0x764b64 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x764b64 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x764b64 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x764b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x764b6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x764b70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x764b70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x764b74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3a5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a5, 4) | inferred |
| 30 | 0x764b78 | if ((register, 0x108, 1)) goto (ram, 0x764be4, 1) |  | (ram, 0x764be4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x764b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x764b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x764b80 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x764b80 | if ((unique, 0x31600, 1)) goto (ram, 0x764c0c, 1) |  | (ram, 0x764c0c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x764b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x764b84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x764b8c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x764b8c | (register, 0x4040, 4) = int_zext((unique, 0x100001d4, 1)) | (register, 0x4040, 4) | (unique, 0x100001d4, 1) | inferred |
| 39 | 0x764b8c | (unique, 0x100001d4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001d4, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x764b90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x764b90 | if ((unique, 0x31500, 1)) goto (ram, 0x764b98, 1) |  | (ram, 0x764b98, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x764b94 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x764b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x764b98 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x764b9c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x764b9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x764ba8 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x764ba8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x764bac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x764bac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x764bb4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x764bb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x764bb8 | (unique, 0x100001d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x764bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x764bb8 | (register, 0x4000, 8) = cast((unique, 0x100001d5, 8)) | (register, 0x4000, 8) | (unique, 0x100001d5, 8) | inferred |
| 56 | 0x764bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x764bbc | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x764bbc | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x764bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000184, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x764bc0 | (unique, 0x24300, 1) = int_and((unique, 0x100001dd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001dd, 1), (const, 0x7, 1) | inferred |
| 61 | 0x764bc0 | (unique, 0x100001dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001dd, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x764bc4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x764bc8 | if ((register, 0x108, 1)) goto (ram, 0x764c38, 1) |  | (ram, 0x764c38, 1), (register, 0x108, 1) | inferred |
| 64 | 0x764bcc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 65 | 0x764bd0 | if ((register, 0x108, 1)) goto (ram, 0x764c40, 1) |  | (ram, 0x764c40, 1), (register, 0x108, 1) | inferred |
| 66 | 0x764bd4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x764bd8 | if ((register, 0x108, 1)) goto (ram, 0x764c74, 1) |  | (ram, 0x764c74, 1), (register, 0x108, 1) | inferred |
| 68 | 0x764bdc | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x764bdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 70 | 0x764be0 | branch((ram, 0x764c44, 1)) |  | (ram, 0x764c44, 1) | inferred |
| 71 | 0x764be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 72 | 0x764be4 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x764be4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x764be4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 75 | 0x764bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x764bec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x764bf0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x764bf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x106, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x106, 4) | inferred |
| 79 | 0x764c08 | (ram, 0x3239c0, 8)((const, 0x3a5, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3a5, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x764c08 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x764c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11c, 4) | inferred |
| 82 | 0x764c08 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x764c10 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x764c10 | if ((unique, 0x31500, 1)) goto (ram, 0x764c18, 1) |  | (ram, 0x764c18, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x764c14 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 86 | 0x764c14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf2, 4) | inferred |
| 87 | 0x764c18 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 88 | 0x764c1c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x764c1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf5, 4) | inferred |
| 90 | 0x764c28 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 91 | 0x764c28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 92 | 0x764c2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 93 | 0x764c2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 94 | 0x764c34 | branch((ram, 0x764c70, 1)) |  | (ram, 0x764c70, 1) | inferred |
| 95 | 0x764c38 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x100001de, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x100001de, 8) | inferred |
| 96 | 0x764c38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 97 | 0x764c38 | (unique, 0x100001de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x764c3c | branch((ram, 0x764c44, 1)) |  | (ram, 0x764c44, 1) | inferred |
| 99 | 0x764c40 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x100001e6, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x100001e6, 8) | inferred |
| 100 | 0x764c40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 101 | 0x764c40 | (unique, 0x100001e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x764c44 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x764c44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x764c4c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x764c4c | if ((unique, 0x31500, 1)) goto (ram, 0x764c54, 1) |  | (ram, 0x764c54, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x764c50 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x764c50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 108 | 0x764c54 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x764c58 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x764c58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 111 | 0x764c64 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 112 | 0x764c64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 113 | 0x764c68 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x764c68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 115 | 0x764c70 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x764c70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x764c70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 118 | 0x764c70 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x764c74 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 120 | 0x764c78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x764c78 | if ((unique, 0x31500, 1)) goto (ram, 0x764c80, 1) |  | (ram, 0x764c80, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x764c7c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 123 | 0x764c7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 124 | 0x764c80 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x764c84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 126 | 0x764c84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 127 | 0x764c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x764c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 129 | 0x764c94 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x764c94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 131 | 0x764c98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 132 | 0x764c98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 133 | 0x764ca0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x764ca0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 135 | 0x764ca8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 136 | 0x764ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x764cb0, 1) |  | (ram, 0x764cb0, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x764cac | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 138 | 0x764cac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 139 | 0x764cb0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 140 | 0x764cb4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 141 | 0x764cb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 142 | 0x764cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x764cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 144 | 0x764cc4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x764cc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 146 | 0x764cc8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 147 | 0x764cc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 148 | 0x764cdc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x764cdc | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x764cdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 151 | 0x764cdc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x764b0c\n0x764b3c"]
    BB1["Block 1\n0x764b40\n0x764b40"]
    BB2["Block 2\n0x764b44\n0x764b78"]
    BB3["Block 3\n0x764be4\n0x764c08"]
    BB4["Block 4\n0x764b7c\n0x764b80"]
    BB5["Block 5\n0x764c0c\n0x764c10"]
    BB6["Block 6\n0x764c14\n0x764c14"]
    BB7["Block 7\n0x764c18\n0x764c34"]
    BB8["Block 8\n0x764b84\n0x764b90"]
    BB9["Block 9\n0x764b94\n0x764b94"]
    BB10["Block 10\n0x764b98\n0x764bc8"]
    BB11["Block 11\n0x764c38\n0x764c3c"]
    BB12["Block 12\n0x764bcc\n0x764bd0"]
    BB13["Block 13\n0x764c40\n0x764c40"]
    BB14["Block 14\n0x764bd4\n0x764bd8"]
    BB15["Block 15\n0x764bdc\n0x764be0"]
    BB16["Block 16\n0x764c44\n0x764c4c"]
    BB17["Block 17\n0x764c50\n0x764c50"]
    BB18["Block 18\n0x764c54\n0x764c6c"]
    BB19["Block 19\n0x764c70\n0x764c70"]
    BB20["Block 20\n0x764c74\n0x764c78"]
    BB21["Block 21\n0x764c7c\n0x764c7c"]
    BB22["Block 22\n0x764c80\n0x764ca8"]
    BB23["Block 23\n0x764cac\n0x764cac"]
    BB24["Block 24\n0x764cb0\n0x764cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764b0c | 0x764b3c | 0 | 2 |
| 1 | 0x764b40 | 0x764b40 | 1 | 1 |
| 2 | 0x764b44 | 0x764b78 | 2 | 2 |
| 3 | 0x764be4 | 0x764c08 | 1 | 0 |
| 4 | 0x764b7c | 0x764b80 | 1 | 2 |
| 5 | 0x764c0c | 0x764c10 | 1 | 2 |
| 6 | 0x764c14 | 0x764c14 | 1 | 1 |
| 7 | 0x764c18 | 0x764c34 | 2 | 1 |
| 8 | 0x764b84 | 0x764b90 | 1 | 2 |
| 9 | 0x764b94 | 0x764b94 | 1 | 1 |
| 10 | 0x764b98 | 0x764bc8 | 2 | 2 |
| 11 | 0x764c38 | 0x764c3c | 1 | 1 |
| 12 | 0x764bcc | 0x764bd0 | 1 | 2 |
| 13 | 0x764c40 | 0x764c40 | 1 | 1 |
| 14 | 0x764bd4 | 0x764bd8 | 1 | 2 |
| 15 | 0x764bdc | 0x764be0 | 1 | 1 |
| 16 | 0x764c44 | 0x764c4c | 3 | 2 |
| 17 | 0x764c50 | 0x764c50 | 1 | 1 |
| 18 | 0x764c54 | 0x764c6c | 2 | 1 |
| 19 | 0x764c70 | 0x764c70 | 2 | 1 |
| 20 | 0x764c74 | 0x764c78 | 2 | 2 |
| 21 | 0x764c7c | 0x764c7c | 1 | 1 |
| 22 | 0x764c80 | 0x764ca8 | 2 | 2 |
| 23 | 0x764cac | 0x764cac | 1 | 1 |
| 24 | 0x764cb0 | 0x764cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x764b0c\n0x764b3f"]
    BB1["Block 1\n0x764b40\n0x764b43"]
    BB2["Block 2\n0x764b44\n0x764b7b"]
    BB3["Block 3\n0x764b7c\n0x764b83"]
    BB4["Block 4\n0x764b84\n0x764b93"]
    BB5["Block 5\n0x764b94\n0x764b97"]
    BB6["Block 6\n0x764b98\n0x764bcb"]
    BB7["Block 7\n0x764bcc\n0x764bd3"]
    BB8["Block 8\n0x764bd4\n0x764bdb"]
    BB9["Block 9\n0x764bdc\n0x764be3"]
    BB10["Block 10\n0x764be4\n0x764c0b"]
    BB11["Block 11\n0x764c0c\n0x764c13"]
    BB12["Block 12\n0x764c14\n0x764c17"]
    BB13["Block 13\n0x764c18\n0x764c37"]
    BB14["Block 14\n0x764c38\n0x764c3f"]
    BB15["Block 15\n0x764c40\n0x764c43"]
    BB16["Block 16\n0x764c44\n0x764c4f"]
    BB17["Block 17\n0x764c50\n0x764c53"]
    BB18["Block 18\n0x764c54\n0x764c6f"]
    BB19["Block 19\n0x764c70\n0x764c73"]
    BB20["Block 20\n0x764c74\n0x764c7b"]
    BB21["Block 21\n0x764c7c\n0x764c7f"]
    BB22["Block 22\n0x764c80\n0x764cab"]
    BB23["Block 23\n0x764cac\n0x764caf"]
    BB24["Block 24\n0x764cb0\n0x764cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764b0c | 0x764b3f | 13 |
| 1 | 0x764b40 | 0x764b43 | 1 |
| 2 | 0x764b44 | 0x764b7b | 14 |
| 3 | 0x764b7c | 0x764b83 | 2 |
| 4 | 0x764b84 | 0x764b93 | 4 |
| 5 | 0x764b94 | 0x764b97 | 1 |
| 6 | 0x764b98 | 0x764bcb | 13 |
| 7 | 0x764bcc | 0x764bd3 | 2 |
| 8 | 0x764bd4 | 0x764bdb | 2 |
| 9 | 0x764bdc | 0x764be3 | 2 |
| 10 | 0x764be4 | 0x764c0b | 10 |
| 11 | 0x764c0c | 0x764c13 | 2 |
| 12 | 0x764c14 | 0x764c17 | 1 |
| 13 | 0x764c18 | 0x764c37 | 8 |
| 14 | 0x764c38 | 0x764c3f | 2 |
| 15 | 0x764c40 | 0x764c43 | 1 |
| 16 | 0x764c44 | 0x764c4f | 3 |
| 17 | 0x764c50 | 0x764c53 | 1 |
| 18 | 0x764c54 | 0x764c6f | 7 |
| 19 | 0x764c70 | 0x764c73 | 1 |
| 20 | 0x764c74 | 0x764c7b | 2 |
| 21 | 0x764c7c | 0x764c7f | 1 |
| 22 | 0x764c80 | 0x764cab | 11 |
| 23 | 0x764cac | 0x764caf | 1 |
| 24 | 0x764cb0 | 0x764cdf | 12 |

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
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 4 | 19 |
| 4 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAiming * |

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
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x3259a0, 8) |
| call_arg | callee: (ram, 0x331a00, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |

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
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
    GettPoolObjRef_callee["GettPoolObjRef"]
    Serialize -->|"call"| GettPoolObjRef_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764b28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x764b40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764b48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764b58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x764b60` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764b70` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x764b94` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764b9c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764bac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x764bb4` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x764bdc` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764bf0` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x764c08` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x764c14` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764c1c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764c2c` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x764c38` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x764c40` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x764c50` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764c58` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764c68` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x764c70` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x764c7c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764c84` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764c98` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x764ca0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x764cac` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x764cb4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x764cc8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x764cdc` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842f8` | — | — | INDIRECTION | No | Yes |
| `0x900ea8` | — | — | DATA | No | Yes |
| `0x93b528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::Serialize | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
