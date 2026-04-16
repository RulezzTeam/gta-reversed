# Function: `Serialize`

> **Qualified Name:** `CTaskComplexEvasiveCower::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721af8` |
| **Signature** | `void Serialize(CTaskComplexEvasiveCower * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x721af8` .. `0x721ca3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:801
DWARF DIE: f5c2c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexEvasiveCower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721af8
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: void Serialize(CTaskComplexEvasiveCower * this)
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
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: byte | byte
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:801
   DWARF DIE: f5c2c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexEvasiveCower * this) */

void __thiscall CTaskComplexEvasiveCower::Serialize(CTaskComplexEvasiveCower *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  undefined8 *pData_00;
  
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
  if (iVar3 != 0x200) {
    iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x200,iVar3);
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
      if (bVar1 != 3) goto LAB_00721c60;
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
LAB_00721c60:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  pData_00 = malloc(0xc);
  *(RwReal *)(pData_00 + 1) = (this->m_vMoveDir).super_RwV3d.z;
  *pData_00 = *(undefined8 *)&(this->m_vMoveDir).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
  free(pData_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 1 | `0x721b0c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x721b0c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721b0c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x721b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x721b10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x721b14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x721b14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x721b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x721b28` | **CBRANCH** | `` | `(ram, 0x721b30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x721b2c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x721b2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x721b30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x721b34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x721b34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x721b40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x721b40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x721b44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x721b44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x721b4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x721b4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x721b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 22 | `0x721b50` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x721b50` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721b50` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x721b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x721b5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x721b5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x721b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer inequality comparison (!=) |
| 30 | `0x721b64` | **CBRANCH** | `` | `(ram, 0x721bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x721b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x721b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x721b6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x721b6c` | **CBRANCH** | `` | `(ram, 0x721bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x721b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x721b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x721b78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x721b78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001df, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x721b78` | **CAST** | `(unique, 0x100001df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x721b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x721b7c` | **CBRANCH** | `` | `(ram, 0x721b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x721b80` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x721b80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x721b84` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x721b88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x721b88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x721b94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x721b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x721b98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x721b98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x721ba0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x721ba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x721ba4` | **LOAD** | `(unique, 0x100001e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x721ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x721ba4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 56 | `0x721ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x721ba8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x721ba8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x721ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x721bac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e8, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x721bac` | **CAST** | `(unique, 0x100001e8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x721bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x721bb4` | **CBRANCH** | `` | `(ram, 0x721c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x721bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 65 | `0x721bbc` | **CBRANCH** | `` | `(ram, 0x721c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x721bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 67 | `0x721bc4` | **CBRANCH** | `` | `(ram, 0x721c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x721bc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x721bc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x721bcc` | **BRANCH** | `` | `(ram, 0x721c30, 1)` | Unconditional jump to target address |
| 71 | `0x721bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 72 | `0x721bd0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x721bd0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x721bd0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x721bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x721bd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x721bdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x721bdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x721bf4` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x200, 4), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x721bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x721bf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x721bf4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x721bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x721bfc` | **CBRANCH** | `` | `(ram, 0x721c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x721c00` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 86 | `0x721c00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x721c04` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x721c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x721c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x721c14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x721c14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x721c18` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 93 | `0x721c18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x721c20` | **BRANCH** | `` | `(ram, 0x721c5c, 1)` | Unconditional jump to target address |
| 95 | `0x721c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 96 | `0x721c24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x721c24` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x721c28` | **BRANCH** | `` | `(ram, 0x721c30, 1)` | Unconditional jump to target address |
| 99 | `0x721c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 100 | `0x721c2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x721c2c` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x721c30` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x721c30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x721c38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x721c38` | **CBRANCH** | `` | `(ram, 0x721c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x721c3c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x721c3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x721c40` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x721c44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x721c44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x721c50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 112 | `0x721c50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x721c54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x721c54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x721c5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x721c5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x721c5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x721c5c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x721c60` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x721c64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x721c64` | **CBRANCH** | `` | `(ram, 0x721c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x721c68` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 123 | `0x721c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x721c6c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x721c70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 126 | `0x721c70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x721c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x721c74` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x721c74` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x721c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x721c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 132 | `0x721c80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x721c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x721c80` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x721c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 136 | `0x721c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x721c84` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x721c84` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 139 | `0x721c88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 140 | `0x721c88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x721c8c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 142 | `0x721c8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x721ca0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x721ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x721ca0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x721ca0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 248 | 270 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 887 | 725 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 887 | 741 |
| iVar3 | (register, 0x4000, 4) | ? | — | 218 | 887 | 669 |
| iVar3 | (register, 0x4000, 4) | ? | — | 220 | 887 | 667 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 167 | 729 | 562 |
| piVar4 | (register, 0x4000, 8) | ? | — | 158 | 729 | 571 |
| piVar4 | (register, 0x4000, 8) | ? | — | 231 | 729 | 498 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 146 | 1179 | 1033 |
| pData_00 | (register, 0x4000, 8) | ? | — | 179 | 1157 | 978 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1158 | 1095 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1101 | 985 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1175 | 1094 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveCower * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x721c30 | STORE@0x721c50 |
| piVar4 | (register, 0x4000, 8) | 0x721c5c | CALL@0x721c5c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 57

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721af8 | — |
| block_1 | BlockNode | B1 | 0x721b2c | — |
| block_2 | BlockNode | B2 | 0x721b30 | — |
| block_3 | BlockNode | B3 | 0x721bd0 | — |
| block_4 | BlockNode | B4 | 0x721b68 | — |
| block_5 | BlockNode | B5 | 0x721bf8 | — |
| block_6 | BlockNode | B6 | 0x721c00 | — |
| block_7 | BlockNode | B7 | 0x721c04 | — |
| block_8 | BlockNode | B8 | 0x721b70 | — |
| block_9 | BlockNode | B9 | 0x721b80 | — |
| block_10 | BlockNode | B10 | 0x721b84 | — |
| block_11 | BlockNode | B11 | 0x721c24 | — |
| block_12 | BlockNode | B12 | 0x721bb8 | — |
| block_13 | BlockNode | B13 | 0x721c2c | — |
| block_14 | BlockNode | B14 | 0x721bc0 | — |
| block_15 | BlockNode | B15 | 0x721bc8 | — |
| block_16 | BlockNode | B16 | 0x721c30 | — |
| block_17 | BlockNode | B17 | 0x721c3c | — |
| block_18 | BlockNode | B18 | 0x721c40 | — |
| block_19 | BlockNode | B19 | 0x721c5c | — |
| block_20 | BlockNode | B20 | 0x721c60 | — |
| block_21 | BlockNode | B21 | 0x721c68 | — |
| block_22 | BlockNode | B22 | 0x721c6c | — |
| stmt_0 | StmtNode | load | 0x721b0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x721b0c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721b0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x721b0c | 3 |
| expr_7 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x721b10 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x721b10 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x721b14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x721b14 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x721b28 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x721b28 | 9 |
| expr_19 | ExprNode | None (ram, 0x721b30, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x721b2c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721b2c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x721b30 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x721b34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721b34 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x721b40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x721b40 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x721b44 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x721b44 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x721b4c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x721b4c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x721b50 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721b50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721b50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721b50 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x721b58 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721b58 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x721b5c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x721b5c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x721b60 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x721b64 | 30 |
| expr_61 | ExprNode | None (ram, 0x721bd0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x721b68 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x721b68 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721b6c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x721b6c | 34 |
| expr_69 | ExprNode | None (ram, 0x721bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x721b70 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x721b70 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721b78 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x721b78 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x100001df, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x721b78 | 39 |
| expr_79 | ExprNode | (unique, 0x100001df, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x721b7c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x721b7c | 41 |
| expr_83 | ExprNode | None (ram, 0x721b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x721b80 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x721b80 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x721b84 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x721b88 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x721b88 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x721b94 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x721b94 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x721b98 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x721b98 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x721ba0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x721ba0 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x721ba4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x721ba4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x721ba4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x721ba8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x721ba8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x721ba8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x721ba8 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721bac | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e8, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x721bac | 61 |
| expr_123 | ExprNode | (unique, 0x100001e8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x721bb0 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x721bb4 | 63 |
| expr_127 | ExprNode | None (ram, 0x721c24, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x721bb8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x721bbc | 65 |
| expr_131 | ExprNode | None (ram, 0x721c2c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x721bc0 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x721bc4 | 67 |
| expr_135 | ExprNode | None (ram, 0x721c60, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x721bc8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x721bc8 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x721bcc | 70 |
| expr_141 | ExprNode | None (ram, 0x721c30, 1) | — | — |
| stmt_142 | StmtNode | load | 0x721bd0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x721bd0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x721bd0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x721bd0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x721bd8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x721bd8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x721bdc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x721bdc | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_158 | StmtNode | call | 0x721bf4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x200, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | return | 0x721bf4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x721bf4 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x721bf4 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x721bfc | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x721bfc | 84 |
| expr_169 | ExprNode | None (ram, 0x721c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x721c00 | 85 |
| expr_171 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x721c00 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x721c04 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | call | 0x721c08 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x721c08 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_180 | StmtNode | store | 0x721c14 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x721c14 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_184 | StmtNode | call | 0x721c18 | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x721c18 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x721c20 | 94 |
| expr_189 | ExprNode | None (ram, 0x721c5c, 1) | — | — |
| stmt_190 | StmtNode | call | 0x721c24 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x721c24 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x721c24 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x721c28 | 98 |
| expr_197 | ExprNode | None (ram, 0x721c30, 1) | — | — |
| stmt_198 | StmtNode | call | 0x721c2c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x721c2c | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x721c2c | 101 |
| expr_203 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x721c30 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x721c30 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x721c38 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x721c38 | 105 |
| expr_211 | ExprNode | None (ram, 0x721c40, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x721c3c | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x721c3c | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x721c40 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x721c44 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x721c44 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x721c50 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x721c50 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | call | 0x721c54 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x721c54 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_230 | StmtNode | call | 0x721c5c | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x721c5c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x721c5c | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x721c5c | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x721c60 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x721c64 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x721c64 | 121 |
| expr_243 | ExprNode | None (ram, 0x721c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x721c68 | 122 |
| expr_245 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x721c68 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x721c6c | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | call | 0x721c70 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x721c70 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | load | 0x721c74 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x721c74 | 128 |
| expr_257 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x721c74 | 129 |
| expr_259 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x721c74 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x721c80 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x721c80 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x721c80 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x721c80 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | load | 0x721c84 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x721c84 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x721c84 | 137 |
| expr_275 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x721c84 | 138 |
| expr_277 | ExprNode | (unique, 0x10000201, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_278 | StmtNode | store | 0x721c88 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x721c88 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x721c8c | 141 |
| expr_283 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x721c8c | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_286 | StmtNode | call | 0x721ca0 | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | return | 0x721ca0 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x721ca0 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x721ca0 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 1 | 0x721b0c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x721b0c | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 3 | 0x721b0c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 4 | 0x721b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x721b10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x721b14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x721b14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x721b28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x721b28 | if ((unique, 0x31500, 1)) goto (ram, 0x721b30, 1) |  | (ram, 0x721b30, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x721b2c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x721b2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x721b30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x721b34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x721b34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x721b40 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x721b40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x721b44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x721b44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x721b4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x721b4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x721b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 22 | 0x721b50 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x721b50 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 24 | 0x721b50 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x721b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x721b58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x721b5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x721b5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x721b60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x200, 4) | inferred |
| 30 | 0x721b64 | if ((register, 0x108, 1)) goto (ram, 0x721bd0, 1) |  | (ram, 0x721bd0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x721b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x721b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x721b6c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x721b6c | if ((unique, 0x31600, 1)) goto (ram, 0x721bf8, 1) |  | (ram, 0x721bf8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x721b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x721b70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x721b78 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x721b78 | (register, 0x4040, 4) = int_zext((unique, 0x100001df, 1)) | (register, 0x4040, 4) | (unique, 0x100001df, 1) | inferred |
| 39 | 0x721b78 | (unique, 0x100001df, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001df, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x721b7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x721b7c | if ((unique, 0x31500, 1)) goto (ram, 0x721b84, 1) |  | (ram, 0x721b84, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x721b80 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x721b80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x721b84 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x721b88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x721b88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x721b94 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x721b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x721b98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x721b98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x721ba0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x721ba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x721ba4 | (unique, 0x100001e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x721ba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x721ba4 | (register, 0x4000, 8) = cast((unique, 0x100001e0, 8)) | (register, 0x4000, 8) | (unique, 0x100001e0, 8) | inferred |
| 56 | 0x721ba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x721ba8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x721ba8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 59 | 0x721ba8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x721bac | (unique, 0x24300, 1) = int_and((unique, 0x100001e8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e8, 1), (const, 0x7, 1) | inferred |
| 61 | 0x721bac | (unique, 0x100001e8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e8, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x721bb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x721bb4 | if ((register, 0x108, 1)) goto (ram, 0x721c24, 1) |  | (ram, 0x721c24, 1), (register, 0x108, 1) | inferred |
| 64 | 0x721bb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 65 | 0x721bbc | if ((register, 0x108, 1)) goto (ram, 0x721c2c, 1) |  | (ram, 0x721c2c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x721bc0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x721bc4 | if ((register, 0x108, 1)) goto (ram, 0x721c60, 1) |  | (ram, 0x721c60, 1), (register, 0x108, 1) | inferred |
| 68 | 0x721bc8 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x721bc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 70 | 0x721bcc | branch((ram, 0x721c30, 1)) |  | (ram, 0x721c30, 1) | inferred |
| 71 | 0x721bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 72 | 0x721bd0 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x721bd0 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 74 | 0x721bd0 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 75 | 0x721bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x721bd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x721bdc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x721bdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 79 | 0x721bf4 | (ram, 0x3239c0, 8)((const, 0x200, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x200, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x721bf4 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x721bf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 82 | 0x721bf4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x721bfc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x721bfc | if ((unique, 0x31500, 1)) goto (ram, 0x721c04, 1) |  | (ram, 0x721c04, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x721c00 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 86 | 0x721c00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 87 | 0x721c04 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 88 | 0x721c08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x721c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 90 | 0x721c14 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 91 | 0x721c14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 92 | 0x721c18 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 93 | 0x721c18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 94 | 0x721c20 | branch((ram, 0x721c5c, 1)) |  | (ram, 0x721c5c, 1) | inferred |
| 95 | 0x721c24 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x100001e9, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x100001e9, 8) | inferred |
| 96 | 0x721c24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 97 | 0x721c24 | (unique, 0x100001e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x721c28 | branch((ram, 0x721c30, 1)) |  | (ram, 0x721c30, 1) | inferred |
| 99 | 0x721c2c | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x100001f1, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x100001f1, 8) | inferred |
| 100 | 0x721c2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 101 | 0x721c2c | (unique, 0x100001f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x721c30 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x721c30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x721c38 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x721c38 | if ((unique, 0x31500, 1)) goto (ram, 0x721c40, 1) |  | (ram, 0x721c40, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x721c3c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x721c3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 108 | 0x721c40 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x721c44 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x721c44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 111 | 0x721c50 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 112 | 0x721c50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 113 | 0x721c54 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x721c54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 115 | 0x721c5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x721c5c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x721c5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 118 | 0x721c5c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x721c60 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 120 | 0x721c64 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x721c64 | if ((unique, 0x31500, 1)) goto (ram, 0x721c6c, 1) |  | (ram, 0x721c6c, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x721c68 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 123 | 0x721c68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 124 | 0x721c6c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x721c70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 126 | 0x721c70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 127 | 0x721c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x721c74 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x721c74 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 130 | 0x721c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 131 | 0x721c80 | *((unique, 0x100001f9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x48f00, 4) | exact |
| 132 | 0x721c80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 133 | 0x721c80 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x721c80 | (unique, 0x100001f9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x721c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 136 | 0x721c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 137 | 0x721c84 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x721c84 | (unique, 0x10000201, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000201, 8) | (unique, 0x1000015f, 8) | inferred |
| 139 | 0x721c88 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 140 | 0x721c88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 141 | 0x721c8c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 142 | 0x721c8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 143 | 0x721ca0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x721ca0 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x721ca0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 146 | 0x721ca0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x721af8\n0x721b28"]
    BB1["Block 1\n0x721b2c\n0x721b2c"]
    BB2["Block 2\n0x721b30\n0x721b64"]
    BB3["Block 3\n0x721bd0\n0x721bf4"]
    BB4["Block 4\n0x721b68\n0x721b6c"]
    BB5["Block 5\n0x721bf8\n0x721bfc"]
    BB6["Block 6\n0x721c00\n0x721c00"]
    BB7["Block 7\n0x721c04\n0x721c20"]
    BB8["Block 8\n0x721b70\n0x721b7c"]
    BB9["Block 9\n0x721b80\n0x721b80"]
    BB10["Block 10\n0x721b84\n0x721bb4"]
    BB11["Block 11\n0x721c24\n0x721c28"]
    BB12["Block 12\n0x721bb8\n0x721bbc"]
    BB13["Block 13\n0x721c2c\n0x721c2c"]
    BB14["Block 14\n0x721bc0\n0x721bc4"]
    BB15["Block 15\n0x721bc8\n0x721bcc"]
    BB16["Block 16\n0x721c30\n0x721c38"]
    BB17["Block 17\n0x721c3c\n0x721c3c"]
    BB18["Block 18\n0x721c40\n0x721c58"]
    BB19["Block 19\n0x721c5c\n0x721c5c"]
    BB20["Block 20\n0x721c60\n0x721c64"]
    BB21["Block 21\n0x721c68\n0x721c68"]
    BB22["Block 22\n0x721c6c\n0x721ca0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721af8 | 0x721b28 | 0 | 2 |
| 1 | 0x721b2c | 0x721b2c | 1 | 1 |
| 2 | 0x721b30 | 0x721b64 | 2 | 2 |
| 3 | 0x721bd0 | 0x721bf4 | 1 | 0 |
| 4 | 0x721b68 | 0x721b6c | 1 | 2 |
| 5 | 0x721bf8 | 0x721bfc | 1 | 2 |
| 6 | 0x721c00 | 0x721c00 | 1 | 1 |
| 7 | 0x721c04 | 0x721c20 | 2 | 1 |
| 8 | 0x721b70 | 0x721b7c | 1 | 2 |
| 9 | 0x721b80 | 0x721b80 | 1 | 1 |
| 10 | 0x721b84 | 0x721bb4 | 2 | 2 |
| 11 | 0x721c24 | 0x721c28 | 1 | 1 |
| 12 | 0x721bb8 | 0x721bbc | 1 | 2 |
| 13 | 0x721c2c | 0x721c2c | 1 | 1 |
| 14 | 0x721bc0 | 0x721bc4 | 1 | 2 |
| 15 | 0x721bc8 | 0x721bcc | 1 | 1 |
| 16 | 0x721c30 | 0x721c38 | 3 | 2 |
| 17 | 0x721c3c | 0x721c3c | 1 | 1 |
| 18 | 0x721c40 | 0x721c58 | 2 | 1 |
| 19 | 0x721c5c | 0x721c5c | 2 | 1 |
| 20 | 0x721c60 | 0x721c64 | 2 | 2 |
| 21 | 0x721c68 | 0x721c68 | 1 | 1 |
| 22 | 0x721c6c | 0x721ca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x721af8\n0x721b2b"]
    BB1["Block 1\n0x721b2c\n0x721b2f"]
    BB2["Block 2\n0x721b30\n0x721b67"]
    BB3["Block 3\n0x721b68\n0x721b6f"]
    BB4["Block 4\n0x721b70\n0x721b7f"]
    BB5["Block 5\n0x721b80\n0x721b83"]
    BB6["Block 6\n0x721b84\n0x721bb7"]
    BB7["Block 7\n0x721bb8\n0x721bbf"]
    BB8["Block 8\n0x721bc0\n0x721bc7"]
    BB9["Block 9\n0x721bc8\n0x721bcf"]
    BB10["Block 10\n0x721bd0\n0x721bf7"]
    BB11["Block 11\n0x721bf8\n0x721bff"]
    BB12["Block 12\n0x721c00\n0x721c03"]
    BB13["Block 13\n0x721c04\n0x721c23"]
    BB14["Block 14\n0x721c24\n0x721c2b"]
    BB15["Block 15\n0x721c2c\n0x721c2f"]
    BB16["Block 16\n0x721c30\n0x721c3b"]
    BB17["Block 17\n0x721c3c\n0x721c3f"]
    BB18["Block 18\n0x721c40\n0x721c5b"]
    BB19["Block 19\n0x721c5c\n0x721c5f"]
    BB20["Block 20\n0x721c60\n0x721c67"]
    BB21["Block 21\n0x721c68\n0x721c6b"]
    BB22["Block 22\n0x721c6c\n0x721ca3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721af8 | 0x721b2b | 13 |
| 1 | 0x721b2c | 0x721b2f | 1 |
| 2 | 0x721b30 | 0x721b67 | 14 |
| 3 | 0x721b68 | 0x721b6f | 2 |
| 4 | 0x721b70 | 0x721b7f | 4 |
| 5 | 0x721b80 | 0x721b83 | 1 |
| 6 | 0x721b84 | 0x721bb7 | 13 |
| 7 | 0x721bb8 | 0x721bbf | 2 |
| 8 | 0x721bc0 | 0x721bc7 | 2 |
| 9 | 0x721bc8 | 0x721bcf | 2 |
| 10 | 0x721bd0 | 0x721bf7 | 10 |
| 11 | 0x721bf8 | 0x721bff | 2 |
| 12 | 0x721c00 | 0x721c03 | 1 |
| 13 | 0x721c04 | 0x721c23 | 8 |
| 14 | 0x721c24 | 0x721c2b | 2 |
| 15 | 0x721c2c | 0x721c2f | 1 |
| 16 | 0x721c30 | 0x721c3b | 3 |
| 17 | 0x721c3c | 0x721c3f | 1 |
| 18 | 0x721c40 | 0x721c5b | 7 |
| 19 | 0x721c5c | 0x721c5f | 1 |
| 20 | 0x721c60 | 0x721c67 | 2 |
| 21 | 0x721c68 | 0x721c6b | 1 |
| 22 | 0x721c6c | 0x721ca3 | 14 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |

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
| global_write | addr: (unique, 0x100001f9, 8) |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x721b14` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x721b2c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721b34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721b44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721b4c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x721b5c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x721b80` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721b88` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721b98` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721ba0` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x721bc8` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x721bdc` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x721bf4` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x721c00` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721c08` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721c18` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x721c24` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x721c2c` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x721c3c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721c44` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721c54` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721c5c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x721c68` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721c70` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721c8c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721ca0` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881dc8` | — | — | INDIRECTION | No | Yes |
| `0x8f72b8` | — | — | DATA | No | Yes |
| `0x937e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
