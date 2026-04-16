# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727f74` |
| **Signature** | `void Serialize(CTaskComplexSmartFleeEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x727f74` .. `0x7280f7` |

## Function Metadata

**Comment:**

TaskFlee.h:244
DWARF DIE: f81a8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSmartFleeEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727f74
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: void Serialize(CTaskComplexSmartFleeEntity * this)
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
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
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
/* TaskFlee.h:244
   DWARF DIE: f81a8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSmartFleeEntity * this) */

void __thiscall CTaskComplexSmartFleeEntity::Serialize(CTaskComplexSmartFleeEntity *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  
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
  if (iVar3 == 0x38f) {
    if (this->m_pFleeEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_6 - Disjoint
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
      CVar2 = this->m_pFleeEntity->m_info;
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pData = malloc(4);
      *pData = (byte)CVar2 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
      free(pData);
      ped = (CPed *)this->m_pFleeEntity;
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
        if (bVar1 != 3) {
          return;
        }
                    /* Begin: lexical_block_3 - Disjoint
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
    return;
  }
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x38f,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 1 | `0x727f88` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x727f88` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727f88` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x727f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x727f90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x727f90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x727fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x727fa4` | **CBRANCH** | `` | `(ram, 0x727fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x727fa8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x727fa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x727fac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x727fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x727fb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x727fbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x727fbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x727fc0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x727fc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x727fc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x727fc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x727fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 22 | `0x727fcc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x727fcc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x727fcc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x727fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x727fd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x727fd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x727fd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x727fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 30 | `0x727fe0` | **CBRANCH** | `` | `(ram, 0x72804c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x727fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x727fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x727fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x727fe8` | **CBRANCH** | `` | `(ram, 0x728074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x727fec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x727fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x727ff4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x727ff4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000017b, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x727ff4` | **CAST** | `(unique, 0x1000017b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x727ff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x727ff8` | **CBRANCH** | `` | `(ram, 0x728000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x727ffc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x727ffc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x728000` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x728004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x728004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x728010` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x728010` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x728014` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x728014` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72801c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x72801c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x728020` | **LOAD** | `(unique, 0x1000017c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x728020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x728020` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 56 | `0x728024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x728024` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x728024` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x728024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x728028` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000184, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x728028` | **CAST** | `(unique, 0x10000184, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x72802c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x728030` | **CBRANCH** | `` | `(ram, 0x7280a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x728034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 65 | `0x728038` | **CBRANCH** | `` | `(ram, 0x7280a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x72803c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 67 | `0x728040` | **CBRANCH** | `` | `(ram, 0x7280e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x728044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x728044` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x728048` | **BRANCH** | `` | `(ram, 0x7280ac, 1)` | Unconditional jump to target address |
| 71 | `0x72804c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 72 | `0x72804c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72804c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72804c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x728054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x728054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x728058` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x728058` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x728070` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x38f, 4), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x728070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x728070` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x728070` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x728078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x728078` | **CBRANCH** | `` | `(ram, 0x728080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x72807c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 86 | `0x72807c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x728080` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x728084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x728084` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x728090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x728090` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x728094` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 93 | `0x728094` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x72809c` | **BRANCH** | `` | `(ram, 0x7280d8, 1)` | Unconditional jump to target address |
| 95 | `0x7280a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000185, 8)` | Direct function call |
| 96 | `0x7280a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7280a0` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x7280a4` | **BRANCH** | `` | `(ram, 0x7280ac, 1)` | Unconditional jump to target address |
| 99 | `0x7280a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 100 | `0x7280a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7280a8` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x7280ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7280ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7280b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x7280b4` | **CBRANCH** | `` | `(ram, 0x7280bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7280b8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x7280b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7280bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7280c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x7280c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7280cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 112 | `0x7280cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7280d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x7280d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7280d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7280d8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7280e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x7280e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x7280e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7280e4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 121 | `0x7280f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x7280f4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 185 | 640 | 455 |
| piVar4 | (register, 0x4000, 8) | ? | — | 158 | 640 | 482 |
| piVar4 | (register, 0x4000, 8) | ? | — | 222 | 640 | 418 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 146 | 1011 | 865 |
| this | (register, 0x4000, 8) | ? | — | 63 | 994 | 931 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 949 | 833 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1007 | 926 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 239 | 261 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 772 | 610 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 772 | 626 |
| iVar3 | (register, 0x4000, 4) | ? | — | 209 | 772 | 563 |
| iVar3 | (register, 0x4000, 4) | ? | — | 211 | 772 | 561 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x7280d8 | CALL@0x7280e4 |
| iVar3 | (register, 0x4000, 4) | 0x7280ac | STORE@0x7280cc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727f74 | — |
| block_1 | BlockNode | B1 | 0x727fa8 | — |
| block_2 | BlockNode | B2 | 0x727fac | — |
| block_3 | BlockNode | B3 | 0x72804c | — |
| block_4 | BlockNode | B4 | 0x727fe4 | — |
| block_5 | BlockNode | B5 | 0x728074 | — |
| block_6 | BlockNode | B6 | 0x72807c | — |
| block_7 | BlockNode | B7 | 0x728080 | — |
| block_8 | BlockNode | B8 | 0x727fec | — |
| block_9 | BlockNode | B9 | 0x727ffc | — |
| block_10 | BlockNode | B10 | 0x728000 | — |
| block_11 | BlockNode | B11 | 0x7280a0 | — |
| block_12 | BlockNode | B12 | 0x728034 | — |
| block_13 | BlockNode | B13 | 0x7280a8 | — |
| block_14 | BlockNode | B14 | 0x72803c | — |
| block_15 | BlockNode | B15 | 0x7280e8 | — |
| block_16 | BlockNode | B16 | 0x728044 | — |
| block_17 | BlockNode | B17 | 0x7280ac | — |
| block_18 | BlockNode | B18 | 0x7280b8 | — |
| block_19 | BlockNode | B19 | 0x7280bc | — |
| block_20 | BlockNode | B20 | 0x7280d8 | — |
| stmt_0 | StmtNode | load | 0x727f88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727f88 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727f88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727f88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x727f8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727f8c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x727f90 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727f90 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x727fa4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x727fa4 | 9 |
| expr_19 | ExprNode | None (ram, 0x727fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x727fa8 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727fa8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x727fac | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x727fb0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727fb0 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x727fbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x727fbc | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x727fc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x727fc0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x727fc8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727fc8 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x727fcc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727fcc | 22 |
| expr_45 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727fcc | 23 |
| expr_47 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727fcc | 24 |
| expr_49 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x727fd4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x727fd4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x727fd8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727fd8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x727fdc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x727fe0 | 30 |
| expr_61 | ExprNode | None (ram, 0x72804c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x727fe4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727fe4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727fe8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x727fe8 | 34 |
| expr_69 | ExprNode | None (ram, 0x728074, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x727fec | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727fec | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x727ff4 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x727ff4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x1000017b, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x727ff4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x727ff8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x727ff8 | 41 |
| expr_83 | ExprNode | None (ram, 0x728000, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x727ffc | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727ffc | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x728000 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x728004 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x728004 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x728010 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x728010 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x728014 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x728014 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x72801c | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72801c | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x728020 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x728020 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x728020 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x728024 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x728024 | 57 |
| expr_115 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x728024 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x728024 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x728028 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000184, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x728028 | 61 |
| expr_123 | ExprNode | (unique, 0x10000184, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x72802c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x728030 | 63 |
| expr_127 | ExprNode | None (ram, 0x7280a0, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x728034 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x728038 | 65 |
| expr_131 | ExprNode | None (ram, 0x7280a8, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x72803c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x728040 | 67 |
| expr_135 | ExprNode | None (ram, 0x7280e8, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x728044 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x728044 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x728048 | 70 |
| expr_141 | ExprNode | None (ram, 0x7280ac, 1) | — | — |
| stmt_142 | StmtNode | load | 0x72804c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72804c | 72 |
| expr_145 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72804c | 73 |
| expr_147 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72804c | 74 |
| expr_149 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x728054 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x728054 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x728058 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x728058 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xef, 4) | — | — |
| stmt_158 | StmtNode | call | 0x728070 | 79 |
| expr_159 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x38f, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | return | 0x728070 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x728070 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x728070 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x728078 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x728078 | 84 |
| expr_169 | ExprNode | None (ram, 0x728080, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x72807c | 85 |
| expr_171 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72807c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x728080 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | call | 0x728084 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x728084 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_180 | StmtNode | store | 0x728090 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x728090 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_184 | StmtNode | call | 0x728094 | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x728094 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x72809c | 94 |
| expr_189 | ExprNode | None (ram, 0x7280d8, 1) | — | — |
| stmt_190 | StmtNode | call | 0x7280a0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000185, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7280a0 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7280a0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7280a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x7280ac, 1) | — | — |
| stmt_198 | StmtNode | call | 0x7280a8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7280a8 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7280a8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7280ac | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x7280ac | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7280b4 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x7280b4 | 105 |
| expr_211 | ExprNode | None (ram, 0x7280bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x7280b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7280b8 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7280bc | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x7280c0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7280c0 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7280cc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7280cc | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7280d0 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7280d0 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7280d8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7280d8 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7280e4 | 117 |
| expr_235 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | return | 0x7280e4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7280e4 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7280e4 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_242 | StmtNode | return | 0x7280f4 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7280f4 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 1 | 0x727f88 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x727f88 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 3 | 0x727f88 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x727f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x727f8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x727f90 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x727f90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x727fa4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x727fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x727fac, 1) |  | (ram, 0x727fac, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x727fa8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x727fa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x727fac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x727fb0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x727fb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x727fbc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x727fbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x727fc0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x727fc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x727fc8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x727fc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x727fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 22 | 0x727fcc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x727fcc | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x727fcc | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 25 | 0x727fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x727fd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x727fd8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x727fd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x727fdc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 30 | 0x727fe0 | if ((register, 0x108, 1)) goto (ram, 0x72804c, 1) |  | (ram, 0x72804c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x727fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x727fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x727fe8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x727fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x728074, 1) |  | (ram, 0x728074, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x727fec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x727fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x727ff4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x727ff4 | (register, 0x4040, 4) = int_zext((unique, 0x1000017b, 1)) | (register, 0x4040, 4) | (unique, 0x1000017b, 1) | inferred |
| 39 | 0x727ff4 | (unique, 0x1000017b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000017b, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x727ff8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x727ff8 | if ((unique, 0x31500, 1)) goto (ram, 0x728000, 1) |  | (ram, 0x728000, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x727ffc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x727ffc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x728000 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x728004 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x728004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x728010 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x728010 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x728014 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x728014 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x72801c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x72801c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x728020 | (unique, 0x1000017c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x728020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x728020 | (register, 0x4000, 8) = cast((unique, 0x1000017c, 8)) | (register, 0x4000, 8) | (unique, 0x1000017c, 8) | inferred |
| 56 | 0x728024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x728024 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x728024 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 59 | 0x728024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x728028 | (unique, 0x24300, 1) = int_and((unique, 0x10000184, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000184, 1), (const, 0x7, 1) | inferred |
| 61 | 0x728028 | (unique, 0x10000184, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000184, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x72802c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x728030 | if ((register, 0x108, 1)) goto (ram, 0x7280a0, 1) |  | (ram, 0x7280a0, 1), (register, 0x108, 1) | inferred |
| 64 | 0x728034 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 65 | 0x728038 | if ((register, 0x108, 1)) goto (ram, 0x7280a8, 1) |  | (ram, 0x7280a8, 1), (register, 0x108, 1) | inferred |
| 66 | 0x72803c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x728040 | if ((register, 0x108, 1)) goto (ram, 0x7280e8, 1) |  | (ram, 0x7280e8, 1), (register, 0x108, 1) | inferred |
| 68 | 0x728044 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x728044 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 70 | 0x728048 | branch((ram, 0x7280ac, 1)) |  | (ram, 0x7280ac, 1) | inferred |
| 71 | 0x72804c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 72 | 0x72804c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x72804c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72804c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x728054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x728054 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x728058 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x728058 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xef, 4) | inferred |
| 79 | 0x728070 | (ram, 0x3239c0, 8)((const, 0x38f, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x38f, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x728070 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x728070 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 82 | 0x728070 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x728078 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x728078 | if ((unique, 0x31500, 1)) goto (ram, 0x728080, 1) |  | (ram, 0x728080, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x72807c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 86 | 0x72807c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 87 | 0x728080 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 88 | 0x728084 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x728084 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 90 | 0x728090 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 91 | 0x728090 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 92 | 0x728094 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 93 | 0x728094 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 94 | 0x72809c | branch((ram, 0x7280d8, 1)) |  | (ram, 0x7280d8, 1) | inferred |
| 95 | 0x7280a0 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000185, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000185, 8) | inferred |
| 96 | 0x7280a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd3, 4) | inferred |
| 97 | 0x7280a0 | (unique, 0x10000185, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x7280a4 | branch((ram, 0x7280ac, 1)) |  | (ram, 0x7280ac, 1) | inferred |
| 99 | 0x7280a8 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000018d, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000018d, 8) | inferred |
| 100 | 0x7280a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd1, 4) | inferred |
| 101 | 0x7280a8 | (unique, 0x1000018d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x7280ac | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x7280ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x7280b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x7280b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7280bc, 1) |  | (ram, 0x7280bc, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x7280b8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x7280b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 108 | 0x7280bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x7280c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x7280c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 111 | 0x7280cc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 112 | 0x7280cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 113 | 0x7280d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x7280d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 115 | 0x7280d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x7280d8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 117 | 0x7280e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x7280e4 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x7280e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 120 | 0x7280e4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 121 | 0x7280f4 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x7280f4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x727f74\n0x727fa4"]
    BB1["Block 1\n0x727fa8\n0x727fa8"]
    BB2["Block 2\n0x727fac\n0x727fe0"]
    BB3["Block 3\n0x72804c\n0x728070"]
    BB4["Block 4\n0x727fe4\n0x727fe8"]
    BB5["Block 5\n0x728074\n0x728078"]
    BB6["Block 6\n0x72807c\n0x72807c"]
    BB7["Block 7\n0x728080\n0x72809c"]
    BB8["Block 8\n0x727fec\n0x727ff8"]
    BB9["Block 9\n0x727ffc\n0x727ffc"]
    BB10["Block 10\n0x728000\n0x728030"]
    BB11["Block 11\n0x7280a0\n0x7280a4"]
    BB12["Block 12\n0x728034\n0x728038"]
    BB13["Block 13\n0x7280a8\n0x7280a8"]
    BB14["Block 14\n0x72803c\n0x728040"]
    BB15["Block 15\n0x7280e8\n0x7280f4"]
    BB16["Block 16\n0x728044\n0x728048"]
    BB17["Block 17\n0x7280ac\n0x7280b4"]
    BB18["Block 18\n0x7280b8\n0x7280b8"]
    BB19["Block 19\n0x7280bc\n0x7280d4"]
    BB20["Block 20\n0x7280d8\n0x7280e4"]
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
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727f74 | 0x727fa4 | 0 | 2 |
| 1 | 0x727fa8 | 0x727fa8 | 1 | 1 |
| 2 | 0x727fac | 0x727fe0 | 2 | 2 |
| 3 | 0x72804c | 0x728070 | 1 | 0 |
| 4 | 0x727fe4 | 0x727fe8 | 1 | 2 |
| 5 | 0x728074 | 0x728078 | 1 | 2 |
| 6 | 0x72807c | 0x72807c | 1 | 1 |
| 7 | 0x728080 | 0x72809c | 2 | 1 |
| 8 | 0x727fec | 0x727ff8 | 1 | 2 |
| 9 | 0x727ffc | 0x727ffc | 1 | 1 |
| 10 | 0x728000 | 0x728030 | 2 | 2 |
| 11 | 0x7280a0 | 0x7280a4 | 1 | 1 |
| 12 | 0x728034 | 0x728038 | 1 | 2 |
| 13 | 0x7280a8 | 0x7280a8 | 1 | 1 |
| 14 | 0x72803c | 0x728040 | 1 | 2 |
| 15 | 0x7280e8 | 0x7280f4 | 1 | 0 |
| 16 | 0x728044 | 0x728048 | 1 | 1 |
| 17 | 0x7280ac | 0x7280b4 | 3 | 2 |
| 18 | 0x7280b8 | 0x7280b8 | 1 | 1 |
| 19 | 0x7280bc | 0x7280d4 | 2 | 1 |
| 20 | 0x7280d8 | 0x7280e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x727f74\n0x727fa7"]
    BB1["Block 1\n0x727fa8\n0x727fab"]
    BB2["Block 2\n0x727fac\n0x727fe3"]
    BB3["Block 3\n0x727fe4\n0x727feb"]
    BB4["Block 4\n0x727fec\n0x727ffb"]
    BB5["Block 5\n0x727ffc\n0x727fff"]
    BB6["Block 6\n0x728000\n0x728033"]
    BB7["Block 7\n0x728034\n0x72803b"]
    BB8["Block 8\n0x72803c\n0x728043"]
    BB9["Block 9\n0x728044\n0x72804b"]
    BB10["Block 10\n0x72804c\n0x728073"]
    BB11["Block 11\n0x728074\n0x72807b"]
    BB12["Block 12\n0x72807c\n0x72807f"]
    BB13["Block 13\n0x728080\n0x72809f"]
    BB14["Block 14\n0x7280a0\n0x7280a7"]
    BB15["Block 15\n0x7280a8\n0x7280ab"]
    BB16["Block 16\n0x7280ac\n0x7280b7"]
    BB17["Block 17\n0x7280b8\n0x7280bb"]
    BB18["Block 18\n0x7280bc\n0x7280d7"]
    BB19["Block 19\n0x7280d8\n0x7280e7"]
    BB20["Block 20\n0x7280e8\n0x7280f7"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727f74 | 0x727fa7 | 13 |
| 1 | 0x727fa8 | 0x727fab | 1 |
| 2 | 0x727fac | 0x727fe3 | 14 |
| 3 | 0x727fe4 | 0x727feb | 2 |
| 4 | 0x727fec | 0x727ffb | 4 |
| 5 | 0x727ffc | 0x727fff | 1 |
| 6 | 0x728000 | 0x728033 | 13 |
| 7 | 0x728034 | 0x72803b | 2 |
| 8 | 0x72803c | 0x728043 | 2 |
| 9 | 0x728044 | 0x72804b | 2 |
| 10 | 0x72804c | 0x728073 | 10 |
| 11 | 0x728074 | 0x72807b | 2 |
| 12 | 0x72807c | 0x72807f | 1 |
| 13 | 0x728080 | 0x72809f | 8 |
| 14 | 0x7280a0 | 0x7280a7 | 2 |
| 15 | 0x7280a8 | 0x7280ab | 1 |
| 16 | 0x7280ac | 0x7280b7 | 3 |
| 17 | 0x7280b8 | 0x7280bb | 1 |
| 18 | 0x7280bc | 0x7280d7 | 7 |
| 19 | 0x7280d8 | 0x7280e7 | 4 |
| 20 | 0x7280e8 | 0x7280f7 | 4 |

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
| 14 | 16 |
| 10 | 17 |
| 17 | 18 |
| 17 | 19 |
| 4 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleeEntity * |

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
| return | ['(const, 0x0, 8)'] |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727f90` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x727fa8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x727fb0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x727fc0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x727fc8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727fd8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x727ffc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728004` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728014` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72801c` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x728044` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x728058` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x728070` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x72807c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728084` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728094` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x7280a0` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x7280a8` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x7280b8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7280c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7280d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7280e4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822c8` | — | — | INDIRECTION | No | Yes |
| `0x8f8700` | — | — | DATA | No | Yes |
| `0x938658` | — | — | DATA | No | Yes |
| `0x9386d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
